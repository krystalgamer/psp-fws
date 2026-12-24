/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 sce_paf_private_printf(const char *, ...);
extern "C" s32 func_00023D18(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 r;
    s64 l;
    if (arg1 == 0 || arg1[1] == 0 || arg0 < 0 || arg2 == 0) {
        sce_paf_private_printf("rwt:%p rwt->buff->:%p handle:%d n_bytes_read(ptr):%p\r\n", arg1, arg1[1], arg0, arg2);
    }
    l = sceIoLseek(arg0, *(s64 *)&arg1[2] << 14, 0);
    r = (s32)l;
    if (l >= 0) {
        s32 t = sceIoRead(arg0, (void *)arg1[1], 0x4000);
        *arg2 = t;
        r = __builtin_allegrex_min(t, 0);
    }
    return func_00023870(r);
}
#endif

#if FW_VERSION == 100
extern "C" s32 sceIoWrite(s32, const void *, s32);

extern "C" s32 func_00023DE4(s32 arg0, s32 *arg1) {
    s64 l = sceIoLseek(arg0, *(s64 *)&arg1[2] << 14, 0);
    s32 r = (s32)l;
    if (l >= 0) {
        r = __builtin_allegrex_min(sceIoWrite(arg0, (void *)arg1[1], 0x4000), 0);
    }
    return func_00023870(r);
}

extern "C" s32 func_00023E58(s32 arg0, s32 *arg1, s32 arg2) {
    s64 l = sceIoLseek(arg0, *(s64 *)&arg1[2], 0);
    s32 r = (s32)l;
    if (l >= 0) {
        r = __builtin_allegrex_min(sceIoRead(arg0, (void *)arg1[1], arg2), 0);
    }
    return func_00023870(r);
}

extern "C" s32 func_00023ED0(s32 arg0, s32 *arg1, s32 arg2) {
    s64 l = sceIoLseek(arg0, *(s64 *)&arg1[2], 0);
    s32 r = (s32)l;
    if (l >= 0) {
        r = __builtin_allegrex_min(sceIoWrite(arg0, (void *)arg1[1], arg2), 0);
    }
    return func_00023870(r);
}

extern "C" s32 func_00023F48(const char *arg0, s32 arg1, long long arg2) {
    SceIoStat st;
    st.size = arg2;
    return func_00023870(sceIoChstat(arg0, &st, 4));
}

void func_00023F80(void *arg0) {
    func_00023870(sceIoRemove(arg0));
}

void func_00023FA4(void *arg0, void *arg1) {
    func_00023870(sceIoRename(arg0, arg1));
}

extern "C" s32 func_00023FC8(const char *arg0, u8 arg1) {
    SceIoStat st;
    s32 r = sceIoGetstat(arg0, &st);
    if (__builtin_expect(r == 0, 1)) {
        s32 a = func_00023A24(st.attr);
        if (a & 0x10) arg1 |= 0x10; else arg1 &= 0xEF;
        st.attr = func_00023A1C(arg1);
        r = sceIoChstat(arg0, &st, 2);
    }
    return func_00023870(r);
}

extern "C" s32 func_0002476C(void);
struct StatOut24044 { u8 attr; u8 pad[7]; s64 size; };

extern "C" s32 func_00024044(StatOut24044 *out, const char *path) {
    SceIoStat st;
    s32 r = sceIoGetstat(path, &st);
    if (__builtin_expect(r == 0, 0)) {
        out->attr = func_00023A24(st.attr);
        out->size = st.size;
        if (func_0002476C() == 1) {
            out->attr |= 0x80;
        }
    }
    return func_00023870(r);
}

s32 func_000240C4(void) {
    return -1;
}

struct MsIdEntry {
    u8 id[5];
    u8 pad[3];
    u32 flags;
    u32 type;
    s32 err;
};
extern "C" MsIdEntry D_00061680[3];
extern "C" s32 sceIoDevctl(const char *, u32, void *, s32, void *, s32);
extern "C" s32 func_000240CC(const char *path, u32 *outType, u32 *outFlags) {
    u8 buf[0x10];
    u32 ioctlOut;
    s32 ret = 0;
    *outType = 0;
    *outFlags = 0;
    s32 r = sceIoOpen((void *) path, 1, 0);
    if (r >= 0) {
        s32 fd = r;
        r = sceIoDevctl(path, 0x02125801, 0, 0, buf, 5);
        if (r == 0) {
            s32 i;
            MsIdEntry *e;
            MsIdEntry *cur;
            for (e = D_00061680, i = 0; i < 3; i++, e++) {
                cur = e;
                if (buf[0] == cur->id[0] && buf[1] == cur->id[1] && buf[2] == cur->id[2] && buf[3] == cur->id[3] && buf[4] == cur->id[4]) {
                    break;
                }
            }
            if (i < 3) {
                ret = cur->err;
                *outType = cur->type;
                *outFlags |= cur->flags;
                r = sceIoIoctl(fd, 0x02125008, 0, 0, &ioctlOut, 4);
                if (r == 0) {
                    *outFlags |= (ioctlOut == 0);
                }
            } else {
                ret = 0x9621;
            }
        }
        sceIoClose(fd);
        if (r != 0) {
            ret = 0x960A;
        }
    } else {
        ret = 0x960A;
    }
    return ret;
}
#endif
