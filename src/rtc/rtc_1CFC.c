/* compiler[270,271]: 1.9.2 */
/* cflags[270,271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "k1_buf.h"
#include "rtc_decls.h"

/* 1 if p is below 0x80000000 (user space); SCE compares the result with 0 */
#define IS_USER_ADDR(p) (((u32)(p) >> 31) ^ 1)

/* 2.70+: nonzero if the caller is a user and p is a kernel address */
#define K1_BAD_ADDR(p) ((-k1IsUserMode() & (u32)(p)) >> 31)

#if FW_VERSION <= 152
#if FW_VERSION == 152
s32 func_00001E10(pspTime *date, s64 time) {
    u64 tick;
    u32 oldK1 = shiftK1();

    if (k1IsUserMode() && (s32)date < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    tick = time * 1000000 + 62135596800000000ULL;
    sceRtcSetTick(date, &tick);
    setK1(oldK1);
    return 0;
}

s32 sceRtcSetTime_t(pspTime *date, u32 time) {
    return func_00001E10(date, time);
}
#else
s32 sceRtcSetTime_t(pspTime *date, u32 time) {
    u64 tick;
    u32 oldK1 = shiftK1();

    if (k1IsUserMode() && (s32)date < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    tick = (u64)time * 1000000 + 62135596800000000ULL;
    sceRtcSetTick(date, &tick);
    setK1(oldK1);
    return 0;
}
#endif

s32 sceRtcTickAddTicks(u64 *destTick, const u64 *srcTick, s64 numTicks) {
    u32 oldK1 = shiftK1();

    if ((k1IsUserMode() && IS_USER_ADDR(destTick) == 0) || (k1IsUserMode() && IS_USER_ADDR(srcTick) == 0)) {
        setK1(oldK1);
        return 0x80000023;
    }
    *destTick = *srcTick + numTicks;
    setK1(oldK1);
    return 0;
}

s32 sceRtcTickAddMicroseconds(u64 *destTick, const u64 *srcTick, s64 num) {
    return sceRtcTickAddTicks(destTick, srcTick, num);
}

s32 sceRtcTickAddSeconds(u64 *destTick, const u64 *srcTick, s64 num) {
    return sceRtcTickAddTicks(destTick, srcTick, num * 1000000);
}

s32 sceRtcTickAddMinutes(u64 *destTick, const u64 *srcTick, s64 num) {
    return sceRtcTickAddTicks(destTick, srcTick, num * 60000000);
}

s32 sceRtcTickAddHours(u64 *destTick, const u64 *srcTick, s32 num) {
    return sceRtcTickAddTicks(destTick, srcTick, num * 3600000000ULL);
}

s32 sceRtcTickAddDays(u64 *destTick, const u64 *srcTick, s32 num) {
    return sceRtcTickAddTicks(destTick, srcTick, num * 86400000000ULL);
}

s32 sceRtcTickAddWeeks(u64 *destTick, const u64 *srcTick, s32 num) {
    return sceRtcTickAddTicks(destTick, srcTick, num * 604800000000ULL);
}

s32 sceRtcCompareTick(const u64 *tick1, const u64 *tick2) {
    if (*tick1 < *tick2) {
        return -1;
    }
    if (*tick1 > *tick2) {
        return 1;
    }
    return 0;
}

/* RFC 1123 ("Sun, 06 Nov 1994 08:49:37 GMT"), RFC 850 ("Sunday, 06-Nov-94 08:49:37 GMT") or
   asctime ("Sun Nov  6 08:49:37 1994"); a string that starts with 4 digits is passed on as RFC 3339 */
s32 sceRtcParseDateTime(u64 *destTick, const char *dateString) {
    pspTime date;
    s32 tz = 0;
    const char *p = dateString;
    u32 oldK1 = shiftK1();
    s32 type;
    s32 val;
    s32 c;
    s32 sep;

    if (!k1PtrOk(destTick) || !k1PtrOk(dateString)) {
        setK1(oldK1);
        return 0x80000023;
    }
    while (*p == ' ' || *p == '\t') {
        p++;
    }
    sep = parseDigits4(p); /* sep holds two unrelated values: reproduces the original source */
    if (sep != -1) {
        val = sceRtcParseRFC3339(destTick, p);
        setK1(oldK1);
        return val;
    }

    type = -1;
    c = (p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
    switch (c) {
    case 0x53756E2C: /* "Sun," */
    case 0x4D6F6E2C: /* "Mon," */
    case 0x5475652C: /* "Tue," */
    case 0x5765642C: /* "Wed," */
    case 0x5468752C: /* "Thu," */
    case 0x4672692C: /* "Fri," */
    case 0x5361742C: /* "Sat," */
        type = 0;
        p += 4;
        break;
    case 0x53756E20: /* "Sun " */
    case 0x4D6F6E20: /* "Mon " */
    case 0x54756520: /* "Tue " */
    case 0x57656420: /* "Wed " */
    case 0x54687520: /* "Thu " */
    case 0x46726920: /* "Fri " */
    case 0x53617420: /* "Sat " */
        type = 2;
        break;
    case 0x53756E64: /* "Sund" */
    case 0x4D6F6E64: /* "Mond" */
    case 0x46726964: /* "Frid" */
        type = 1;
        p += 3;
        break;
    case 0x54756573: /* "Tues" */
        type = 1;
        p += 4;
        break;
    case 0x5765646E: /* "Wedn" */
        if (p[4] == 'e' && p[5] == 's') {
            type = 1;
            p += 6;
        }
        break;
    case 0x54687572: /* "Thur" */
        if (p[4] == 's') {
            type = 1;
            p += 5;
        }
        break;
    case 0x53617475: /* "Satu" */
        if (p[4] == 'r') {
            type = 1;
            p += 5;
        }
        break;
    }
    if (type != 0) {
        if (type == 1) {
            if (p[0] == 'd' && p[1] == 'a' && p[2] == 'y' && p[3] == ',') {
                p += 4;
            } else {
                setK1(oldK1);
                return -1;
            }
        } else if (type == 2) {
            p += 3;
        } else {
            setK1(oldK1);
            return -1;
        }
    }
    c = *p++;
    sep = c;
    if (c != ' ') {
        setK1(oldK1);
        return -1;
    }

    switch (type) {
    case 0:
    case 1:
        val = parseDigits2(p);
        p += 2;
        if (val < 0) {
            setK1(oldK1);
            return -1;
        }
        date.day = val;
        c = *p++;
        if (c != ' ' && c != '-') {
            setK1(oldK1);
            return -1;
        }
        val = func_00003188(p);
        p += 3;
        if (val < 0) {
            setK1(oldK1);
            return -1;
        }
        date.month = val;
        c = *p++;
        if (c != ' ' && c != '-') {
            setK1(oldK1);
            return -1;
        }
        val = parseDigits4(p);
        if (val < 0) {
            val = parseDigits2(p);
            if (val < 0) {
                setK1(oldK1);
                return -1;
            }
            if (val < 50) {
                val += 2000;
            } else {
                val += 1900;
            }
            p += 2;
        } else {
            p += 4;
        }
        date.year = val;
        c = *p++;
        if (c != ' ') {
            setK1(oldK1);
            return -1;
        }
        val = parseDigits2(p);
        p += 2;
        if (val < 0) {
            setK1(oldK1);
            return -1;
        }
        date.hour = val;
        c = *p++;
        if (c != ':') {
            setK1(oldK1);
            return -1;
        }
        val = parseDigits2(p);
        p += 2;
        if (val < 0) {
            setK1(oldK1);
            return -1;
        }
        date.minutes = val;
        c = *p++;
        val = 0;
        if (c != ' ') {
            if (c != ':') {
                setK1(oldK1);
                return -1;
            }
            val = parseDigits2(p);
            p += 2;
            if (val < 0) {
                setK1(oldK1);
                return -1;
            }
        }
        date.seconds = val;
        c = *p++;
        if (c != ' ') {
            setK1(oldK1);
            return -1;
        }
        if (*p == '+' || *p == '-') {
            p++;
            val = parseDigits4(p);
            tz = val / 100 * 60 + val % 60;
            /* p was not advanced, so this is the character after the digits, not the sign */
            if (p[4] == '-') {
                tz = -tz;
            }
        } else if (p[0] == 'U' || p[1] == 'T') {
        utc:
            tz = 0;
        } else {
            val = func_000030C4(p);
            if (val != -1) {
                tz = val;
            } else {
                /* military zones; K-M are one hour off because there is no J */
                c = *p;
                c &= ~0x20;
                if (c >= 'A' && c <= 'I') {
                    tz = (c - 'A') * 60;
                } else if ((u8)(c - 'K') < 3) {
                    tz = (c - 'A') * 60;
                } else if ((u8)(c - 'N') < 12) {
                    tz = ('N' - c) * 60;
                } else if (c == 'Z') {
                    goto utc;
                } else {
                    setK1(oldK1);
                    return -1;
                }
            }
        }
        break;
    case 2:
        val = func_00003188(p);
        p += 3;
        if (val < 0) {
            setK1(oldK1);
            return -1;
        }
        date.month = val;
        c = *p++;
        if (c != sep) {
            setK1(oldK1);
            return -1;
        }
        if (*p == ' ') {
            val = p[1] - '0';
            if (val >= 10) {
                setK1(oldK1);
                return -1;
            }
        } else {
            val = parseDigits2(p);
        }
        p += 2;
        if (val < 0) {
            setK1(oldK1);
            return -1;
        }
        date.day = val;
        c = *p++;
        if (c != ' ') {
            setK1(oldK1);
            return -1;
        }
        val = parseDigits2(p);
        p += 2;
        if (val < 0) {
            setK1(oldK1);
            return -1;
        }
        date.hour = val;
        c = *p++;
        if (c != ':') {
            setK1(oldK1);
            return -1;
        }
        val = parseDigits2(p);
        p += 2;
        if (val < 0) {
            setK1(oldK1);
            return -1;
        }
        date.minutes = val;
        c = *p++;
        if (c != ':') {
            setK1(oldK1);
            return -1;
        }
        val = parseDigits2(p);
        p += 2;
        if (val < 0) {
            setK1(oldK1);
            return -1;
        }
        date.seconds = val;
        c = *p++;
        if (c != ' ') {
            setK1(oldK1);
            return -1;
        }
        val = parseDigits4(p);
        if (val < 0) {
            setK1(oldK1);
            return -1;
        }
        date.year = val;
        break;
    default:
        setK1(oldK1);
        return -1;
    }
    date.microseconds = 0;
    sceRtcGetTick(&date, destTick);
    sceRtcTickAddMinutes(destTick, destTick, -tz);
    setK1(oldK1);
    return 0;
}

s32 sceRtcParseRFC3339(u64 *destTick, const char *dateString) {
    pspTime dt;
    u32 oldK1 = shiftK1();
    s32 tz;
    char c;

    if ((k1IsUserMode() && IS_USER_ADDR(destTick) == 0) || (k1IsUserMode() && (s32)dateString < 0)) {
        setK1(oldK1);
        return 0x80000023;
    }
    dt.year = parseDigits4(dateString);
    if (dateString[4] != '-') {
        setK1(oldK1);
        return -1;
    }
    dt.month = parseDigits2(dateString + 5);
    if (dateString[7] != '-') {
        setK1(oldK1);
        return -1;
    }
    dt.day = parseDigits2(dateString + 8);
    if (dateString[10] != 'T' && dateString[10] != 't') {
        setK1(oldK1);
        return -1;
    }
    dt.hour = parseDigits2(dateString + 11);
    if (dateString[13] != ':') {
        setK1(oldK1);
        return -1;
    }
    dt.minutes = parseDigits2(dateString + 14);
    if (dateString[16] != ':') {
        setK1(oldK1);
        return -1;
    }
    dt.seconds = parseDigits2(dateString + 17);
    dateString += 19;
    if (*dateString == '.') {
        u32 us = 0;
        s32 scale = 100000;
        dateString++;
        for (;;) {
            s32 d = *dateString - '0';
            if ((u8)d >= 10) {
                break;
            }
            us += d * scale;
            if (scale == 100000) {
                scale = 10000;
            } else if (scale == 10000) {
                scale = 1000;
            } else if (scale == 1000) {
                scale = 100;
            } else if (scale == 100) {
                scale = 10;
            } else if (scale == 10) {
                scale = 1;
            } else {
                scale = 0;
            }
            dateString++;
        }
        dt.microseconds = us;
    } else {
        dt.microseconds = 0;
    }
    c = *dateString++;
    if (c == 'Z' || c == 'z') {
        tz = 0;
    } else if (c == '+' || c == '-') {
        s32 h = parseDigits2(dateString);
        s32 m = parseDigits2(dateString + 3);
        if (h < 0 || dateString[2] != ':' || m < 0) {
            setK1(oldK1);
            return -1;
        }
        tz = h * 60 + m;
        if (c == '-') {
            tz = -tz;
        }
    } else {
        setK1(oldK1);
        return -1;
    }
    sceRtcGetTick(&dt, destTick);
    sceRtcTickAddMinutes(destTick, destTick, -tz);
    setK1(oldK1);
    return 0;
}

s32 func_000030C4(const s8 *s) {
    s32 ret;

    switch ((s[0] << 16) | (s[1] << 8) | s[2]) {
    case 0x474D54:
        ret = 0;
        break;
    case 0x455354:
        ret = -300;
        break;
    case 0x454454:
        ret = -240;
        break;
    case 0x435354:
        ret = -360;
        break;
    case 0x434454:
        ret = -300;
        break;
    case 0x4D5354:
        ret = -420;
        break;
    case 0x4D4454:
        ret = -360;
        break;
    case 0x505354:
        ret = -480;
        break;
    case 0x504454:
        ret = -420;
        break;
    default:
        ret = -1;
        break;
    }
    return ret;
}

s32 func_00003188(const char *s) {
    s32 ret;

    switch ((s[0] << 16) | (s[1] << 8) | s[2]) {
    case 0x4A616E:
        ret = 1;
        break;
    case 0x466562:
        ret = 2;
        break;
    case 0x4D6172:
        ret = 3;
        break;
    case 0x417072:
        ret = 4;
        break;
    case 0x4D6179:
        ret = 5;
        break;
    case 0x4A756E:
        ret = 6;
        break;
    case 0x4A756C:
        ret = 7;
        break;
    case 0x417567:
        ret = 8;
        break;
    case 0x536570:
        ret = 9;
        break;
    case 0x4F6374:
        ret = 10;
        break;
    case 0x4E6F76:
        ret = 11;
        break;
    case 0x446563:
        ret = 12;
        break;
    default:
        ret = -1;
        break;
    }
    return ret;
}

s32 parseDigits2(const char *s) {
    s8 c0 = s[0];
    s8 c1 = s[1];

    if (c0 < '0' || c0 > '9' || c1 < '0' || c1 > '9') {
        return -1;
    }
    return (c0 - '0') * 10 + (c1 - '0');
}

s32 parseDigits4(const char *s) {
    s8 c0 = s[0];
    s8 c1 = s[1];
    s8 c2 = s[2];
    s8 c3 = s[3];

    if (c0 < '0' || c0 > '9' || c1 < '0' || c1 > '9' || c2 < '0' || c2 > '9' || c3 < '0' || c3 > '9') {
        return -1;
    }
    return (c0 - '0') * 1000 + (c1 - '0') * 100 + (c2 - '0') * 10 + (c3 - '0');
}

s32 func_00003374(char *buf, const u64 *srcTick) {
    pspTime t;
    u64 tick;

    sceRtcTickAddMinutes(&tick, srcTick, g_rtc.unkC + g_rtc.unk8);
    sceRtcSetTick(&t, &tick);
    switch (g_rtc.unk0) {
    case 0:
        buf = formatDigits4(buf, t.year);
        *buf++ = '/';
        buf = formatDigits2(buf, t.month);
        *buf++ = '/';
        buf = formatDigits2(buf, t.day);
        break;
    case 1:
        buf = formatDigits2(buf, t.month);
        *buf++ = '/';
        buf = formatDigits4(buf, t.year);
        *buf++ = '/';
        buf = formatDigits2(buf, t.day);
        break;
    case 2:
        buf = formatDigits2(buf, t.day);
        *buf++ = '/';
        buf = formatDigits2(buf, t.month);
        *buf++ = '/';
        buf = formatDigits4(buf, t.year);
        break;
    }
    *buf = '\0';
    return 0;
}

s32 func_00002D34(char *buf, const u64 *srcTick) {
    pspTime t;
    u64 tick;

    sceRtcTickAddMinutes(&tick, srcTick, g_rtc.unkC + g_rtc.unk8);
    sceRtcSetTick(&t, &tick);
    switch (g_rtc.unk4) {
    case 0:
        buf = formatDigits2(buf, t.hour);
        *buf++ = ':';
        buf = formatDigits2(buf, t.minutes);
        *buf++ = ':';
        buf = formatDigits2(buf, t.seconds);
        break;
    case 1:
        if (t.hour < 12) {
            /* FAKE: identical arms, steer regalloc/CSE */
            if (t.seconds || t.minutes) {
                buf = formatDigits2(buf, t.hour);
                *buf++ = ':';
                buf = formatDigits2(buf, t.minutes);
                *buf++ = ':';
                buf = formatDigits2(buf, t.seconds);
                *buf++ = ' ';
                *buf++ = 'A';
            } else {
                buf = formatDigits2(buf, t.hour);
                *buf++ = ':';
                buf = formatDigits2(buf, t.minutes);
                *buf++ = ':';
                buf = formatDigits2(buf, t.seconds);
                *buf++ = ' ';
                *buf++ = 'A';
            }
        } else {
            buf = formatDigits2(buf, t.hour - 12);
            *buf++ = ':';
            buf = formatDigits2(buf, t.minutes);
            *buf++ = ':';
            buf = formatDigits2(buf, t.seconds);
            *buf++ = ' ';
            *buf++ = 'P';
        }
        *buf++ = 'M';
        break;
    }
    *buf = '\0';
    return 0;
}

#if FW_VERSION <= 152
extern const char D_000044F4[];
extern const char D_0000450C[];

s32 sceRtcFormatRFC2822(char *pszDateTime, const u64 *pUtc, s32 iTimeZoneMinutes) {
    pspTime t;
    u64 tick;
    u32 oldK1 = shiftK1();
    s32 dow;
    char *p = pszDateTime;
    s32 tz;

    if ((k1IsUserMode() && IS_USER_ADDR(pszDateTime) == 0) || (k1IsUserMode() && (s32)pUtc < 0)) {
        setK1(oldK1);
        return 0x80000023;
    }

    sceRtcTickAddMinutes(&tick, pUtc, iTimeZoneMinutes);
    sceRtcSetTick(&t, &tick);
    dow = sceRtcGetDayOfWeek(t.year, t.month, t.day);

    {
        const char *d = &D_000044F4[dow * 3];
        u8 c0 = d[0], c1 = d[1], c2 = d[2];
        *p++ = c0;
        *p++ = c1;
        *p++ = c2;
    }
    *p++ = ',';
    *p++ = ' ';
    if (t.day < 10) {
        *p++ = '0';
        *p++ = t.day + '0';
    } else {
        *p++ = (t.day / 10) + '0';
        *p++ = (t.day % 10) + '0';
    }
    *p++ = ' ';
    *p++ = D_0000450C[(t.month - 1) * 3 + 0];
    *p++ = D_0000450C[(t.month - 1) * 3 + 1];
    *p++ = D_0000450C[(t.month - 1) * 3 + 2];
    *p++ = ' ';
    p = formatDigits4(p, t.year);
    *p++ = ' ';
    p = formatDigits2(p, t.hour);
    *p++ = ':';
    p = formatDigits2(p, t.minutes);
    *p++ = ':';
    p = formatDigits2(p, t.seconds);
    *p++ = ' ';
    if (iTimeZoneMinutes < 0) {
        iTimeZoneMinutes = -iTimeZoneMinutes;
        *p++ = '-';
    } else {
        *p++ = '+';
    }
    tz = iTimeZoneMinutes / 60;
    p = formatDigits2(p, tz);
    p = formatDigits2(p, iTimeZoneMinutes - tz * 60);
    *p = '\0';
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rtc_1CFC", sceRtcFormatRFC2822);
#endif

s32 sceRtcFormatRFC3339(char *pszDateTime, const u64 *pUtc, s32 iTimeZoneMinutes) {
    pspTime t;
    u64 tick;
    u32 oldK1 = shiftK1();
    char *p = pszDateTime;

    if (!k1PtrOk(pszDateTime) || !k1PtrOk(pUtc)) {
        setK1(oldK1);
        return 0x80000023;
    }

    sceRtcTickAddMinutes(&tick, pUtc, iTimeZoneMinutes);
    sceRtcSetTick(&t, &tick);
    p = formatDigits4(p, t.year);
    *p++ = '-';
    p = formatDigits2(p, t.month);
    *p++ = '-';
    p = formatDigits2(p, t.day);
    *p++ = 'T';
    p = formatDigits2(p, t.hour);
    *p++ = ':';
    p = formatDigits2(p, t.minutes);
    *p++ = ':';
    p = formatDigits2(p, t.seconds);
    *p++ = '.';
    p = formatDigits2(p, t.microseconds / 10000);
    if (iTimeZoneMinutes == 0) {
        *p++ = 'Z';
    } else {
        s32 tz;
        if (iTimeZoneMinutes < 0) {
            iTimeZoneMinutes = -iTimeZoneMinutes;
            *p++ = '-';
        } else {
            *p++ = '+';
        }
        tz = iTimeZoneMinutes / 60;
        p = formatDigits2(p, tz);
        *p++ = ':';
        p = formatDigits2(p, iTimeZoneMinutes - tz * 60);
    }
    *p = '\0';
    setK1(oldK1);
    return 0;
}

char *formatDigits2(char *buf, s32 n) {
    buf[0] = (n / 10) % 10 + '0';
    buf[1] = n % 10 + '0';
    return buf + 2;
}

char *formatDigits4(char *buf, s32 n) {
    buf[3] = n % 10 + '0';
    n /= 10;
    buf[2] = n % 10 + '0';
    n /= 10;
    buf[1] = n % 10 + '0';
    n /= 10;
    buf[0] = n % 10 + '0';
    return buf + 4;
}

s32 sceRtcFormatRFC2822LocalTime(char *pszDateTime, const u64 *pUtc) {
    s32 ret;
    u32 oldK1 = shiftK1();

    if ((k1IsUserMode() && IS_USER_ADDR(pszDateTime) == 0) || (k1IsUserMode() && IS_USER_ADDR(pUtc) == 0)) {
        setK1(oldK1);
        return 0x80000023;
    }
    ret = sceRtcFormatRFC2822(pszDateTime, pUtc, g_rtc.unkC + g_rtc.unk8);
    setK1(oldK1);
    return ret;
}

s32 sceRtcFormatRFC3339LocalTime(char *pszDateTime, const u64 *pUtc) {
    s32 ret;
    u32 oldK1 = shiftK1();

    if ((k1IsUserMode() && IS_USER_ADDR(pszDateTime) == 0) || (k1IsUserMode() && IS_USER_ADDR(pUtc) == 0)) {
        setK1(oldK1);
        return 0x80000023;
    }
    ret = sceRtcFormatRFC3339(pszDateTime, pUtc, g_rtc.unkC + g_rtc.unk8);
    setK1(oldK1);
    return ret;
}

s32 getTimeOfDayHandler(SceKernelTimeval *tv, SceKernelTimezone *tz)
{
    pspTime dt;
    u64 tick;

    sceRtcGetCurrentTick(&tick);
    sceRtcSetTick(&dt, &tick);
    if (tv != NULL) {
        tv->tv_sec = dt.hour * 3600 + dt.minutes * 60 + dt.seconds;
        tv->tv_usec = dt.microseconds;
    }
    if (tz != NULL) {
        tz->tz_minuteswest = 0;
        tz->tz_dsttime = 0;
    }
    return 0;
}

s32 registerFunctions(void) {
    return sceKernelRegisterLibcRtcFunc(clockHandler, timeHandler, getTimeOfDayHandler);
}

u32 clockHandler(void) {
    u64 tick;

    sceRtcGetCurrentTick(&tick);
    return tick;
}

u32 timeHandler(u32 *t) {
    pspTime date;
    u64 tick;
    u32 ret;

    sceRtcGetCurrentTick(&tick);
    sceRtcSetTick(&date, &tick);
    sceRtcGetTime_t(&date, &ret);
    if (t != NULL) {
        *t = ret;
    }
    return ret;
}

INCLUDE_RODATA("nonmatchings/rtc_1CFC", D_000044D4);

INCLUDE_RODATA("nonmatchings/rtc_1CFC", g_daysInMonth);

INCLUDE_RODATA("nonmatchings/rtc_1CFC", D_000044F4);

INCLUDE_RODATA("nonmatchings/rtc_1CFC", D_0000450C);
#endif
