/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "pspnet_decls.h"

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet", sceNetConfig80211InfraScanJoinRequest);
#endif

#if FW_VERSION < 150
s32 sceNetConfig80211ScanJoinRequest(const char *name, const void *ssid, s32 ssidLen, const void *wepKey, s32 wepKeyLen, s32 powerSave, s32 bssType) {
    struct SceNet80211ScanParam scanParam;
    struct SceNet80211Auth auth;
    struct SceNet80211JoinParam joinParam;
    u8 ssidBuf[32];
    struct SceNet80211BssNode *bss;
    s32 i;
    s32 ret;
    s32 scanLen;

    sceNetMemset(&scanParam, 0, sizeof(scanParam));
    if (ssid != NULL) {
        sceNetMemcpy(scanParam.ssid, ssid, ssidLen);
    }
    scanParam.bssType = bssType;
    scanParam.ssidLen = ssidLen;
    {
        s32 ch = 1;
        for (i = 0; i < 14; i++) {
            scanParam.channels[i] = ch++;
        }
    }
    scanParam.unk3C = 1;
    scanParam.unk40 = 0;
    scanParam.unk44 = 6;
    scanParam.unk48 = 100;

    scanLen = sizeof(D_0000A190);
    sceNetMemset(D_0000A190, 0, sizeof(D_0000A190));

    {
        struct SceNetIfreq4 req = {{0}};
        sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
        req.args[0] = (s32)&scanParam;
        req.args[1] = scanLen;
        req.args[2] = (s32)D_0000A190;
        ret = _sce_pspnet_ifioctl(NULL, 0xC02069D4, &req, 1);
        if (ret == 0) {
            scanLen = req.args[1];
        }
    }
    if (ret < 0) {
        goto end;
    }
    if (scanLen == 0) {
        ret = 0x80410106;
        goto end;
    }

    memset(ssidBuf, 0, sizeof(ssidBuf));
    if (ssid != NULL) {
        sceNetMemcpy(ssidBuf, ssid, ssidLen);
    }

    for (bss = D_0000A190; bss != NULL; bss = bss->next) {
        if (ssidLen != 0 && sceNetMemcmp(bss->desc.ssid, ssidBuf, 0x20) != 0) {
            continue;
        }
        sceNetMemset(&auth, 0, sizeof(auth));
        if (wepKey != NULL) {
            if (wepKeyLen != 5 && wepKeyLen != 13) {
                ret = 0x80410103;
                goto end;
            }
            auth.mode = 1;
            auth.wepFlag = 1;
            for (i = 0; i < 4; i++) {
                if (wepKeyLen == 5) {
                    auth.keys[i].keyType = 1;
                } else if (wepKeyLen == 13) {
                    auth.keys[i].keyType = 2;
                }
                sceNetMemcpy(auth.keys[i].key, wepKey, wepKeyLen);
            }
        } else {
            auth.mode = 0;
            auth.wepFlag = 0;
        }
        ret = sceNetConfig80211SetAuth(name, (s32)&auth);
        if (ret < 0) {
            goto end;
        }
        ret = sceNetConfig80211SetPowerSave(name, powerSave);
        if (ret < 0) {
            goto end;
        }
        sceNetMemset(&joinParam, 0, sizeof(joinParam));
        joinParam.desc = bss->desc;
        {
            struct SceNetIfreq2 req = {{0}};
            sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
            req.args[0] = (s32)&joinParam;
            ret = _sce_pspnet_ifioctl(NULL, 0xC01869D6, &req, 1);
        }
        if (ret == 0) {
            break;
        }
    }
    if (bss == NULL) {
        ret = 0x80410107;
    }
end:
    return ret;
}
#elif FW_VERSION >= 150 && FW_VERSION < 201
static inline void bss_list_insert(struct SceNet80211BssNode **head, struct SceNet80211BssNode *bss) {
    struct SceNet80211BssNode *cur;
    struct SceNet80211BssNode *prev;
    for (prev = NULL, cur = *head; cur != NULL; prev = cur, cur = cur->next) {
        if (cur->desc.rssi < bss->desc.rssi) {
            break;
        }
    }
    if (prev == NULL) {
        bss->next = cur;
        *head = bss;
    } else {
        bss->next = prev->next;
        prev->next = bss;
    }
}

s32 sceNetConfig80211ScanJoinRequest(const char *name, const void *ssid, s32 ssidLen, const void *wepKey, s32 wepKeyLen, s32 powerSave, s32 bssType) {
    struct SceNet80211ScanParam scanParam;
    struct SceNet80211Auth auth;
    struct SceNet80211JoinParam joinParam;
    u8 ssidBuf[32];
    struct SceNet80211BssNode *bss;
    struct SceNet80211BssNode *next;
    struct SceNet80211BssNode *head;
    s32 i;
    s32 ret;
    s32 scanLen;

    head = NULL;
    sceNetMemset(&scanParam, 0, sizeof(scanParam));
    if (ssid != NULL) {
        sceNetMemcpy(scanParam.ssid, ssid, ssidLen);
    }
    scanParam.ssidLen = ssidLen;
    scanParam.bssType = bssType;
    {
        s32 ch = 1;
        for (i = 0; i < 14; i++) {
            scanParam.channels[i] = ch++;
        }
    }
    scanParam.unk3C = 1;
    scanParam.unk44 = 6;
    scanParam.unk48 = 100;
    scanParam.unk40 = 0;

    scanLen = sizeof(D_0000A190);
    sceNetMemset(D_0000A190, 0, sizeof(D_0000A190));

    {
        struct SceNetIfreq4 req = {{0}};
        s32 r;
        sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
        req.args[0] = (s32)&scanParam;
        req.args[1] = scanLen;
        req.args[2] = (s32)D_0000A190;
        r = _sce_pspnet_ifioctl(NULL, 0xC02069D4, &req, 1);
        if (r == 0) {
            scanLen = req.args[1];
        }
        ret = r;
    }
    if (ret < 0) {
        goto end;
    }
    if (scanLen == 0) {
        ret = 0x80410106;
        goto end;
    }

    memset(ssidBuf, 0, sizeof(ssidBuf));
    if (ssid != NULL) {
        sceNetMemcpy(ssidBuf, ssid, ssidLen);
    }

    for (bss = D_0000A190; bss != NULL; bss = next) {
        if (ssidLen != 0 && sceNetMemcmp(bss->desc.ssid, ssidBuf, 0x20) != 0) {
            next = bss->next;
            continue;
        }
        if (bss->desc.unk28 != 1) {
            next = bss->next;
            continue;
        }
        next = bss->next;
        bss_list_insert(&head, bss);
    }

    if (head == NULL) {
        ret = 0x80410107;
        goto end;
    }

    for (; head != NULL; head = head->next) {
        sceNetMemset(&auth, 0, sizeof(auth));
        if (wepKey != NULL) {
            if (wepKeyLen != 5 && wepKeyLen != 13) {
                ret = 0x80410103;
                goto end;
            }
            auth.mode = 1;
            auth.wepFlag = 1;
            for (i = 0; i < 4; i++) {
                if (wepKeyLen == 5) {
                    auth.keys[i].keyType = 1;
                } else if (wepKeyLen == 13) {
                    auth.keys[i].keyType = 2;
                }
                sceNetMemcpy(auth.keys[i].key, wepKey, wepKeyLen);
            }
        } else {
            auth.mode = 0;
            auth.wepFlag = 0;
        }
        ret = sceNetConfig80211SetAuth(name, (s32)&auth);
        if (ret < 0) {
            goto end;
        }
        ret = sceNetConfig80211SetPowerSave(name, powerSave);
        if (ret < 0) {
            goto end;
        }
        sceNetMemset(&joinParam, 0, sizeof(joinParam));
        joinParam.desc = head->desc;
        {
            struct SceNetIfreq2 req = {{0}};
            sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
            req.args[0] = (s32)&joinParam;
            ret = _sce_pspnet_ifioctl(NULL, 0xC01869D6, &req, 1);
        }
        if (ret == 0) {
            break;
        }
    }
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet", sceNetConfig80211ScanJoinRequest);
#endif

#if FW_VERSION < 201
/* 1 if BSSID a is numerically lower than b (compared as two 24-bit halves) */
static inline s32 bssid_less(const u8 *a, const u8 *b) {
    u32 x, y;

    x = (a[0] << 16) | (a[1] << 8) | a[2];
    y = (b[0] << 16) | (b[1] << 8) | b[2];
    if (x < y)
        return 1;
    if (x > y)
        return 0;
    x = (a[3] << 16) | (a[4] << 8) | a[5];
    y = (b[3] << 16) | (b[4] << 8) | b[5];
    if (x < y)
        return 1;
    return 0;
}


static inline s32 scan_request(const char *name, void *param, s32 *size, void *buf, s32 *out) {
    struct SceNetIfreq4 req = {{0}};
    s32 ret;

    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = (s32)param;
    req.args[1] = *size;
    req.args[2] = (s32)buf;
    ret = _sce_pspnet_ifioctl(NULL, 0xC02069D4, &req, 1);
    if (ret != 0)
        goto end;
    *size = req.args[1];
    *out = req.args[3];
end:
    return ret;
}

static inline s32 join_request(const char *name, void *param, s32 *out) {
    struct SceNetIfreq2 req = {{0}};
    s32 ret;

    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = (s32)param;
    ret = _sce_pspnet_ifioctl(NULL, 0xC01869D6, &req, 1);
    if (ret != 0)
        goto end;
    *out = req.args[1];
end:
    return ret;
}

static inline s32 create_request(const char *name, void *param, s32 *out) {
    struct SceNetIfreq2 req = {{0}};
    s32 ret;

    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = (s32)param;
    ret = _sce_pspnet_ifioctl(NULL, 0xC01869D5, &req, 1);
    if (ret != 0)
        goto end;
    *out = req.args[1];
end:
    return ret;
}

s32 sceNetConfig80211ScanCreateRequest(const char *name, const void *ssid, s32 ssidLen, s32 channel) {
    struct SceNet80211ScanParam scanParam;
    struct SceNet80211JoinParam joinParam;
    struct SceNet80211BssDesc cur;
    u8 ssidBuf[32];
    struct SceNet80211BssNode *bss;
    struct SceNet80211BssDesc *found = NULL;
    s32 unk;
    s32 size;
    u32 delay = 0;
    u32 elapsed;
    s32 ret;
    s32 i;

    if (channel < 1 || channel > 14 || ssid == NULL || ssidLen == 0) {
        ret = 0x80410103;
        goto end;
    }
    sceNetMemset(&scanParam, 0, sizeof(scanParam));
    sceNetMemcpy(scanParam.ssid, ssid, ssidLen);
    scanParam.bssType = 2;
    scanParam.ssidLen = ssidLen;
    scanParam.channels[0] = channel;
    scanParam.channels[1] = 0;
    scanParam.unk3C = 1;
    scanParam.unk40 = 0;
    scanParam.unk44 = 6;
    scanParam.unk48 = 100;
    size = sizeof(D_0000A190);
    sceNetMemset(D_0000A190, 0, sizeof(D_0000A190));
    unk = 0;
    elapsed = sceKernelGetSystemTimeLow();
    ret = scan_request(name, &scanParam, &size, D_0000A190, &unk);
    if (ret < 0)
        goto end;
    elapsed = sceKernelGetSystemTimeLow() - elapsed;
    if (size != 0) {
        __builtin_memset(ssidBuf, 0, sizeof(ssidBuf));
        sceNetMemcpy(ssidBuf, ssid, ssidLen);
        for (bss = D_0000A190; bss != NULL; bss = bss->next) {
            if (sceNetMemcmp(bss->desc.ssid, ssidBuf, 32) != 0 || bss->desc.unk28 != 2)
                continue;
            if (found == NULL)
                found = &bss->desc;
            else if (bssid_less(bss->desc.bssid, found->bssid))
                found = &bss->desc;
        }
    }
    if (found != NULL) {
        sceNetMemset(&joinParam, 0, sizeof(joinParam));
        joinParam.desc = *found;
        unk = 0;
        ret = join_request(name, &joinParam, &unk);
    } else {
        sceNetMemset(&joinParam, 0, sizeof(joinParam));
        joinParam.desc.bssid[7] = ssidLen;
        sceNetMemcpy(joinParam.desc.ssid, ssid, ssidLen);
        joinParam.desc.unk28 = 2;
        joinParam.desc.unk2C = 100;
        joinParam.desc.bssid[6] = channel;
        joinParam.desc.unk3E = 0x22;
        ret = create_request(name, &joinParam, &unk);
        if (ret == 0)
            sceKernelDelayThread(500000);
    }
    if (ret < 0)
        goto leave;

    for (i = 0; i < 3; i++) {
        if (elapsed < 1000000) {
            delay = sceNetRand() / (0xFFFFFFFF / (1000000 - elapsed) + 1);
            sceKernelDelayThread(delay);
        }
        ret = sceNetConfig80211GetBssDesc(name, (s32)&cur);
        if (ret < 0)
            goto leave;
        sceNetMemset(D_0000A190, 0, sizeof(D_0000A190));
        size = sizeof(D_0000A190);
        unk = 0;
        ret = scan_request(name, &scanParam, &size, D_0000A190, &unk);
        if (ret == 0x80410D11) {
            ret = 0;
            goto end;
        }
        if (ret < 0)
            goto leave;
        found = NULL;
        if (size != 0) {
            for (bss = D_0000A190; bss != NULL; bss = bss->next) {
                if (sceNetMemcmp(bss->desc.ssid, cur.ssid, 32) != 0 || bss->desc.unk28 != 2)
                    continue;
                if (found == NULL) {
                    if (bssid_less(bss->desc.bssid, cur.bssid))
                        found = &bss->desc;
                } else {
                    if (bssid_less(bss->desc.bssid, found->bssid))
                        found = &bss->desc;
                }
            }
        }
        if (found != NULL) {
            unk = 0;
            ret = sceNetConfig80211LeaveRequest(name, &unk);
            if (ret < 0)
                goto leave;
            sceKernelDelayThread(3000000);
            sceNetMemset(&joinParam, 0, sizeof(joinParam));
            joinParam.desc = *found;
            unk = 0;
            ret = join_request(name, &joinParam, &unk);
            if (ret < 0)
                goto leave;
        } else if (i < 2 && elapsed < 1000000) {
            sceKernelDelayThread(1000000 - elapsed - delay);
        }
    }
end:
    return ret;
leave:
    unk = 0;
    sceNetConfig80211LeaveRequest(name, &unk);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet", sceNetConfig80211ScanCreateRequest);
#endif

#if FW_VERSION < 201
s32 sceNetConfig80211LeaveRequest(const char *name, s32 *out) {
    struct SceNetIfreq1 req = {{0}};
    s32 ret;

    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    ret = _sce_pspnet_ifioctl(NULL, 0xC01469D8, &req, 1);
    if (ret != 0)
        goto end;
    *out = req.args[0];
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sceNetConfig80211LeaveRequest(const char *name, s32 *out) {
    struct SceNetIfreq1 req;
    s32 ret;

    sceNetMemset(&req, 0, sizeof(req));
    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    ret = _sce_pspnet_ifioctl(NULL, 0xC01469D8, &req, 1);
    D_0000AE70 = 0;
    if (ret != 0)
        goto end;
    *out = req.args[0];
end:
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceNetConfig80211LeaveRequest(const char *name, s32 *out) {
    struct SceNetIfreq1 req;
    s32 ret;

    sceNetMemset(&req, 0, sizeof(req));
    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    ret = _sce_pspnet_ifioctl(NULL, 0xC01469D8, &req, 1);
    D_0000AF10 = 0;
    if (ret != 0)
        goto end;
    *out = req.args[0];
end:
    return ret;
}
#endif

#if FW_VERSION < 201
s32 sceNetConfig80211SetAuth(const char *name, s32 auth) {
    struct SceNetIfreq1 req = {{0}};

    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = auth;
    return _sce_pspnet_ifioctl(NULL, 0x801469DD, &req, 1);
}
#else
s32 sceNetConfig80211SetAuth(const char *name, s32 auth) {
    struct SceNetIfreq1 req;

    sceNetMemset(&req, 0, sizeof(req));
    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = auth;
    return _sce_pspnet_ifioctl(NULL, 0x801469DD, &req, 1);
}
#endif

#if FW_VERSION < 201
s32 sceNetConfig80211SetPowerSave(const char *name, s32 arg) {
    struct SceNetIfreq1 req = {{0}};

    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = arg;
    return _sce_pspnet_ifioctl(NULL, 0x801469DF, &req, 1);
}
#else
s32 sceNetConfig80211SetPowerSave(const char *name, s32 arg) {
    struct SceNetIfreq1 req;

    sceNetMemset(&req, 0, sizeof(req));
    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = arg;
    return _sce_pspnet_ifioctl(NULL, 0x801469DF, &req, 1);
}
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/pspnet", D_00009B7C);

INCLUDE_RODATA("nonmatchings/pspnet", D_00009B80);

INCLUDE_RODATA("nonmatchings/pspnet", D_00009B98);

INCLUDE_RODATA("nonmatchings/pspnet", D_00009BAC);

INCLUDE_RODATA("nonmatchings/pspnet", D_00009BC4);

INCLUDE_RODATA("nonmatchings/pspnet", D_00009BD8);

INCLUDE_RODATA("nonmatchings/pspnet", D_00009BEC);

INCLUDE_RODATA("nonmatchings/pspnet", D_00009BFC);

INCLUDE_RODATA("nonmatchings/pspnet", D_00009C04);

INCLUDE_RODATA("nonmatchings/pspnet", D_00009C74);

INCLUDE_RODATA("nonmatchings/pspnet", D_00009C80);

INCLUDE_RODATA("nonmatchings/pspnet", D_0000A0F8);

INCLUDE_RODATA("nonmatchings/pspnet", D_0000A100);

INCLUDE_RODATA("nonmatchings/pspnet", D_0000A104);

INCLUDE_RODATA("nonmatchings/pspnet", D_0000A15C);

INCLUDE_RODATA("nonmatchings/pspnet", D_0000A1A0);
#endif

#if FW_VERSION < 201
typedef struct SceNetIfreq80211Info {
    char ifr_name[IFNAMSIZ];
    u8 unk10;
    u8 unk11;
    u16 unk12;
    u16 unk14;
    u8 unk16;
    u8 pad;
} SceNetIfreq80211Info;

static inline void clear_ifreq80211(SceNetIfreq80211Info *p) {
    __builtin_memset(p, 0, sizeof(*p));
}

s32 sceNetConfig80211GetIfInfo(const char *name, s32 code, void *out) {
    s32 ret;

    if (code < 6) {
        SceNetIfreq80211Info req;

        clear_ifreq80211(&req);
        sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
        ret = _sce_pspnet_ifioctl(NULL, 0x401869D9, &req, 1);
        if (ret < 0)
            return ret;
        switch (code) {
        case 1:
            *(u8 *)out = req.unk10;
            break;
        case 2:
            *(u8 *)out = req.unk11;
            break;
        case 3:
            *(u16 *)out = req.unk12;
            break;
        case 4:
            *(u16 *)out = req.unk14;
            break;
        case 5:
            *(u8 *)out = req.unk16;
            break;
        default:
            ret = (s32)0x80410103;
            goto out;
        }
out:
        return ret;
    } else {
        struct SceNetIfreq1 req = {{0}};

        sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
        ret = _sce_pspnet_ifioctl(NULL, 0x401469DA, &req, 1);
        if (ret < 0)
            return ret;
        *(s32 *)out = req.args[0];
        return ret;
    }
}
#else
INCLUDE_ASM("nonmatchings/pspnet", sceNetConfig80211GetIfInfo);
#endif

#if FW_VERSION < 201
s32 sceNetConfig80211GetBssDesc(const char *name, s32 arg) {
    struct SceNetIfreq1 req = {{0}};

    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = arg;
    return _sce_pspnet_ifioctl(NULL, 0xC01469D7, &req, 1);
}
#else
s32 sceNetConfig80211GetBssDesc(const char *name, s32 arg) {
    struct SceNetIfreq1 req;

    sceNetMemset(&req, 0, sizeof(req));
    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = arg;
    return _sce_pspnet_ifioctl(NULL, 0xC01469D7, &req, 1);
}
#endif

#if FW_VERSION < 201
s32 sceNetConfig80211ScanRequest(const char *name, s32 arg0, s32 *inout, s32 arg2, s32 *out) {
    struct SceNetIfreq4 req = {{0}};
    s32 ret;

    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = arg0;
    req.args[1] = *inout;
    req.args[2] = arg2;
    ret = _sce_pspnet_ifioctl(NULL, 0xC02069D4, &req, 1);
    if (ret != 0)
        goto end;
    *inout = req.args[1];
    *out = req.args[3];
end:
    return ret;
}
#else
s32 sceNetConfig80211ScanRequest(const char *name, s32 arg0, s32 *inout, s32 arg2, s32 *out) {
    struct SceNetIfreq4 req;
    s32 ret;

    sceNetMemset(&req, 0, sizeof(req));
    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = arg0;
    req.args[1] = *inout;
    req.args[2] = arg2;
    ret = _sce_pspnet_ifioctl(NULL, 0xC02069D4, &req, 1);
    if (ret != 0)
        goto end;
    *inout = req.args[1];
    *out = req.args[3];
end:
    return ret;
}
#endif

#if FW_VERSION < 201
s32 sceNetConfig80211CreateRequest(const char *name, s32 arg, s32 *out) {
    struct SceNetIfreq2 req = {{0}};
    s32 ret;

    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = arg;
    ret = _sce_pspnet_ifioctl(NULL, 0xC01869D5, &req, 1);
    if (ret != 0)
        goto end;
    *out = req.args[1];
end:
    return ret;
}
#else
s32 sceNetConfig80211CreateRequest(const char *name, s32 arg, s32 *out) {
    struct SceNetIfreq2 req;
    s32 ret;

    sceNetMemset(&req, 0, sizeof(req));
    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = arg;
    ret = _sce_pspnet_ifioctl(NULL, 0xC01869D5, &req, 1);
    if (ret != 0)
        goto end;
    *out = req.args[1];
end:
    return ret;
}
#endif

#if FW_VERSION < 201
s32 sceNetConfig80211JoinRequest(const char *name, s32 arg, s32 *out) {
    struct SceNetIfreq2 req = {{0}};
    s32 ret;

    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = arg;
    ret = _sce_pspnet_ifioctl(NULL, 0xC01869D6, &req, 1);
    if (ret != 0)
        goto end;
    *out = req.args[1];
end:
    return ret;
}
#else
s32 sceNetConfig80211JoinRequest(const char *name, s32 arg, s32 *out) {
    struct SceNetIfreq2 req;
    s32 ret;

    sceNetMemset(&req, 0, sizeof(req));
    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = arg;
    ret = _sce_pspnet_ifioctl(NULL, 0xC01869D6, &req, 1);
    if (ret != 0)
        goto end;
    *out = req.args[1];
end:
    return ret;
}

INCLUDE_ASM("nonmatchings/pspnet", sceNet_lib_EB38431E);
#endif

#if FW_VERSION < 201
s32 sceNetConfig80211SetConf(const char *name, s32 arg) {
    struct SceNetIfreq1 req = {{0}};

    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = arg;
    return _sce_pspnet_ifioctl(NULL, 0x801469D2, &req, 1);
}
#else
s32 sceNetConfig80211SetConf(const char *name, s32 arg) {
    struct SceNetIfreq1 req;

    sceNetMemset(&req, 0, sizeof(req));
    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = arg;
    return _sce_pspnet_ifioctl(NULL, 0x801469D2, &req, 1);
}
#endif

#if FW_VERSION < 201
s32 sceNetConfig80211GetConf(const char *name, void *buf) {
    struct SceNetIfreq1 req = {{0}};

    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = (s32)buf;
    return _sce_pspnet_ifioctl(NULL, 0x401469D3, &req, 1);
}
#else
s32 sceNetConfig80211GetConf(const char *name, void *buf) {
    struct SceNetIfreq1 req;

    sceNetMemset(&req, 0, sizeof(req));
    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = (s32)buf;
    return _sce_pspnet_ifioctl(NULL, 0x401469D3, &req, 1);
}
#endif

#if FW_VERSION < 201
s32 sceNetConfig80211GetAuth(const char *name, void *buf) {
    struct SceNetIfreq1 req = {{0}};

    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = (s32)buf;
    return _sce_pspnet_ifioctl(NULL, 0x401469DE, &req, 1);
}
#else
s32 sceNetConfig80211GetAuth(const char *name, void *buf) {
    struct SceNetIfreq1 req;

    sceNetMemset(&req, 0, sizeof(req));
    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = (s32)buf;
    return _sce_pspnet_ifioctl(NULL, 0x401469DE, &req, 1);
}
#endif

#if FW_VERSION < 201
s32 sceNetConfig80211GetPowerSave(const char *name, s32 *out) {
    struct SceNetIfreq1 req = {{0}};
    s32 ret;

    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    ret = _sce_pspnet_ifioctl(NULL, 0x401469E0, &req, 1);
    if (ret != 0)
        goto end;
    *out = req.args[0];
end:
    return ret;
}
#else
s32 sceNetConfig80211GetPowerSave(const char *name, s32 *out) {
    struct SceNetIfreq1 req;
    s32 ret;

    sceNetMemset(&req, 0, sizeof(req));
    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    ret = _sce_pspnet_ifioctl(NULL, 0x401469E0, &req, 1);
    if (ret != 0)
        goto end;
    *out = req.args[0];
end:
    return ret;
}
#endif

#if FW_VERSION < 201
s32 sceNetConfig80211EnterGameMode(const char *name, s32 arg0, s32 arg1, s32 *out) {
    struct SceNetIfreq3 req = {{0}};
    s32 ret;

    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = arg0;
    req.args[1] = arg1;
    ret = _sce_pspnet_ifioctl(NULL, 0xC01C69E1, &req, 1);
    if (ret != 0)
        goto end;
    *out = req.args[2];
end:
    return ret;
}
#else
s32 sceNetConfig80211EnterGameMode(const char *name, s32 arg0, s32 arg1, s32 *out) {
    struct SceNetIfreq3 req;
    s32 ret;

    sceNetMemset(&req, 0, sizeof(req));
    sceNetStrncpy(req.ifr_name, name, IFNAMSIZ);
    req.args[0] = arg0;
    req.args[1] = arg1;
    ret = _sce_pspnet_ifioctl(NULL, 0xC01C69E1, &req, 1);
    if (ret != 0)
        goto end;
    *out = req.args[2];
end:
    return ret;
}

INCLUDE_ASM("nonmatchings/pspnet", sceNet_lib_AB375964);

INCLUDE_ASM("nonmatchings/pspnet", sceNet_lib_8DA79EB0);
#endif

#if FW_VERSION < 201
s32 sceNetConfigUpInterface(const char *name) {
    struct ifreq ifr = {{0}};
    s32 ret;

    sceNetStrncpy(ifr.ifr_name, name, IFNAMSIZ);
    ret = _sce_pspnet_ifioctl(NULL, SIOCGIFFLAGS, &ifr, 1);
    if (ret != 0)
        goto end;
    ifr.ifr_flags |= IFF_UP;
    ret = _sce_pspnet_ifioctl(NULL, SIOCSIFFLAGS, &ifr, 1);
end:
    return ret;
}
#else
s32 sceNetConfigUpInterface(const char *name) {
    struct ifreq ifr;
    s32 ret;

    sceNetMemset(&ifr, 0, sizeof(ifr));
    sceNetStrncpy(ifr.ifr_name, name, IFNAMSIZ);
    ret = _sce_pspnet_ifioctl(NULL, SIOCGIFFLAGS, &ifr, 1);
    if (ret != 0)
        goto end;
    ifr.ifr_flags |= IFF_UP;
    ret = _sce_pspnet_ifioctl(NULL, SIOCSIFFLAGS, &ifr, 1);
end:
    return ret;
}
#endif

#if FW_VERSION < 201
s32 sceNetConfigDownInterface(const char *name) {
    struct ifreq ifr = {{0}};
    s32 ret;

    sceNetStrncpy(ifr.ifr_name, name, IFNAMSIZ);
    ret = _sce_pspnet_ifioctl(NULL, SIOCGIFFLAGS, &ifr, 1);
    if (ret != 0)
        goto end;
    ifr.ifr_flags &= ~IFF_UP;
    ret = _sce_pspnet_ifioctl(NULL, SIOCSIFFLAGS, &ifr, 1);
end:
    return ret;
}
#else
s32 sceNetConfigDownInterface(const char *name) {
    struct ifreq ifr;
    s32 ret;

    sceNetMemset(&ifr, 0, sizeof(ifr));
    sceNetStrncpy(ifr.ifr_name, name, IFNAMSIZ);
    ret = _sce_pspnet_ifioctl(NULL, SIOCGIFFLAGS, &ifr, 1);
    if (ret != 0)
        goto end;
    ifr.ifr_flags &= ~IFF_UP;
    ret = _sce_pspnet_ifioctl(NULL, SIOCSIFFLAGS, &ifr, 1);
end:
    return ret;
}
#endif

#if FW_VERSION < 201
s32 sceNetConfigGetEtherAddr(const char *name, u8 *ea) {
    struct ifnet *ifp;
    s32 ret;

    ret = 0;
    ifp = _sce_pspnet_ifunit(name);
    if (ifp == NULL) {
        ret = 0x80410180;
    } else {
        *(struct ether_addr *)ea = *(struct ether_addr *)LLADDR(ifp->if_sadl);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet", sceNetConfigGetEtherAddr);
#endif

#if FW_VERSION < 201
s32 sceNetGetLocalEtherAddr(u8 *ea) {
    struct ifnet *ifp;
    s32 ret;

    ret = 0;
    ifp = _sce_pspnet_ifunit("wlan");
    if (ifp == NULL) {
        ret = 0x80410180;
    } else {
        *(struct ether_addr *)ea = *(struct ether_addr *)LLADDR(ifp->if_sadl);
    }
    return ret;
}
#else
s32 sceNetGetLocalEtherAddr(u8 *ea) {
    struct ifnet *ifp;
    s32 ret;

    if (sceKernelCheckThreadStack() < 0x3F0)
        return 0x80410005;
    ret = 0;
    ifp = _sce_pspnet_ifunit("wlan");
    if (ifp == NULL) {
        ret = 0x80410180;
    } else {
        sceNetMemcpy(ea, LLADDR(ifp->if_sadl), 6);
    }
    return ret;
}
#endif

#if FW_VERSION < 201
s32 sceNetConfigGetIfEvent(const char *name, s32 *out0, s32 *out1) {
    struct ifreq ifr = {{0}};
    struct SceNetIfEvent ev;
    s32 ret;

    sceNetStrncpy(ifr.ifr_name, name, IFNAMSIZ);
    ifr.ifr_data = &ev;
    ev.unk0 = 0;
    ev.unk4 = 0;
    ret = _sce_pspnet_ifioctl(NULL, 0xC020693D, &ifr, 1);
    if (ret != 0)
        goto end;
    *out0 = ev.unk0;
    *out1 = ev.unk4;
end:
    return ret;
}
#else
s32 sceNetConfigGetIfEvent(const char *name, s32 *out0, s32 *out1) {
    struct ifreq ifr;
    struct SceNetIfEvent ev;
    s32 ret;

    sceNetMemset(&ifr, 0, sizeof(ifr));
    sceNetStrncpy(ifr.ifr_name, name, IFNAMSIZ);
    ifr.ifr_data = &ev;
    sceNetMemset(&ev, 0, sizeof(ev));
    ret = _sce_pspnet_ifioctl(NULL, 0xC020693D, &ifr, 1);
    if (ret != 0)
        goto end;
    *out0 = ev.unk0;
    *out1 = ev.unk4;
end:
    return ret;
}
#endif

#if FW_VERSION < 201
s32 sceNetConfigSetIfEventFlag(const char *name, s32 arg0, s32 arg1) {
    struct ifreq ifr = {{0}};
    struct SceNetIfEvent ev;

    sceNetStrncpy(ifr.ifr_name, name, IFNAMSIZ);
    ifr.ifr_data = &ev;
    ev.unk0 = arg0;
    ev.unk4 = arg1;
    return _sce_pspnet_ifioctl(NULL, 0x8020693E, &ifr, 1);
}
#else
s32 sceNetConfigSetIfEventFlag(const char *name, s32 arg0, s32 arg1) {
    struct ifreq ifr;
    struct SceNetIfEvent ev;

    sceNetMemset(&ifr, 0, sizeof(ifr));
    sceNetStrncpy(ifr.ifr_name, name, IFNAMSIZ);
    ifr.ifr_data = &ev;
    ev.unk0 = arg0;
    ev.unk4 = arg1;
    return _sce_pspnet_ifioctl(NULL, 0x8020693E, &ifr, 1);
}
#endif

#if FW_VERSION < 201
s32 sceNetConfigGetIfEventFlag(const char *name, s32 *out0, s32 *out1) {
    struct ifreq ifr = {{0}};
    struct SceNetIfEvent ev;
    s32 ret;

    sceNetStrncpy(ifr.ifr_name, name, IFNAMSIZ);
    ifr.ifr_data = &ev;
    ev.unk0 = 0;
    ev.unk4 = 0;
    ret = _sce_pspnet_ifioctl(NULL, 0xC020693E, &ifr, 1);
    if (ret != 0)
        goto end;
    *out0 = ev.unk0;
    *out1 = ev.unk4;
end:
    return ret;
}
#else
s32 sceNetConfigGetIfEventFlag(const char *name, s32 *out0, s32 *out1) {
    struct ifreq ifr;
    struct SceNetIfEvent ev;
    s32 ret;

    sceNetMemset(&ifr, 0, sizeof(ifr));
    sceNetStrncpy(ifr.ifr_name, name, IFNAMSIZ);
    ifr.ifr_data = &ev;
    sceNetMemset(&ev, 0, sizeof(ev));
    ret = _sce_pspnet_ifioctl(NULL, 0xC020693E, &ifr, 1);
    if (ret != 0)
        goto end;
    *out0 = ev.unk0;
    *out1 = ev.unk4;
end:
    return ret;
}

INCLUDE_ASM("nonmatchings/pspnet", sceNet_lib_C1D2A7FB);

INCLUDE_ASM("nonmatchings/pspnet", sceNet_lib_CFA79880);
#endif

#if FW_VERSION < 150
s32 sceNetInit(s32 poolSize, s32 calloutPrio, s32 calloutStack, s32 netintrPrio, s32 netintrStack) {
    s32 ret;

    func_000076D8(sceKernelGetSystemTimeLow());
    ret = func_00007738(poolSize);
    if (ret < 0)
        goto fail;
    sceNetIfhandle_lib_0FB8AE0D();
    ret = callout_startup(calloutPrio, calloutStack);
    if (ret < 0)
        goto fail;
    ret = spl_init();
    if (ret < 0)
        goto fail;
    ret = slpque_init();
    if (ret < 0)
        goto fail;
    ret = threadinfo_init();
    if (ret < 0)
        goto fail;
    ret = netintr_init(netintrPrio, netintrStack);
    if (ret < 0)
        goto fail;
    ifinit();
    bpfilterattach(8);
    return 0;

fail:
    netintr_term();
    threadinfo_term();
    slpque_term();
    spl_term();
    callout_shutdown();
    func_00007778();
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet", sceNetInit);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceNetInit(s32 poolSize, s32 calloutPrio, s32 calloutStack, s32 netintrPrio, s32 netintrStack) {
    s32 ret;

    func_000076D8(sceKernelGetSystemTimeLow());
    ret = func_00007738(poolSize);
    if (ret < 0)
        goto fail;
    sceNetIfhandle_lib_0FB8AE0D();
    ret = callout_startup(calloutPrio, calloutStack);
    if (ret < 0)
        goto fail;
    ret = spl_init();
    if (ret < 0)
        goto fail;
    ret = slpque_init();
    if (ret < 0)
        goto fail;
    ret = threadinfo_init();
    if (ret < 0)
        goto fail;
    ret = netintr_init(netintrPrio, netintrStack);
    if (ret < 0)
        goto fail;
    ifinit();
    bpfilterattach(8);
    sceWlanDrv_lib_8D5F551B(0x10500);
    return 0;

fail:
    sceNetTerm();
    return ret;
}

s32 sceNetTerm(void) {
    netintr_term();
    threadinfo_term();
    slpque_term();
    spl_term();
    callout_shutdown();
    func_00007778();
    sceWlanDrv_lib_8D5F551B(0x10000);
    return 0;
}
#endif

#if FW_VERSION < 150
s32 sceNetTerm(void) {
    netintr_term();
    threadinfo_term();
    slpque_term();
    spl_term();
    callout_shutdown();
    func_00007778();
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sceNetTerm(void) {
    if (sceKernelCheckThreadStack() < 0x3F0)
        return 0x80410005;
    netintr_term();
    threadinfo_term();
    slpque_term();
    spl_term();
    callout_shutdown();
    func_00007778();
    sceWlanDrv_lib_8D5F551B(0x10000);
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 sceNetTerm(void) {
    if (sceKernelCheckThreadStack() < 0x3F0)
        return 0x80410005;
    func_00001E74();
    func_0000260C();
    func_00003380();
    func_000037E4();
    callout_shutdown();
    func_000076B8();
    sceWlanDrv_lib_8D5F551B(0x10000);
    return 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/pspnet", func_0000198C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/pspnet", func_0000195C);
#endif

#if FW_VERSION < 201
struct SceNetIfUnk110 {
    TAILQ_ENTRY(SceNetIfUnk110) entry;
};
TAILQ_HEAD(SceNetIfUnk110Head, SceNetIfUnk110);
struct SceNetIfhandleEther {
    struct ifnet ifp;
    struct SceNetIfUnk110Head unk110;
};

s32 netintr_thread(SceSize args, void *argp) {
    u32 bits;
    struct ifnet *ifp;
    s32 sema;
    s32 s;
    struct mbuf *m;

    while (1) {
        sceKernelWaitEventFlag(D_0000A0D0, 0xFFFFFFFF, 0x11, &bits, NULL);
        s = _sce_pspnet_spllock();
        if (bits & 1) {
            if (sceNetIfhandleGetAttachEther(&ifp, &sema) == 0) {
                struct SceNetIfhandleEther *eth = (struct SceNetIfhandleEther *)ifp;
                ifp->if_start = (void (*)())func_000075C0;
                *(void **)((u8 *)ifp + 0xF4) = sceNetIfhandleIfUp;
                *(void **)((u8 *)ifp + 0xF8) = sceNetIfhandleIfDown;
                *(void **)((u8 *)ifp + 0xFC) = sceNetIfhandleIfIoctl;
                ifp->if_ioctl = (s32 (*)())func_000071FC;
                ifp->if_flags = (s16)0x8822;
                eth->unk110.tqh_first = NULL;
                eth->unk110.tqh_last = &eth->unk110.tqh_first;
                _sce_pspnet_if_attach(ifp);
                ether_ifattach(ifp, (u8 *)ifp + 0xEC);
                bpfattach((struct bpf_if **)&ifp->if_bpf, ifp, 1, 14);
                sceNetIfhandleSignalSema(sema, 1);
            }
        }
        if (bits & 2) {
            if (sceNetIfhandleGetDetachEther(&ifp, &sema) == 0) {
                struct SceNetIfUnk110 *e;
                bpfdetach(ifp);
                ether_ifdetach(ifp);
                _sce_pspnet_if_detach(ifp);
#if FW_VERSION >= 150
                if (D_0000AC1C > 0) {
                    ((void (*)(struct ifnet *))D_0000AC34)(ifp);
                }
#endif
                while ((e = ((struct SceNetIfhandleEther *)ifp)->unk110.tqh_first) != NULL) {
                    if (e->entry.tqe_next != NULL) {
                        e->entry.tqe_next->entry.tqe_prev = e->entry.tqe_prev;
                    } else {
                        ((struct SceNetIfhandleEther *)ifp)->unk110.tqh_last = e->entry.tqe_prev;
                    }
                    *e->entry.tqe_prev = e->entry.tqe_next;
                    sceNetFreeInternal(e);
                }
                sceNetIfhandleSignalSema(sema, 1);
            }
        }
        if (bits & 4) {
            while (1) {
                m = sceNetIfhandleIfDequeue();
                if (m == NULL) {
                    break;
                }
                if (m->m_pkthdr.rcvif == NULL) {
                    break;
                }
                ifp = m->m_pkthdr.rcvif;
                if (ifp->if_bpf != NULL) {
                    bpf_mtap(ifp->if_bpf, m);
                }
                (*ifp->if_input)(ifp, m);
            }
        }
        if (bits & 8) {
            if (D_0000AC1C > 0) {
#if FW_VERSION >= 150
                for (ifp = D_0000BE54.tqh_first; ifp != NULL; ifp = ifp->if_list.tqe_next) {
                    ((void (*)(struct ifnet *))D_0000AC34)(ifp);
                }
#else
                ((void (*)(struct ifnet *))D_0000AC34)(ifp);
#endif
            }
        }
        bits = D_0000AC38;
        if (D_0000AC10 <= 0) {
            goto skip_inet;
        }
        if (bits & 4) {
            D_0000AC38 &= ~4;
            ((void (*)(void))D_0000AC20)();
        }
        if (bits & 0x10000000) {
            D_0000AC38 &= ~0x10000000;
            ((void (*)(void))D_0000AC24)();
        }
skip_inet:
#if FW_VERSION >= 150
        if (D_0000AC18 > 0 && (bits & 0x40000000)) {
            D_0000AC38 &= ~0x40000000;
            ((void (*)(void))D_0000AC2C)();
        }
#else
        if (D_0000AC18 > 0) {
            if (bits & 0x40000000) {
                goto do_pppoe;
            }
        }
        goto after_pppoe;
do_pppoe:
        D_0000AC38 &= ~0x40000000;
        ((void (*)(void))D_0000AC2C)();
after_pppoe:
#endif
        if (D_0000AC1C > 0 && (bits & 0x20000000)) {
            D_0000AC38 &= ~0x20000000;
            ((void (*)(void))D_0000AC30)();
        }
        _sce_pspnet_splunlock(s);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet", func_00001980);
#endif

#if FW_VERSION < 201
s32 netintr_init(s32 prio, s32 stackSize) {
    s32 ret;

    D_0000AC38 = 0;
    ret = sceKernelCreateEventFlag("SceNetNetintr", 0, 0, NULL);
    if (ret < 0)
        goto fail;
    D_0000A0D0 = ret;
    ret = sceKernelCreateThread("SceNetNetintr", netintr_thread, prio, stackSize, 0, NULL);
    if (ret < 0)
        goto fail;
    D_0000AC3C = ret;
    ret = sceKernelStartThread(ret, 0, NULL);
    if (ret < 0)
        goto fail;
    sceNetIfhandleInit(D_0000A0D0);
    return 0;

fail:
    if (D_0000AC3C >= 0) {
        sceKernelTerminateThread(D_0000AC3C);
        sceKernelDeleteThread(D_0000AC3C);
    }
    D_0000AC3C = -1;
    if (D_0000A0D0 >= 0) {
        sceKernelDeleteEventFlag(D_0000A0D0);
    }
    D_0000A0D0 = -1;
    sceNetIfhandleTerm();
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet", netintr_init);
#endif

#if FW_VERSION < 282
void _sce_pspnet_schednetintr(s32 arg0) {
    D_0000AC38 |= 1 << arg0;
}

void _sce_pspnet_schednetintr_with_evf(s32 arg0) {
    D_0000AC38 |= 1 << arg0;
    sceKernelSetEventFlag(D_0000A0D0, 0x10U);
}

s32 netintr_term(void) {
    if (D_0000AC3C >= 0) {
        sceKernelTerminateThread(D_0000AC3C);
        sceKernelDeleteThread(D_0000AC3C);
    }
    D_0000AC3C = -1;
    if (D_0000A0D0 >= 0) {
        sceKernelDeleteEventFlag(D_0000A0D0);
    }
    D_0000A0D0 = -1;
    return sceNetIfhandleTerm();
}

s32 _sce_pspnet_start_of_inet_module_in_netintr(s32 arg0, s32 arg1) {
    D_0000AC20 = arg0;
    D_0000AC24 = arg1;
    D_0000AC10 = 1;
    return 0;
}

s32 _sce_pspnet_stop_of_inet_module_in_netintr(void) {
    D_0000AC10 = 0;
    D_0000AC20 = 0;
    D_0000AC24 = 0;
    return 0;
}

s32 _sce_pspnet_start_of_ipv6_module_in_netintr(s32 arg0) {
    D_0000AC28 = arg0;
    D_0000AC14 = 1;
    return 0;
}

s32 _sce_pspnet_stop_of_ipv6_module_in_netintr(void) {
    D_0000AC14 = 0;
    D_0000AC28 = 0;
    return 0;
}

s32 _sce_pspnet_start_of_pppoe_module_in_netintr(s32 arg0) {
    D_0000AC2C = arg0;
    D_0000AC18 = 1;
    return 0;
}

s32 _sce_pspnet_stop_of_pppoe_module_in_netintr(void) {
    D_0000AC18 = 0;
    D_0000AC2C = 0;
    return 0;
}

s32 _sce_pspnet_start_of_adhoc_module_in_netintr(s32 arg0, s32 arg1) {
    D_0000AC30 = arg0;
    D_0000AC34 = arg1;
    D_0000AC1C = 1;
    return 0;
}

s32 _sce_pspnet_stop_of_adhoc_module_in_netintr(void) {
    D_0000AC1C = 0;
    D_0000AC30 = 0;
    D_0000AC34 = 0;
    return 0;
}
#else
void _sce_pspnet_schednetintr(s32 arg0) {
    D_0000AF40 |= 1 << arg0;
}

void _sce_pspnet_schednetintr_with_evf(s32 arg0) {
    D_0000AF40 |= 1 << arg0;
    sceKernelSetEventFlag(D_0000A864, 0x10U);
}

void func_00001E74(void) {
    if (D_0000A860 >= 0) {
        sceKernelTerminateThread(D_0000A860);
        sceKernelDeleteThread(D_0000A860);
    }
    D_0000A860 = -1;
    if (D_0000A864 >= 0) {
        sceKernelDeleteEventFlag(D_0000A864);
    }
    D_0000A864 = -1;
    sceNetIfhandleTerm();
}

s32 _sce_pspnet_start_of_inet_module_in_netintr(s32 arg0, s32 arg1) {
    D_0000AF28 = arg0;
    D_0000AF2C = arg1;
    D_0000AF18 = 1;
    return 0;
}

s32 _sce_pspnet_stop_of_inet_module_in_netintr(void) {
    D_0000AF18 = 0;
    D_0000AF28 = 0;
    D_0000AF2C = 0;
    return 0;
}

s32 _sce_pspnet_start_of_ipv6_module_in_netintr(s32 arg0) {
    D_0000AF30 = arg0;
    D_0000AF1C = 1;
    return 0;
}

s32 _sce_pspnet_stop_of_ipv6_module_in_netintr(void) {
    D_0000AF1C = 0;
    D_0000AF30 = 0;
    return 0;
}

s32 _sce_pspnet_start_of_pppoe_module_in_netintr(s32 arg0) {
    D_0000AF34 = arg0;
    D_0000AF20 = 1;
    return 0;
}

s32 _sce_pspnet_stop_of_pppoe_module_in_netintr(void) {
    D_0000AF20 = 0;
    D_0000AF34 = 0;
    return 0;
}

s32 _sce_pspnet_start_of_adhoc_module_in_netintr(s32 arg0, s32 arg1) {
    D_0000AF38 = arg0;
    D_0000AF3C = arg1;
    D_0000AF24 = 1;
    return 0;
}

s32 _sce_pspnet_stop_of_adhoc_module_in_netintr(void) {
    D_0000AF24 = 0;
    D_0000AF38 = 0;
    D_0000AF3C = 0;
    return 0;
}
#endif

#if FW_VERSION < 150
struct SceNetThreadInfo *_sce_pspnet_thread_enter(void) {
    SceUID thid;
    struct SceNetThreadInfo *ti;

    thid = sceKernelGetThreadId();
    sceKernelWaitSema(D_0000A868, 1, NULL);
    for (ti = TAILQ_FIRST(&D_0000AF44); ti != NULL; ti = TAILQ_NEXT(ti, ti_link)) {
        if (ti->ti_thid == thid)
            break;
    }
    if (ti == NULL) {
        ti = sceNetMallocInternal(sizeof(struct SceNetThreadInfo));
        if (ti == NULL)
            goto fail;
        sceNetMemset(ti, 0, sizeof(struct SceNetThreadInfo));
        TAILQ_INSERT_TAIL(&D_0000AF44, ti, ti_link);
        ti->ti_thid = thid;
    }
    if (ti->ti_sleepcnt == 0) {
        ti->ti_sema = sceKernelCreateSema("SceNetThreadInfo", 0, 0, 1, NULL);
        if (ti->ti_sema < 0) {
            ti->ti_errno = 0x2E;
            goto fail;
        }
    }
    ti->ti_sleepcnt++;
    ti->ti_refcnt++;
    ti->ti_errno = 0;
    sceKernelSignalSema(D_0000A868, 1);
    return ti;

fail:
    sceKernelSignalSema(D_0000A868, 1);
    return NULL;
}
#endif

#if FW_VERSION >= 201
struct SceNetThreadInfo *_sce_pspnet_thread_enter(s32 *errp) {
    SceUID thid;
    struct SceNetThreadInfo *ti;
    s32 ret;

    thid = sceKernelGetThreadId();
    if (thid < 0) {
        *errp = thid;
        return NULL;
    }
    ret = sceKernelWaitSema(D_0000A868, 1, NULL);
    if (ret < 0) {
        *errp = ret;
        return NULL;
    }
    for (ti = TAILQ_FIRST(&D_0000AF44); ti != NULL; ti = TAILQ_NEXT(ti, ti_link)) {
        if (ti->ti_thid == thid)
            break;
    }
    if (ti == NULL) {
        ti = sceNetMallocInternal(sizeof(struct SceNetThreadInfo));
        if (ti == NULL) {
            *errp = 0x80410001;
            goto fail;
        }
        sceNetMemset(ti, 0, sizeof(struct SceNetThreadInfo));
        TAILQ_INSERT_TAIL(&D_0000AF44, ti, ti_link);
        ti->ti_thid = thid;
        ti->ti_sema = sceKernelCreateSema("SceNetThreadInfo", 0, 0, 1, NULL);
        if (ti->ti_sema < 0) {
            ti->ti_errno = 0x2E;
            *errp = ti->ti_sema;
            goto fail;
        }
    }
    ti->ti_refcnt++;
    ti->ti_errno = 0;
    *errp = 0;
    sceKernelSignalSema(D_0000A868, 1);
    return ti;

fail:
    sceKernelSignalSema(D_0000A868, 1);
    return NULL;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct SceNetThreadInfo *_sce_pspnet_thread_enter(void) {
    SceUID thid;
    struct SceNetThreadInfo *ti;

    thid = sceKernelGetThreadId();
    sceKernelWaitSema(D_0000A868, 1, NULL);
    for (ti = TAILQ_FIRST(&D_0000AF44); ti != NULL; ti = TAILQ_NEXT(ti, ti_link)) {
        if (ti->ti_thid == thid)
            break;
    }
    if (ti == NULL) {
        ti = sceNetMallocInternal(sizeof(struct SceNetThreadInfo));
        if (ti == NULL)
            goto fail;
        sceNetMemset(ti, 0, sizeof(struct SceNetThreadInfo));
        TAILQ_INSERT_TAIL(&D_0000AF44, ti, ti_link);
        ti->ti_thid = thid;
        ti->ti_sema = sceKernelCreateSema("SceNetThreadInfo", 0, 0, 1, NULL);
        if (ti->ti_sema < 0) {
            ti->ti_errno = 0x2E;
            goto fail;
        }
    }
    ti->ti_refcnt++;
    ti->ti_errno = 0;
    sceKernelSignalSema(D_0000A868, 1);
    return ti;

fail:
    sceKernelSignalSema(D_0000A868, 1);
    return NULL;
}
#endif

#if FW_VERSION < 150
s32 sceNetFreeThreadinfo(SceUID thid) {
    struct SceNetThreadInfo *ti;
    s32 ret;

    ret = 0;
    sceKernelWaitSema(D_0000A868, 1, NULL);
    for (ti = TAILQ_FIRST(&D_0000AF44); ti != NULL; ti = TAILQ_NEXT(ti, ti_link)) {
        if (ti->ti_thid == thid)
            break;
    }
    if (ti == NULL) {
        ret = 0x80410104;
    } else if (ti->ti_refcnt > 0) {
        ret = 0x80410105;
    } else {
        TAILQ_REMOVE(&D_0000AF44, ti, ti_link);
        _sce_pspnet_callout_cleanup(&ti->ti_callout);
        sceNetFreeInternal(ti);
    }
    sceKernelSignalSema(D_0000A868, 1);
    return ret;
}
#endif

#if FW_VERSION >= 201
s32 sceNetFreeThreadinfo(SceUID thid) {
    struct SceNetThreadInfo *ti;
    s32 ret;

    ret = 0;
    if (sceKernelCheckThreadStack() < 0x3E0)
        return 0x80410005;
    sceKernelWaitSema(D_0000A868, 1, NULL);
    for (ti = TAILQ_FIRST(&D_0000AF44); ti != NULL; ti = TAILQ_NEXT(ti, ti_link)) {
        if (ti->ti_thid == thid)
            break;
    }
    if (ti == NULL) {
        ret = 0x80410104;
    } else if (ti->ti_refcnt > 0) {
        ret = 0x80410105;
    } else {
        TAILQ_REMOVE(&D_0000AF44, ti, ti_link);
        _sce_pspnet_callout_cleanup(&ti->ti_callout);
        sceKernelDeleteSema(ti->ti_sema);
        sceNetFreeInternal(ti);
    }
    sceKernelSignalSema(D_0000A868, 1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceNetFreeThreadinfo(SceUID thid) {
    struct SceNetThreadInfo *ti;
    s32 ret;

    ret = 0;
    sceKernelWaitSema(D_0000A868, 1, NULL);
    for (ti = TAILQ_FIRST(&D_0000AF44); ti != NULL; ti = TAILQ_NEXT(ti, ti_link)) {
        if (ti->ti_thid == thid)
            break;
    }
    if (ti == NULL) {
        ret = 0x80410104;
    } else if (ti->ti_refcnt > 0) {
        ret = 0x80410105;
    } else {
        TAILQ_REMOVE(&D_0000AF44, ti, ti_link);
        _sce_pspnet_callout_cleanup(&ti->ti_callout);
        sceKernelDeleteSema(ti->ti_sema);
        sceNetFreeInternal(ti);
    }
    sceKernelSignalSema(D_0000A868, 1);
    return ret;
}
#endif

#if FW_VERSION < 282
s32 threadinfo_init(void) {
    s32 ret;

    TAILQ_INIT(&D_0000AF44);
    ret = sceKernelCreateSema("SceNetThreadList", 0, 1, 1, NULL);
    D_0000A868 = ret;
    if (ret >= 0)
        return 0;
    return ret;
}
#else
s32 func_00002248(void) {
    s32 temp_v0;
    s32 temp_v0_2;

    TAILQ_INIT(&D_0000AF44);
    temp_v0_2 = sceKernelCreateSema("SceNetThreadList", 0U, 1, 1, NULL);
    temp_v0 = __builtin_allegrex_min(temp_v0_2, 0);
    D_0000A868 = temp_v0_2;
    return temp_v0;
}
#endif

struct SceNetThreadInfo *_sce_pspnet_get_threadinfo(SceUID thid) {
    struct SceNetThreadInfo *ti;

    sceKernelWaitSema(D_0000A868, 1, NULL);
    for (ti = TAILQ_FIRST(&D_0000AF44); ti != NULL; ti = TAILQ_NEXT(ti, ti_link)) {
        if (ti->ti_thid == thid)
            break;
    }
    sceKernelSignalSema(D_0000A868, 1);
    return ti;
}

struct SceNetThreadInfo *_sce_pspnet_lock_threadinfo(SceUID thid) {
    struct SceNetThreadInfo *ti;

    sceKernelWaitSema(D_0000A868, 1, NULL);
    for (ti = TAILQ_FIRST(&D_0000AF44); ti != NULL; ti = TAILQ_NEXT(ti, ti_link)) {
        if (ti->ti_thid == thid)
            break;
    }
    if (ti != NULL)
        ti->ti_refcnt++;
    sceKernelSignalSema(D_0000A868, 1);
    return ti;
}

#if FW_VERSION < 282
void _sce_pspnet_unlock_threadinfo(struct SceNetThreadInfo *arg0) {
    sceKernelWaitSema(D_0000A868, 1, NULL);
    arg0->ti_refcnt -= 1;
    sceKernelSignalSema(D_0000A868, 1);
}
#endif

#if FW_VERSION < 150
s32 _sce_pspnet_thread_leave(struct SceNetThreadInfo *ti, s32 err) {
    sceKernelWaitSema(D_0000A868, 1, NULL);
    ti->ti_errno = err;
    ti->ti_refcnt--;
    if (--ti->ti_sleepcnt == 0)
        sceKernelDeleteSema(ti->ti_sema);
    sceKernelSignalSema(D_0000A868, 1);
    return (err == 0) - 1;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 _sce_pspnet_thread_leave(struct SceNetThreadInfo *arg0, s32 arg1) {
    sceKernelWaitSema(D_0000A868, 1, NULL);
    arg0->ti_errno = arg1;
    arg0->ti_refcnt -= 1;
    sceKernelSignalSema(D_0000A868, 1);
    return (arg1 == 0) ? 0 : -1;
}
#endif

#if FW_VERSION == 150
s32 _sce_pspnet_thread_leave(struct SceNetThreadInfo *arg0, s32 arg1) {
    sceKernelWaitSema(D_0000A868, 1, NULL);
    arg0->ti_errno = arg1;
    arg0->ti_refcnt -= 1;
    sceKernelSignalSema(D_0000A868, 1);
    return (arg1 == 0) - 1;
}
#endif

#if FW_VERSION >= 282
void _sce_pspnet_unlock_threadinfo(struct SceNetThreadInfo *arg0) {
    sceKernelWaitSema(D_0000A868, 1, NULL);
    arg0->ti_refcnt = (u16) (arg0->ti_refcnt - 1);
    sceKernelSignalSema(D_0000A868, 1);
}

s32 _sce_pspnet_thread_leave(struct SceNetThreadInfo *arg0, s32 arg1) {
    sceKernelWaitSema(D_0000A868, 1, NULL);
    arg0->ti_errno = arg1;
    arg0->ti_refcnt = (u16) (arg0->ti_refcnt - 1);
    sceKernelSignalSema(D_0000A868, 1);
    return (arg1 == 0) ? 0 : -1;
}
#endif

s32 _sce_pspnet_get_thread_errno(void) {
    SceUID thid;
    struct SceNetThreadInfo *ti;

    thid = sceKernelGetThreadId();
    sceKernelWaitSema(D_0000A868, 1, NULL);
    for (ti = TAILQ_FIRST(&D_0000AF44); ti != NULL; ti = TAILQ_NEXT(ti, ti_link)) {
        if (ti->ti_thid == thid)
            break;
    }
    sceKernelSignalSema(D_0000A868, 1);
    if (ti == NULL)
        return 0x80410001;
    return ti->ti_errno;
}

s32 _sce_pspnet_set_thread_errno(s32 err) {
    SceUID thid;
    struct SceNetThreadInfo *ti;

    thid = sceKernelGetThreadId();
    sceKernelWaitSema(D_0000A868, 1, NULL);
    for (ti = TAILQ_FIRST(&D_0000AF44); ti != NULL; ti = TAILQ_NEXT(ti, ti_link)) {
        if (ti->ti_thid == thid)
            break;
    }
    sceKernelSignalSema(D_0000A868, 1);
    if (ti == NULL)
        return 0x80410001;
    ti->ti_errno = err;
    return 0;
}

#if FW_VERSION < 152 || (FW_VERSION >= 201 && FW_VERSION < 282)
s32 _sce_pspnet_thread_busycount(void) {
    s16 temp_a1;
    s32 var_s0;
    struct SceNetThreadInfo *var_v1;

    var_s0 = 0;
    sceKernelWaitSema(D_0000A868, 1, NULL);
    var_v1 = D_0000AF44.tqh_first;
    if (var_v1 != NULL) {
        do {
            temp_a1 = var_v1->ti_refcnt;
            var_v1 = var_v1->ti_link.tqe_next;
            var_s0 += temp_a1 > 0;
        } while (var_v1 != NULL);
    }
    sceKernelSignalSema(D_0000A868, 1);
    return (-(var_s0 == 0) & 0x7FBEFEFB) - 0x7FBEFEFB;
}
#else
s32 _sce_pspnet_thread_busycount(void) {
    s16 temp_a1;
    s32 var_s0;
    struct SceNetThreadInfo *var_v1;

    var_s0 = 0;
    sceKernelWaitSema(D_0000A868, 1, NULL);
    var_v1 = D_0000AF44.tqh_first;
    if (var_v1 != NULL) {
        do {
            temp_a1 = var_v1->ti_refcnt;
            var_v1 = var_v1->ti_link.tqe_next;
            var_s0 += temp_a1 > 0;
        } while (var_v1 != NULL);
    }
    sceKernelSignalSema(D_0000A868, 1);
    return (var_s0 == 0) ? 0 : 0x80410105;
}
#endif

#if FW_VERSION < 250
void threadinfo_term(void) {
    if (D_0000A868 >= 0)
        sceKernelDeleteSema(D_0000A868);
    D_0000A868 = -1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void threadinfo_term(void) {
    struct SceNetThreadInfo *var_s0;

    if (D_0000A868 >= 0) {
        var_s0 = D_0000AF44.tqh_first;
        if (var_s0 != NULL) {
            do {
                sceKernelDeleteSema(var_s0->ti_sema);
                var_s0 = var_s0->ti_link.tqe_next;
            } while (var_s0 != NULL);
        }
        sceKernelDeleteSema(D_0000A868);
    }
    D_0000A868 = -1;
}
#endif

#if FW_VERSION >= 282
void func_0000260C(void) {
    struct SceNetThreadInfo *var_s0;

    if (D_0000A868 >= 0) {
        var_s0 = D_0000AF44.tqh_first;
        if (var_s0 != NULL) {
            do {
                sceKernelDeleteSema(var_s0->ti_sema);
                var_s0 = var_s0->ti_link.tqe_next;
            } while (var_s0 != NULL);
        }
        sceKernelDeleteSema(D_0000A868);
    }
    D_0000A868 = -1;
}
#endif

#if FW_VERSION < 150
s32 sceNetThreadAbort(SceUID thid) {
    struct SceNetThreadInfo *self;
    struct SceNetThreadInfo *ti;
    s32 ret;
    s32 err;

    err = 0;
    ret = 0;
    self = _sce_pspnet_thread_enter();
    if (self == NULL)
        return 0x80410001;
    sceKernelWaitSema(D_0000A868, 1, NULL);
    for (ti = TAILQ_FIRST(&D_0000AF44); ti != NULL; ti = TAILQ_NEXT(ti, ti_link)) {
        if (ti->ti_thid == thid)
            break;
    }
    if (ti != NULL)
        ti->ti_refcnt++;
    sceKernelSignalSema(D_0000A868, 1);
    if (ti == NULL) {
        err = 2;
        ret = 0x80410104;
    } else {
        _sce_pspnet_tabort(ti);
        sceKernelWaitSema(D_0000A868, 1, NULL);
        ti->ti_refcnt--;
        sceKernelSignalSema(D_0000A868, 1);
    }
    sceKernelWaitSema(D_0000A868, 1, NULL);
    self->ti_errno = err;
    self->ti_refcnt--;
    if (--self->ti_sleepcnt == 0)
        sceKernelDeleteSema(self->ti_sema);
    sceKernelSignalSema(D_0000A868, 1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet", sceNetThreadAbort);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceNetThreadAbort(SceUID thid) {
    struct SceNetThreadInfo *self;
    struct SceNetThreadInfo *ti;
    s32 ret;
    s32 err;

    err = 0;
    ret = 0;
    self = _sce_pspnet_thread_enter();
    if (self == NULL)
        return 0x80410001;
    sceKernelWaitSema(D_0000A868, 1, NULL);
    for (ti = TAILQ_FIRST(&D_0000AF44); ti != NULL; ti = TAILQ_NEXT(ti, ti_link)) {
        if (ti->ti_thid == thid)
            break;
    }
    if (ti != NULL)
        ti->ti_refcnt++;
    sceKernelSignalSema(D_0000A868, 1);
    if (ti == NULL) {
        err = 2;
        ret = 0x80410104;
    } else {
        _sce_pspnet_tabort(ti);
        sceKernelWaitSema(D_0000A868, 1, NULL);
        ti->ti_refcnt--;
        sceKernelSignalSema(D_0000A868, 1);
    }
    sceKernelWaitSema(D_0000A868, 1, NULL);
    self->ti_errno = err;
    self->ti_refcnt--;
    sceKernelSignalSema(D_0000A868, 1);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceNetBpfPoll(s32 minor, s32 events, s32 timeout) {
    struct SceNetThreadInfo *ti;
    s32 ret = 0;
    s32 error;
    u64 startTime = 0;
    u32 totalUsec;
    u32 remainUsec;

    ti = _sce_pspnet_thread_enter();
    if (ti == NULL) {
        return -1;
    }

    if (timeout != -1) {
        if (timeout > 4294967) {
            error = 22;
            goto set_ret;
        }
        totalUsec = timeout * 1000;
    } else {
        totalUsec = 0;
    }

    remainUsec = totalUsec;
loop:
    {
        s32 spl = _sce_pspnet_spllock();
        error = bpfpoll(minor, events, ti);
        if (error != 0) {
            _sce_pspnet_splunlock(spl);
            goto done;
        }
        if (timeout != -1) {
            u64 now;
            if (startTime == 0) {
                startTime = sceKernelGetSystemTimeWide();
            }
            now = sceKernelGetSystemTimeWide();
            if ((u64)(now - startTime) >= (u64)totalUsec) {
                _sce_pspnet_splunlock(spl);
                goto done;
            }
            remainUsec = totalUsec - (u32)(now - startTime);
        }
        error = _sce_pspnet_tsleep_usec(&D_0000B91C, remainUsec);
        _sce_pspnet_splunlock(spl);
    }
    if (error == 0) goto loop;
done:

    if (error > 0) {
set_ret:
        ret = error;
        error = 0;
    }

    if (_sce_pspnet_thread_leave(ti, error) < 0) {
        return -1;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet", sceNetBpfPoll);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceNetBpfOpen(void) {
    struct SceNetThreadInfo *ti;
    s32 error;
    s32 fd;
    s32 i;

    fd = 0;
    i = 0;
    ti = _sce_pspnet_thread_enter();
    if (ti == NULL)
        return -1;
again:
    error = bpfopen(i);
    if (error == 0) {
        fd = i;
    } else if (error == 16) {
        i++;
        goto again;
    }
    if (_sce_pspnet_thread_leave(ti, error) < 0)
        return -1;
    return fd;
}
#endif

#if FW_VERSION >= 201
s32 sceNetBpfOpen(void) {
    s32 error;
    struct SceNetThreadInfo *ti;
    s32 fd;
    s32 i;

    fd = 0;
    i = 0;
    ti = _sce_pspnet_thread_enter(&error);
    if (ti == NULL)
        return -1;
again:
    error = bpfopen(i);
    if (error == 0) {
        fd = i;
    } else if (error == 16) {
        i++;
        goto again;
    }
    return (_sce_pspnet_thread_leave(ti, error) < 0) ? -1 : fd;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceNetBpfClose(s32 fd) {
    struct SceNetThreadInfo *ti;

    ti = _sce_pspnet_thread_enter();
    if (ti == NULL)
        return -1;
    return _sce_pspnet_thread_leave(ti, bpfclose(fd));
}
#endif

#if FW_VERSION >= 201
s32 sceNetBpfClose(s32 fd) {
    s32 error;
    struct SceNetThreadInfo *ti;

    ti = _sce_pspnet_thread_enter(&error);
    if (ti == NULL)
        return -1;
    error = bpfclose(fd);
    error = _sce_pspnet_thread_leave(ti, error);
    return error;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceNetBpfRead(s32 fd, void *buf, s32 len) {
    struct SceNetThreadInfo *ti;
    struct uio uio;
    struct iovec iov;
    s32 error;
    s32 ret;

    ti = _sce_pspnet_thread_enter();
    if (ti == NULL)
        return -1;
    uio.uio_iov = &iov;
    uio.uio_iovcnt = 1;
    iov.iov_base = buf;
    uio.uio_rw = UIO_READ;
    uio.uio_offset = 0;
    uio.uio_resid = len;
    iov.iov_len = len;
    error = bpfread(fd, &uio);
    ret = len - uio.uio_resid;
    if (_sce_pspnet_thread_leave(ti, error) < 0)
        return -1;
    return ret;
}
#endif

#if FW_VERSION >= 201
s32 sceNetBpfRead(s32 fd, void *buf, s32 len) {
    struct uio uio;
    struct iovec iov;
    s32 error;
    struct SceNetThreadInfo *ti;
    s32 ret;

    ti = _sce_pspnet_thread_enter(&error);
    if (ti == NULL)
        return -1;
    uio.uio_iov = &iov;
    uio.uio_iovcnt = 1;
    iov.iov_base = buf;
    uio.uio_rw = UIO_READ;
    uio.uio_offset = 0;
    uio.uio_resid = len;
    iov.iov_len = len;
    error = bpfread(fd, &uio);
    ret = len - uio.uio_resid;
    return (_sce_pspnet_thread_leave(ti, error) < 0) ? -1 : ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceNetBpfWrite(s32 fd, void *buf, s32 len) {
    struct SceNetThreadInfo *ti;
    struct uio uio;
    struct iovec iov;
    s32 error;
    s32 ret;

    ti = _sce_pspnet_thread_enter();
    if (ti == NULL)
        return -1;
    uio.uio_iov = &iov;
    uio.uio_iovcnt = 1;
    uio.uio_rw = UIO_WRITE;
    iov.iov_base = buf;
    uio.uio_offset = 0;
    uio.uio_resid = len;
    iov.iov_len = len;
    error = bpfwrite(fd, &uio);
    ret = len - uio.uio_resid;
    if (_sce_pspnet_thread_leave(ti, error) < 0)
        return -1;
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet", sceNetBpfWrite);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceNetBpfIoctl(s32 fd, u32 cmd, void *data) {
    struct SceNetThreadInfo *ti;

    ti = _sce_pspnet_thread_enter();
    if (ti == NULL)
        return -1;
    return _sce_pspnet_thread_leave(ti, bpfioctl(fd, cmd, data));
}
#endif

#if FW_VERSION >= 201
s32 sceNetBpfIoctl(s32 fd, u32 cmd, void *data) {
    s32 error;
    struct SceNetThreadInfo *ti;

    ti = _sce_pspnet_thread_enter(&error);
    if (ti == NULL)
        return -1;
    error = bpfioctl(fd, cmd, data);
    error = _sce_pspnet_thread_leave(ti, error);
    return error;
}
#endif

#if FW_VERSION >= 102
void callout_shutdown(void) {
    struct callout *c;
    s32 s;

    s = sceKernelCpuSuspendIntr();
    for (;;) {
        c = TAILQ_FIRST(&D_0000AF54);
        if (c == NULL)
            break;
        TAILQ_REMOVE(&D_0000AF54, c, c_link);
        sceKernelCancelAlarm(c->c_alarm);
    }
    sceKernelCpuResumeIntr(s);
    if (D_0000A870 >= 0) {
        sceKernelTerminateThread(D_0000A870);
        sceKernelDeleteThread(D_0000A870);
    }
    D_0000A870 = -1;
    if (D_0000A86C >= 0) {
        sceKernelDeleteSema(D_0000A86C);
    }
    D_0000A86C = -1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
void _sce_pspnet_callout_reset_usec(struct callout *c, u32 usec, void (*func)(void *), void *arg) {
    s32 s;

    if (usec == 0) {
        usec = 1;
    }
    s = sceKernelCpuSuspendIntr();
    if (c->c_flags & CALLOUT_PENDING) {
        _sce_pspnet_callout_stop(c);
    }
    c->c_flags = CALLOUT_ACTIVE | CALLOUT_PENDING;
    c->c_arg = arg;
    c->c_func = func;
    c->c_time = usec;
    c->c_qlink.tqe_next = NULL;
    c->c_qlink.tqe_prev = NULL;
    c->c_alarm = sceKernelSetAlarm(usec, callout_alarm, c);
    TAILQ_INSERT_TAIL(&D_0000AF54, c, c_link);
    sceKernelCpuResumeIntr(s);
}
#endif

#if FW_VERSION >= 152
INCLUDE_ASM("nonmatchings/pspnet", _sce_pspnet_callout_reset_usec);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/pspnet", _sce_pspnet_callout_stop);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
void _sce_pspnet_callout_stop(struct callout *c) {
    s32 s;

    s = sceKernelCpuSuspendIntr();
    if (!(c->c_flags & CALLOUT_PENDING)) {
        c->c_flags &= ~CALLOUT_ACTIVE;
    } else {
        if (sceKernelCancelAlarm(c->c_alarm) == 0) {
            TAILQ_REMOVE(&D_0000AF54, c, c_link);
        } else {
            TAILQ_REMOVE(&D_0000AF4C, c, c_qlink);
        }
        c->c_flags &= ~(CALLOUT_ACTIVE | CALLOUT_PENDING);
        c->c_qlink.tqe_next = NULL;
        c->c_qlink.tqe_prev = NULL;
        c->c_func = NULL;
    }
    sceKernelCpuResumeIntr(s);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 callout_startup(s32 prio, s32 stackSize) {
    s32 ret;

    TAILQ_INIT(&D_0000AF4C);
    TAILQ_INIT(&D_0000AF54);
    D_0000A86C = sceKernelCreateSema("SceNetCalloutQueue", 0, 0, 1, NULL);
    if (D_0000A86C < 0)
        return D_0000A86C;
    D_0000A870 = sceKernelCreateThread("SceNetCallout", callout_thread, prio, stackSize, 0, NULL);
    if (D_0000A870 < 0)
        return D_0000A870;
    ret = sceKernelStartThread(D_0000A870, 0, NULL);
    if (ret >= 0)
        ret = 0;
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet", callout_startup);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void _sce_pspnet_callout_init(struct callout *c) {
    c->c_qlink.tqe_next = NULL;
    c->c_qlink.tqe_prev = NULL;
    c->c_link.tqe_next = NULL;
    c->c_link.tqe_prev = NULL;
    c->c_func = NULL;
    c->c_arg = NULL;
    c->c_time = 0;
    c->c_flags = 0;
    c->c_alarm = 0;
}
#endif

#if FW_VERSION >= 201
void _sce_pspnet_callout_init(struct callout *c) {
    sceNetMemset(c, 0, sizeof(*c));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void _sce_pspnet_callout_cleanup(struct callout *c) {

}
#endif

#if FW_VERSION >= 282
void _sce_pspnet_callout_cleanup(struct callout *c) {
}
#endif

#if FW_VERSION >= 102
void _sce_pspnet_callout_reset(struct callout *c, u32 ticks, void (*func)(void *), void *arg) {
    u32 t;

    t = ticks;
    if (ticks <= 0x68DB8U) {
        if (t == 0) {
            t = 1;
        }
        _sce_pspnet_callout_reset_usec(c, t * 10000, func, arg);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 callout_thread(SceSize args, void *argp) {
    s32 spl;
loop:
    sceKernelWaitSema(D_0000A86C, 1, NULL);
    spl = _sce_pspnet_spllock();
    for (;;) {
        s32 intr = sceKernelCpuSuspendIntr();
        struct callout *c = D_0000AF4C.tqh_first;
        void (*fn)(void *);
        void *arg;
        if (c == NULL) {
            sceKernelCpuResumeIntr(intr);
            break;
        }
        TAILQ_REMOVE(&D_0000AF4C, c, c_qlink);
        c->c_flags &= ~CALLOUT_PENDING;
        c->c_qlink.tqe_prev = NULL;
        arg = c->c_arg;
        fn = c->c_func;
        c->c_func = NULL;
        c->c_qlink.tqe_next = NULL;
        sceKernelCpuResumeIntr(intr);
        fn(arg);
    }
    _sce_pspnet_splunlock(spl);
    goto loop;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet", callout_thread);
#endif

#if FW_VERSION >= 102
u32 callout_alarm(void *common) {
    struct callout *c = common;

    TAILQ_INSERT_TAIL(&D_0000AF4C, c, c_qlink);
    TAILQ_REMOVE(&D_0000AF54, c, c_link);
    sceKernelSignalSema(D_0000A86C, 1);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 _sce_pspnet_tsleep_usec(void *ident, u32 usec) {
    struct SceNetThreadInfo *ti;
    struct slpque *qp;
    s32 error;
    s32 relock;

    relock = 0;
    error = 0;
    ti = _sce_pspnet_get_threadinfo(sceKernelGetThreadId());
    sceKernelWaitSema(D_0000A874, 1, NULL);
    if (D_0000AF6C > 0)
        D_0000AC58(ti);
    if (ti->ti_flags & TI_ABORTED) {
        ti->ti_flags &= ~TI_ABORTED;
        error = 4;
        goto out;
    }
    qp = &D_0000AC6C[LOOKUP(ident)];
    ti->ti_wchan = ident;
    TAILQ_INSERT_TAIL(qp, ti, ti_slplink);
    sceKernelSignalSema(D_0000A874, 1);
    if (usec != 0)
        _sce_pspnet_callout_reset_usec(&ti->ti_callout, usec, (void (*)(void *))func_000030A8_v100, ti);
    if (_sce_pspnet_spllock_owner() == sceKernelGetThreadId()) {
        relock = 1;
        _sce_pspnet_splunlock(1);
    }
    sceKernelWaitSema(ti->ti_sema, 1, NULL);
    if (relock)
        _sce_pspnet_spllock();
    if (usec != 0)
        _sce_pspnet_callout_stop(&ti->ti_callout);
    sceKernelWaitSema(D_0000A874, 1, NULL);
    TAILQ_REMOVE(qp, ti, ti_slplink);
    ti->ti_slplink.tqe_next = NULL;
    ti->ti_slplink.tqe_prev = NULL;
    if (ti->ti_flags & TI_TIMEDOUT) {
        ti->ti_flags &= ~TI_TIMEDOUT;
        error = 11;
        goto out;
    }
    if (ti->ti_flags & TI_ABORTED) {
        ti->ti_flags &= ~TI_ABORTED;
        error = 4;
    }
out:
    sceKernelSignalSema(D_0000A874, 1);
    return error;
}
#endif

#if FW_VERSION >= 282
s32 _sce_pspnet_tsleep_usec(void *ident, u32 usec) {
    struct SceNetThreadInfo *ti;
    struct slpque *qp;
    s32 error;
    s32 relock;

    relock = 0;
    error = 0;
    ti = _sce_pspnet_get_threadinfo(sceKernelGetThreadId());
    sceKernelWaitSema(D_0000A874, 1, NULL);
    if (D_0000AF6C > 0)
        D_0000AF5C(ti);
    if (ti->ti_flags & TI_ABORTED) {
        ti->ti_flags &= ~TI_ABORTED;
        error = 4;
        goto out;
    }
    qp = &D_0000AF70[LOOKUP(ident)];
    ti->ti_wchan = ident;
    TAILQ_INSERT_TAIL(qp, ti, ti_slplink);
    sceKernelSignalSema(D_0000A874, 1);
    if (usec != 0)
        _sce_pspnet_callout_reset_usec(&ti->ti_callout, usec, (void (*)(void *))func_00003400, ti);
    if (_sce_pspnet_spllock_owner() == sceKernelGetThreadId()) {
        relock = 1;
        _sce_pspnet_splunlock(1);
    }
    sceKernelWaitSema(ti->ti_sema, 1, NULL);
    if (relock)
        _sce_pspnet_spllock();
    if (usec != 0)
        _sce_pspnet_callout_stop(&ti->ti_callout);
    sceKernelWaitSema(D_0000A874, 1, NULL);
    TAILQ_REMOVE(qp, ti, ti_slplink);
    ti->ti_slplink.tqe_next = NULL;
    ti->ti_slplink.tqe_prev = NULL;
    if (ti->ti_flags & TI_TIMEDOUT) {
        ti->ti_flags &= ~TI_TIMEDOUT;
        error = 11;
        goto out;
    }
    if (ti->ti_flags & TI_ABORTED) {
        ti->ti_flags &= ~TI_ABORTED;
        error = 4;
    }
out:
    sceKernelSignalSema(D_0000A874, 1);
    return error;
}
#endif

#if FW_VERSION == 271
s32 _sce_pspnet_tsleep_usec(void *ident, u32 usec) {
    struct SceNetThreadInfo *ti;
    struct slpque *qp;
    s32 error;
    s32 relock;

    relock = 0;
    error = 0;
    ti = _sce_pspnet_get_threadinfo(sceKernelGetThreadId());
    sceKernelWaitSema(D_0000A874, 1, NULL);
    if (D_0000AF6C > 0)
        D_0000AC58(ti);
    if (ti->ti_flags & TI_ABORTED) {
        ti->ti_flags &= ~TI_ABORTED;
        error = 4;
        goto out;
    }
    qp = &D_0000AF60_v271[LOOKUP(ident)];
    ti->ti_wchan = ident;
    TAILQ_INSERT_TAIL(qp, ti, ti_slplink);
    sceKernelSignalSema(D_0000A874, 1);
    if (usec != 0)
        _sce_pspnet_callout_reset_usec(&ti->ti_callout, usec, (void (*)(void *))func_00003100, ti);
    if (_sce_pspnet_spllock_owner() == sceKernelGetThreadId()) {
        relock = 1;
        _sce_pspnet_splunlock(1);
    }
    sceKernelWaitSema(ti->ti_sema, 1, NULL);
    if (relock)
        _sce_pspnet_spllock();
    if (usec != 0)
        _sce_pspnet_callout_stop(&ti->ti_callout);
    sceKernelWaitSema(D_0000A874, 1, NULL);
    TAILQ_REMOVE(qp, ti, ti_slplink);
    ti->ti_slplink.tqe_next = NULL;
    ti->ti_slplink.tqe_prev = NULL;
    if (ti->ti_flags & TI_TIMEDOUT) {
        ti->ti_flags &= ~TI_TIMEDOUT;
        error = 11;
        goto out;
    }
    if (ti->ti_flags & TI_ABORTED) {
        ti->ti_flags &= ~TI_ABORTED;
        error = 4;
    }
out:
    sceKernelSignalSema(D_0000A874, 1);
    return error;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
s32 _sce_pspnet_tsleep_usec(void *ident, u32 usec) {
    struct SceNetThreadInfo *ti;
    struct slpque *qp;
    s32 error;
    s32 relock;

    relock = 0;
    error = 0;
    ti = _sce_pspnet_get_threadinfo(sceKernelGetThreadId());
    sceKernelWaitSema(D_0000A874, 1, NULL);
    if (D_0000AF6C > 0)
        D_0000AC58(ti);
    if (ti->ti_flags & TI_ABORTED) {
        ti->ti_flags &= ~TI_ABORTED;
        error = 4;
        goto out;
    }
    qp = &D_0000AC6C[LOOKUP(ident)];
    ti->ti_wchan = ident;
    TAILQ_INSERT_TAIL(qp, ti, ti_slplink);
    sceKernelSignalSema(D_0000A874, 1);
    if (usec != 0)
        _sce_pspnet_callout_reset_usec(&ti->ti_callout, usec, (void (*)(void *))func_00003100, ti);
    if (_sce_pspnet_spllock_owner() == sceKernelGetThreadId()) {
        relock = 1;
        _sce_pspnet_splunlock(1);
    }
    sceKernelWaitSema(ti->ti_sema, 1, NULL);
    if (relock)
        _sce_pspnet_spllock();
    if (usec != 0)
        _sce_pspnet_callout_stop(&ti->ti_callout);
    sceKernelWaitSema(D_0000A874, 1, NULL);
    TAILQ_REMOVE(qp, ti, ti_slplink);
    ti->ti_slplink.tqe_next = NULL;
    ti->ti_slplink.tqe_prev = NULL;
    if (ti->ti_flags & TI_TIMEDOUT) {
        ti->ti_flags &= ~TI_TIMEDOUT;
        error = 11;
        goto out;
    }
    if (ti->ti_flags & TI_ABORTED) {
        ti->ti_flags &= ~TI_ABORTED;
        error = 4;
    }
out:
    sceKernelSignalSema(D_0000A874, 1);
    return error;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
s32 slpque_init(void) {
    s32 i;
    s32 ret;

    for (i = 0; i < 128; i++)
        TAILQ_INIT(&D_0000AC6C[i]);
    ret = sceKernelCreateSema("SceNetSlpque", 0, 1, 1, NULL);
    D_0000A874 = ret;
    if (ret >= 0)
        return 0;
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 slpque_init(void) {
    s32 i;
    s32 ret;

    for (i = 0; i < 128; i++)
        TAILQ_INIT(&D_0000AF70[i]);
    ret = sceKernelCreateSema("SceNetSlpque", 0, 1, 1, NULL);
    D_0000A874 = ret;
    if (ret >= 0)
        return 0;
    return ret;
}
#endif

#if FW_VERSION == 271
s32 slpque_init(void) {
    s32 i;
    s32 ret;

    for (i = 0; i < 128; i++)
        TAILQ_INIT(&D_0000AF60_v271[i]);
    ret = sceKernelCreateSema("SceNetSlpque", 0, 1, 1, NULL);
    D_0000A874 = ret;
    if (ret >= 0)
        return 0;
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void slpque_term(void) {
    if (D_0000A874 >= 0)
        sceKernelDeleteSema(D_0000A874);
    D_0000A874 = -1;
}
#endif

#if FW_VERSION >= 282
void func_00003380(void) {
    if (D_0000A874 >= 0) {
        sceKernelDeleteSema(D_0000A874);
    }
    D_0000A874 = -1;
}
#endif

#if FW_VERSION >= 102
s32 _sce_pspnet_tsleep(void *ident, u32 timo) {
    if (timo > 0x68DB8)
        return 22;
    return _sce_pspnet_tsleep_usec(ident, timo * 10000);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00003100(struct SceNetThreadInfo *arg0) {
    sceKernelWaitSema(D_0000A874, 1, NULL);
    if (arg0->ti_wchan == NULL) {

    } else {
        arg0->ti_wchan = NULL;
        arg0->ti_flags |= TI_TIMEDOUT;
        sceKernelSignalSema(arg0->ti_sema, 1);
    }
    sceKernelSignalSema(D_0000A874, 1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_000030A8_v100(struct SceNetThreadInfo *arg0) {
    sceKernelWaitSema(D_0000A874, 1, NULL);
    if (arg0->ti_wchan == NULL) {

    } else {
        arg0->ti_wchan = NULL;
        arg0->ti_flags |= TI_TIMEDOUT;
        sceKernelSignalSema(arg0->ti_sema, 1);
    }
    sceKernelSignalSema(D_0000A874, 1);
}
#endif

#if FW_VERSION >= 282
void func_00003400(struct SceNetThreadInfo *arg0) {
    sceKernelWaitSema(D_0000A874, 1, NULL);
    if (arg0->ti_wchan == NULL) {

    } else {
        arg0->ti_wchan = NULL;
        arg0->ti_flags |= TI_TIMEDOUT;
        sceKernelSignalSema(arg0->ti_sema, 1);
    }
    sceKernelSignalSema(D_0000A874, 1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
void _sce_pspnet_wakeup(void *ident) {
    struct slpque *qp;
    struct SceNetThreadInfo *ti;

    sceKernelWaitSema(D_0000A874, 1, NULL);
    qp = &D_0000AC6C[LOOKUP(ident)];
    for (ti = TAILQ_FIRST(qp); ti != NULL; ti = TAILQ_NEXT(ti, ti_slplink)) {
        if (ti->ti_wchan == ident) {
            ti->ti_wchan = NULL;
            sceKernelSignalSema(ti->ti_sema, 1);
        }
    }
    sceKernelSignalSema(D_0000A874, 1);
}
#endif

#if FW_VERSION >= 282
void _sce_pspnet_wakeup(void *ident) {
    struct slpque *qp;
    struct SceNetThreadInfo *ti;

    sceKernelWaitSema(D_0000A874, 1, NULL);
    qp = &D_0000AF70[LOOKUP(ident)];
    for (ti = TAILQ_FIRST(qp); ti != NULL; ti = TAILQ_NEXT(ti, ti_slplink)) {
        if (ti->ti_wchan == ident) {
            ti->ti_wchan = NULL;
            sceKernelSignalSema(ti->ti_sema, 1);
        }
    }
    sceKernelSignalSema(D_0000A874, 1);
}
#endif

#if FW_VERSION == 271
void _sce_pspnet_wakeup(void *ident) {
    struct slpque *qp;
    struct SceNetThreadInfo *ti;

    sceKernelWaitSema(D_0000A874, 1, NULL);
    qp = &D_0000AF60_v271[LOOKUP(ident)];
    for (ti = TAILQ_FIRST(qp); ti != NULL; ti = TAILQ_NEXT(ti, ti_slplink)) {
        if (ti->ti_wchan == ident) {
            ti->ti_wchan = NULL;
            sceKernelSignalSema(ti->ti_sema, 1);
        }
    }
    sceKernelSignalSema(D_0000A874, 1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
void _sce_pspnet_tiwakeup(SceUID thid, void *ident) {
    struct slpque *qp;
    struct SceNetThreadInfo *ti;

    sceKernelWaitSema(D_0000A874, 1, NULL);
    qp = &D_0000AC6C[LOOKUP(ident)];
    for (ti = TAILQ_FIRST(qp); ti != NULL; ti = TAILQ_NEXT(ti, ti_slplink)) {
        if ((thid < 0 || thid == ti->ti_thid) && ti->ti_wchan == ident) {
            ti->ti_wchan = NULL;
            sceKernelSignalSema(ti->ti_sema, 1);
        }
    }
    sceKernelSignalSema(D_0000A874, 1);
}
#endif

#if FW_VERSION >= 282
void _sce_pspnet_tiwakeup(SceUID thid, void *ident) {
    struct slpque *qp;
    struct SceNetThreadInfo *ti;

    sceKernelWaitSema(D_0000A874, 1, NULL);
    qp = &D_0000AF70[LOOKUP(ident)];
    for (ti = TAILQ_FIRST(qp); ti != NULL; ti = TAILQ_NEXT(ti, ti_slplink)) {
        if ((thid < 0 || thid == ti->ti_thid) && ti->ti_wchan == ident) {
            ti->ti_wchan = NULL;
            sceKernelSignalSema(ti->ti_sema, 1);
        }
    }
    sceKernelSignalSema(D_0000A874, 1);
}
#endif

#if FW_VERSION == 271
void _sce_pspnet_tiwakeup(SceUID thid, void *ident) {
    struct slpque *qp;
    struct SceNetThreadInfo *ti;

    sceKernelWaitSema(D_0000A874, 1, NULL);
    qp = &D_0000AF60_v271[LOOKUP(ident)];
    for (ti = TAILQ_FIRST(qp); ti != NULL; ti = TAILQ_NEXT(ti, ti_slplink)) {
        if ((thid < 0 || thid == ti->ti_thid) && ti->ti_wchan == ident) {
            ti->ti_wchan = NULL;
            sceKernelSignalSema(ti->ti_sema, 1);
        }
    }
    sceKernelSignalSema(D_0000A874, 1);
}
#endif

#if FW_VERSION >= 102
void _sce_pspnet_tabort(struct SceNetThreadInfo *arg0) {
    sceKernelWaitSema(D_0000A874, 1, NULL);
    arg0->ti_flags |= TI_ABORTED;
    if (arg0->ti_wchan == NULL) {

    } else {
        arg0->ti_wchan = NULL;
        sceKernelSignalSema(arg0->ti_sema, 1);
    }
    sceKernelSignalSema(D_0000A874, 1);
}

void _sce_pspnet_adhoc_sabort(s32 a, s32 b) {
    sceKernelWaitSema(D_0000A874, 1, NULL);
    if (D_0000AF68 > 0)
        D_0000AF60(a, b);
    sceKernelSignalSema(D_0000A874, 1);
}

void _sce_pspnet_inet_sabort(s32 a) {
    sceKernelWaitSema(D_0000A874, 1, NULL);
    if (D_0000AF6C > 0)
        D_0000AF64(a);
    sceKernelSignalSema(D_0000A874, 1);
}

s32 _sce_pspnet_start_of_adhoc_module_in_sched(void (*sabort)(s32, s32)) {
    D_0000AF60 = sabort;
    D_0000AF68 = 1;
    return 0;
}

s32 _sce_pspnet_stop_of_adhoc_module_in_sched(void) {
    D_0000AF68 = 0;
    D_0000AF60 = NULL;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 _sce_pspnet_start_of_inet_module_in_sched(void (*sleephook)(struct SceNetThreadInfo *), void (*sabort)(s32)) {
    D_0000AC58 = sleephook;
    D_0000AF64 = sabort;
    D_0000AF6C = 1;
    return 0;
}

s32 _sce_pspnet_stop_of_inet_module_in_sched(void) {
    D_0000AF6C = 0;
    D_0000AC58 = NULL;
    D_0000AF64 = NULL;
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 _sce_pspnet_start_of_inet_module_in_sched(void (*sleephook)(struct SceNetThreadInfo *), void (*sabort)(s32)) {
    D_0000AF5C = sleephook;
    D_0000AF64 = sabort;
    D_0000AF6C = 1;
    return 0;
}

s32 _sce_pspnet_stop_of_inet_module_in_sched(void) {
    D_0000AF6C = 0;
    D_0000AF5C = NULL;
    D_0000AF64 = NULL;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 spl_init(void) {
    D_0000A0E4 = sceKernelCreateSema("SceNetSpl", 0, 1, 1, NULL);
    if (D_0000A0E4 < 0)
        return D_0000A0E4;
    D_0000B06C = -1;
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 spl_init(void) {
    D_0000A878 = sceKernelCreateSema("SceNetSpl", 0, 1, 1, NULL);
    if (D_0000A878 < 0)
        return D_0000A878;
    D_0000B370 = -1;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void spl_term(void) {
    if (D_0000A0E4 >= 0)
        sceKernelDeleteSema(D_0000A0E4);
    D_0000A0E4 = -1;
}
#endif

#if FW_VERSION >= 282
void func_000037E4(void) {
    if (D_0000A878 >= 0) {
        sceKernelDeleteSema(D_0000A878);
    }
    D_0000A878 = -1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 _sce_pspnet_spllock(void) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelGetThreadId();
    var_v1 = 0;
    if (temp_v0 != D_0000B06C) {
        sceKernelWaitSema(D_0000A0E4, 1, NULL);
        D_0000B06C = temp_v0;
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 _sce_pspnet_spllock(void) {
    s32 thid;
    s32 ret;

    thid = sceKernelGetThreadId();
    if (thid < 0) {
        ret = thid;
        goto out;
    }
    ret = 0;
    if (thid == D_0000B06C)
        goto out;
    ret = sceKernelWaitSema(D_0000A0E4, 1, NULL);
    if (ret < 0)
        goto out;
    D_0000B06C = thid;
    ret = 1;
out:
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 _sce_pspnet_spllock(void) {
    s32 thid;
    s32 ret;

    thid = sceKernelGetThreadId();
    if (thid < 0) {
        ret = thid;
        goto out;
    }
    ret = 0;
    if (thid == D_0000B370)
        goto out;
    ret = sceKernelWaitSema(D_0000A878, 1, NULL);
    if (ret < 0)
        goto out;
    D_0000B370 = thid;
    ret = 1;
out:
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void _sce_pspnet_splunlock(s32 arg0) {
    if (arg0 == 0) {

    } else {
        D_0000B06C = -1;
        sceKernelSignalSema(D_0000A0E4, 1);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void _sce_pspnet_splunlock(s32 s) {
    if (s > 0) {
        D_0000B06C = -1;
        sceKernelSignalSema(D_0000A0E4, 1);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 _sce_pspnet_spllock_owner(void) {
    return D_0000B06C;
}
#endif

#if FW_VERSION >= 282
void _sce_pspnet_splunlock(s32 arg0) {
    if (arg0 > 0) {
        D_0000B370 = -1;
        sceKernelSignalSema(D_0000A878, 1);
    }
}

s32 _sce_pspnet_spllock_owner(void) {
    return D_0000B370;
}
#endif

#if FW_VERSION >= 102
void _sce_pspnet_microtime(struct timeval *tv) {
    u64 t;

    t = sceKernelGetSystemTimeWide();
    tv->tv_sec = t / 1000000;
    tv->tv_usec = t % 1000000;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 _sce_pspnet_uiomove(u8 *cp, s32 n, struct uio *uio){
    struct iovec *iov;
    u32 cnt;

    while (n > 0 && uio->uio_resid != 0) {
        iov = uio->uio_iov;
        cnt = iov->iov_len;
        if (cnt == 0) {
            uio->uio_iov++;
            uio->uio_iovcnt--;
            continue;
        }
        if (cnt > (u32)n) {
            cnt = n;
        }
        if (uio->uio_rw == UIO_READ) {
            sceNetBcopy(cp, iov->iov_base, cnt);
        } else {
            sceNetBcopy(iov->iov_base, cp, cnt);
        }
        iov->iov_base = (u8 *)iov->iov_base + cnt;
        iov->iov_len -= cnt;
        uio->uio_offset += cnt;
        uio->uio_resid -= cnt;
        cp += cnt;
        n -= cnt;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet", _sce_pspnet_uiomove);
#endif

#if FW_VERSION >= 102
void *_sce_pspnet_hashinit(s32 elements, u32 *hashmask) {
    s32 hashsize;
    void **hashtbl;
    s32 i;

    for (hashsize = 1; hashsize < elements; hashsize <<= 1)
        ;
    hashtbl = sceNetMallocInternal(hashsize * sizeof(*hashtbl));
    if (hashtbl == NULL)
        return NULL;
    for (i = 0; i < hashsize; i++)
        hashtbl[i] = NULL;
    *hashmask = hashsize - 1;
    return hashtbl;
}

void _sce_pspnet_hashdone(void *hashtbl) {
    sceNetFreeInternal(hashtbl);
}

void _sce_pspnet_selrecord(struct SceNetThreadInfo *ti, s32 *sip) {
    *sip = ti->ti_thid;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void _sce_pspnet_selwakeup(s32 *arg0) {
    s32 temp_v1;

    temp_v1 = *arg0;
    if (temp_v1 != 0) {
        _sce_pspnet_tiwakeup(temp_v1, &D_0000B91C);
        *arg0 = 0;
    }
}

s32 *_sce_pspnet_get_selwait_addr(void) {
    return &D_0000B91C;
}
#endif

#if FW_VERSION >= 282
void _sce_pspnet_selwakeup(s32 *arg0) {
    s32 temp_v1;

    temp_v1 = *arg0;
    if (temp_v1 != 0) {
        _sce_pspnet_tiwakeup(temp_v1, &D_0000BC0C);
        *arg0 = 0;
    }
}

M2C_UNK *_sce_pspnet_get_selwait_addr(void) {
    return &D_0000BC0C;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 bpfread(s32 minor, struct uio *uio) {
    struct bpf_d *d = &D_0000BC14[minor];
    s32 error;
    s32 s;

    if (uio->uio_resid != d->bd_bufsize)
        return 22;

    s = _sce_pspnet_spllock();
    while (d->bd_hbuf == 0) {
        if (d->bd_immediate) {
            if (d->bd_slen == 0) {
                _sce_pspnet_splunlock(s);
                return 11;
            }
            ROTATE_BUFFERS(d);
            break;
        }
        if (d->bd_rtout != -1)
            error = _sce_pspnet_tsleep(d, d->bd_rtout);
        else
            error = 11;
        if (error == 11) {
            if (d->bd_hbuf)
                break;
            if (d->bd_slen == 0) {
                _sce_pspnet_splunlock(s);
                return 0;
            }
            ROTATE_BUFFERS(d);
            break;
        }
        if (error != 0)
            goto done;
    }
    _sce_pspnet_splunlock(s);

    error = _sce_pspnet_uiomove(d->bd_hbuf, d->bd_hlen, uio);

    s = _sce_pspnet_spllock();
    d->bd_fbuf = d->bd_hbuf;
    d->bd_hbuf = 0;
    d->bd_hlen = 0;
done:
    _sce_pspnet_splunlock(s);
    return error;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet", bpfread);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
union mbuf_pkthdr_bpf {
    struct {
        struct ifnet *rcvif;
        s32 len;
        void *aux;
    } pkthdr;
    char databuf[16];
};
#define MPKTHDR_BPF(m) (((union mbuf_pkthdr_bpf *)&(m)->m_pkthdr)->pkthdr)
#endif

#if FW_VERSION >= 102 && FW_VERSION <= 152
s32 bpfwrite(s32 minor, struct uio *uio) {
    struct bpf_d *d = &D_0000BC14[minor];
    struct ifnet *ifp;
    struct mbuf *m;
    s32 error, s;
    u32 len;

    if (d->bd_bif == NULL) {
        return 6;
    }
    ifp = d->bd_bif->bif_ifp;
    len = uio->uio_resid;
    if (len == 0) {
        return 0;
    }
    m = sceNetMallocInternal(0x100);
    if (m == NULL) {
        return 0x69;
    }
    m->m_type = 1;
    m->m_data = (u8 *)&m->m_ext;
    m->m_flags = M_PKTHDR;
    m->m_next = NULL;
    m->m_nextpkt = NULL;
    MPKTHDR_BPF(m).aux = NULL;
    MPKTHDR_BPF(m).rcvif = NULL;
    MPKTHDR_BPF(m).len = len;
    if (len > 0xD0) {
        m->m_ext.ext_buf = sceNetMallocInternal(MCLBYTES);
        if (m->m_ext.ext_buf == NULL) {
            m->m_ext.ext_buf = sceNetMallocInternal(MCLBYTES);
        }
        if (m->m_ext.ext_buf != NULL) {
            m->m_data = m->m_ext.ext_buf;
            m->m_flags |= (M_EXT | 8);
            m->m_ext.ext_size = MCLBYTES;
            m->m_ext.ext_free = NULL;
            m->m_ext.ext_arg = NULL;
            m->m_ext.ext_prevref = m;
            m->m_ext.ext_nextref = m;
        }
        if (!(m->m_flags & M_EXT)) {
            error = 0x69;
            goto bad;
        }
    }
    error = _sce_pspnet_uiomove(m->m_data, len, uio);
    if (error != 0) {
        goto bad;
    }
    m->m_len = len;
    s = _sce_pspnet_spllock();
    if (IF_QFULL(&ifp->if_snd)) {
        error = 0x69;
        _sce_pspnet_splunlock(s);
        goto bad;
    }
    ifp->if_obytes += MPKTHDR_BPF(m).len;
    IF_ENQUEUE(&ifp->if_snd, m);
    if (!(ifp->if_flags & IFF_OACTIVE)) {
        (*ifp->if_start)(ifp);
    }
    _sce_pspnet_splunlock(s);
    return 0;
bad:
    sceNetMFreem(m);
    return error;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#undef MPKTHDR_BPF
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet", bpfwrite);
#endif

#if FW_VERSION >= 102
s32 bpfioctl(s32 minor, u32 cmd, void *addr) {
    struct bpf_d *d = &D_0000BC14[minor];
    s32 s, error = 0;

    switch (cmd) {
    default:
        error = 22;
        break;
    case 0x4004667F: {
        s32 n;

        s = _sce_pspnet_spllock();
        n = d->bd_slen;
        if (d->bd_hbuf)
            n += d->bd_hlen;
        _sce_pspnet_splunlock(s);
        *(s32 *)addr = n;
        break;
    }
    case 0x40044266:
        *(u32 *)addr = d->bd_bufsize;
        break;
    case 0xC0044266:
        if (d->bd_bif != 0)
            error = 22;
        else {
            u32 size = *(u32 *)addr;

            if (size > 0x8000)
                *(u32 *)addr = size = 0x8000;
            else if (size < 32)
                *(u32 *)addr = size = 32;
            d->bd_bufsize = size;
        }
        break;
    case 0x80084267:
        error = bpf_setf(d, (struct bpf_program *)addr);
        break;
    case 0x20004268:
        s = _sce_pspnet_spllock();
        reset_d(d);
        _sce_pspnet_splunlock(s);
        break;
    case 0x4004426A:
        if (d->bd_bif == 0)
            error = 22;
        else
            *(u32 *)addr = d->bd_bif->bif_dlt;
        break;
    case 0x4020426B:
        if (d->bd_bif == 0)
            error = 22;
        else
            func_00004430(d->bd_bif->bif_ifp, (struct ifreq *)addr);
        break;
    case 0x8020426C:
        error = bpf_setif(d, (struct ifreq *)addr);
        break;
    case 0x8008426D: {
        struct timeval *tv = (struct timeval *)addr;

        d->bd_rtout = tv->tv_sec * 100 + tv->tv_usec / 10000;
        if ((d->bd_rtout == 0) && (tv->tv_usec != 0))
            d->bd_rtout = 1;
        break;
    }
    case 0x4008426E: {
        struct timeval *tv = (struct timeval *)addr;

        tv->tv_sec = d->bd_rtout / 100;
        tv->tv_usec = (d->bd_rtout % 100) * 10000;
        break;
    }
    case 0x4008426F: {
        struct bpf_stat *bs = (struct bpf_stat *)addr;

        bs->bs_recv = d->bd_rcount;
        bs->bs_drop = d->bd_dcount;
        break;
    }
    case 0x80044270:
        d->bd_immediate = *(u32 *)addr;
        break;
    case 0x40044271: {
        struct bpf_version *bv = (struct bpf_version *)addr;

        bv->bv_major = 1;
        bv->bv_minor = 1;
        break;
    }
    case 0x40044274:
        *(u32 *)addr = d->bd_hdrcmplt;
        break;
    case 0x80044275:
        d->bd_hdrcmplt = *(u32 *)addr ? 1 : 0;
        break;
    case 0x8004667E:
        if (*(s32 *)addr)
            d->bd_rtout = -1;
        else
            d->bd_rtout = 0;
        break;
    }
    return error;
}

s32 bpf_setf(struct bpf_d *d, struct bpf_program *fp) {
    struct bpf_insn *fcode, *old;
    u32 flen, size;
    s32 s;

    old = d->bd_filter;
    if (fp->bf_insns == 0) {
        if (fp->bf_len != 0)
            return 22;
        s = _sce_pspnet_spllock();
        d->bd_filter = 0;
        reset_d(d);
        _sce_pspnet_splunlock(s);
        if (old != 0)
            sceNetFreeInternal(old);
        return 0;
    }
    flen = fp->bf_len;
    if (flen > BPF_MAXINSNS)
        return 22;

    size = flen * sizeof(*fp->bf_insns);
    fcode = sceNetMallocInternal(size);
    if (fcode == NULL)
        return 12;
    sceNetBcopy(fp->bf_insns, fcode, size);
    if (bpf_validate(fcode, (s32)flen)) {
        s = _sce_pspnet_spllock();
        d->bd_filter = fcode;
        reset_d(d);
        _sce_pspnet_splunlock(s);
        if (old != 0)
            sceNetFreeInternal(old);
        return 0;
    }
    sceNetFreeInternal(fcode);
    return 22;
}

s32 bpf_setif(struct bpf_d *d, struct ifreq *ifr) {
    struct bpf_if *bp;
    s32 s, error;

    for (bp = D_0000BC10; bp != 0; bp = bp->bif_next) {
        struct ifnet *ifp = bp->bif_ifp;

        if (ifp == 0 ||
            sceNetStrcmp(ifp->if_xname, ifr->ifr_name) != 0)
            continue;
        if (d->bd_sbuf == 0) {
            error = bpf_allocbufs(d);
            if (error != 0)
                return error;
        }
        s = _sce_pspnet_spllock();
        if (bp != d->bd_bif) {
            if (d->bd_bif) {
                struct bpf_if *obp = d->bd_bif;
                struct bpf_d **p = &obp->bif_dlist;

                while (*p != d)
                    p = &(*p)->bd_next;
                *p = (*p)->bd_next;
                if (obp->bif_dlist == NULL)
                    *obp->bif_driverp = NULL;
                d->bd_bif = NULL;
            }
            d->bd_bif = bp;
            d->bd_next = bp->bif_dlist;
            bp->bif_dlist = d;
            *bp->bif_driverp = bp;
        }
        reset_d(d);
        _sce_pspnet_splunlock(s);
        return 0;
    }
    return 6;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00004430(struct ifnet *ifp, struct ifreq *ifr) {
    __builtin_memcpy(ifr->ifr_name, ifp->if_xname, 16);
}
#endif

#if FW_VERSION >= 201
void func_00004430(struct ifnet *ifp, struct ifreq *ifr) {
    sceNetMemcpy(ifr->ifr_name, ifp->if_xname, IFNAMSIZ);
}
#endif

#if FW_VERSION >= 102
s32 bpf_allocbufs(struct bpf_d *d) {
    d->bd_fbuf = sceNetMallocInternal(d->bd_bufsize);
    if (d->bd_fbuf == NULL)
        return 12;
    d->bd_sbuf = sceNetMallocInternal(d->bd_bufsize);
    if (d->bd_sbuf == NULL) {
        sceNetFreeInternal(d->bd_fbuf);
        return 12;
    }
    d->bd_slen = 0;
    d->bd_hlen = 0;
    return 0;
}

void bpfdetach(struct ifnet *ifp) {
    struct bpf_if *bp, **pbp;
    struct bpf_d *d;
    s32 i, s;

    for (i = 0; i < NBPFILTER; ++i) {
        d = &D_0000BC14[i];
        if (!D_ISFREE(d) && d->bd_bif != NULL && d->bd_bif->bif_ifp == ifp) {
            struct bpf_if *obp;
            struct bpf_d **p;

            s = _sce_pspnet_spllock();
            obp = d->bd_bif;
            p = &obp->bif_dlist;
            while (*p != d)
                p = &(*p)->bd_next;
            *p = (*p)->bd_next;
            if (obp->bif_dlist == NULL)
                *obp->bif_driverp = NULL;
            d->bd_bif = NULL;
            _sce_pspnet_splunlock(s);
        }
    }
    for (bp = D_0000BC10, pbp = &D_0000BC10; bp != NULL; pbp = &bp->bif_next, bp = bp->bif_next) {
        if (bp->bif_ifp == ifp) {
            *pbp = bp->bif_next;
            sceNetFreeInternal(bp);
            break;
        }
    }
}

void bpfilterattach(s32 n) {
    s32 i;

    D_0000A87C = 0x2000;
    D_0000BC10 = NULL;
    for (i = 0; i < NBPFILTER; ++i)
        D_MARKFREE(&D_0000BC14[i]);
}

s32 bpfopen(s32 minor) {
    struct bpf_d *d;

    if ((u32)minor >= NBPFILTER)
        return 6;
    d = &D_0000BC14[minor];
    if (!D_ISFREE(d))
        return 16;
    sceNetMemset(d, 0, sizeof(*d));
    d->bd_bufsize = D_0000A87C;
    return 0;
}

s32 bpfclose(s32 minor) {
    struct bpf_d *d = &D_0000BC14[minor];
    struct bpf_if *bp;
    struct bpf_d **p;
    s32 s;

    s = _sce_pspnet_spllock();
    if (d->bd_bif) {
        bp = d->bd_bif;
        p = &bp->bif_dlist;
        while (*p != d)
            p = &(*p)->bd_next;
        *p = (*p)->bd_next;
        if (bp->bif_dlist == NULL)
            *bp->bif_driverp = NULL;
        d->bd_bif = NULL;
    }
    _sce_pspnet_splunlock(s);
    if (d->bd_sbuf != NULL) {
        sceNetFreeInternal(d->bd_sbuf);
        if (d->bd_hbuf != NULL)
            sceNetFreeInternal(d->bd_hbuf);
        if (d->bd_fbuf != NULL)
            sceNetFreeInternal(d->bd_fbuf);
    }
    if (d->bd_filter)
        sceNetFreeInternal(d->bd_filter);
    D_MARKFREE(d);
    return 0;
}

s32 bpfpoll(s32 minor, s32 events, struct SceNetThreadInfo *p) {
    struct bpf_d *d = &D_0000BC14[minor];
    s32 revents = 0;
    s32 s;

    s = _sce_pspnet_spllock();
    if (events & (POLLIN | POLLRDNORM)) {
        if (d->bd_hlen != 0 || (d->bd_immediate && d->bd_slen != 0))
            revents |= events & (POLLIN | POLLRDNORM);
        else
            _sce_pspnet_selrecord(p, &d->bd_sel);
    }
    _sce_pspnet_splunlock(s);
    return revents;
}

void bpf_mtap(void *arg, struct mbuf *m) {
    struct bpf_if *bp = arg;
    struct bpf_d *d;
    u32 pktlen, slen;
    struct mbuf *m0;
    s32 s;

    pktlen = 0;
    for (m0 = m; m0 != NULL; m0 = m0->m_next)
        pktlen += m0->m_len;
    s = _sce_pspnet_spllock();
    for (d = bp->bif_dlist; d != NULL; d = d->bd_next) {
        ++d->bd_rcount;
        slen = bpf_filter(d->bd_filter, (u8 *)m, pktlen, 0);
        if (slen != 0)
            catchpacket(d, (u8 *)m, pktlen, slen, bpf_mcpy);
    }
    _sce_pspnet_splunlock(s);
}

void bpfattach(struct bpf_if **driverp, struct ifnet *ifp, u32 dlt, u32 hdrlen) {
    struct bpf_if *bp;

    bp = sceNetMallocInternal(sizeof(*bp));
    bp->bif_dlist = NULL;
    bp->bif_driverp = driverp;
    bp->bif_ifp = ifp;
    bp->bif_dlt = dlt;
    bp->bif_next = D_0000BC10;
    D_0000BC10 = bp;
    *bp->bif_driverp = NULL;
    bp->bif_hdrlen = BPF_WORDALIGN(hdrlen + SIZEOF_BPF_HDR) - hdrlen;
}

/* the inlined body keeps the scheduler from moving code across the call (bpf_mcpy, all versions) */
static __inline void *net_memcpy(void *dst, const void *src, u32 len) {
    return sceNetMemcpy(dst, (u8 *)src, len);
}

u8 *bpf_mcpy(u8 *dst_arg, void *src_arg, u32 len) {
    SceNetMbuf *m = src_arg;
    u8 *dst = dst_arg;
    u32 count;

    while (len > 0) {
        count = min(m->m_len, len);
        net_memcpy(dst, m->m_data, count);
        m = m->m_next;
        dst += count;
        len -= count;
    }
    return dst_arg;
}

void catchpacket(struct bpf_d *d, u8 *pkt, u32 pktlen, u32 snaplen, u8 *(*cpfn)()) {
    struct bpf_hdr *hp;
    s32 totlen, curlen;
    s32 hdrlen = d->bd_bif->bif_hdrlen;
    struct timeval tv;

    totlen = hdrlen + min(snaplen, pktlen);
    if (totlen > d->bd_bufsize)
        totlen = d->bd_bufsize;
    curlen = BPF_WORDALIGN(d->bd_slen);
    if (curlen + totlen > d->bd_bufsize) {
        if (d->bd_fbuf == 0) {
            ++d->bd_dcount;
            return;
        }
        ROTATE_BUFFERS(d);
        bpf_wakeup(d);
        curlen = 0;
    } else if (d->bd_immediate)
        bpf_wakeup(d);
    hp = (struct bpf_hdr *)(d->bd_sbuf + curlen);
    _sce_pspnet_microtime(&tv);
    hp->bh_tstamp = tv;
    hp->bh_datalen = pktlen;
    hp->bh_hdrlen = hdrlen;
    (*cpfn)((u8 *)hp + hdrlen, pkt, (hp->bh_caplen = totlen - hdrlen));
    d->bd_slen = curlen + totlen;
}

u32 bpf_filter(struct bpf_insn *pc, u8 *p, u32 wirelen, u32 buflen)
{
	u32 A, X;
	int k;
	s32 mem[BPF_MEMWORDS];
	if (pc == 0)
		return (u32)-1;
	A = 0;
	X = 0;
	--pc;
	while (1) {
		++pc;
		switch (pc->code) {
		default:
			return 0;
		case BPF_RET|BPF_K:
			return (u32)pc->k;
		case BPF_RET|BPF_A:
			return (u32)A;
		case BPF_LD|BPF_W|BPF_ABS:
			k = pc->k;
			if (k + sizeof(s32) > buflen) {
				int merr;
				if (buflen != 0)
					return 0;
				A = m_xword((struct mbuf *)p, k, &merr);
				if (merr != 0)
					return 0;
				continue;
			}
			A = EXTRACT_LONG(&p[k]);
			continue;
		case BPF_LD|BPF_H|BPF_ABS:
			k = pc->k;
			if (k + sizeof(s16) > buflen) {
				int merr;
				if (buflen != 0)
					return 0;
				A = m_xhalf((struct mbuf *)p, k, &merr);
				continue;
			}
			A = EXTRACT_SHORT(&p[k]);
			continue;
		case BPF_LD|BPF_B|BPF_ABS:
			k = pc->k;
			if (k >= buflen) {
				struct mbuf *m;
				int len;
				if (buflen != 0)
					return 0;
				m = (struct mbuf *)p;
				MINDEX(len, m, k);
				A = mtod(m, u8 *)[k];
				continue;
			}
			A = p[k];
			continue;
		case BPF_LD|BPF_W|BPF_LEN:
			A = wirelen;
			continue;
		case BPF_LDX|BPF_W|BPF_LEN:
			X = wirelen;
			continue;
		case BPF_LD|BPF_W|BPF_IND:
			k = X + pc->k;
			if (k + sizeof(s32) > buflen) {
				int merr;
				if (buflen != 0)
					return 0;
				A = m_xword((struct mbuf *)p, k, &merr);
				if (merr != 0)
					return 0;
				continue;
			}
			A = EXTRACT_LONG(&p[k]);
			continue;
		case BPF_LD|BPF_H|BPF_IND:
			k = X + pc->k;
			if (k + sizeof(s16) > buflen) {
				int merr;
				if (buflen != 0)
					return 0;
				A = m_xhalf((struct mbuf *)p, k, &merr);
				if (merr != 0)
					return 0;
				continue;
			}
			A = EXTRACT_SHORT(&p[k]);
			continue;
		case BPF_LD|BPF_B|BPF_IND:
			k = X + pc->k;
			if (k >= buflen) {
				struct mbuf *m;
				int len;
				if (buflen != 0)
					return 0;
				m = (struct mbuf *)p;
				MINDEX(len, m, k);
				A = mtod(m, u8 *)[k];
				continue;
			}
			A = p[k];
			continue;
		case BPF_LDX|BPF_MSH|BPF_B:
			k = pc->k;
			if (k >= buflen) {
				struct mbuf *m;
				int len;
				if (buflen != 0)
					return 0;
				m = (struct mbuf *)p;
				MINDEX(len, m, k);
				X = (mtod(m, char *)[k] & 0xf) << 2;
				continue;
			}
			X = (p[pc->k] & 0xf) << 2;
			continue;
		case BPF_LD|BPF_IMM:
			A = pc->k;
			continue;
		case BPF_LDX|BPF_IMM:
			X = pc->k;
			continue;
		case BPF_LD|BPF_MEM:
			A = mem[pc->k];
			continue;
		case BPF_LDX|BPF_MEM:
			X = mem[pc->k];
			continue;
		case BPF_ST:
			mem[pc->k] = A;
			continue;
		case BPF_STX:
			mem[pc->k] = X;
			continue;
		case BPF_JMP|BPF_JA:
			pc += pc->k;
			continue;
		case BPF_JMP|BPF_JGT|BPF_K:
			pc += (A > pc->k) ? pc->jt : pc->jf;
			continue;
		case BPF_JMP|BPF_JGE|BPF_K:
			pc += (A >= pc->k) ? pc->jt : pc->jf;
			continue;
		case BPF_JMP|BPF_JEQ|BPF_K:
			pc += (A == pc->k) ? pc->jt : pc->jf;
			continue;
		case BPF_JMP|BPF_JSET|BPF_K:
			pc += (A & pc->k) ? pc->jt : pc->jf;
			continue;
		case BPF_JMP|BPF_JGT|BPF_X:
			pc += (A > X) ? pc->jt : pc->jf;
			continue;
		case BPF_JMP|BPF_JGE|BPF_X:
			pc += (A >= X) ? pc->jt : pc->jf;
			continue;
		case BPF_JMP|BPF_JEQ|BPF_X:
			pc += (A == X) ? pc->jt : pc->jf;
			continue;
		case BPF_JMP|BPF_JSET|BPF_X:
			pc += (A & X) ? pc->jt : pc->jf;
			continue;
		case BPF_ALU|BPF_ADD|BPF_X:
			A += X;
			continue;
		case BPF_ALU|BPF_SUB|BPF_X:
			A -= X;
			continue;
		case BPF_ALU|BPF_MUL|BPF_X:
			A *= X;
			continue;
		case BPF_ALU|BPF_DIV|BPF_X:
			if (X == 0)
				return 0;
			A /= X;
			continue;
		case BPF_ALU|BPF_AND|BPF_X:
			A &= X;
			continue;
		case BPF_ALU|BPF_OR|BPF_X:
			A |= X;
			continue;
		case BPF_ALU|BPF_LSH|BPF_X:
			A <<= X;
			continue;
		case BPF_ALU|BPF_RSH|BPF_X:
			A >>= X;
			continue;
		case BPF_ALU|BPF_ADD|BPF_K:
			A += pc->k;
			continue;
		case BPF_ALU|BPF_SUB|BPF_K:
			A -= pc->k;
			continue;
		case BPF_ALU|BPF_MUL|BPF_K:
			A *= pc->k;
			continue;
		case BPF_ALU|BPF_DIV|BPF_K:
			A /= pc->k;
			continue;
		case BPF_ALU|BPF_AND|BPF_K:
			A &= pc->k;
			continue;
		case BPF_ALU|BPF_OR|BPF_K:
			A |= pc->k;
			continue;
		case BPF_ALU|BPF_LSH|BPF_K:
			A <<= pc->k;
			continue;
		case BPF_ALU|BPF_RSH|BPF_K:
			A >>= pc->k;
			continue;
		case BPF_ALU|BPF_NEG:
			A = -A;
			continue;
		case BPF_MISC|BPF_TAX:
			X = A;
			continue;
		case BPF_MISC|BPF_TXA:
			A = X;
			continue;
		}
	}
}

s32 bpf_validate(struct bpf_insn *f, s32 len) {
    s32 i;
    struct bpf_insn *p;

    for (i = 0; i < len; ++i) {
        p = &f[i];
        if (BPF_CLASS(p->code) == BPF_JMP) {
            s32 from = i + 1;

            if (BPF_OP(p->code) == BPF_JA) {
                if ((p->k < 0) ||
                    (from + p->k >= len) ||
                    (from + p->k < 0))
                    return 0;
            }
            else if (from + p->jt >= len || from + p->jf >= len)
                return 0;
        }
        if ((BPF_CLASS(p->code) == BPF_ST ||
             (BPF_CLASS(p->code) == BPF_LD &&
              (p->code & 0xe0) == BPF_MEM)) &&
            (p->k >= BPF_MEMWORDS || p->k < 0))
            return 0;
        if (p->code == (BPF_ALU | BPF_DIV | BPF_K) && p->k == 0)
            return 0;
    }
    return BPF_CLASS(f[len - 1].code) == BPF_RET;
}

s32 m_xword(struct mbuf *m, s32 k, s32 *err) {
    s32 len;
    u8 *cp, *np;
    struct mbuf *m0;

    MINDEX(len, m, k);
    cp = mtod(m, u8 *) + k;
    if (len - k >= 4) {
        *err = 0;
        return EXTRACT_LONG(cp);
    }
    m0 = m->m_next;
    if (m0 == 0 || m0->m_len + len - k < 4)
        goto bad;
    *err = 0;
    np = mtod(m0, u8 *);
    switch (len - k) {
    case 1:
        return (cp[0] << 24) | (np[0] << 16) | (np[1] << 8) | np[2];
    case 2:
        return (cp[0] << 24) | (cp[1] << 16) | (np[0] << 8) | np[1];
    default:
        return (cp[0] << 24) | (cp[1] << 16) | (cp[2] << 8) | np[0];
    }
bad:
    *err = 1;
    return 0;
}

s32 m_xhalf(struct mbuf *m, s32 k, s32 *err) {
    s32 len;
    u8 *cp;
    struct mbuf *m0;

    MINDEX(len, m, k);
    cp = mtod(m, u8 *) + k;
    if (len - k >= 2) {
        *err = 0;
        return EXTRACT_SHORT(cp);
    }
    m0 = m->m_next;
    if (m0 == 0)
        goto bad;
    *err = 0;
    return (cp[0] << 8) | mtod(m0, u8 *)[0];
bad:
    *err = 1;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
void _sce_pspnet_if_attach(struct ifnet *ifp) {
    u32 socksize, ifasize;
    s32 namelen, masklen;
    struct sockaddr_dl *sdl;
    struct ifaddr *ifa;
    struct ifnet *p;
    s32 index;

    TAILQ_INIT(&ifp->if_addrlist);
    for (index = 1; index < 8; index++) {
        for (p = TAILQ_FIRST(&D_0000BE54); p != NULL; p = TAILQ_NEXT(p, if_list)) {
            if (p->if_index == index)
                break;
        }
        if (p == NULL)
            break;
    }
    if (D_0000B0B0 < index)
        D_0000B0B0 = index;
    TAILQ_INSERT_TAIL(&D_0000BE54, ifp, if_list);
    ifp->if_index = index;
    D_0000B0B8[ifp->if_index] = ifp;

    namelen = sceNetStrlen(ifp->if_xname);
    masklen = 8 + namelen;
    socksize = masklen + ifp->if_addrlen;
#define ROUNDUP(a) (1 + (((a) - 1) | (sizeof(long) - 1)))
    if (socksize < sizeof(*sdl))
        socksize = sizeof(*sdl);
    socksize = ROUNDUP(socksize);
    ifasize = sizeof(*ifa) + 2 * socksize;
    ifa = sceNetMallocInternal(ifasize);
    sceNetMemset(ifa, 0, ifasize);
    sdl = (struct sockaddr_dl *)(ifa + 1);
    sdl->sdl_len = socksize;
    sdl->sdl_family = AF_LINK;
    sceNetBcopy(ifp->if_xname, sdl->sdl_data, namelen);
    sdl->sdl_nlen = namelen;
    sdl->sdl_index = ifp->if_index;
    sdl->sdl_type = ifp->if_type;
    D_0000B3B8[ifp->if_index] = ifa;
    IFAREF(ifa);
    ifa->ifa_ifp = ifp;
    ifa->ifa_rtrequest = _sce_pspnet_link_rtrequest;
    TAILQ_INSERT_HEAD(&ifp->if_addrlist, ifa, ifa_list);
    IFAREF(ifa);
    ifa->ifa_addr = (struct sockaddr *)sdl;
    ifp->if_sadl = sdl;
    sdl = (struct sockaddr_dl *)(socksize + (char *)sdl);
    ifa->ifa_netmask = (struct sockaddr *)sdl;
    sdl->sdl_len = masklen;
    while (namelen != 0)
        sdl->sdl_data[--namelen] = 0xff;
    if (ifp->if_snd.ifq_maxlen == 0)
        ifp->if_snd.ifq_maxlen = D_0000A0EC;
    ifp->if_broadcastaddr = 0;
    ifp->if_link_state = 0;
    if (D_0000B3AC > 0)
        D_0000B37C(ifp);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void _sce_pspnet_if_attach(struct ifnet *ifp) {
    u32 socksize, ifasize;
    s32 namelen, masklen;
    struct sockaddr_dl *sdl;
    struct ifaddr *ifa;
    struct ifnet *p;
    s32 index;

    TAILQ_INIT(&ifp->if_addrlist);
    for (index = 1; index < 8; index++) {
        for (p = TAILQ_FIRST(&D_0000BE54); p != NULL; p = TAILQ_NEXT(p, if_list)) {
            if (p->if_index == index)
                break;
        }
        if (p == NULL)
            break;
    }
    if (D_0000B0B0 < index)
        D_0000B0B0 = index;
    TAILQ_INSERT_TAIL(&D_0000BE54, ifp, if_list);
    ifp->if_index = index;
    D_0000B0B8[ifp->if_index] = ifp;

    namelen = sceNetStrlen(ifp->if_xname);
    masklen = 8 + namelen;
    socksize = masklen + ifp->if_addrlen;
#define ROUNDUP(a) (1 + (((a) - 1) | (sizeof(long) - 1)))
    if (socksize < sizeof(*sdl))
        socksize = sizeof(*sdl);
    socksize = ROUNDUP(socksize);
    ifasize = sizeof(*ifa) + 2 * socksize;
    ifa = sceNetMallocInternal(ifasize);
    sceNetBzero(ifa, ifasize);
    sdl = (struct sockaddr_dl *)(ifa + 1);
    sdl->sdl_len = socksize;
    sdl->sdl_family = AF_LINK;
    sceNetBcopy(ifp->if_xname, sdl->sdl_data, namelen);
    sdl->sdl_nlen = namelen;
    sdl->sdl_index = ifp->if_index;
    sdl->sdl_type = ifp->if_type;
    D_0000B3B8[ifp->if_index] = ifa;
    IFAREF(ifa);
    ifa->ifa_ifp = ifp;
    ifa->ifa_rtrequest = _sce_pspnet_link_rtrequest;
    TAILQ_INSERT_HEAD(&ifp->if_addrlist, ifa, ifa_list);
    IFAREF(ifa);
    ifa->ifa_addr = (struct sockaddr *)sdl;
    ifp->if_sadl = sdl;
    sdl = (struct sockaddr_dl *)(socksize + (char *)sdl);
    ifa->ifa_netmask = (struct sockaddr *)sdl;
    sdl->sdl_len = masklen;
    while (namelen != 0)
        sdl->sdl_data[--namelen] = 0xff;
    if (ifp->if_snd.ifq_maxlen == 0)
        ifp->if_snd.ifq_maxlen = D_0000A7E0;
    ifp->if_broadcastaddr = 0;
    ifp->if_link_state = 0;
    if (D_0000B3AC > 0)
        D_0000B37C(ifp);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet", _sce_pspnet_if_attach);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
void _sce_pspnet_if_attach(struct ifnet *ifp) {
    u32 socksize, ifasize;
    s32 namelen, masklen;
    struct sockaddr_dl *sdl;
    struct ifaddr *ifa;
    struct ifnet *p;
    s32 index;

    TAILQ_INIT(&ifp->if_addrlist);
    for (index = 1; index < 8; index++) {
        for (p = TAILQ_FIRST(&D_0000BE54); p != NULL; p = TAILQ_NEXT(p, if_list)) {
            if (p->if_index == index)
                break;
        }
        if (p == NULL)
            break;
    }
    if (D_0000B0B0 < index)
        D_0000B0B0 = index;
    TAILQ_INSERT_TAIL(&D_0000BE54, ifp, if_list);
    ifp->if_index = index;
    D_0000B0B8[ifp->if_index] = ifp;

    namelen = sceNetStrlen(ifp->if_xname);
    masklen = 8 + namelen;
    socksize = masklen + ifp->if_addrlen;
#define ROUNDUP(a) (1 + (((a) - 1) | (sizeof(long) - 1)))
    if (socksize < sizeof(*sdl))
        socksize = sizeof(*sdl);
    socksize = ROUNDUP(socksize);
    ifasize = sizeof(*ifa) + 2 * socksize;
    ifa = sceNetMallocInternal(ifasize);
#if FW_VERSION >= 201
    sceNetBzero(ifa, ifasize);
#else
    sceNetMemset(ifa, 0, ifasize);
#endif
    sdl = (struct sockaddr_dl *)(ifa + 1);
    sdl->sdl_len = socksize;
    sdl->sdl_family = AF_LINK;
    sceNetBcopy(ifp->if_xname, sdl->sdl_data, namelen);
    sdl->sdl_nlen = namelen;
    sdl->sdl_index = ifp->if_index;
    sdl->sdl_type = ifp->if_type;
    D_0000B3B8[ifp->if_index] = ifa;
    IFAREF(ifa);
    ifa->ifa_ifp = ifp;
    ifa->ifa_rtrequest = _sce_pspnet_link_rtrequest;
    TAILQ_INSERT_HEAD(&ifp->if_addrlist, ifa, ifa_list);
    IFAREF(ifa);
    ifa->ifa_addr = (struct sockaddr *)sdl;
    ifp->if_sadl = sdl;
    sdl = (struct sockaddr_dl *)(socksize + (char *)sdl);
    ifa->ifa_netmask = (struct sockaddr *)sdl;
    sdl->sdl_len = masklen;
    while (namelen != 0)
        sdl->sdl_data[--namelen] = 0xff;
    if (ifp->if_snd.ifq_maxlen == 0)
        ifp->if_snd.ifq_maxlen = D_0000A0FC;
    ifp->if_broadcastaddr = 0;
    ifp->if_link_state = 0;
    if (D_0000B3AC > 0)
        D_0000B37C(ifp);
}
#endif

#if FW_VERSION >= 102
void _sce_pspnet_if_detach(struct ifnet *ifp) {
    struct ifaddr *ifa;
    s32 family;
    s32 s;

    s = _sce_pspnet_spllock();
    _sce_pspnet_if_down(ifp);
    for (ifa = TAILQ_FIRST(&ifp->if_addrlist); ifa != NULL; ifa = TAILQ_FIRST(&ifp->if_addrlist)) {
        family = ifa->ifa_addr->sa_family;
        if (family == AF_LINK) {
            if (D_0000B3AC > 0)
                D_0000B380(ifa);
            TAILQ_REMOVE(&ifp->if_addrlist, ifa, ifa_list);
            IFAFREE(ifa);
            continue;
        }
        if (D_0000B3AC > 0)
            D_0000B384(ifp, family);
    }
    if (D_0000B3AC > 0)
        D_0000B388(ifp);
    IFAFREE(D_0000B3B8[ifp->if_index]);
    D_0000B3B8[ifp->if_index] = NULL;
    if (D_0000B3AC > 0)
        D_0000B38C(ifp);
    TAILQ_REMOVE(&D_0000BE54, ifp, if_list);
    _sce_pspnet_splunlock(s);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void _sce_pspnet_if_down(struct ifnet *ifp) {
    ifp->if_flags &= ~IFF_UP;
    if (D_0000B3AC > 0)
        D_0000B390(ifp);
    func_00005404(&ifp->if_snd);
    if (D_0000B3AC > 0)
        D_0000B394(ifp);
}
#endif

#if FW_VERSION >= 282
void _sce_pspnet_if_down(struct ifnet *ifp) {
    ifp->if_flags &= ~IFF_UP;
    if (D_0000B3AC > 0)
        D_0000B390(ifp);
    func_00005744(&ifp->if_snd);
    if (D_0000B3AC > 0)
        D_0000B394(ifp);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00005404(SceNetIfQueue *arg0) {
    SceNetMbuf *var_a0;
    SceNetMbuf *var_s0;

    var_s0 = arg0->head;
    var_a0 = var_s0;
    if (var_s0 != NULL) {
        do {
            var_s0 = var_s0->m_nextpkt;
            sceNetMFreem(var_a0);
            var_a0 = var_s0;
        } while (var_s0 != NULL);
    }
    arg0->head = NULL;
    arg0->tail = 0;
    arg0->len = 0;
}
#endif

#if FW_VERSION >= 282
void func_00005744(struct Unk_func_00005744_0 *arg0) {
    void *var_a0;
    struct Unk_func_00005744_var_s0 *var_s0;

    var_s0 = arg0->unk0;
    var_a0 = var_s0;
    if (var_s0 != NULL) {
        do {
            var_s0 = var_s0->unk4;
            sceNetMFreem(var_a0);
            var_a0 = var_s0;
        } while (var_s0 != NULL);
    }
    arg0->unk0 = NULL;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 _sce_pspnet_ifioctl(struct socket *so, u32 cmd, void *data, s32 p) {
    struct ifnet *ifp;
    s32 ret = 0;
    s32 err;

    ifp = ifunit_inline((const char *)data);
    if (ifp == NULL) {
        return 0x80410180;
    }
    if (p > 0) {
        sceNetIfhandleWaitSema(ifp->if_sce_sema104, 1, 0);
    } else {
        if (sceNetIfhandlePollSema(ifp->if_sce_sema104, 1) < 0) {
            return 0x80410181;
        }
    }
    ifp->if_sce_unk10C = 0;
    err = func_000064CC(so, cmd, data);
    if (err != 0) {
        if (err == 0x7D) {
            ret = 0x80410183;
        } else {
            ret = (err == 2) ? 0x80410184 : 0x80410182;
        }
        goto after_err;
    }
    if (p > 0) {
        while (ifp->if_sce_unk108 > 0) {
            sceNetIfhandleWaitSema(ifp->if_sce_sema100, 1, 0);
            ifp->if_sce_unk108--;
        }
        ret = ifp->if_sce_unk10C;
    }
after_err:
    if ((p > 0) | (err != 0)) {
        sceNetIfhandleSignalSema(ifp->if_sce_sema104, 1);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet", _sce_pspnet_ifioctl);
#endif

#if FW_VERSION >= 102
s32 ifconf(u32 cmd, struct ifconf *ifc){
    struct ifnet *ifp;
    struct ifaddr *ifa;
    struct ifreq ifr, *ifrp;
    s32 space = ifc->ifc_len;

    ifrp = ifc->ifc_req;
    for (ifp = D_0000BE54.tqh_first; ifp != 0; ifp = ifp->if_list.tqe_next) {
        sceNetBcopy(ifp->if_xname, ifr.ifr_name, IFNAMSIZ);
        if ((ifa = ifp->if_addrlist.tqh_first) == 0) {
#if FW_VERSION >= 201
            sceNetBzero(&ifr.ifr_addr, sizeof(ifr.ifr_addr));
#else
            __builtin_memset(&ifr.ifr_addr, 0, sizeof(ifr.ifr_addr));
#endif
            if (space >= (s32)sizeof(ifr))
                sceNetBcopy(&ifr, ifrp, sizeof(ifr));
            space -= sizeof(ifr), ifrp++;
        } else
            for (; ifa != 0; ifa = ifa->ifa_list.tqe_next) {
                struct sockaddr *sa = ifa->ifa_addr;

                if (sa->sa_len <= sizeof(*sa)) {
                    ifr.ifr_addr = *sa;
                    if (space >= (s32)sizeof(ifr)) {
                        sceNetBcopy(&ifr, ifrp, sizeof(ifr));
                        ifrp++;
                    }
                } else {
                    space -= sa->sa_len - sizeof(*sa);
                    if (space >= (s32)sizeof(ifr)) {
                        sceNetBcopy(&ifr, ifrp, sizeof(ifr.ifr_name));
                        sceNetBcopy(sa, &ifrp->ifr_addr, sa->sa_len);
                        ifrp = (struct ifreq *)(sa->sa_len + (char *)&ifrp->ifr_addr);
                    }
                }
                space -= sizeof(ifr);
            }
    }
    ifc->ifc_len -= space;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet", func_00005AD4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void ifinit(void) {
    struct ifnet *ifp;
    s32 s;

    D_0000B0B0 = 0;
    if (D_0000B3AC > 0) {
        D_0000B378();
    }
    TAILQ_INIT(&D_0000BE54);
    __builtin_memset(D_0000BB44, 0, sizeof(D_0000BB44));
    __builtin_memset(D_0000BB24, 0, sizeof(D_0000BB24));
    D_0000B0B8 = D_0000BB44;
    D_0000B3B8 = D_0000BB24;
    if (D_0000B0AC > 0) {
        D_0000B0A4();
    }
    _sce_pspnet_callout_init(&D_0000BE5C);
    s = _sce_pspnet_spllock();
    for (ifp = TAILQ_FIRST(&D_0000BE54); ifp != NULL; ifp = TAILQ_NEXT(ifp, if_list)) {
        if (ifp->if_timer == 0 || --ifp->if_timer) {
            continue;
        }
        if (ifp->if_watchdog) {
            (*ifp->if_watchdog)(ifp);
        }
    }
    _sce_pspnet_splunlock(s);
    _sce_pspnet_callout_reset(&D_0000BE5C, 100, if_slowtimo, NULL);
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION == 271
s32 _sce_pspnet_if_nulloutput(void) {
    return 6;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/pspnet", _sce_pspnet_if_nulloutput);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void if_nullinput(void) {

}

void if_nullstart(void) {

}

s32 if_nullioctl(void) {
    return 6;
}

s32 if_nullreset(void) {
    return 6;
}

void if_nullwatchdog(void) {

}

void if_nulldrain(void) {

}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet", func_00005ADC);

s32 _sce_pspnet_if_nulloutput(void) {
    return 6;
}

void if_nullinput(void) {
}

void if_nullstart(void) {
}

s32 if_nullioctl(void) {
    return 6;
}

s32 if_nullreset(void) {
    return 6;
}

void if_nullwatchdog(void) {
}

void if_nulldrain(void) {
}
#endif

#if FW_VERSION >= 102
void if_deactivate(struct ifnet *ifp) {
    s32 s;

    s = _sce_pspnet_spllock();
    ifp->if_output = _sce_pspnet_if_nulloutput;
    ifp->if_input = if_nullinput;
    ifp->if_start = if_nullstart;
    ifp->if_ioctl = if_nullioctl;
    ifp->if_reset = if_nullreset;
    ifp->if_watchdog = if_nullwatchdog;
    ifp->if_drain = if_nulldrain;
    ifp->if_snd.ifq_maxlen = 0;
    _sce_pspnet_splunlock(s);
}

void _sce_pspnet_ifafree(struct ifaddr *ifa) {
    sceNetFreeInternal(ifa);
}

void _sce_pspnet_link_rtrequest(s32 cmd, void *rt, void *info) {
    if (D_0000B3AC > 0)
        D_0000B374(cmd, rt, info);
}

void _sce_pspnet_if_up(struct ifnet *ifp) {
    ifp->if_flags |= IFF_UP;
    if (D_0000B3AC > 0)
        D_0000B398(ifp);
}

void if_slowtimo(void *arg) {
    struct ifnet *ifp;
    s32 s;

    s = _sce_pspnet_spllock();
    for (ifp = TAILQ_FIRST(&D_0000BE54); ifp != NULL; ifp = TAILQ_NEXT(ifp, if_list)) {
        if (ifp->if_timer == 0 || --ifp->if_timer)
            continue;
        if (ifp->if_watchdog)
            (*ifp->if_watchdog)(ifp);
    }
    _sce_pspnet_splunlock(s);
    _sce_pspnet_callout_reset(&D_0000BE5C, 100, if_slowtimo, NULL);
}

struct ifnet *_sce_pspnet_ifunit(const char *name) {
    struct ifnet *ifp;
    s32 s;

    s = _sce_pspnet_spllock();
    for (ifp = TAILQ_FIRST(&D_0000BE54); ifp != NULL; ifp = TAILQ_NEXT(ifp, if_list)) {
        if (ifp->if_output == _sce_pspnet_if_nulloutput)
            continue;
        if (sceNetStrcmp(ifp->if_xname, name) == 0) {
            _sce_pspnet_splunlock(s);
            return ifp;
        }
    }
    _sce_pspnet_splunlock(s);
    return NULL;
}

s32 _sce_pspnet_if_exist(const char *name) {
    struct ifnet *ifp;
    s32 s;

    s = _sce_pspnet_spllock();
    for (ifp = TAILQ_FIRST(&D_0000BE54); ifp != NULL; ifp = TAILQ_NEXT(ifp, if_list)) {
        if (ifp->if_output == _sce_pspnet_if_nulloutput)
            continue;
        if (sceNetStrcmp(ifp->if_xname, name) == 0) {
            _sce_pspnet_splunlock(s);
            return 1;
        }
    }
    _sce_pspnet_splunlock(s);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 _sce_pspnet_ifioctl_sync(const char *name, s32 *result)
{
    struct ifnet *ifp;
    s32 s;

    if (result == NULL)
        return 0x80410103;
    s = _sce_pspnet_spllock();
    for (ifp = TAILQ_FIRST(&D_0000BE54); ifp != NULL; ifp = TAILQ_NEXT(ifp, if_list)) {
        if (ifp->if_output == _sce_pspnet_if_nulloutput)
            continue;
        if (sceNetStrcmp(ifp->if_xname, name) == 0) {
            _sce_pspnet_splunlock(s);
            goto found;
        }
    }
    _sce_pspnet_splunlock(s);
    ifp = NULL;
found:
    if (ifp == NULL)
        return 0x80410180;
    if (ifp->if_sce_unk108 > 0) {
        do {
            if (sceNetIfhandlePollSema(ifp->if_sce_sema100, 1) < 0)
                return 0x80410181;
        } while (--ifp->if_sce_unk108 > 0);
    }
    *result = ifp->if_sce_unk10C;
    sceNetIfhandleSignalSema(ifp->if_sce_sema104, 1);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet", _sce_pspnet_ifioctl_sync);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet", sceNet_lib_E9D457B6);
#endif

#if FW_VERSION >= 102
s32 _sce_pspnet_get_ifindex(const char *name) {
    struct ifnet *ifp;
    s32 s;
    s32 index;

    index = -1;
    s = _sce_pspnet_spllock();
    for (ifp = TAILQ_FIRST(&D_0000BE54); ifp != NULL; ifp = TAILQ_NEXT(ifp, if_list)) {
        if (sceNetStrncmp(name, ifp->if_xname, IFNAMSIZ) == 0) {
            index = ifp->if_index;
            break;
        }
    }
    _sce_pspnet_splunlock(s);
    return index;
}

struct ifnet *_sce_pspnet_ifplookup_index(u32 index) {
    struct ifnet *ifp;
    s32 s;

    s = _sce_pspnet_spllock();
    for (ifp = TAILQ_FIRST(&D_0000BE54); ifp != NULL; ifp = TAILQ_NEXT(ifp, if_list)) {
        if (ifp->if_index == index)
            break;
    }
    _sce_pspnet_splunlock(s);
    return ifp;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 _sce_pspnet_get_if_core_variables(s32 *arg0, s32 *arg1, s32 *arg2, struct ifnethead *arg3) {
    if (arg0 != NULL) {
        *arg0 = D_0000B0B0;
    }
    if (arg1 != NULL) {
        *arg1 = (s32)D_0000B0B8;
    }
    if (arg2 != NULL) {
        *arg2 = (s32)D_0000B3B8;
    }
    if (arg3 != NULL) {
        *arg3 = D_0000BE54;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 _sce_pspnet_get_if_core_variables(s32 *arg0, s32 *arg1, s32 *arg2, struct ifnethead *arg3) {
    if (arg0 != NULL) {
        *arg0 = D_0000B0B0;
    }
    if (arg1 != NULL) {
        *arg1 = D_0000B0B8;
    }
    if (arg2 != NULL) {
        *arg2 = (s32)D_0000B3B8;
    }
    if (arg3 != NULL) {
        sceNetMemcpy(arg3, &D_0000BE54, 8);
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 _sce_pspnet_get_if_core_variables(s32 *arg0, s32 *arg1, s32 *arg2, struct ifnethead *arg3) {
    if (arg0 != NULL) {
        *arg0 = D_0000B3B4;
    }
    if (arg1 != NULL) {
        *arg1 = D_0000B3BC;
    }
    if (arg2 != NULL) {
        *arg2 = (s32)D_0000B3B8;
    }
    if (arg3 != NULL) {
        sceNetMemcpy(arg3, &D_0000BE54, 8);
    }
    return 0;
}
#endif

#if FW_VERSION >= 102
s32 _sce_pspnet_start_of_inet_module_in_if_core(void (*f0)(), void (*f1)(), void (*f2)(), void (*f3)(), void (*f4)(), void (*f5)(), void (*f6)(), void (*f7)(), void (*f8)(), void (*f9)(), void (*f10)(), void (*f11)(), void (*f12)()) {
    struct ifnet *ifp;

    D_0000B374 = f0;
    D_0000B378 = f1;
    D_0000B37C = f2;
    D_0000B380 = f3;
    D_0000B384 = f4;
    D_0000B388 = f5;
    D_0000B38C = f6;
    D_0000B390 = f7;
    D_0000B394 = f8;
    D_0000B398 = f9;
    D_0000B39C = f10;
    D_0000B3A0 = f11;
    D_0000B3A4 = f12;
    for (ifp = TAILQ_FIRST(&D_0000BE54); ifp != NULL; ifp = TAILQ_NEXT(ifp, if_list)) {
        f2(ifp);
        if (ifp->if_flags & IFF_UP)
            f9(ifp);
    }
    D_0000B3AC = 1;
    return 0;
}

s32 _sce_pspnet_stop_of_inet_module_in_if_core(void) {
    struct ifnet *ifp;
    struct ifaddr *ifa;
    s32 family;
    s32 s;

    D_0000B3AC = 0;
    for (ifp = TAILQ_FIRST(&D_0000BE54); ifp != NULL; ifp = TAILQ_NEXT(ifp, if_list)) {
        s = _sce_pspnet_spllock();
        _sce_pspnet_if_down(ifp);
        ifa = TAILQ_FIRST(&ifp->if_addrlist);
        while (ifa != NULL) {
            family = ifa->ifa_addr->sa_family;
            if (family == AF_LINK) {
                D_0000B380(ifa);
                ifa = TAILQ_NEXT(ifa, ifa_list);
                continue;
            }
            D_0000B384(ifp, family);
            ifa = TAILQ_FIRST(&ifp->if_addrlist);
        }
        D_0000B388(ifp);
        D_0000B38C(ifp);
        _sce_pspnet_splunlock(s);
    }
    D_0000B374 = NULL;
    D_0000B378 = NULL;
    D_0000B37C = NULL;
    D_0000B380 = NULL;
    D_0000B384 = NULL;
    D_0000B388 = NULL;
    D_0000B38C = NULL;
    D_0000B390 = NULL;
    D_0000B394 = NULL;
    D_0000B398 = NULL;
    D_0000B39C = NULL;
    D_0000B3A0 = NULL;
    D_0000B3A4 = NULL;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
struct SceNetIfEvData {
    u32 unk0;
    u32 unk4;
};
struct SceNetIfEv {
    TAILQ_ENTRY(SceNetIfEv) entry;
    struct SceNetIfEvData data;
};
TAILQ_HEAD(SceNetIfEvHead, SceNetIfEv);

struct SceNetIfnetExt {
    struct ifnet ifp;
    struct SceNetIfEvHead events; /* 0x110 */
    u32 cb0;                      /* 0x118 */
    u32 cb1;                      /* 0x11C */
};

struct SceNetIfDataFull {
    u32 w[0x78 / 4];
};
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
s32 func_000064CC(struct socket *so, u32 cmd, void *data) {
    struct ifnet *ifp;
    struct ifreq *ifr = data;
    s32 error = 0;

    ifp = ifunit_inline(ifr->ifr_name);
    if (ifp == NULL) {
        return 6;
    }
    {
        s32 s = _sce_pspnet_spllock();
        ifp->if_sce_unk108 = 0;
        _sce_pspnet_splunlock(s);
    }
    if (D_0000B3AC > 0) {
        s32 handled = 0;
        s32 ret = ((s32 (*)())D_0000B39C)(cmd, data, data, &handled);
        if (handled > 0) {
            return ret;
        }
    }
    switch (cmd) {
    case 0xC0206911: /* SIOCGIFFLAGS */
        *(s16 *)&ifr->ifr_addr = ifp->if_flags;
        break;
    case 0xC0206917: /* SIOCGIFMETRIC */
        *(s32 *)&ifr->ifr_addr = ifp->if_data.ifi_metric;
        break;
    case 0xC020697E: /* SIOCGIFMTU */
        *(s32 *)&ifr->ifr_addr = ifp->if_data.ifi_mtu;
        break;
    case 0x80206910: /* SIOCSIFFLAGS */
        if ((ifp->if_flags & IFF_UP) && ((*(u16 *)&ifr->ifr_addr & IFF_UP) == 0)) {
            s32 s = _sce_pspnet_spllock();
            _sce_pspnet_if_down(ifp);
            _sce_pspnet_splunlock(s);
        }
        if ((*(u16 *)&ifr->ifr_addr & IFF_UP) && ((ifp->if_flags & IFF_UP) == 0)) {
            s32 s = _sce_pspnet_spllock();
            ifp->if_flags |= IFF_UP;
            if (D_0000B3AC > 0) {
                D_0000B398(ifp);
            }
            _sce_pspnet_splunlock(s);
        }
        ifp->if_flags = (ifp->if_flags & ~0x71AD) | (*(u16 *)&ifr->ifr_addr & 0x71AD);
        if (ifp->if_ioctl != NULL) {
            (*ifp->if_ioctl)(ifp, cmd, data);
        }
        break;
    case 0x80206918: /* SIOCSIFMETRIC */
        ifp->if_data.ifi_metric = *(s32 *)&ifr->ifr_addr;
        break;
    case 0x8020697F: /* SIOCSIFMTU */
        if (ifp->if_ioctl == NULL) {
            return 0x5F;
        }
        error = (*ifp->if_ioctl)(ifp, 0x8020697F, data);
        break;
    case 0x80206931:
    case 0x80206932:
    case 0xC0206935:
    case 0xC0286936:
    case 0x80406946:
    case 0xC0206947:
    case 0xC0206948:
    case 0x80206949:
        if (ifp->if_ioctl == NULL) {
            return 0x5F;
        }
        error = (*ifp->if_ioctl)(ifp, cmd, data);
        break;
    case 0xC020693B:
        **(struct SceNetIfDataFull **)&ifr->ifr_addr = *(struct SceNetIfDataFull *)&ifp->if_data;
        break;
    case 0xC020693D: {
        struct SceNetIfEvData *out = *(struct SceNetIfEvData **)&ifr->ifr_addr;
        s32 intr = sceKernelCpuSuspendIntr();
        struct SceNetIfEv *e = ((struct SceNetIfnetExt *)ifp)->events.tqh_first;
        if (e == NULL) {
            sceKernelCpuResumeIntr(intr);
            return 2;
        }
        if (e->entry.tqe_next != NULL) {
            e->entry.tqe_next->entry.tqe_prev = e->entry.tqe_prev;
        } else {
            ((struct SceNetIfnetExt *)ifp)->events.tqh_last = e->entry.tqe_prev;
        }
        *e->entry.tqe_prev = e->entry.tqe_next;
        sceKernelCpuResumeIntr(intr);
        {
            u32 a = e->data.unk0;
            u32 b = e->data.unk4;
            out->unk0 = a;
            out->unk4 = b;
        }
        sceNetFreeInternal(e);
        break;
    }
    case 0x8020693E: {
        u32 *in = *(u32 **)&ifr->ifr_addr;
        s32 intr = sceKernelCpuSuspendIntr();
        ((struct SceNetIfnetExt *)ifp)->cb0 = in[0];
        ((struct SceNetIfnetExt *)ifp)->cb1 = in[1];
        if (((struct SceNetIfnetExt *)ifp)->cb0 == 0 || ((struct SceNetIfnetExt *)ifp)->cb1 == 0) {
            struct SceNetIfEv *e;
            while (1) {
                e = ((struct SceNetIfnetExt *)ifp)->events.tqh_first;
                if (e == NULL) {
                    break;
                }
                if (e->entry.tqe_next != NULL) {
                    e->entry.tqe_next->entry.tqe_prev = e->entry.tqe_prev;
                } else {
                    ((struct SceNetIfnetExt *)ifp)->events.tqh_last = e->entry.tqe_prev;
                }
                *e->entry.tqe_prev = e->entry.tqe_next;
                sceNetFreeInternal(e);
            }
        }
        sceKernelCpuResumeIntr(intr);
        break;
    }
    case 0xC020693E: {
        u32 *out = *(u32 **)&ifr->ifr_addr;
        out[0] = ((struct SceNetIfnetExt *)ifp)->cb0;
        out[1] = ((struct SceNetIfnetExt *)ifp)->cb1;
        break;
    }
    case 0x8020690C: /* SIOCSIFADDR */
    default:
        if (so != NULL && D_0000B3AC > 0) {
            s32 handled = 0;
            s32 ret = ((s32 (*)())D_0000B3A0)(so, &handled);
            if (handled > 0) {
                return ret;
            }
        }
        if (so != NULL && D_0000B3AC > 0) {
            error = ((s32 (*)())D_0000B3A4)(so, cmd, data, ifp);
        } else {
            if (ifp->if_ioctl == NULL) {
                return 0x5F;
            }
            error = (*ifp->if_ioctl)(ifp, cmd, data);
        }
        break;
    }
    return error;
}
#endif

#if FW_VERSION >= 152
INCLUDE_ASM("nonmatchings/pspnet", func_000064CC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
static __inline__ s32 ether_multiaddr_in(struct sockaddr *sa, u8 *addrlo, u8 *addrhi) {
    s32 handled;

    if (D_0000B3D4 > 0) {
        s32 error;
        handled = 0;
        error = D_0000B3CC(sa, addrlo, addrhi, &handled);
        if (handled > 0)
            return error;
    }
    if (sa->sa_family != 0)
        return 0x6A;
    sceNetBcopy(sa->sa_data, addrlo, 6);
    sceNetBcopy(addrlo, addrhi, 6);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION <= 152
s32 func_00006654(struct ifreq *ifr, struct ethercom *ec) {
    struct ether_multi *enm;
    u8 addrlo[6];
    u8 addrhi[6];
    s32 s = _sce_pspnet_spllock();
    s32 error;

    error = ether_multiaddr_in(&ifr->ifr_addr, addrlo, addrhi);
    if (error != 0) {
        _sce_pspnet_splunlock(s);
        return error;
    }
    if ((addrlo[0] & 1) == 0 || (addrhi[0] & 1) == 0) {
        _sce_pspnet_splunlock(s);
        return 0x16;
    }
    for (enm = ec->ec_multiaddrs.lh_first;
         enm != NULL &&
         (func_00007D20(enm->enm_addrlo, addrlo, 6) != 0 ||
          func_00007D20(enm->enm_addrhi, addrhi, 6) != 0);
         enm = enm->enm_list.le_next)
        ;
    if (enm != NULL) {
        enm->enm_refcount++;
        _sce_pspnet_splunlock(s);
        return 0;
    }
    enm = sceNetMallocInternal(sizeof(*enm));
    if (enm == NULL) {
        _sce_pspnet_splunlock(s);
        return 0x69;
    }
    sceNetBcopy(addrlo, enm->enm_addrlo, 6);
    sceNetBcopy(addrhi, enm->enm_addrhi, 6);
    enm->enm_ec = ec;
    enm->enm_refcount = 1;
    if ((enm->enm_list.le_next = ec->ec_multiaddrs.lh_first) != NULL)
        ec->ec_multiaddrs.lh_first->enm_list.le_prev = &enm->enm_list.le_next;
    ec->ec_multiaddrs.lh_first = enm;
    enm->enm_list.le_prev = &ec->ec_multiaddrs.lh_first;
    ec->ec_multicnt++;
    _sce_pspnet_splunlock(s);
    return 0x7E;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION <= 152
s32 func_00006844(struct ifreq *ifr, struct ethercom *ec) {
    struct ether_multi *enm;
    u8 addrlo[6];
    u8 addrhi[6];
    s32 s = _sce_pspnet_spllock();
    s32 error;

    error = ether_multiaddr_in(&ifr->ifr_addr, addrlo, addrhi);
    if (error != 0) {
        _sce_pspnet_splunlock(s);
        return error;
    }
    for (enm = ec->ec_multiaddrs.lh_first;
         enm != NULL &&
         (func_00007D20(enm->enm_addrlo, addrlo, 6) != 0 ||
          func_00007D20(enm->enm_addrhi, addrhi, 6) != 0);
         enm = enm->enm_list.le_next)
        ;
    if (enm == NULL) {
        _sce_pspnet_splunlock(s);
        return 6;
    }
    if (--enm->enm_refcount != 0) {
        _sce_pspnet_splunlock(s);
        return 0;
    }
    if (enm->enm_list.le_next != NULL)
        enm->enm_list.le_next->enm_list.le_prev = enm->enm_list.le_prev;
    *enm->enm_list.le_prev = enm->enm_list.le_next;
    sceNetFreeInternal(enm);
    ec->ec_multicnt--;
    _sce_pspnet_splunlock(s);
    return 0x7E;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION <= 152
char *func_000069D4(const u8 *ap)
{
    char *cp = D_0000B0D8;
    s32 i;

    for (i = 0; i < 6; i++) {
        *cp++ = D_0000A0F8[*ap >> 4];
        *cp++ = D_0000A0F8[*ap++ & 0xf];
        *cp++ = ':';
    }
    *--cp = 0;
    return D_0000B0D8;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void ether_ifattach(struct ifnet *ifp, const u8 *lla) {
    struct sockaddr_dl *sdl;

    ifp->if_type = IFT_ETHER;
    ifp->if_addrlen = 6;
    ifp->if_hdrlen = 14;
    ifp->if_mtu = 1500;
    ifp->if_output = func_00007020;
    ifp->if_input = ether_input;
    if (ifp->if_baudrate == 0)
        ifp->if_baudrate = 10000000;
    if ((sdl = ifp->if_sadl) && sdl->sdl_family == AF_LINK) {
        sdl->sdl_type = IFT_ETHER;
        sdl->sdl_alen = ifp->if_addrlen;
        sceNetBcopy(lla, LLADDR(sdl), ifp->if_addrlen);
    }
#if FW_VERSION < 201
    ((struct ethercom *)ifp)->ec_multiaddrs.lh_first = NULL;
#endif
    ifp->if_broadcastaddr = D_0000A0F0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void ether_ifattach(struct ifnet *ifp, const u8 *lla) {
    struct sockaddr_dl *sdl;

    ifp->if_type = IFT_ETHER;
    ifp->if_addrlen = 6;
    ifp->if_hdrlen = 14;
    ifp->if_mtu = 1500;
    ifp->if_output = func_00007020;
    ifp->if_input = ether_input;
    if (ifp->if_baudrate == 0)
        ifp->if_baudrate = 10000000;
    if ((sdl = ifp->if_sadl) && sdl->sdl_family == AF_LINK) {
        sdl->sdl_type = IFT_ETHER;
        sdl->sdl_alen = ifp->if_addrlen;
        sceNetBcopy(lla, LLADDR(sdl), ifp->if_addrlen);
    }
#if FW_VERSION < 201
    ((struct ethercom *)ifp)->ec_multiaddrs.lh_first = NULL;
#endif
    ifp->if_broadcastaddr = D_0000A7E4;
}
#endif

#if FW_VERSION >= 282
void ether_ifattach(struct ifnet *ifp, const u8 *lla) {
    struct sockaddr_dl *sdl;

    ifp->if_type = IFT_ETHER;
    ifp->if_addrlen = 6;
    ifp->if_hdrlen = 14;
    ifp->if_mtu = 1500;
    ifp->if_output = func_00007020;
    ifp->if_input = ether_input;
    if (ifp->if_baudrate == 0)
        ifp->if_baudrate = 10000000;
    if ((sdl = ifp->if_sadl) && sdl->sdl_family == AF_LINK) {
        sdl->sdl_type = IFT_ETHER;
        sdl->sdl_alen = ifp->if_addrlen;
        sceNetBcopy(lla, LLADDR(sdl), ifp->if_addrlen);
    }
    ifp->if_broadcastaddr = D_0000A884;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00006AA0(PspNetIfpName *arg0) {
    PspNetSadl *temp_s0;

    temp_s0 = (PspNetSadl *)arg0->sadl;
    sceNetMemset((u8 *)temp_s0 + temp_s0->sdl_nlen + 8, 0, 6);
    temp_s0->sdl_alen = 0;
    temp_s0->sdl_type = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void ether_ifdetach(struct ifnet *ifp) {
    struct ethercom *ec = (void *)ifp;
    struct sockaddr_dl *sdl = ifp->if_sadl;
    struct ether_multi *enm;
    s32 s;

    s = _sce_pspnet_spllock();
    while ((enm = LIST_FIRST(&ec->ec_multiaddrs)) != NULL) {
        LIST_REMOVE(enm, enm_list);
        sceNetFreeInternal(enm);
        ec->ec_multicnt--;
    }
    _sce_pspnet_splunlock(s);
    __builtin_memset(LLADDR(sdl), 0, sizeof(struct ether_addr));
    sdl->sdl_alen = 0;
    sdl->sdl_type = 0;
}

u32 ether_crc32_le(const u8 *buf, u32 len)
{
    u32 crc;
    u32 i;

    crc = 0xffffffffU;
    for (i = 0; i < len; i++) {
        crc ^= buf[i];
        crc = (crc >> 4) ^ D_00009D5C[crc & 0xf];
        crc = (crc >> 4) ^ D_00009D5C[crc & 0xf];
    }
    return crc;
}

u32 ether_crc32_be(const u8 *buf, u32 len) {
    u32 i, crc, carry;
    u32 bit;
    u32 rem;

    crc = 0xffffffffU;
    for (i = 0; i < len; i++) {
        rem = buf[i];
        for (bit = 0; bit < 8; bit++) {
            carry = ((crc & 0x80000000U) ? 1 : 0) ^ (rem & 0x01);
            crc <<= 1;
            rem >>= 1;
            if (carry)
                crc = (crc ^ 0x04c11db6) | carry;
        }
    }
    return crc;
}
#endif

#if FW_VERSION >= 282
void func_00006AA8(PspNetIfpName *arg0) {
    PspNetSadl *temp_s0;

    temp_s0 = (PspNetSadl *)arg0->sadl;
    sceNetMemset((u8 *)temp_s0 + temp_s0->sdl_nlen + 8, 0, 6);
    temp_s0->sdl_alen = 0;
    temp_s0->sdl_type = 0;
}
#endif

#if FW_VERSION >= 102
s32 ether_multiaddr(struct sockaddr *sa, u8 *addrlo, u8 *addrhi) {
    s32 handled;
    s32 error;

    if (D_0000B3D4 > 0) {
        handled = 0;
        error = D_0000B3CC(sa, addrlo, addrhi, &handled);
        if (handled > 0)
            return error;
    }
    switch (sa->sa_family) {
    case AF_UNSPEC:
        sceNetBcopy(sa->sa_data, addrlo, 6);
        sceNetBcopy(addrlo, addrhi, 6);
        break;
    default:
        return 106;
    }
    return 0;
}

struct ifnet *_sce_pspnet_ifplookup_lladdr(const void *lladdr) {
    struct ifnet *ifp;

    for (ifp = TAILQ_FIRST(&D_0000BE54); ifp != NULL; ifp = TAILQ_NEXT(ifp, if_list)) {
        if (sceNetMemcmp(LLADDR(ifp->if_sadl), lladdr, 6) == 0)
            break;
    }
    return ifp;
}

s32 _sce_pspnet_start_of_inet_module_in_if_ethersubr_core(s32 (*f0)(), s32 (*f1)(), s32 (*f2)(), s32 (*f3)()) {
    D_0000B3C0 = f0;
    D_0000B3C4 = f1;
    D_0000B3C8 = f2;
    D_0000B3CC = f3;
    D_0000B3D4 = 1;
    return 0;
}

s32 _sce_pspnet_stop_of_inet_module_in_if_ethersubr_core(void) {
    D_0000B3D4 = 0;
    D_0000B3C0 = NULL;
    D_0000B3C4 = NULL;
    D_0000B3C8 = NULL;
    D_0000B3CC = NULL;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 _sce_pspnet_start_of_adhoc_module_in_if_ethersubr_core(s32 arg0) {
    D_0000B0CC = arg0;
    D_0000B0D4 = 1;
    return 0;
}

s32 _sce_pspnet_stop_of_adhoc_module_in_if_ethersubr_core(void) {
    D_0000B0D4 = 0;
    D_0000B0CC = 0;
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 _sce_pspnet_start_of_adhoc_module_in_if_ethersubr_core(s32 arg0) {
    D_0000B3D0 = arg0;
    D_0000B3D8 = 1;
    return 0;
}

s32 _sce_pspnet_stop_of_adhoc_module_in_if_ethersubr_core(void) {
    D_0000B3D8 = 0;
    D_0000B3D0 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
struct ether_header {
    u8 ether_dhost[6];
    u8 ether_shost[6];
    u16 ether_type;
} __attribute__((packed));

void ether_input(struct ifnet *ifp, struct mbuf *m) {
    struct ifqueue *inq = NULL;
    s32 isr = 0;
    struct ether_header *eh;
    u16 etype;
    s32 s;

    if ((ifp->if_flags & IFF_UP) == 0) {
        sceNetMFreem(m);
        return;
    }
    eh = (struct ether_header *)m->m_data;
    etype = __builtin_allegrex_wsbh(eh->ether_type);
    if ((u64)(s64)m->m_pkthdr.len >
        ifp->if_mtu + 14 +
        ((m->m_flags & 0x1000) ? 4ULL : 0ULL) +
        ((etype == 0x8100) ? 4ULL : 0ULL)) {
        sceNetMFreem(m);
        return;
    }
    ifp->if_ibytes += m->m_pkthdr.len;
    if (eh->ether_dhost[0] & 1) {
        ifp->if_imcasts++;
    } else if (ifp->if_flags & 0x100) {
        if (sceNetMemcmp(LLADDR(ifp->if_sadl), eh->ether_dhost, 6) != 0) {
            sceNetMFreem(m);
            return;
        }
    }
    if (etype == 0x88C8) {
        s = _sce_pspnet_spllock();
        if (D_0000B0D4 > 0) {
            if (((s32 (*)(struct ifnet *, struct mbuf *, struct ifqueue **))D_0000B0CC)(ifp, m, &inq) < 0) {
                _sce_pspnet_splunlock(s);
                return;
            }
            if (IF_QFULL(inq)) {
                inq->ifq_drops++;
                sceNetMFreem(m);
            } else {
                IF_ENQUEUE(inq, m);
            }
            _sce_pspnet_splunlock(s);
            _sce_pspnet_schednetintr(0x1D);
            return;
        }
        _sce_pspnet_splunlock(s);
    }
    if (D_0000B3D4 > 0) {
        s32 handled = 0;
        ((void (*)(struct ifnet *, struct mbuf *, u16, s32 *))D_0000B3C4)(ifp, m, etype, &handled);
        if (handled > 0) {
            return;
        }
    }
    sceNetMAdj(m, 14);
    if (m->m_flags & 0x1000) {
        sceNetMAdj(m, -4);
    }
    if (D_0000B3D4 > 0) {
        s32 handled2 = 0;
        ((void (*)(struct ifnet *, struct mbuf *, u16, struct ether_header *, struct ifqueue **, s32 *, s32 *))D_0000B3C8)(ifp, m, etype, eh, &inq, &isr, &handled2);
        if (handled2 > 0) {
            return;
        }
    }
    if (inq == NULL) {
        sceNetMFreem(m);
        return;
    }
    s = _sce_pspnet_spllock();
    if (IF_QFULL(inq)) {
        inq->ifq_drops++;
        sceNetMFreem(m);
    } else {
        IF_ENQUEUE(inq, m);
        _sce_pspnet_schednetintr(isr);
    }
    _sce_pspnet_splunlock(s);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet", ether_input);
#endif

#if FW_VERSION >= 102
s32 func_00007020(void *a0, void *a1, void *a2, void *a3) {
    if (D_0000B3D4 > 0)
        return D_0000B3C0(a0, a1, a2, a3);
    return 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/pspnet", func_00007060);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/pspnet", func_0000704C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_000071FC(struct ifnet *ifp, u32 cmd, void *data) {
    struct ifreq *ifr = data;
    s32 error = 0;
    s32 s;
    s32 req;

    if (ifp == NULL)
        return EINVAL;
    s = _sce_pspnet_spllock();
    switch (cmd) {
    case SIOCSIFADDR: {
        struct ifaddr *ifa = data;

        switch (ifa->ifa_addr->sa_family) {
        case AF_LINK: {
            struct sockaddr_dl *sdl = (struct sockaddr_dl *)ifa->ifa_addr;

            if (sdl->sdl_type == IFT_ETHER && sdl->sdl_alen == ifp->if_addrlen)
                sceNetMemcpy(LLADDR(ifp->if_sadl), LLADDR(sdl), ifp->if_addrlen);
            else
                error = EINVAL;
            break;
        }
        case AF_INET:
            if (D_0000B0F0 > 0)
                D_0000B0EC(ifp, ifa);
            break;
        }
        ifp->if_sce_unk108++;
        sceNetIfhandleIfUp(ifp);
        ifp->if_flags |= IFF_UP | IFF_RUNNING;
        break;
    }
    case SIOCGIFADDR:
        *(struct ether_addr *)ifr->ifr_addr.sa_data = *(struct ether_addr *)LLADDR(ifp->if_sadl);
        break;
    case SIOCSIFFLAGS:
        if ((ifp->if_flags & (IFF_UP | IFF_RUNNING)) == IFF_RUNNING) {
            ifp->if_sce_unk108++;
            sceNetIfhandleIfDown(ifp);
            ifp->if_flags &= ~IFF_RUNNING;
        } else if ((ifp->if_flags & (IFF_UP | IFF_RUNNING)) == IFF_UP) {
            ifp->if_sce_unk108++;
            sceNetIfhandleIfUp(ifp);
            ifp->if_flags |= IFF_RUNNING;
        } else if (ifp->if_flags & IFF_UP) {
            if (ifp->if_flags & IFF_PROMISC) {
                ifp->if_sce_unk108++;
                sceNetIfhandleIfIoctl(ifp, 5, data);
            }
        }
        break;
    case SIOCSIFMTU:
        if (ifr->ifr_mtu > ETHERMTU) {
            error = EINVAL;
        } else {
            ifp->if_sce_unk108++;
            sceNetIfhandleIfIoctl(ifp, 1, data);
            ifp->if_mtu = ifr->ifr_mtu;
        }
        break;
    default:
        switch (cmd) {
        case SIOCADDMULTI:
            req = 0x2;
            break;
        case SIOCDELMULTI:
            req = 0x3;
            break;
        case 0x8020693C:
            req = 0x4;
            break;
        case 0x801469D2:
            req = 0x32;
            break;
        case 0x401469D3:
            req = 0x33;
            break;
        case 0xC02069D4:
            req = 0x34;
            break;
        case 0xC01869D5:
            req = 0x35;
            break;
        case 0xC01869D6:
            req = 0x36;
            break;
        case 0xC01469D7:
            req = 0x37;
            break;
        case 0xC01469D8:
            req = 0x38;
            break;
        case 0x401869D9:
            req = 0x39;
            break;
        case 0x401469DA:
            req = 0x3a;
            break;
        case 0x800069C8:
        case 0x400069C9:
            req = 0x3b;
            break;
        case 0x400069CA:
            req = 0x3d;
            break;
        case 0x801C69DB:
            req = 0x3e;
            break;
        case 0xC01C69DC:
            req = 0x3f;
            break;
        case 0x801469DD:
            req = 0x40;
            break;
        case 0x401469DE:
            req = 0x41;
            break;
        case 0x801469DF:
            req = 0x42;
            break;
        case 0x401469E0:
            req = 0x43;
            break;
        case 0xC01C69E1:
            req = 0x44;
            break;
        default:
            error = EINVAL;
            break;
        }
        if (error == 0) {
        ifp->if_sce_unk108++;
        sceNetIfhandleIfIoctl(ifp, req, data);
        }
        break;
    }
out:
    _sce_pspnet_splunlock(s);
    return error;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet", func_00007054);
#endif

#if FW_VERSION >= 102
void func_000075C0(struct ifnet *ifp) {
    struct mbuf *m;

    for (;;) {
        IF_DEQUEUE(&ifp->if_snd, m);
        if (m == NULL)
            break;
        if (ifp->if_bpf)
            bpf_mtap(ifp->if_bpf, m);
        sceNetIfhandleIfStart(ifp, m);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 _sce_pspnet_start_of_inet_module_in_ifhandle_ether(void (*arg0)(struct ifnet *ifp, struct ifaddr *ifa)) {
    D_0000B0EC = arg0;
    D_0000B0F0 = 1;
    return 0;
}

s32 _sce_pspnet_stop_of_inet_module_in_ifhandle_ether(void) {
    D_0000B0F0 = 0;
    D_0000B0EC = NULL;
    return 0;
}

s32 func_00007738(s32 poolSize) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = sceNetIfhandle_lib_0C391E9F(poolSize);
    var_v0 = 0;
    if (temp_v0 < 0) {
        sceNetIfhandle_lib_29ED84C5();
        var_v0 = temp_v0;
    }
    return var_v0;
}

s32 func_00007778(void) {
    sceNetIfhandle_lib_29ED84C5();
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 _sce_pspnet_start_of_inet_module_in_ifhandle_ether(void (*arg0)(struct ifnet *ifp, struct ifaddr *ifa)) {
    D_0000B3DC = arg0;
    D_0000B3E0 = 1;
    return 0;
}

s32 _sce_pspnet_stop_of_inet_module_in_ifhandle_ether(void) {
    D_0000B3E0 = 0;
    D_0000B3DC = NULL;
    return 0;
}

s32 func_00007678(s32 poolSize) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = sceNetIfhandle_lib_0C391E9F(poolSize);
    var_v0 = 0;
    if (temp_v0 < 0) {
        sceNetIfhandle_lib_29ED84C5();
        var_v0 = temp_v0;
    }
    return var_v0;
}

s32 func_000076B8(void) {
    sceNetIfhandle_lib_29ED84C5();
    return 0;
}
#endif

#if FW_VERSION >= 102
static __inline__ void pspnet_rnd521_refresh(void)
{
	int i;

	for (i = 0; i < 32; i++)
		D_0000B3E4[i] ^= D_0000B3E4[i + 489];
	for (i = 32; i < 521; i++)
		D_0000B3E4[i] ^= D_0000B3E4[i - 32];
}

void func_000076D8(unsigned int seed)
{
	int i, j;
	unsigned int u;

	u = 0;
	for (i = 0; i <= 16; i++) {
		for (j = 0; j < 32; j++) {
			seed = seed * 1566083941UL + 1;
			u = (u >> 1) | (seed & (1UL << 31));
		}
		D_0000B3E4[i] = u;
	}
	D_0000B3E4[16] = (D_0000B3E4[16] << 23) ^ (D_0000B3E4[0] >> 9) ^ D_0000B3E4[15];
	for (i = 17; i <= 520; i++)
		D_0000B3E4[i] = (D_0000B3E4[i - 17] << 23) ^ (D_0000B3E4[i - 16] >> 9) ^ D_0000B3E4[i - 1];
	pspnet_rnd521_refresh();
	pspnet_rnd521_refresh();
	pspnet_rnd521_refresh();
	D_0000BC08 = 520;
}

u32 sceNetRand(void) {
    s32 i;

    if (++D_0000BC08 >= 521) {
        for (i = 0; i < 32; i++)
            D_0000B3E4[i] ^= D_0000B3E4[i + 489];
        for (i = 32; i < 521; i++)
            D_0000B3E4[i] ^= D_0000B3E4[i - 32];
        D_0000BC08 = 0;
    }
    return D_0000B3E4[D_0000BC08];
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_000079DC(void) {
    return 0;
}

s32 func_000079E4(void) {
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 func_0000791C(void) {
    return 0;
}

s32 func_00007924(void) {
    return 0;
}
#endif

#if FW_VERSION >= 102
u32 sceNetGetSystemClockSec(void) {
    SceKernelSysClock clk;
    u32 sec, usec;

    sceKernelGetSystemTime(&clk);
    sceKernelSysClock2USec(&clk, &sec, &usec);
    return sec;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_00007A68(char c) {
    s32 r;

    if ((u8)(c - '0') < 10)
        r = c - '0';
    else if (c >= 'A' && c <= 'Z')
        r = c - 'A' + 10;
    else if (c >= 'a' && c <= 'z')
        r = c - 'a' + 10;
    else
        r = 9999999;
    return r;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pspnet", D_00009D5C);
#endif

#if FW_VERSION >= 282
s32 func_0000795C(char c) {
    s32 r;

    if ((u8)(c - '0') < 10)
        r = c - '0';
    else if (c >= 'A' && c <= 'Z')
        r = c - 'A' + 10;
    else if (c >= 'a' && c <= 'z')
        r = c - 'a' + 10;
    else
        r = 9999999;
    return r;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void sceNetEtherNtostr(const u8 *mac, char *buf) {
    sceNetSprintf(buf, "%02x:%02x:%02x:%02x:%02x:%02x", mac[0], mac[1], mac[2], mac[3], mac[4], mac[5]);
}
#endif

#if FW_VERSION >= 201
void sceNetEtherNtostr(const u8 *mac, char *buf) {
    if (((mac == NULL) | (buf == NULL)) != 0) {

    } else {
        sceNetSprintf(buf, "%02x:%02x:%02x:%02x:%02x:%02x", mac[0], mac[1], mac[2], mac[3], mac[4], mac[5]);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
static __inline s32 xdigit_value(char c) {
    if (c >= '0' && c <= '9')
        return c - '0';
    else if (c >= 'A' && c <= 'Z')
        return c - 'A' + 10;
    else if (c >= 'a' && c <= 'z')
        return c - 'a' + 10;
    else
        return 9999999;
}

void sceNetEtherStrton(const char *str, u8 *mac) {
    char buf[3];
    s32 val;
    s32 i;

    for (i = 0; i < 6; i++) {
        __builtin_memcpy(buf, str, 2);
        buf[2] = '\0';
        val = xdigit_value(str[0]) << 4;
        val += xdigit_value(str[1]);
        mac[i] = val;
        str += 3;
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet", sceNetEtherStrton);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceNetGetMallocStat(void *stat) {
    return sceNetGetMallocStatInternal(stat);
}
#endif

#if FW_VERSION >= 201
s32 sceNetGetMallocStat(void *stat) {
    if (sceKernelCheckThreadStack() < 0x3F0)
        return 0x80410005;
    return sceNetGetMallocStatInternal(stat);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}

void *sceNetMemchr(const void *s, s32 c, s32 n) {
    const u8 *p;
    u8 ch = c;

    if (s != NULL) {
        for (p = s; n > 0; n--, p++) {
            if (*p == ch)
                return (void *)p;
        }
    }
    return NULL;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void *func_00007C0C(void *dst, const void *src, s32 n) {
    u8 *d;
    const u8 *s;

    d = dst;
    s = src;
    if (dst == NULL)
        return NULL;
    if (d >= s) {
        for (n--; n >= 0; n--)
            d[n] = s[n];
    } else {
        while (n > 0) {
            *d++ = *s++;
            n--;
        }
    }
    return dst;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void *sceNetMemmove(void *dst, const void *src, s32 n) {
    u8 *d;
    const u8 *s;

    d = dst;
    s = src;
    if (dst == NULL)
        return NULL;
    if (d >= s) {
        for (n--; n >= 0; n--)
            d[n] = s[n];
    } else {
        while (n > 0) {
            *d++ = *s++;
            n--;
        }
    }
    return dst;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
int sceNetMemcmp(const void *s1, const void *s2, int n) {
    const unsigned char *a = s1;
    const unsigned char *b = s2;

    for (; n > 0; n--) {
        if (*a != *b) {
            return (*a < *b) ? -1 : 1;
        }
        a++;
        b++;
    }
    return 0;
}

u8 *sceNetMemcpy(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_a2;
    u8 *var_a1;
    u8 *var_v0;
    u8 *var_v1;
    u8 temp_a3;

    var_a1 = arg1;
    var_a2 = arg2;
    var_v0 = NULL;
    if (arg0 != NULL) {
        var_v1 = arg0;
        if (var_a2 > 0) {
            do {
                temp_a3 = *var_a1;
                var_a2 -= 1;
                var_a1 += 1;
                *var_v1 = temp_a3;
                var_v1 += 1;
            } while (var_a2 > 0);
        }
        var_v0 = arg0;
    }
    return var_v0;
}

void *sceNetMemset(void *s, s32 c, s32 n) {
    u8 *p;

    if (s != NULL) {
        c &= 0xFF;
        for (p = s; n > 0; n--)
            *p++ = c;
    }
    return s;
}
#endif

#if FW_VERSION == 152
int func_00007CA4(const void *s1, const void *s2, int n) {
    const unsigned char *a = s1;
    const unsigned char *b = s2;

    for (; n > 0; n--) {
        if (*a != *b) {
            return (*a < *b) ? -1 : 1;
        }
        a++;
        b++;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
int func_00007D20(const void *s1, const void *s2, int n) {
    const unsigned char *a = s1;
    const unsigned char *b = s2;

    for (; n > 0; n--) {
        if (*a != *b) {
            return (*a < *b) ? -1 : 1;
        }
        a++;
        b++;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void sceNetBcopy(const void *src, void *dst, s32 n) {
    func_00007C0C(dst, src, n);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void sceNetBcopy(const void *src, void *dst, s32 n) {
    sceNetMemmove(dst, src, n);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00007D38(void *s, s32 n) {
    u8 *p;

    if (s != NULL) {
        for (p = s; n > 0; n--)
            *p++ = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void sceNetBzero(void *s, s32 n) {
    u8 *p;

    if (s != NULL) {
        for (p = s; n > 0; n--)
            *p++ = 0;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceNetStrcmp(const char *s1, const char *s2) {
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    while (*s1 == *s2++) {
        if (*s1++ == 0)
            return 0;
    }
    return *s1 - *(s2 - 1);
}

char *sceNetIndex(const char *s, s32 c) {
    char ch = c;

    if (s == NULL)
        return NULL;
    do {
        if (*s == ch)
            return (char *)s;
    } while (*s++ != 0);
    return NULL;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
char *func_00007E10(const char *s, s32 c) {
    const char *p;
    char ch = c;

    p = s;
    if (s == NULL)
        return NULL;
    while (*p++ != 0)
        ;
    p--;
    do {
        if (*p == ch)
            return (char *)p;
    } while (s < p--);
    return NULL;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
char *sceNetStrrchr(const char *s, s32 c) {
    const char *p;
    char ch = c;

    p = s;
    if (s == NULL)
        return NULL;
    while (*p++ != 0)
        ;
    p--;
    do {
        if (*p == ch)
            return (char *)p;
    } while (s < p--);
    return NULL;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceNetStrncmp(const char *s1, const char *s2, s32 n) {
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    n--;
    while (n >= 0 && *s1 == *s2++) {
        if (*s1++ == 0)
            return 0;
        n--;
    }
    return (n < 0) ? 0 : *s1 - *(s2 - 1);
}

char *sceNetStrncpy(char *dst, const char *src, s32 n) {
    char *d;
    s32 i;

    d = dst;
    if (dst == NULL || src == NULL)
        return NULL;
    for (i = 0; i < n; i++) {
        if ((*d++ = *src++) == 0) {
            for (i++; i < n; i++)
                *d++ = 0;
            return dst;
        }
    }
    return dst;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
char *func_00007F6C(const char *s, s32 c) {
    char ch = c;

    if (s == NULL)
        return NULL;
    do {
        if (*s == ch)
            return (char *)s;
    } while (*s++ != 0);
    return NULL;
}

u8 *func_00007F9C(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_v0;
    u8 temp_a3;

    var_a1 = arg1;
    var_v0 = NULL;
    var_a2 = arg0;
    if (((arg0 == NULL) | (var_a1 == NULL)) == 0) {
        do {
            temp_a3 = *var_a1;
            var_a1 += 1;
            *var_a2 = temp_a3;
            var_a2 += 1;
        } while (temp_a3 != 0);
        var_v0 = arg0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
char *sceNetStrchr(const char *s, s32 c) {
    char ch = c;

    if (s == NULL)
        return NULL;
    do {
        if (*s == ch)
            return (char *)s;
    } while (*s++ != 0);
    return NULL;
}

u8 *sceNetStrcpy(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_v0;
    u8 temp_a3;

    var_a1 = arg1;
    var_v0 = NULL;
    var_a2 = arg0;
    if (((arg0 == NULL) | (var_a1 == NULL)) == 0) {
        do {
            temp_a3 = *var_a1;
            var_a1 += 1;
            *var_a2 = temp_a3;
            var_a2 += 1;
        } while (temp_a3 != 0);
        var_v0 = arg0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceNetStrlen(const char *s) {
    s32 n;

    n = 0;
    if (s == NULL)
        return 0;
    while (*s++ != 0)
        n++;
    return n;
}

s32 sceNetSprintf(char *buf, const char *fmt, ...) {
    va_list ap;
    char *p;
    s32 ret;

    p = buf;
    va_start(ap, fmt);
    ret = func_000080A0(func_000087C8, &p, fmt, ap);
    va_end(ap);
    return ret;
}

#define va_arg(v, l) __builtin_va_arg(v, l)
#define UARG() ((flags & 1) ? va_arg(ap, unsigned long) : va_arg(ap, unsigned int))
#define SARG() ((flags & 1) ? va_arg(ap, long) : va_arg(ap, int))

s32 func_000080A0(void (*putc)(char **pp, s32 c), char **pp, const char *fmt_arg, va_list ap) {
    char numbuf[21];
    s32 count;
    s32 dprec;
    s32 flags;
    s32 len;
    s32 width;
    s32 sign;
    const char *digits;
    s32 prec;
    char ch;
    u32 base;
    char *str;
    u32 uval;
    const char *fmt;

    if (fmt_arg == NULL) {
        return 0;
    }

    fmt = fmt_arg;
    putc(pp, 0x200);
    digits = "0123456789abcdef";
    count = 0;

    for (;;) {
        ch = *fmt;
        if (ch == '\0') {
            break;
        }
        if (ch != '%') {
            putc(pp, ch);
            count++;
            fmt++;
            continue;
        }

        flags = 0;
        prec = -1;
        dprec = 0;
        width = 0;
        sign = 0;

rflag:
        switch (*++fmt) {
        case ' ':
            if (sign == 0) {
                sign = ' ';
            }
            goto rflag;
        case '#':
            flags |= 0x08;
            goto rflag;
        case '*':
            width = va_arg(ap, s32);
            if (width >= 0) {
                goto rflag;
            }
            width = -width;
            /* fallthrough */
        case '-':
            flags |= 0x10;
            goto rflag;
        case '+':
            sign = '+';
            goto rflag;
        case '.': {
            s32 n = 0;
            if (*++fmt == '*') {
                n = va_arg(ap, s32);
            } else {
                while ((s8)*fmt >= 0 && (sceNetLook_ctype_table((s8)*fmt) & 4) != 0) {
                    n = n * 10 + (*fmt - '0');
                    fmt++;
                }
                fmt--;
            }
            prec = (n < 0) ? -1 : n;
            goto rflag;
        }
        case '0':
            flags |= 0x20;
            goto rflag;
        case '1': case '2': case '3': case '4': case '5':
        case '6': case '7': case '8': case '9': {
            s32 n = 0;
            do {
                n = n * 10 + (*fmt - '0');
                fmt++;
            } while ((s8)*fmt >= 0 && (sceNetLook_ctype_table((s8)*fmt) & 4) != 0);
            fmt--;
            width = n;
            goto rflag;
        }
        case 'L':
            flags |= 0x02;
            goto rflag;
        case 'h':
            flags |= 0x04;
            goto rflag;
        case 'l':
            flags |= 0x01;
            goto rflag;
        case 'c':
            numbuf[0] = (char)va_arg(ap, s32);
            str = numbuf;
            len = 1;
            sign = 0;
            break;
        case 'D':
            flags |= 0x01;
            /* fallthrough */
        case 'd':
        case 'i':
            uval = (u32)SARG();
            if ((s32)uval < 0) {
                uval = -uval;
                sign = '-';
            }
            base = 10;
            goto number;
        case 'n':
            if (flags & 0x01) {
                *va_arg(ap, s32 *) = count;
            } else if (flags & 0x04) {
                *va_arg(ap, s16 *) = (s16)count;
            } else {
                *va_arg(ap, s32 *) = count;
            }
            fmt++;
            continue;
        case 'O':
            flags |= 0x01;
            /* fallthrough */
        case 'o':
            uval = UARG();
            base = 8;
            goto nosign;
        case 'p':
            uval = (u32)va_arg(ap, void *);
            base = 16;
            goto nosign;
        case 's':
            str = va_arg(ap, char *);
            if (str == NULL) {
                str = (char *)"(null)";
            }
            if (prec >= 0) {
                const char *nul = (const char *)sceNetMemchr(str, 0, prec);
                if (nul != NULL) {
                    len = (s32)(nul - str);
                    if (len > prec) {
                        len = prec;
                    }
                } else {
                    len = prec;
                }
            } else {
                len = sceNetStrlen(str);
            }
            sign = 0;
            break;
        case 'U':
            flags |= 0x01;
            /* fallthrough */
        case 'u':
            uval = UARG();
            base = 10;
            goto nosign;
        case 'X':
            digits = "0123456789ABCDEF";
            /* fallthrough */
        case 'x':
            uval = UARG();
            base = 16;
            if ((flags & 0x08) && uval != 0) {
                flags |= 0x40;
            }
nosign:
            sign = 0;
number:
            dprec = prec;
            if (prec >= 0) {
                flags &= ~0x20;
            }
            {
                str = numbuf + sizeof(numbuf);
                if (uval != 0 || dprec != 0) {
                    do {
                        *--str = digits[uval % base];
                        uval /= base;
                    } while (uval != 0);
                    digits = "0123456789abcdef";
                    if ((flags & 0x08) && base == 8 && *str != '0') {
                        *--str = '0';
                    }
                }
                len = (s32)((numbuf + sizeof(numbuf)) - str);
            }
            break;
        case '\0':
            goto done;
        default:
            goto emit_default;
        }

        {
            s32 realsz = len;
            s32 fld;
            s32 n;
            if (sign != 0) {
                realsz++;
            }
            if (flags & 0x40) {
                realsz += 2;
            }
            fld = (dprec > realsz) ? dprec : realsz;
            if ((flags & 0x30) == 0 && width != 0) {
                for (n = fld; n < width; n++) {
                    putc(pp, ' ');
                }
            }
            if (sign != 0) {
                putc(pp, sign);
            }
            if (flags & 0x40) {
                putc(pp, '0');
                putc(pp, *fmt);
            }
            if ((flags & 0x30) == 0x20) {
                for (n = fld; n < width; n++) {
                    putc(pp, '0');
                }
            }
            for (n = realsz; n < dprec; n++) {
                putc(pp, '0');
            }
            n = len;
            while (--n >= 0) {
                putc(pp, *str++);
            }
            if (flags & 0x10) {
                for (n = fld; n < width; n++) {
                    putc(pp, ' ');
                }
            }
            count += (width > fld) ? width : fld;
        }
        fmt++;
        continue;
emit_default:
        putc(pp, *fmt);
        count++;
        fmt++;
    }

done:
    putc(pp, 0x201);
    return count;
}

#undef va_arg
#undef UARG
#undef SARG

void func_000087C8(char **pp, s32 c) {
    if (c < 256) {
        *(*pp)++ = c;
    } else {
        **pp = 0;
    }
}
#endif

#if FW_VERSION >= 102
char func_00007B50(char c) {
    s32 t = D_0000A88C[c + 1];

    if (t & 2)
        c -= 0x20;
    return c;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
char func_000087D0(char c) {
    s32 t = D_0000A88C[c + 1];

    if (t & 1)
        c += 0x20;
    return c;
}
#endif

#if FW_VERSION >= 150
char sceNetTolower(char c) {
    s32 t = D_0000A88C[c + 1];

    if (t & 1)
        c += 0x20;
    return c;
}
#endif

#if FW_VERSION >= 102
char sceNetLook_ctype_table(s32 c) {
    return D_0000A88C[c + 1];
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 152) || (FW_VERSION >= 201 && FW_VERSION < 282)
s32 *func_0000885C(void) {
    return &D_0000A10D;
}
#endif

#if FW_VERSION == 152
M2C_UNK *func_0000885C(void) {
    return &D_0000A10D;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
int sceNetMemcmp(const void *s1, const void *s2, int n) {
    const unsigned char *a = s1;
    const unsigned char *b = s2;

    for (; n > 0; n--) {
        if (*a != *b) {
            return (*a < *b) ? -1 : 1;
        }
        a++;
        b++;
    }
    return 0;
}

u8 *sceNetMemcpy(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_a2;
    u8 *var_a1;
    u8 *var_v0;
    u8 *var_v1;
    u8 temp_a3;

    var_a1 = arg1;
    var_a2 = arg2;
    var_v0 = NULL;
    if (arg0 != NULL) {
        var_v1 = arg0;
        if (var_a2 > 0) {
            do {
                temp_a3 = *var_a1;
                var_a2 -= 1;
                var_a1 += 1;
                *var_v1 = temp_a3;
                var_v1 += 1;
            } while (var_a2 > 0);
        }
        var_v0 = arg0;
    }
    return var_v0;
}

void *sceNetMemset(void *s, s32 c, s32 n) {
    u8 *p;

    if (s != NULL) {
        c &= 0xFF;
        for (p = s; n > 0; n--)
            *p++ = c;
    }
    return s;
}

void *sceNetMemchr(const void *s, s32 c, s32 n) {
    const u8 *p;
    u8 ch = c;

    if (s != NULL) {
        for (p = s; n > 0; n--, p++) {
            if (*p == ch)
                return (void *)p;
        }
    }
    return NULL;
}

void *sceNetMemmove(void *dst, const void *src, s32 n) {
    u8 *d;
    const u8 *s;

    d = dst;
    s = src;
    if (dst == NULL)
        return NULL;
    if (d >= s) {
        for (n--; n >= 0; n--)
            d[n] = s[n];
    } else {
        while (n > 0) {
            *d++ = *s++;
            n--;
        }
    }
    return dst;
}

INCLUDE_ASM("nonmatchings/pspnet", sceNetBcmp);

INCLUDE_ASM("nonmatchings/pspnet", sceNetBcopy);

void sceNetBzero(void *s, s32 n) {
    u8 *p;

    if (s != NULL) {
        for (p = s; n > 0; n--)
            *p++ = 0;
    }
}

s32 sceNetSprintf(char *buf, const char *fmt, ...) {
    va_list ap;
    char *p;
    s32 ret;

    p = buf;
    va_start(ap, fmt);
    ret = func_00007E3C(func_00008598, &p, fmt, ap);
    va_end(ap);
    return ret;
}

INCLUDE_ASM("nonmatchings/pspnet", func_00007E3C);

INCLUDE_ASM("nonmatchings/pspnet", sceNetVsprintf);

void func_00008598(char **pp, s32 c) {
    if (c < 256) {
        *(*pp)++ = c;
    } else {
        **pp = 0;
    }
}

INCLUDE_ASM("nonmatchings/pspnet", sceNetStrtoul);

INCLUDE_ASM("nonmatchings/pspnet", func_00008794);

void sceNetAtoi(s32 arg0) {
    func_00008794(arg0, 0, 0xA);
}
#endif

#if FW_VERSION >= 282
M2C_UNK *func_00007BBC(void) {
    return &D_0000A88D;
}

int sceNetMemcmp(const void *s1, const void *s2, int n) {
    const unsigned char *a = s1;
    const unsigned char *b = s2;

    for (; n > 0; n--) {
        if (*a != *b) {
            return (*a < *b) ? -1 : 1;
        }
        a++;
        b++;
    }
    return 0;
}

u8 *sceNetMemcpy(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_a2;
    u8 *var_a1;
    u8 *var_v0;
    u8 *var_v1;
    u8 temp_a3;

    var_a1 = arg1;
    var_a2 = arg2;
    var_v0 = NULL;
    if (arg0 != NULL) {
        var_v1 = arg0;
        if (var_a2 > 0) {
            do {
                temp_a3 = *var_a1;
                var_a2 -= 1;
                var_a1 += 1;
                *var_v1 = temp_a3;
                var_v1 += 1;
            } while (var_a2 > 0);
        }
        var_v0 = arg0;
    }
    return var_v0;
}

void *sceNetMemset(void *s, s32 c, s32 n) {
    u8 *p;

    if (s != NULL) {
        c &= 0xFF;
        for (p = s; n > 0; n--)
            *p++ = c;
    }
    return s;
}

void *sceNetMemchr(const void *s, s32 c, s32 n) {
    const u8 *p;
    u8 ch = c;

    if (s != NULL) {
        for (p = s; n > 0; n--, p++) {
            if (*p == ch)
                return (void *)p;
        }
    }
    return NULL;
}

void *sceNetMemmove(void *dst, const void *src, s32 n) {
    u8 *d;
    const u8 *s;

    d = dst;
    s = src;
    if (dst == NULL)
        return NULL;
    if (d >= s) {
        for (n--; n >= 0; n--)
            d[n] = s[n];
    } else {
        while (n > 0) {
            *d++ = *s++;
            n--;
        }
    }
    return dst;
}

INCLUDE_ASM("nonmatchings/pspnet", sceNetBcmp);

INCLUDE_ASM("nonmatchings/pspnet", sceNetBcopy);

void sceNetBzero(void *s, s32 n) {
    u8 *p;

    if (s != NULL) {
        for (p = s; n > 0; n--)
            *p++ = 0;
    }
}

s32 sceNetSprintf(char *buf, const char *fmt, ...) {
    va_list ap;
    char *p;
    s32 ret;

    p = buf;
    va_start(ap, fmt);
    ret = func_00007E50(func_00008594, &p, fmt, ap);
    va_end(ap);
    return ret;
}

INCLUDE_ASM("nonmatchings/pspnet", func_00007E50);

INCLUDE_ASM("nonmatchings/pspnet", sceNetVsprintf);

void func_00008594(char **pp, s32 c) {
    if (c < 256) {
        *(*pp)++ = c;
    } else {
        **pp = 0;
    }
}

INCLUDE_ASM("nonmatchings/pspnet", sceNetStrtoul);

INCLUDE_ASM("nonmatchings/pspnet", func_00008790);

void sceNetAtoi(s32 arg0) {
    func_00008790(arg0, 0, 0xA);
}
#endif

#if FW_VERSION >= 201
s32 sceNetStrcmp(const char *s1, const char *s2) {
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    while (*s1 == *s2++) {
        if (*s1++ == 0)
            return 0;
    }
    return *s1 - *(s2 - 1);
}

u8 *sceNetStrcpy(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_v0;
    u8 temp_a3;

    var_a1 = arg1;
    var_v0 = NULL;
    var_a2 = arg0;
    if (((arg0 == NULL) | (var_a1 == NULL)) == 0) {
        do {
            temp_a3 = *var_a1;
            var_a1 += 1;
            *var_a2 = temp_a3;
            var_a2 += 1;
        } while (temp_a3 != 0);
        var_v0 = arg0;
    }
    return var_v0;
}

s32 sceNetStrlen(const char *s) {
    s32 n;

    n = 0;
    if (s == NULL)
        return 0;
    while (*s++ != 0)
        n++;
    return n;
}

s32 sceNetStrncmp(const char *s1, const char *s2, s32 n) {
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    n--;
    while (n >= 0 && *s1 == *s2++) {
        if (*s1++ == 0)
            return 0;
        n--;
    }
    return (n < 0) ? 0 : *s1 - *(s2 - 1);
}

char *sceNetStrncpy(char *dst, const char *src, s32 n) {
    char *d;
    s32 i;

    d = dst;
    if (dst == NULL || src == NULL)
        return NULL;
    for (i = 0; i < n; i++) {
        if ((*d++ = *src++) == 0) {
            for (i++; i < n; i++)
                *d++ = 0;
            return dst;
        }
    }
    return dst;
}

char *sceNetStrchr(const char *s, s32 c) {
    char ch = c;

    if (s == NULL)
        return NULL;
    do {
        if (*s == ch)
            return (char *)s;
    } while (*s++ != 0);
    return NULL;
}

INCLUDE_ASM("nonmatchings/pspnet", sceNetStrcasecmp);

INCLUDE_ASM("nonmatchings/pspnet", sceNetStrncasecmp);

INCLUDE_ASM("nonmatchings/pspnet", sceNetStrcat);

char *sceNetStrrchr(const char *s, s32 c) {
    const char *p;
    char ch = c;

    p = s;
    if (s == NULL)
        return NULL;
    while (*p++ != 0)
        ;
    p--;
    do {
        if (*p == ch)
            return (char *)p;
    } while (s < p--);
    return NULL;
}

INCLUDE_ASM("nonmatchings/pspnet", __udivdi3);

INCLUDE_ASM("nonmatchings/pspnet", __umoddi3);

INCLUDE_RODATA("nonmatchings/pspnet", D_0000A574);
#endif

#if FW_VERSION == 260 || FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/pspnet", D_0000A5B4);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/pspnet", D_0000A584);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/pspnet", D_0000A598);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/pspnet", D_0000A564);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pspnet", D_0000A530);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pspnet", D_0000A4D0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pspnet", D_0000A57C);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/pspnet", D_0000A760);
#endif
