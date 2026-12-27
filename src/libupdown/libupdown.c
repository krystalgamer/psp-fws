/* cflags[201,250,260]: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -mext */
/* cflags[152]: -O2 -frename-registers */
/* cflags[151]: -O2 -frename-registers */
/* cflags[150]: -O2 -frename-registers */
/* cflags[100,102,103]: -O2 -frename-registers */
#include "common.h"
#include "libupdown_decls.h"
#include "libupdown_hand.h"

#if FW_VERSION == 100
s32 func_00000000(u8 *buf, u32 len, u32 *out) {
    s32 ret = 0;
    u32 pos = 0;
    s32 found = 0;

    *out = 0;
    while (pos < len && found != 1) {
        pos += func_00000480(buf + pos, len - pos);
        ret = func_000002A0(buf + pos, len - pos, D_00003090);
        if (ret == 1) {
            ret = func_00000250(buf + pos, len - pos, out);
            if (ret == 0) {
                found = 1;
            } else if (ret == (s32)0x805F0004) {
                break;
            }
        }
        pos += func_000004F8(buf + pos, len - pos);
    }
    return ret;
}
#elif FW_VERSION < 201
s32 func_00000000(u8 *buf, u32 len, u32 *out, u32 *errCode) {
    s32 ret = 0;
    u32 pos = 0;
    s32 found = 0;
    s32 seen = 0;

    *out = 0;
    while (pos < len && found != 1) {
        pos += func_00000480(buf + pos, len - pos);
        ret = func_000002A0(buf + pos, len - pos, D_00003090);
        if (ret == 1) {
            seen = 1;
            ret = func_00000250(buf + pos, len - pos, out);
            if (__builtin_expect(ret == 0, 1)) {
                found = 1;
            } else if (ret == (s32)0x805F0004) {
                goto out;
            }
        }
        pos += func_000004F8(buf + pos, len - pos);
    }
    if (seen != 1) {
#if FW_VERSION >= 150
        ret = 0x805F0007;
#else
        ret = 0x805F0008;
#endif
        *errCode = 0x20000006;
    } else if (found != 1) {
        *errCode = 0x20000005;
#if FW_VERSION >= 150
        ret = 0x805F0007;
#else
        ret = 0x805F0008;
#endif
    }
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_00000000);
#endif

#if FW_VERSION < 271
void func_0000016C(void *arg0) {
    s32 temp_v1;
    s32 temp_v1_2;
    void *temp_a0;
    void *temp_s0;
    UpdownNode *var_s1;

    var_s1 = arg0;
    if (arg0 != NULL) {
        do {
            temp_v1 = var_s1->unk0;
            if (temp_v1 != 0) {
                func_000021D0(temp_v1);
                var_s1->unk0 = 0;
            }
            temp_v1_2 = var_s1->unk4;
            if (temp_v1_2 != 0) {
                func_000021D0(temp_v1_2);
                var_s1->unk4 = 0;
            }
            temp_s0 = var_s1->next;
            var_s1->next = NULL;
            temp_a0 = var_s1;
            var_s1 = temp_s0;
            func_000021D0((s32) temp_a0);
        } while (temp_s0 != NULL);
    }
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_0000016C);
#endif

#if FW_VERSION < 201
void func_000001EC(UpdNode *n)
{
    UpdNode *next;

    while (n != NULL) {
        if (n->url != NULL) {
            func_000021D0(n->url);
            n->url = NULL;
        }
        next = n->next;
        n->next = NULL;
        func_000021D0(n);
        n = next;
    }
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_000001EC);
#endif

#if FW_VERSION < 201
s32 func_00000250(s32 a, s32 b, s32 c)
{
    u8 buf[0x40];
    void *x = NULL;
    s32 ret;

    func_00002634(buf, 0, sizeof(buf));
    ret = func_00000574(a, b, &x);
    if (ret >= 0) {
        ret = func_000007B4(x, buf);
        if (ret >= 0)
            ret = func_00000A24(c, buf);
        func_0000016C(x);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_00000250);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/libupdown", D_000029A8);

INCLUDE_RODATA("nonmatchings/libupdown", D_000029AC);

INCLUDE_RODATA("nonmatchings/libupdown", D_000029BC);

INCLUDE_RODATA("nonmatchings/libupdown", D_000029C8);

INCLUDE_RODATA("nonmatchings/libupdown", D_000029DC);

INCLUDE_RODATA("nonmatchings/libupdown", D_000029EC);

INCLUDE_RODATA("nonmatchings/libupdown", D_00002A00);

INCLUDE_RODATA("nonmatchings/libupdown", D_00002A10);

INCLUDE_RODATA("nonmatchings/libupdown", D_00002A20);

INCLUDE_RODATA("nonmatchings/libupdown", D_00002A70);

INCLUDE_RODATA("nonmatchings/libupdown", D_00002A84);

INCLUDE_RODATA("nonmatchings/libupdown", D_00002AD0);

INCLUDE_RODATA("nonmatchings/libupdown", D_00002ADC);

INCLUDE_RODATA("nonmatchings/libupdown", D_00002B00);
#endif

#if FW_VERSION < 201
s32 func_000002A0(const char *line, u32 len, u8 dest)
{
    char head[16];
    char target[16];
    char hex[16];
    s32 ret = 0;
    u32 v;

    if (len < 8)
        return 0;
    if ((u8)line[0] == '#')
        return 0;
    v = dest >> 4;
    if (v < 10)
        hex[0] = v + '0';
    else
        hex[0] = v + 'a' - 10;
    v = dest & 0xF;
    if (v < 10)
        hex[1] = v + '0';
    else
        hex[1] = v + 'a' - 10;
    hex[2] = '\0';
    __builtin_memcpy(target, "Dest=", 6);
#if FW_VERSION >= 151
    func_00002AC0(target, hex);
    func_00002AC0(target, ";");
#else
    func_00002660_v100(target, hex);
    func_00002660_v100(target, ";");
#endif
    __builtin_memcpy(head, line, 8);
    head[8] = '\0';
    if (func_00002780(head, target) == 0)
        ret = 1;
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libupdown", func_000002A0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libupdown", func_000002E8);
#endif

#if FW_VERSION < 201
u32 func_00000480(const u8 *s, u32 n)
{
    u32 i = 0;

    if (n != 0) {
        do {
            if (s[i] != '#')
                break;
            i += func_000004F8(s + i, n - i);
        } while (i < n);
    }
    return i;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_00000480);
#endif

#if FW_VERSION < 201
s32 func_000004F8(const u8 *s, u32 n)
{
    u32 i = 0; while (s[i] != 10 && i < n) i++; if (i != n) i++; return i;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_000004F8);
#endif

#if FW_VERSION < 271
s32 func_00000550(u8 x)
{
    D_00003090 = x;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_00000550);
#endif

#if FW_VERSION < 201
M2C_UNK func_00000564(s32 v)
{
    D_00003094 = v;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_00000564);
#endif

#if FW_VERSION < 201
s32 func_00000574(const u8 *buf, u32 len, UpdKv **out) {
    s32 first = 1;
    UpdKv *head = NULL;
    UpdKv *prev = NULL;
    u32 pos = 0;
    s32 ret;

    while (__builtin_expect(pos < len, 0) && buf[pos] != '\r' && buf[pos] != '\n') {
        UpdKv *node;
        u32 keyLen = 0;
        u32 valLen = 0;

        node = (UpdKv *)func_0000214C(sizeof(UpdKv));
        if (node == NULL) {
            ret = (s32)0x805F0001;
            goto err;
        }
        node->key = NULL;
        node->val = NULL;
        node->next = NULL;
        if (first == 1) {
            head = node;
            first = 0;
            goto key_cond;
        } else {
            prev->next = node;
            if (buf[pos] == '=') {
                goto key_done;
            }
        }
    key_body:
        if (buf[pos + keyLen] == '\n') {
            ret = -1;
            goto err;
        }
        keyLen++;
    key_cond:
        if (buf[pos + keyLen] != '=') {
            goto key_body;
        }
    key_done:
        node->key = (char *)func_0000214C(keyLen + 1);
        if (node->key == NULL) {
            ret = (s32)0x805F0001;
            goto err;
        }
        memcpy(node->key, buf + pos, keyLen);
        node->key[keyLen] = '\0';
        pos += keyLen + 1;

        while (buf[pos + valLen] != ';' && buf[pos + valLen] != '\n') {
            valLen++;
        }
        node->val = (char *)func_0000214C(valLen + 1);
        if (node->val == NULL) {
            ret = (s32)0x805F0001;
            goto err;
        }
        memcpy(node->val, buf + pos, valLen);
        node->val[valLen] = '\0';
        if (buf[pos + valLen] == ';') {
            pos++;
        }
        pos += valLen;
        prev = node;
    }
    *out = head;
    return 0;
err:
    if (head != NULL) {
        func_0000016C(head);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_00000574);
#endif

#if FW_VERSION < 201
extern s32 func_00002780(const char *a, const char *b);
#if FW_VERSION >= 151 && FW_VERSION < 201
#define func_00000B44 func_00000B68
#endif
extern u32 func_00000B44(const char *s, s32 base);

s32 func_000007B4(UpdKv *kv, UpdInfo *info) {
    s32 hasDest = 0;
    s32 hasImgVer = 0;
    s32 uriCount = 0;
    s32 hasCdn = 0;
    s32 hasRetry = 0;
    s32 hasTimeout = 0;
    s32 hasCdnTimeout = 0;
    s32 retry = 0;
    s32 timeout = 0;
    s32 cdnTimeout;
    u32 imgVer;
    s32 ret = 0;

    imgVer = 0;
    cdnTimeout = 0;
    while (kv != NULL) {
        if (func_00002780(kv->key, "Dest") == 0) {
            if (hasDest == 1) {
                ret = -1;
                goto done;
            }
            hasDest = 1;
        } else if (func_00002780(kv->key, "ImageVersion") == 0) {
            if (hasImgVer == 1) {
                ret = -1;
                goto done;
            }
            hasImgVer = 1;
            imgVer = func_00000B44(kv->val, 16);
        } else if (func_00002780(kv->key, "URI") == 0) {
            if (uriCount >= 10) {
                ret = -1;
                goto done;
            }
            info->uris[uriCount++] = kv->val;
        } else if (func_00002780(kv->key, "CDN") == 0) {
            if (hasCdn == 1) {
                ret = -1;
                goto done;
            }
            hasCdn = 1;
            info->cdn = kv->val;
        } else if (func_00002780(kv->key, "Retry") == 0) {
            if (hasRetry == 1) {
                ret = -1;
                goto done;
            }
            hasRetry = 1;
            retry = func_00000B44(kv->val, 10);
        } else if (func_00002780(kv->key, "Timeout") == 0) {
            if (hasTimeout == 1) {
                ret = -1;
                goto done;
            }
            hasTimeout = 1;
            timeout = func_00000B44(kv->val, 10);
        } else if (func_00002780(kv->key, "CDN_Timeout") == 0) {
            if (hasCdnTimeout == 1) {
                ret = -1;
                goto done;
            }
            hasCdnTimeout = 1;
            cdnTimeout = func_00000B44(kv->val, 10);
        } else {
            ret = -1;
            goto done;
        }
        kv = kv->next;
    }

    if (hasDest == 0 || hasImgVer == 0) {
        ret = -1;
        goto done;
    }
    if (uriCount < retry) {
        ret = -1;
        goto done;
    }
    if (uriCount == 0 && hasCdn == 0) {
        ret = -1;
        goto done;
    }

    info->imgVer = imgVer;
    info->uriCount = uriCount;
    info->retry = retry;
    info->timeout = timeout;
    info->cdnTimeout = cdnTimeout;
    if (imgVer <= (u32)D_00003094) {
        ret = (s32)0x805F0004;
    }
done:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_000007B4);
#endif

#if FW_VERSION < 201
s32 func_00000A24(UpdNode **outHead, UpdInfo *info) {
    UpdNode *head = NULL;
    UpdNode *prev = NULL;
    UpdNode *node = NULL;
    s32 isFirst = 1;
    s32 *order;
    u32 i;
    s32 ret = 0x805F0008;

    order = (s32 *)func_00001F84(info->uriCount);
    if (order == NULL)
        goto err_mem;

    for (i = 0; i < (u32)info->retry; i++) {
        char *src;
        node = (UpdNode *)func_0000214C(sizeof(UpdNode));
        if (node == NULL) {
            ret = 0x805F0001;
            goto err_mem;
        }
        node->url = NULL;
        node->timeout = 0;
        node->next = NULL;
        if (isFirst == 1) {
            head = node;
            isFirst = 0;
        } else {
            prev->next = node;
        }
        prev = node;
        src = info->uris[order[i]];
        node->url = (char *)func_0000214C(func_000028A0(src) + 1);
        if (node->url == NULL) {
            ret = 0x805F0001;
            goto err_mem;
        }
        func_00002B44(node->url, src);
        node->timeout = info->timeout;
    }

    if (info->cdn != NULL) {
        node = (UpdNode *)func_0000214C(sizeof(UpdNode));
        if (node == NULL) {
            ret = 0x805F0001;
            goto err_mem;
        }
        node->url = NULL;
        node->timeout = 0;
        node->next = NULL;
        if (isFirst == 1) {
            head = node;
        } else {
            prev->next = node;
        }
        node->url = (char *)func_0000214C(func_000028A0(info->cdn) + 1);
        if (node->url == NULL) {
            ret = 0x805F0001;
            goto err_mem;
        }
        func_00002B44(node->url, info->cdn);
        node->timeout = info->cdnTimeout;
    }

    node->next = NULL;
    *outHead = head;
    return 0;

err_mem:
    if (head != NULL) {
        func_000001EC(head);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_00000A24);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libupdown", func_00000C1C);
#endif

#if FW_VERSION < 201
u32 func_00000B44(const char *s, s32 base) {
    u32 val = 0;
    u32 d;

    if (s == NULL) {
        return 0;
    }
    if (base < 2 || base > 36) {
        base = 10;
    }
    if ((u8)*s == '0') {
        s++;
        switch ((u8)*s) {
        case 'X':
        case 'x':
            s++;
            base = 16;
            break;
        }
    }
    while ((d = func_00000C0C(*s++)) < (u32)base) {
        if (val > 0xFFFFFFFFU / (u32)base) {
        }
        val *= base;
        val += d;
    }
    return val;
}
#endif

#if FW_VERSION < 201
int func_00000C0C(char c)
{
    const unsigned char *ctype = (const unsigned char *)&D_000037C1;
    int f = ctype[(int)c];

    if (f & 4)
        return c - '0';
    if (f & 3) {
        int ch = c;
        if (f & 1)
            ch = ch + 0x20;
        return ch - 'a' + 10;
    }
    return 9999999;
}
#endif

#if FW_VERSION == 100
void func_00001DA4(s32 prev, s32 now, s32 ev, s32 err)
{
    if (prev == 4 && now == 0 && ev == 6) {
        if (err == (s32)0x80410A07)
            D_0000386C = 0x805F000E;
        else if (err == (s32)0x80410A06)
            D_0000386C = 0x805F000F;
        else
            return;
        func_000017D0();
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libupdown", func_00000C10);
#endif

#if FW_VERSION < 201
void func_00000D1C(void)
{
    s32 id;

    if (*(volatile s32 *)&D_00003098 >= 0) {
        sceNetApctlDelHandler(*(volatile s32 *)&D_00003098);
        D_00003098 = -1;
    }
    id = sceNetApctlAddHandler(func_00001DA4, 0);
    if (id >= 0)
        D_00003098 = id;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_00000D1C);
#endif

#if FW_VERSION < 201
s32 func_00000D70(const char *url)
{
    if (D_000030D0 != NULL) {
        func_000021D0((s32)D_000030D0);
        D_000030D0 = NULL;
    }
    D_000030D0 = func_0000214C(func_000028A0(url) + 1);
    if (D_000030D0 == NULL)
        return 0x805F0001;
    func_00002B44(D_000030D0, (u8 *)url);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_00000D70);
#endif

#if FW_VERSION < 201
extern s32 D_000030A0;
extern s32 D_000030A8;
extern volatile s32 D_000030AC;
extern volatile s32 D_000030B0;
extern volatile s32 D_000030B4;
extern volatile s32 D_000030B8;
extern UpdNode *D_000030C4;

void func_00000DF4(void)
{
    if (D_000030B8 != 0) {
        sceHttpAbortRequest(D_000030B8);
        sceHttpDeleteRequest(D_000030B8);
        D_000030B8 = 0;
    }
    if (D_000030B4 != 0) {
        sceHttpDeleteConnection(D_000030B4);
        D_000030B4 = 0;
    }
    if (D_000030B0 != 0) {
        sceHttpAbortRequest(D_000030B0);
        sceHttpDeleteRequest(D_000030B0);
        D_000030B0 = 0;
    }
    if (D_000030AC != 0) {
        sceHttpDeleteConnection(D_000030AC);
        D_000030AC = 0;
    }
    if (D_000030A0 != 0) {
        sceHttpDeleteTemplate(D_000030A0);
        D_000030A0 = 0;
    }
    D_000030A8 = 0;
    if (D_000030C4 != NULL) {
        func_000001EC(D_000030C4);
        D_000030C4 = NULL;
    }
    if (D_000030D0 != 0) {
        func_000021D0((s32)D_000030D0);
        D_000030D0 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_00000DF4);
#endif

#if FW_VERSION < 201
extern const char *D_00003878;
#if FW_VERSION >= 151
extern void func_000018D8(void);
extern s32 func_00001BCC(s32 *contentLen, s32 *errOut);
#else
extern void func_000018B4(void);
extern s32 func_00001B4C(s32 *contentLen, s32 *errOut);
#endif
extern s32 sceHttpCreateTemplate(const char *agent, s32 httpver, s32 proxy);
extern s32 sceHttpSetResolveTimeOut(s32 id, u32 timeout);
extern s32 sceHttpSetRecvTimeOut(s32 id, u32 timeout);
extern s32 sceHttpSetSendTimeOut(s32 id, u32 timeout);
extern s32 sceHttpCreateConnectionWithURL(s32 tmplId, const char *url, s32 keepalive);
extern s32 sceHttpReadData(s32 reqId, void *data, u32 size);
#endif

#if FW_VERSION < 201
s32 func_00000F24(s32 *errOut) {
    u64 contentLen = 0;
    s32 done = 0;
    u32 total = 0;
    u32 size;
    void *buf;
    s32 ret;

    D_000030A8 = 0;
    if (D_000030A0 == 0) {
        ret = sceHttpCreateTemplate("PSPUpdate-agent/1.0.0 libhttp/1.0.0", 1, 1);
        if (ret < 0) {
            *errOut = ret;
            ret = (s32)0x805F0007;
            goto check_abort;
        }
        D_000030A0 = ret;
    }
    sceHttpSetResolveTimeOut(D_000030A0, 3000000);
    sceHttpSetRecvTimeOut(D_000030A0, 60000000);
    sceHttpSetSendTimeOut(D_000030A0, 60000000);
#if FW_VERSION >= 151
    func_000018D8();
#else
    func_000018B4();
#endif
    if (D_00003878 == NULL) {
        ret = (s32)0x805F000C;
        goto check_abort;
    }
    if (D_000030AC == 0) {
        ret = sceHttpCreateConnectionWithURL(D_000030A0, D_00003878, 0);
        if (ret == (s32)0x80431022) {
            ret = (s32)0x805F0001;
            goto check_abort;
        }
        if (ret < 0) {
            *errOut = ret;
            ret = (s32)0x805F0007;
            goto check_abort;
        }
        D_000030AC = ret;
    }
    if (D_000030B0 != 0) {
        sceHttpAbortRequest(D_000030B0);
        sceHttpDeleteRequest(D_000030B0);
        D_000030B0 = 0;
    }
#if FW_VERSION >= 151
    ret = func_00001BCC((s32 *)&contentLen, errOut);
#else
    ret = func_00001B4C((s32 *)&contentLen, errOut);
#endif
    if (ret < 0) {
        goto check_abort;
    }
    if (contentLen > 0xFFFFULL) {
        *errOut = 0x20000003;
#if FW_VERSION >= 150
        ret = (s32)0x805F0007;
#else
        ret = (s32)0x805F0008;
#endif
        goto check_abort;
    }
    size = (u32)contentLen;
    buf = (void *)func_0000214C(size);
    if (buf == NULL) {
        ret = (s32)0x805F0001;
        goto free_buf;
    }
    func_00002634(buf, 0, size);
    do {
        ret = sceHttpReadData(D_000030B0, (u8 *)buf + total, size - total);
        if (ret == 0) {
            done = 1;
        } else if (ret < 0) {
            *errOut = ret;
            ret = (s32)0x805F0007;
            goto free_buf;
        }
        total += ret;
    } while (done != 1);
    if (total != size) {
        *errOut = 0x20000004;
    }
    sceHttpDeleteRequest(D_000030B0);
    D_000030B0 = 0;
    sceHttpDeleteConnection(D_000030AC);
    D_000030AC = 0;
#if FW_VERSION == 100
    ret = func_00000000((u8 *)buf, size, (u32 *)&D_000030C4);
    if (ret == (s32)0x805F0004) {
        goto free_buf;
    }
    if (ret < 0) {
        *errOut = 0x20000005;
        ret = (s32)0x805F0008;
    }
#else
    ret = func_00000000((u8 *)buf, size, (u32 *)&D_000030C4, (u32 *)errOut);
#endif
free_buf:
    if (buf != NULL) {
        func_000021D0((s32)buf);
    }
check_abort:
    if (D_000030A8 == 1) {
        ret = (s32)0x805F0009;
    }
#if FW_VERSION == 100
    if (D_0000386C < 0) {
        ret = D_0000386C;
        D_0000386C = 0;
    }
#else
    if (D_00003CD0 < 0) {
        ret = D_00003CD0;
        *errOut = D_00003CD4;
        D_00003CD0 = 0;
        D_00003CD4 = 0;
    }
#endif
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_00000F24);
#endif

#if FW_VERSION < 201
extern s32 sceHttpSetConnectTimeOut(s32 id, u32 timeout);
extern s32 sceHttpCreateRequestWithURL(s32 connId, s32 method, const char *url, u64 contentLen);
extern s32 sceHttpSendRequest(s32 reqId, const void *data, u32 size);
extern s32 sceHttpGetStatusCode(s32 reqId, s32 *statusCode);
extern s32 sceHttpGetContentLength(s32 reqId, u64 *contentLen);
extern s32 sceHttpGetNetworkErrno(s32 reqId, s32 *err);
#endif

#if FW_VERSION == 100
s32 func_000011D8(u32 *sizeOut, s32 *errOut) {
    s32 statusCode = 0;
    u64 contentLen;
    UpdNode *node = D_000030C4;
    s32 ret = 0;

    *errOut = 0;
    if (D_000030A8 == 1) {
        ret = (s32)0x805F0009;
        goto check_abort;
    }
    if (D_000030B8 != 0) {
        sceHttpDeleteRequest(D_000030B8);
        D_000030B8 = 0;
    }
    if (D_000030B4 != 0) {
        sceHttpDeleteConnection(D_000030B4);
        D_000030B4 = 0;
    }
    while (node != NULL) {
        ret = sceHttpCreateConnectionWithURL(D_000030A0, node->url, 1);
        if (ret < 0) {
            continue;
        }
        D_000030B4 = ret;
        ret = sceHttpSetConnectTimeOut(D_000030B4, node->timeout * 1000000);
        if (ret < 0) {
            sceHttpDeleteConnection(D_000030B4);
            D_000030B4 = 0;
            node = node->next;
            continue;
        }
        ret = sceHttpCreateRequestWithURL(D_000030B4, 2, node->url, 0ULL);
        if (ret < 0) {
            sceHttpDeleteConnection(D_000030B4);
            D_000030B4 = 0;
            node = node->next;
            continue;
        }
        D_000030B8 = ret;
        ret = sceHttpSendRequest(D_000030B8, NULL, 0);
        if (ret < 0) {
            sceHttpDeleteRequest(D_000030B8);
            sceHttpDeleteConnection(D_000030B4);
            D_000030B8 = 0;
            D_000030B4 = 0;
            node = node->next;
            continue;
        }
        ret = sceHttpGetStatusCode(D_000030B8, &statusCode);
        if (ret < 0 || statusCode != 200) {
            sceHttpDeleteRequest(D_000030B8);
            sceHttpDeleteConnection(D_000030B4);
            D_000030B8 = 0;
            D_000030B4 = 0;
            node = node->next;
            continue;
        }
        ret = sceHttpGetContentLength(D_000030B8, &contentLen);
        if (ret < 0 || contentLen > 0xFFFFFFFFULL) {
            sceHttpDeleteRequest(D_000030B8);
            sceHttpDeleteConnection(D_000030B4);
            D_000030B8 = 0;
            D_000030B4 = 0;
            node = node->next;
            continue;
        }
        D_00003874 = node;
        *sizeOut = (u32)contentLen;
        sceHttpDeleteRequest(D_000030B8);
        D_000030B8 = 0;
        break;
    }
    if (node == NULL) {
        *errOut = ret;
        if (ret == (s32)0x80431063) {
            if (D_000030B8 != 0) {
                ret = sceHttpGetNetworkErrno(D_000030B8, errOut);
                if (ret == 0) {
                    *errOut |= 0x10000000;
                }
            }
        }
        ret = (s32)0x805F0007;
    }
check_abort:
    if (D_000030A8 == 1) {
        ret = (s32)0x805F0009;
    }
    if (D_0000386C < 0) {
        ret = D_0000386C;
        D_0000386C = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION >= 150
s32 func_00001DBC(u32 *out);
#else
s32 func_00001DB8(u32 *out);
#endif

#if FW_VERSION >= 151
s32 func_00001188(u32 *sizeOut, s32 *errOut)
#else
s32 func_000011D8(u32 *sizeOut, s32 *errOut)
#endif
{
    s32 statusCode = 0;
    u64 contentLen;
    UpdNode *node = D_000030C4;
    s32 ret = 0;

    *errOut = 0;
    if (D_000030A8 == 1) {
        ret = (s32)0x805F0009;
        goto check_abort;
    }
    if (D_000030B8 != 0) {
        sceHttpDeleteRequest(D_000030B8);
        D_000030B8 = 0;
    }
    if (D_000030B4 != 0) {
        sceHttpDeleteConnection(D_000030B4);
        D_000030B4 = 0;
    }
    while (node != NULL) {
        ret = sceHttpCreateConnectionWithURL(D_000030A0, node->url, 0);
        if (ret < 0) {
            node = node->next;
            continue;
        }
        D_000030B4 = ret;
        ret = sceHttpSetConnectTimeOut(D_000030B4, node->timeout * 1000000);
        if (ret < 0) {
            sceHttpDeleteConnection(D_000030B4);
            D_000030B4 = 0;
            node = node->next;
            continue;
        }
        ret = sceHttpCreateRequestWithURL(D_000030B4, 2, node->url, 0ULL);
        if (ret < 0) {
            sceHttpDeleteConnection(D_000030B4);
            D_000030B4 = 0;
            node = node->next;
            continue;
        }
        D_000030B8 = ret;
#if FW_VERSION >= 150
        sceHttpDeleteHeader(D_000030B8, D_00003310);
        sceHttpDeleteHeader(D_000030B8, D_00003320);
#else
        sceHttpDeleteHeader(D_000030B8, D_000032D0);
        sceHttpDeleteHeader(D_000030B8, D_000032E0);
#endif
        ret = sceHttpSendRequest(D_000030B8, NULL, 0);
        if (ret < 0) {
            sceHttpDeleteRequest(D_000030B8);
            sceHttpDeleteConnection(D_000030B4);
            D_000030B8 = 0;
            D_000030B4 = 0;
            node = node->next;
            continue;
        }
        ret = sceHttpGetStatusCode(D_000030B8, &statusCode);
        if (ret < 0 || statusCode != 200) {
            sceHttpDeleteRequest(D_000030B8);
            sceHttpDeleteConnection(D_000030B4);
            D_000030B8 = 0;
            D_000030B4 = 0;
            node = node->next;
            continue;
        }
        ret = sceHttpGetContentLength(D_000030B8, &contentLen);
        if (ret < 0 || contentLen > 0xFFFFFFFFULL) {
            sceHttpDeleteRequest(D_000030B8);
            sceHttpDeleteConnection(D_000030B4);
            D_000030B8 = 0;
            D_000030B4 = 0;
#if FW_VERSION >= 150
            ret = func_00001DBC((u32 *)&contentLen);
#else
            ret = func_00001DB8((u32 *)&contentLen);
#endif
            if (ret < 0) {
                continue;
            }
        }
        D_00003CDC = node;
        *sizeOut = (u32)contentLen;
        sceHttpDeleteRequest(D_000030B8);
        D_000030B8 = 0;
        break;
    }
    if (node == NULL) {
        *errOut = ret;
        if (ret == (s32)0x80431063) {
            if (D_000030B8 != 0) {
                ret = sceHttpGetNetworkErrno(D_000030B8, errOut);
                if (ret == 0) {
                    *errOut |= 0x10000000;
                }
            }
        }
        ret = (s32)0x805F0007;
    }
check_abort:
    if (D_000030A8 == 1) {
        ret = (s32)0x805F0009;
    }
    if (D_00003CD0 < 0) {
        ret = D_00003CD0;
        *errOut = D_00003CD4;
        D_00003CD0 = 0;
        D_00003CD4 = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libupdown", func_00001188);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libupdown", func_00001200);
#endif

#if FW_VERSION < 201
s32 func_00001534(void *buf, u32 size, s32 *err) {
    s32 statusCode = 0;
    s32 ret;

    *err = 0;
    if (D_000030A8 == 1) {
        ret = (s32)0x805F0009;
        goto err_cleanup;
    }
    if (D_000030B4 == 0) {
        ret = (s32)0x805F0003;
        goto err_cleanup;
    }
    if (D_000030B8 == 0) {
#if FW_VERSION == 100
        ret = sceHttpCreateRequestWithURL(D_000030B4, 0, *D_00003874, 0ULL);
#else
        ret = sceHttpCreateRequestWithURL(D_000030B4, 0, D_00003CDC->url, 0ULL);
#endif
        if (ret == (s32)0x80431022) {
            ret = (s32)0x805F0001;
            goto err_cleanup;
        }
        if (ret < 0) {
            *err = ret;
            ret = (s32)0x805F0007;
            goto err_cleanup;
        }
        D_000030B8 = ret;
#if FW_VERSION >= 150
        sceHttpDeleteHeader(D_000030B8, D_00003310);
        sceHttpDeleteHeader(D_000030B8, D_00003320);
#elif FW_VERSION >= 102
        sceHttpDeleteHeader(D_000030B8, D_000032D0);
        sceHttpDeleteHeader(D_000030B8, D_000032E0);
#endif
        ret = sceHttpSendRequest(D_000030B8, NULL, 0);
        if (ret == (s32)0x80431063) {
            ret = sceHttpGetNetworkErrno(D_000030B8, err);
            if (ret < 0) {
                *err = ret;
            } else {
                *err |= 0x10000000;
            }
            ret = (s32)0x805F0007;
            goto err_cleanup;
        }
        if (ret == (s32)0x80431022) {
            ret = (s32)0x805F0001;
            goto err_cleanup;
        }
        if (ret < 0) {
            *err = ret;
            ret = (s32)0x805F0007;
            goto err_cleanup;
        }
        ret = sceHttpGetStatusCode(D_000030B8, &statusCode);
        if (ret < 0 || statusCode != 200) {
            *err = 0x20000001;
            ret = (s32)0x805F0007;
            goto err_cleanup;
        }
    }
    ret = sceHttpReadData(D_000030B8, buf, size);
    if (ret == 0) {
        sceHttpDeleteRequest(D_000030B8);
        sceHttpDeleteConnection(D_000030B4);
        D_000030B8 = 0;
        D_000030B4 = 0;
        goto done;
    }
    if (ret == (s32)0x80431063) {
        ret = sceHttpGetNetworkErrno(D_000030B8, err);
        if (ret < 0) {
            *err = ret;
        } else {
            *err |= 0x10000000;
        }
        ret = (s32)0x805F0007;
        goto err_cleanup;
    }
    if (ret == (s32)0x80431022) {
        ret = (s32)0x805F0001;
        goto err_cleanup;
    }
    if (ret < 0) {
        *err = ret;
        ret = (s32)0x805F0007;
        goto err_cleanup;
    }
    goto done;

err_cleanup:
    if (D_000030B8 != 0) {
        sceHttpDeleteRequest(D_000030B8);
        D_000030B8 = 0;
    }
    if (D_000030B4 != 0) {
        sceHttpDeleteConnection(D_000030B4);
        D_000030B4 = 0;
    }
    if (D_000030A8 == 1) {
        ret = (s32)0x805F0009;
    }
#if FW_VERSION == 100
    if (D_0000386C < 0) {
        ret = D_0000386C;
        D_0000386C = 0;
    }
#else
    if (D_00003CD0 < 0) {
        ret = D_00003CD0;
        *err = D_00003CD4;
        D_00003CD0 = 0;
        D_00003CD4 = 0;
    }
#endif
done:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_00001534);
#endif

#if FW_VERSION < 201
s32 func_000017D0(void) {
    s32 ret = 0;

    if (D_000030B0 == 0 && D_000030B8 == 0) {
        ret = 0x805F000A;
        goto out;
    }
    if (D_000030A8 == 1) {
        goto out;
    }
    if (D_000030B0 != 0) {
        sceHttpAbortRequest(D_000030B0);
        sceHttpDeleteRequest(D_000030B0);
        D_000030B0 = 0;
    }
    if (D_000030B8 != 0) {
        sceHttpAbortRequest(D_000030B8);
        sceHttpDeleteRequest(D_000030B8);
        D_000030B8 = 0;
    }
    D_000030A8 = 1;
    ret = 0;
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_000017D0);
#endif

#if FW_VERSION < 201
s32 func_000018A0(void)
{
    s32 info[32];

    if (sceNetApctlGetInfo(0xD, info) < 0 || info[0] != 1)
        return 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_000018A0);
#endif

#if FW_VERSION < 201
void func_000018E0(void)
{
    if (D_00003098 >= 0)
        sceNetApctlDelHandler(*(volatile s32 *)&D_00003098);
    D_00003098 = -1;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_000018E0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libupdown", func_00001888);
#endif

#if FW_VERSION < 201
/* K&R: sceUpdateDownloadSetServerRegion calls it with one argument */
s32 func_00001888(a, b)
    s32 a;
    s32 b;
{
    D_000037B8 = a;
    if (b == 1)
        D_00003854 = 1;
    else
        D_00003854 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/libupdown", D_000032D0);

INCLUDE_RODATA("nonmatchings/libupdown", D_000032E0);

extern const char *D_00003878;

void func_000018B4(void) {
    if (D_000030D0 != NULL) {
        D_00003878 = D_000030D0;
        return;
    }

    switch ((s8)D_000037B8) {
    case 1:
        if (D_00003854 == 1)
            D_00003878 = "http://fu02.psp.update.playstation.org/update/us/psp-updatelist.txt";
        else
            D_00003878 = "http://fu01.psp.update.playstation.org/update/us/psp-updatelist.txt";
        break;
    case 2:
        if (D_00003854 == 1)
            D_00003878 = "http://fe02.psp.update.playstation.org/update/eu/psp-updatelist.txt";
        else
            D_00003878 = "http://fe01.psp.update.playstation.org/update/eu/psp-updatelist.txt";
        break;
    case 3:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02a.psp.update.playstation.org/update/oa/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01a.psp.update.playstation.org/update/oa/psp-updatelist.txt";
        break;
    case 4:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02b.psp.update.playstation.org/update/ob/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01b.psp.update.playstation.org/update/ob/psp-updatelist.txt";
        break;
    case 5:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02c.psp.update.playstation.org/update/oc/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01c.psp.update.playstation.org/update/oc/psp-updatelist.txt";
        break;
    case 6:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02d.psp.update.playstation.org/update/od/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01d.psp.update.playstation.org/update/od/psp-updatelist.txt";
        break;
    case 7:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02e.psp.update.playstation.org/update/oe/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01e.psp.update.playstation.org/update/oe/psp-updatelist.txt";
        break;
    case 8:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02f.psp.update.playstation.org/update/of/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01f.psp.update.playstation.org/update/of/psp-updatelist.txt";
        break;
    case 9:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02g.psp.update.playstation.org/update/og/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01g.psp.update.playstation.org/update/og/psp-updatelist.txt";
        break;
    case 10:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02h.psp.update.playstation.org/update/oh/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01h.psp.update.playstation.org/update/oh/psp-updatelist.txt";
        break;
    case 11:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02i.psp.update.playstation.org/update/oi/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01i.psp.update.playstation.org/update/oi/psp-updatelist.txt";
        break;
    case 12:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02j.psp.update.playstation.org/update/oj/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01j.psp.update.playstation.org/update/oj/psp-updatelist.txt";
        break;
    case 13:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02k.psp.update.playstation.org/update/ok/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01k.psp.update.playstation.org/update/ok/psp-updatelist.txt";
        break;
    case 14:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02l.psp.update.playstation.org/update/ol/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01l.psp.update.playstation.org/update/ol/psp-updatelist.txt";
        break;
    case 15:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02m.psp.update.playstation.org/update/om/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01m.psp.update.playstation.org/update/om/psp-updatelist.txt";
        break;
    case 0xF6:
        D_00003878 = "http://update-image-guid.fibre.asdfjkl.org/update/jp/psp-updatelist.txt";
        break;
    default:
        D_00003878 = "http://fj01.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        break;
    }
}

s32 func_00001B4C(s32 *contentLen, s32 *errOut) {
    s32 ret;
    s32 statusCode = 0;

    ret = sceHttpCreateRequestWithURL(D_000030AC, 0, D_00003878, 0ULL);
    if (ret == (s32)0x80431022) {
        ret = 0x805F0001;
        goto cleanup;
    }
    if (ret < 0) {
        *errOut = ret;
        ret = 0x805F0007;
        goto cleanup;
    }
    D_000030B0 = ret;
    sceHttpDeleteHeader(D_000030B0, D_000032D0);
    sceHttpDeleteHeader(D_000030B0, D_000032E0);
    sceHttpSetConnectTimeOut(D_000030AC, 30000000);
    ret = sceHttpSendRequest(D_000030B0, NULL, 0);
    if (((ret >> 16) & 0xFFF) == 0x41 && ((ret >> 20) & 0xFF) == 4) {
        *errOut = ret;
        ret = 0x805F0005;
        goto cleanup;
    }
    if (ret == (s32)0x80431022) {
        ret = 0x805F0001;
        goto cleanup;
    }
    if (ret == (s32)0x8043106D) {
        ret = 0x805F0009;
        goto cleanup;
    }
    if (ret < 0) {
        *errOut = ret;
        ret = 0x805F0007;
        goto cleanup;
    }
    ret = sceHttpGetStatusCode(D_000030B0, &statusCode);
    if (ret < 0) {
        *errOut = ret;
        ret = 0x805F0007;
        goto cleanup;
    }
    if (statusCode != 200) {
        *errOut = 0x20000001;
        ret = 0x805F0008;
        goto cleanup;
    }
    ret = sceHttpGetContentLength(D_000030B0, (u64 *)contentLen);
    if (ret < 0) {
        *errOut = 0x20000002;
        ret = 0x805F0008;
        goto cleanup;
    }
    return ret;

cleanup:
    if (D_000030B0 != 0) {
        sceHttpDeleteRequest(D_000030B0);
        D_000030B0 = 0;
    }
    return ret;
}

static inline u64 upd_atou64(const u8 *s) {
    u64 total = 0;
    const u8 *q = s;
    if (s != NULL) {
        for (; *q != 0; q++) {
            total = total * 10 + ((s8)*q - '0');
        }
    }
    return total;
}

s32 func_00001FB4(s32 req, u64 *out);

s32 func_00001DB8(u32 *out) {
    s32 status;
    s32 ret;

    ret = sceHttpCreateConnectionWithURL(D_000030A0, D_000030C4->url, 0);
    if (ret < 0)
        goto err_ret;
    D_000030B4 = ret;
    ret = sceHttpSetConnectTimeOut(D_000030B4, D_000030C4->timeout * 1000000);
    if (ret < 0)
        goto err_conn;
    ret = sceHttpCreateRequestWithURL(D_000030B4, 2, D_000030C4->url, 0ULL);
    if (ret < 0)
        goto err_conn;
    D_000030B8 = ret;
    sceHttpDeleteHeader(D_000030B8, D_000032D0);
    sceHttpDeleteHeader(D_000030B8, D_000032E0);
    sceHttpAddExtraHeader(D_000030B8, "Range", "bytes=0-1", 0);
    ret = sceHttpSendRequest(D_000030B8, NULL, 0);
    if (ret < 0)
        goto err_req;
    ret = sceHttpGetStatusCode(D_000030B8, &status);
    if (ret < 0)
        goto err_req;
    if (status == 206) {
        ret = func_00001FB4(D_000030B8, (u64 *)out);
        if (ret >= 0 && out[1] == 0)
            return 0;
    }
err_req:
    sceHttpDeleteRequest(D_000030B8);
    sceHttpDeleteConnection(D_000030B4);
    D_000030B8 = 0;
err_clear:
    D_000030B4 = 0;
err_ret:
    return -1;
err_conn:
    sceHttpDeleteConnection(D_000030B4);
    goto err_clear;
}

void func_00001DA4(s32 prev, s32 now, s32 ev, s32 err) {
    if (prev == 4 && ev == 6) {
        if (err == (s32)0x80410A07) {
            D_00003CD0 = 0x805F000E;
        } else if (err == (s32)0x80410A06) {
            D_00003CD0 = 0x805F000F;
        } else {
            D_00003CD0 = 0x805F0007;
            D_00003CD4 = err;
        }
        func_000017D0();
    }
}

s32 func_00001FB4(s32 req, u64 *out) {
    u8 buf[0x40];
    char *hdr;
    u32 hdrLen;
    char *val;
    u32 valLen;
    u8 *slash;
    s32 ret;

    ret = sceHttpGetAllHeader(req, &hdr, &hdrLen);
    if (ret < 0)
        goto err;
    sceParseHttpResponseHeader(hdr, hdrLen, "Content-Range", &val, &valLen);
    if (valLen + 1 >= 0x41) {
        ret = -1;
        goto err;
    }
    memcpy(buf, val, valLen);
    buf[valLen] = 0;
    slash = (u8 *)strchr((char *)buf, '/');
    if (slash == NULL) {
        ret = -1;
        goto err;
    }
    slash++;
    if (*slash == '*') {
        ret = -1;
        goto err;
    }
    strlen((char *)slash);
    *out = upd_atou64(slash);
    if (*out == 0) {
        ret = -1;
        goto err;
    }
    return 0;
err:
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/libupdown", D_00003310);

INCLUDE_RODATA("nonmatchings/libupdown", D_00003320);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libupdown", func_00001944);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern const char *D_00003878;

#if FW_VERSION >= 151
void func_000018D8(void)
#else
void func_000018B4(void)
#endif
{
    if (D_000030D0 != NULL) {
        D_00003878 = D_000030D0;
        return;
    }

    switch ((s8)D_000037B8) {
    case 1:
        if (D_00003854 == 1)
            D_00003878 = "http://fu02.psp.update.playstation.org/update/us/psp-updatelist.txt";
        else
            D_00003878 = "http://fu01.psp.update.playstation.org/update/us/psp-updatelist.txt";
        break;
    case 2:
        if (D_00003854 == 1)
            D_00003878 = "http://fe02.psp.update.playstation.org/update/eu/psp-updatelist.txt";
        else
            D_00003878 = "http://fe01.psp.update.playstation.org/update/eu/psp-updatelist.txt";
        break;
    case 3:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02a.psp.update.playstation.org/update/oa/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01a.psp.update.playstation.org/update/oa/psp-updatelist.txt";
        break;
    case 4:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02b.psp.update.playstation.org/update/ob/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01b.psp.update.playstation.org/update/ob/psp-updatelist.txt";
        break;
    case 5:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02c.psp.update.playstation.org/update/oc/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01c.psp.update.playstation.org/update/oc/psp-updatelist.txt";
        break;
    case 6:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02d.psp.update.playstation.org/update/od/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01d.psp.update.playstation.org/update/od/psp-updatelist.txt";
        break;
    case 7:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02e.psp.update.playstation.org/update/oe/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01e.psp.update.playstation.org/update/oe/psp-updatelist.txt";
        break;
    case 8:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02f.psp.update.playstation.org/update/of/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01f.psp.update.playstation.org/update/of/psp-updatelist.txt";
        break;
    case 9:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02g.psp.update.playstation.org/update/og/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01g.psp.update.playstation.org/update/og/psp-updatelist.txt";
        break;
    case 10:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02h.psp.update.playstation.org/update/oh/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01h.psp.update.playstation.org/update/oh/psp-updatelist.txt";
        break;
    case 11:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02i.psp.update.playstation.org/update/oi/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01i.psp.update.playstation.org/update/oi/psp-updatelist.txt";
        break;
    case 12:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02j.psp.update.playstation.org/update/oj/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01j.psp.update.playstation.org/update/oj/psp-updatelist.txt";
        break;
    case 13:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02k.psp.update.playstation.org/update/ok/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01k.psp.update.playstation.org/update/ok/psp-updatelist.txt";
        break;
    case 14:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02l.psp.update.playstation.org/update/ol/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01l.psp.update.playstation.org/update/ol/psp-updatelist.txt";
        break;
    case 15:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02m.psp.update.playstation.org/update/om/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01m.psp.update.playstation.org/update/om/psp-updatelist.txt";
        break;
    case 0xF6:
        D_00003878 = "http://update-image-guid.fibre.asdfjkl.org/update/jp/psp-updatelist.txt";
        break;
    default:
        D_00003878 = "http://fj01.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        break;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libupdown", func_00001BCC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern const char *D_00003878;

#if FW_VERSION >= 151
s32 func_00001BCC(s32 *contentLen, s32 *errOut)
#else
s32 func_00001B4C(s32 *contentLen, s32 *errOut)
#endif
{
    s32 ret;
    s32 statusCode = 0;

    ret = sceHttpCreateRequestWithURL(D_000030AC, 0, D_00003878, 0ULL);
    if (ret == (s32)0x80431022) {
        ret = 0x805F0001;
        goto cleanup;
    }
    if (ret < 0) {
        *errOut = ret;
        ret = 0x805F0007;
        goto cleanup;
    }
    D_000030B0 = ret;
    sceHttpDeleteHeader(D_000030B0, D_00003310);
    sceHttpDeleteHeader(D_000030B0, D_00003320);
    sceHttpSetConnectTimeOut(D_000030AC, 30000000);
    ret = sceHttpSendRequest(D_000030B0, NULL, 0);
    if (((ret >> 16) & 0xFFF) == 0x41 && ((ret >> 20) & 0xFF) == 4) {
        *errOut = ret;
        ret = 0x805F0005;
        goto cleanup;
    }
    if (ret == (s32)0x80431022) {
        ret = 0x805F0001;
        goto cleanup;
    }
    if (ret == (s32)0x8043106D) {
        ret = 0x805F0009;
        goto cleanup;
    }
    if (ret < 0) {
        *errOut = ret;
        ret = 0x805F0007;
        goto cleanup;
    }
    ret = sceHttpGetStatusCode(D_000030B0, &statusCode);
    if (ret < 0) {
        *errOut = ret;
        ret = 0x805F0007;
        goto cleanup;
    }
    if (statusCode != 200) {
        ret = (statusCode == 404) ? 0x805F0008 : 0x805F0007;
        *errOut = 0x20000001;
        goto cleanup;
    }
    ret = sceHttpGetContentLength(D_000030B0, (u64 *)contentLen);
    if (ret < 0) {
        *errOut = 0x20000002;
        ret = 0x805F0007;
        goto cleanup;
    }
    return ret;

cleanup:
    if (D_000030B0 != 0) {
        sceHttpDeleteRequest(D_000030B0);
        D_000030B0 = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 201
static inline u64 upd_atou64(const u8 *s) {
    u64 total = 0;
    const u8 *q = s;
    if (s != NULL) {
        for (; *q != 0; q++) {
            total = total * 10 + ((s8)*q - '0');
        }
    }
    return total;
}

s32 func_00001FB8(s32 req, u64 *out);

s32 func_00001DBC(u32 *out) {
    s32 status;
    s32 ret;

    ret = sceHttpCreateConnectionWithURL(D_000030A0, D_000030C4->url, 0);
    if (ret < 0)
        goto err_ret;
    D_000030B4 = ret;
    ret = sceHttpSetConnectTimeOut(D_000030B4, D_000030C4->timeout * 1000000);
    if (ret < 0)
        goto err_conn;
    ret = sceHttpCreateRequestWithURL(D_000030B4, 2, D_000030C4->url, 0ULL);
    if (ret < 0)
        goto err_conn;
    D_000030B8 = ret;
    sceHttpDeleteHeader(D_000030B8, D_00003310);
    sceHttpDeleteHeader(D_000030B8, D_00003320);
    sceHttpAddExtraHeader(D_000030B8, "Range", "bytes=0-1", 0);
    ret = sceHttpSendRequest(D_000030B8, NULL, 0);
    if (ret < 0)
        goto err_req;
    ret = sceHttpGetStatusCode(D_000030B8, &status);
    if (ret < 0)
        goto err_req;
    if (status == 206) {
        ret = func_00001FB8(D_000030B8, (u64 *)out);
        if (ret >= 0 && out[1] == 0)
            return 0;
    }
err_req:
    sceHttpDeleteRequest(D_000030B8);
    sceHttpDeleteConnection(D_000030B4);
    D_000030B8 = 0;
err_clear:
    D_000030B4 = 0;
err_ret:
    return -1;
err_conn:
    sceHttpDeleteConnection(D_000030B4);
    goto err_clear;
}

void func_00001DA4(s32 prev, s32 now, s32 ev, s32 err) {
    if (prev == 4 && ev == 6) {
        if (err == (s32)0x80410A07) {
            D_00003CD0 = 0x805F000E;
        } else if (err == (s32)0x80410A06) {
            D_00003CD0 = 0x805F000F;
        } else {
            D_00003CD0 = 0x805F0007;
            D_00003CD4 = err;
        }
        func_000017D0();
    }
}

s32 func_00001FB8(s32 req, u64 *out) {
    u8 buf[0x40];
    char *hdr;
    u32 hdrLen;
    char *val;
    u32 valLen;
    u8 *slash;
    s32 ret;

    ret = sceHttpGetAllHeader(req, &hdr, &hdrLen);
    if (ret < 0)
        goto err;
    sceParseHttpResponseHeader(hdr, hdrLen, "Content-Range", &val, &valLen);
    if (valLen + 1 >= 0x41) {
        ret = -1;
        goto err;
    }
    memcpy(buf, val, valLen);
    buf[valLen] = 0;
    slash = (u8 *)strchr((char *)buf, '/');
    if (slash == NULL) {
        ret = -1;
        goto err;
    }
    slash++;
    if (*slash == '*') {
        ret = -1;
        goto err;
    }
    strlen((char *)slash);
    *out = upd_atou64(slash);
    if (*out == 0) {
        ret = -1;
        goto err;
    }
    return 0;
err:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_00001DBC);

INCLUDE_ASM("nonmatchings/libupdown", func_00001DA4);

INCLUDE_ASM("nonmatchings/libupdown", func_00001FB8);
#endif
#endif

#if FW_VERSION < 201
extern const char *D_00003878;
#endif

#if FW_VERSION == 100
void func_000018B4(void) {
    if (D_000030D0 != NULL) {
        D_00003878 = D_000030D0;
        return;
    }

    switch ((s8)D_000037B8) {
    case 2:
        if (D_00003854 == 1)
            D_00003878 = "http://fu02.psp.update.playstation.org/update/us/psp-updatelist.txt";
        else
            D_00003878 = "http://fu01.psp.update.playstation.org/update/us/psp-updatelist.txt";
        break;
    case 3:
        if (D_00003854 == 1)
            D_00003878 = "http://fe02.psp.update.playstation.org/update/eu/psp-updatelist.txt";
        else
            D_00003878 = "http://fe01.psp.update.playstation.org/update/eu/psp-updatelist.txt";
        break;
    case 4:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02a.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01a.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        break;
    case 5:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02b.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01b.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        break;
    case 6:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02c.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01c.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        break;
    case 7:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02d.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01d.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        break;
    case 8:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02e.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01e.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        break;
    case 9:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02f.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01f.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        break;
    case 10:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02g.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01g.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        break;
    case 11:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02h.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01h.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        break;
    case 12:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02i.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01i.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        break;
    case 13:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02j.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01j.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        break;
    case 14:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02k.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01k.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        break;
    case 15:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02l.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01l.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        break;
    case 16:
        if (D_00003854 == 1)
            D_00003878 = "http://fo02m.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        else
            D_00003878 = "http://fo01m.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        break;
    case 0:
        D_00003878 = "http://update-image-guid.fibre.asdfjkl.org/update/jp/psp-updatelist.txt";
        break;
    default:
        D_00003878 = "http://fj01.psp.update.playstation.org/update/jp/psp-updatelist.txt";
        break;
    }
}
#endif

#if FW_VERSION < 201
extern const char *D_00003878;
#endif

#if FW_VERSION == 100
s32 func_00001B4C(s32 *contentLen, s32 *errOut) {
    s32 ret;
    s32 statusCode = 0;

    ret = sceHttpCreateRequestWithURL(D_000030AC, 0, D_00003878, 0ULL);
    if (ret == (s32)0x80431022) {
        ret = 0x805F0001;
        goto cleanup;
    }
    if (ret < 0) {
        *errOut = ret;
        ret = 0x805F0007;
        goto cleanup;
    }
    D_000030B0 = ret;
    sceHttpSetConnectTimeOut(D_000030B0, 30000000);
    ret = sceHttpSendRequest(D_000030B0, NULL, 0);
    if (((ret >> 16) & 0xFFF) == 0x41 && ((u32)ret >> 24) == 4) {
        *errOut = ret;
        ret = 0x805F0005;
        goto cleanup;
    }
    if (ret == (s32)0x80431022) {
        ret = 0x805F0001;
        goto cleanup;
    }
    if (ret == (s32)0x8043106D) {
        ret = 0x805F0009;
        goto cleanup;
    }
    if (ret < 0) {
        *errOut = ret;
    }
    ret = sceHttpGetStatusCode(D_000030B0, &statusCode);
    if (ret < 0) {
        *errOut = ret;
        ret = 0x805F0007;
        goto cleanup;
    }
    if (statusCode != 200) {
        *errOut = 0x20000001;
        ret = 0x805F0008;
        goto cleanup;
    }
    ret = sceHttpGetContentLength(D_000030B0, contentLen);
    if (ret < 0) {
        *errOut = 0x20000002;
        ret = 0x805F0008;
        goto cleanup;
    }
    return ret;

cleanup:
    if (D_000030B0 != 0) {
        sceHttpDeleteRequest(D_000030B0);
        D_000030B0 = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libupdown", func_0000191C);

INCLUDE_RODATA("nonmatchings/libupdown", D_00002B78);

INCLUDE_RODATA("nonmatchings/libupdown", D_00002B88);

INCLUDE_ASM("nonmatchings/libupdown", func_00001938);

INCLUDE_ASM("nonmatchings/libupdown", func_00001A48);

INCLUDE_ASM("nonmatchings/libupdown", func_00001C34);

INCLUDE_ASM("nonmatchings/libupdown", func_00001DA4);

INCLUDE_ASM("nonmatchings/libupdown", func_00001E30);
#endif

#if FW_VERSION < 201
s32 *func_00001F84(u32 n)
{
    u32 i;
    s32 *tbl;

    if (n >= 11)
        return NULL;
    tbl = &D_00003A98;
    for (i = 0; i < n; i++)
        tbl[i] = i;
    for (i = 1; i < n; i++) {
        u32 step, idx, a, b;
        func_000026F0(&D_000030D4);
        step = 0xFFFFFFFFU / (n - i + 1) + 1;
        idx = D_000030D4.state[D_000030D4.idx] / step;
        a = tbl[n - i];
        b = tbl[idx];
        tbl[idx] = a;
        tbl[n - i] = b;
    }
    return tbl;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_00001F84);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/libupdown", func_000020A0);
#else
void func_000020A0(s32 arg0) {
    func_00002660((UpdMt *) &D_000030D4, (u32) arg0);
    M2C_VFIELD(&D_00003A98, s32, 0) = 0;
    M2C_VFIELD(&D_00003A98, s32, 0x24) = 0;
    M2C_VFIELD(&D_00003A98, s32, 4) = 0;
    M2C_VFIELD(&D_00003A98, s32, 8) = 0;
    M2C_VFIELD(&D_00003A98, s32, 0xC) = 0;
    M2C_VFIELD(&D_00003A98, s32, 0x10) = 0;
    M2C_VFIELD(&D_00003A98, s32, 0x14) = 0;
    M2C_VFIELD(&D_00003A98, s32, 0x18) = 0;
    M2C_VFIELD(&D_00003A98, s32, 0x1C) = 0;
    M2C_VFIELD(&D_00003A98, s32, 0x20) = 0;
}
#endif

#if FW_VERSION < 271
u32 func_000020D8(u32 n)
{
    u32 d;

    func_000026F0(&D_000030D4);
    d = 0xFFFFFFFF / (n + 1);
    return D_000030D4.state[D_000030D4.idx] / (d + 1);
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_000020D8);
#endif

#if FW_VERSION < 201
void *func_0000214C(u32 size)
{
    void *p = NULL;

    if (D_00003AC0 == 1) {
        if (D_00003AC8.mode == 1)
            p = D_00003AC8.alloc(size);
        else if (sceKernelTryAllocateVpl(D_00003AC8.vpl, size, &p) < 0)
            p = NULL;
    }
    D_00003AD8++;
    return p;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_0000214C);
#endif

#if FW_VERSION < 201
s32 func_000021D0(s32 p)
{
    if (D_00003AC0 == 1) {
        if (D_00003AC8.mode == 1)
            D_00003AC8.free((void *)p);
        else
            sceKernelFreeVpl(D_00003AC8.vpl, (void *)p);
        D_00003AD8--;
    }
}
#else
INCLUDE_ASM("nonmatchings/libupdown", func_000021D0);
#endif

#if FW_VERSION < 271
s32 sceUpdateDownloadInitEx(void *(*alloc)(u32 size), void (*free)(void *p))
{
    s32 ret;

    ret = 0x805F000D;
    if (D_00003AC0 == 1)
        goto end;
    ret = 0x805F000B;
    if (alloc == NULL || free == NULL)
        goto end;
    D_00003AC8.free = free;
    D_00003AC8.mode = 1;
    D_00003AC8.alloc = alloc;
    func_000020A0(func_0000258C());
    func_00000D1C();
    D_00003AC0 = 1;
    return 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", sceUpdateDownloadInitEx);
#endif

#if FW_VERSION < 201
s32 sceUpdateDownloadInit(void)
{
    s32 ret;

    ret = 0x805F000D;
    if (D_00003AC0 == 1)
        goto end;
    ret = sceKernelCreateVpl("libupdown pool", 2, 0, 100000, NULL);
    if (ret == (s32)0x80020190) {
        ret = 0x805F0001;
        goto end;
    }
    if (ret < 0)
        goto end;
    D_00004278 = ret;
    func_000020A0(func_0000258C());
    func_00000D1C();
    D_00003AC0 = 1;
    return 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", sceUpdateDownloadInit);
#endif

#if FW_VERSION < 271
s32 sceUpdateDownloadEnd(void)
{
    s32 ret = 0;

    if (D_00003AC0 != 1) {
        ret = 0x805F0002;
        goto end;
    }
    func_00000DF4();
    if (D_00003AC8.mode == 1) {
        D_00003AC8.mode = 0;
    } else {
        sceKernelDeleteVpl(D_00003AC8.vpl);
        D_00003AC8.vpl = 0;
    }
    func_000018E0();
    D_00003AC0 = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", sceUpdateDownloadEnd);
#endif

#if FW_VERSION < 201
s32 sceUpdateDownloadConnectServer(void *a0, void *a1)
{
    s32 ret;

    if (D_00003AC0 != 1) {
        ret = 0x805F0002;
        goto err;
    }
    if (a0 == NULL || a1 == NULL) {
        ret = 0x805F000B;
        goto err;
    }
    ret = func_00000F24(a1);
    if (ret < 0)
        goto err;
#if FW_VERSION >= 151
    ret = func_00001188(a0, a1);
#else
    ret = func_000011D8(a0, a1);
#endif
    if (ret >= 0) {
#if FW_VERSION >= 103
        D_00004718 = 1;
#endif
        return 0;
    }
err:
    if ((u32)(ret - 0x805F0007) < 2) {
        if (func_000018A0() == 1)
            ret = 0x805F0006;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", sceUpdateDownloadConnectServer);
#endif

#if FW_VERSION < 201
s32 sceUpdateDownloadReadData(void *buf, u32 size, s32 *read)
{
    s32 ret;

    if (D_00003AC0 != 1)
        ret = 0x805F0002;
    else
        ret = func_00001534(buf, size, read);
    if (ret == (s32)0x805F0007 || ret == (s32)0x805F0008) {
        if (func_000018A0() == 1)
            ret = 0x805F0006;
    }
#if FW_VERSION >= 103
    if (D_00004718 == 1 && ret == (s32)0x805F000F)
        ret = 0x805F000E;
    D_00004718 = 0;
#endif
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", sceUpdateDownloadReadData);
#endif

u32 func_0000258C(void) {
    return sceKernelGetSystemTimeLow();
}

s32 sceUpdateDownloadSetDestCode(s32 arg0) {
    func_00000550(arg0 & 0xFF);
    return 0;
}

#if FW_VERSION < 282
void sceUpdateDownloadSetServerRegion(s32 arg0) {
    func_00001888(arg0 & 0xFF);
}
#else
void sceUpdateDownloadSetServerRegion(s32 arg0) {
    func_0000191C(arg0 & 0xFF);
}
#endif

void sceUpdateDownloadSetUrl(const char *url) {
    func_00000D70(url);
}

s32 sceUpdateDownloadSetVersion(s32 version) {
    func_00000564(version);
    return 0;
}

#if FW_VERSION < 271
s32 sceUpdateDownloadAbort(void) {
    s32 var_a0;

    var_a0 = 0x805F0002;
    if (D_00003AC0 == 1) {
        var_a0 = func_000017D0();
    }
    return var_a0;
}
#else
INCLUDE_ASM("nonmatchings/libupdown", sceUpdateDownloadAbort);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/libupdown", func_00002660);

INCLUDE_ASM("nonmatchings/libupdown", func_000026F0);
#endif
