/* cflags[150]: -O2 */
/* cflags[152]: -O2 */
/* cflags[103]: -O2 */
/* cflags[100]: -O2 */
/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern "C" s32 sce_paf_private_printf(const char *, ...);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 152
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
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002476C(void);
struct StatOut24044 { u8 attr; u8 pad[7]; s64 size; };
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00023FC8);
#endif

#if FW_VERSION < 201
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

#if FW_VERSION == 100
s32 func_00024250(s32 arg0, s32 arg1) {
    return func_000240CC(func_00023864(), arg0, arg1);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_00024250(s32 arg0, s32 arg1) {
    func_000240CC(func_00023864(), arg0, arg1);
}
#endif

#if FW_VERSION < 260
s32 func_00024290(void *arg0, u32 arg1) {
    s32 temp_v0;
    s32 var_s2;

    temp_v0 = sceIoOpen(func_00023864(), 1, 0);
    var_s2 = temp_v0;
    if (temp_v0 >= 0) {
        var_s2 = sceIoIoctl(temp_v0, 0x02125803, NULL, 0U, arg0, arg1);
        sceIoClose(temp_v0);
    }
    return var_s2;
}

s32 func_00024318(void) {
    void *sp0;
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 1;
    temp_v0 = sceIoOpen(func_00023864(), 1, 0);
    if (temp_v0 >= 0) {
        if (sceIoIoctl(temp_v0, 0x02125008, NULL, 0U, &sp0, 4U) == 0) {
            var_s1 = sp0 == 0;
        }
        sceIoClose(temp_v0);
    }
    return var_s1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct Obj2461C;
extern "C" s32 func_00022598(s32, s32 *);
extern "C" s32 func_0002461C(struct Obj2461C *);
extern "C" void func_00022B40(s32);
extern "C" s32 func_0002439C(s32 arg0, s32 arg1, s32 arg2) {
    s32 st[5];
    u32 c = arg1 & 0xFF;
    s32 r = func_00022598(arg0, &st[4]);
    if (r == 0) {
        u8 *base = (u8 *)st[4];
        *(s16 *)&st[2] = 0;
        u32 h = *(u16 *)(base + 0x16);
        st[3] = c;
        u32 idx = ((h & 0xFF) << 8) | (h >> 8);
        st[0] = (s32)(base + idx * 24 + 0x370);
        st[1] = arg2;
        r = func_0002461C((struct Obj2461C *)st);
        func_00022B40(arg0);
    }
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002439C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002444C);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002461C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00025BC8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000246F4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_00024710(void) {
    return func_00024734() == 2;
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00024734);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002476C);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000247A8);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00024820);

s32 func_0002486C(void) {
    D_00062BDC = 0;
    D_00062BE0 = 0;
    D_00062BE4 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct E2488C_103 { u16 key; u16 pad; s32 (*fn)(void); };
extern "C" s32 func_0002488C(u8 *arg0, E2488C_103 *arg1) {
    s32 sp[4];
    s32 r;
    while (1) {
        if (*(u16 *)(arg0 + 0xC) == arg1->key) {
            r = arg1->fn();
            goto done;
        }
        if (arg1->key == 0) break;
        arg1++;
    }
    r = 0;
    if (arg0[0x18] == 1) {
        func_00026A6C((struct Obj26A6C *)((s32)arg0), 0x960E);
    }
    func_00020400(sp);
done:
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002488C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000248FC);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00024970);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000249E4);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00024A5C);

void func_00024BA8(s32 arg0) {
    func_00024BE0(arg0, 1);
}

void func_00024BC4(s32 arg0) {
    func_00024BE0(arg0, 0);
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00024BE0);

void func_00024C84(s32 arg0) {
    func_00024CBC(arg0, 1);
}

void func_00024CA0(s32 arg0) {
    func_00024CBC(arg0, 0);
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00024CBC);

s32 func_00024D50(s32 arg0) {
    return arg0 < 8;
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00024D58);

void func_00024DDC(void) {

}

void func_00024DE4(void) {

}

void func_00024DEC(void) {

}

void func_00024DF4(void) {

}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00024DFC);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D6C8);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D728);

const char *func_00024EF4(void) {
    return "ms0:";
}

const char *func_00024F00(void) {
    return "/HIFI";
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00024F0C);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00024F5C);

s32 func_00024FAC(void) {
    char buf[128];
    func_00024F0C(buf);
    return sceIoDopen(buf);
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00024FD0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000250E4);

void func_00025180(s32 arg0) {
    sceIoDclose(arg0);
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002519C);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002525C);

s32 func_00025300(s32 arg0, s32 arg1, s32 arg2) {
    char buf[128];
    func_00024F5C(buf, arg0);
    return func_0002519C(buf, (void *) arg1, (u32 *) arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00025348);

s32 func_000253BC(s32 arg0, s32 arg1, s32 arg2) {
    char buf[128];
    func_00024F5C(buf, arg0);
    return func_00025348(buf, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00025404);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00025518);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00025720);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000257B4);

s32 func_00025864(s32 arg0) {
    char buf[0x80];
    func_00024F5C(buf, arg0);
    return func_000257B4(buf);
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002588C);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000258F0);

s32 func_00025AF8(s32 arg0) {
    char path[128];
    u8 st[0x60];
    func_00024F5C(path, arg0);
    return sceIoGetstat(path, st) == 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00025B28);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00025CC8);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00025E0C);

s32 func_00025E80(void) {
    vshMSAudioDeauth();
    vshMSAudioEnd();
    D_00062BE8 = 0;
    return 0;
}

s32 func_00025EB0(void) {
    return D_00062BE8;
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00025EBC);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00025EE0);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00026084);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0001DDF0);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002647C);

void func_000265A0(s32 arg0, s32 arg1) {
    func_0002647C(arg0, (const u8 *)arg1);
}

extern "C" s32 func_000265BC(void) {
    return ((s32 (*)(void)) func_0002647C)();
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000265D8);

s32 func_00026698(void) {
    return vshMSAudioEndTrack();
}

s32 func_000266B4(s32 arg0) {
    return func_00026698();
}

void func_000266D0(void) {
    func_00026698();
}

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D7E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D7F4);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000266EC);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D81C);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D830);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D838);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D840);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D848);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D850);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D858);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000268E4);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00026998);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00026A6C);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00026B20);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00026CC4);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00026E30);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00026E68);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00026F98);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002703C);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0001EB38);

void func_00027134(s32 arg0) {
    D_000616BC = arg0;
}

s32 func_00027140(void) {
    return D_000616BC;
}

void func_0002714C(s32 arg0, s32 arg1) {
    func_0002439C(arg0, 0x52, arg1);
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_0002716C);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000273D4);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00027554);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00027650);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000276F4);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000277EC);

u8 func_00027814(u8 arg0) {
    return D_0005D9A0[arg0];
}

s32 func_0002782C(s32 arg0, s32 arg1) {
    return func_00024BE0(D_0005D968[arg1].b * arg0, func_00024D50(arg1)) / 1000;
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00028D78);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D968);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D9A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D9B0);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D9B4);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00027924);

s32 func_00027B58(s32 arg0) {
    func_0002E638();
    func_0002E724();
    func_000288E4(0, &D_00062BF4);
    func_0002E724();
    func_0002F904();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00027BB4);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D9C8);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D9E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D9EC);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D9F8);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005DA04);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005DA20);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00027F5C);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00028108);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005DA64);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005DA70);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000282CC);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00028434);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00029924);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000285F8);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00028654);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00028814);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000288E4);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00028A78);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00028B78);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00028BEC);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00028D8C);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00028F18);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00029000);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_00029054);

INCLUDE_ASM("nonmatchings/music_plugin_00024250", func_000290B8);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00022598(s32, s32 *);
struct Obj2461C;
extern "C" s32 func_0002461C(Obj2461C *);
extern "C" void func_00022B40(s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002439C(s32 arg0, s32 arg1, s32 arg2) {
    s32 st[5];
    u32 c = arg1 & 0xFF;
    s32 r = func_00022598(arg0, &st[4]);
    if (r == 0) {
        u8 *base = (u8 *)st[4];
        *(s16 *)&st[2] = 0;
        u32 h = *(u16 *)(base + 0x16);
        st[3] = c;
        u32 idx = ((h & 0xFF) << 8) | (h >> 8);
        st[0] = (s32)(base + idx * 24 + 0x370);
        st[1] = arg2;
        r = func_0002461C((Obj2461C *)st);
        func_00022B40(arg0);
    }
    return r;
}
#endif

#if FW_VERSION < 201
struct IoReq2444C {
    s32 f00;
    u8 *buf;
    s64 pos;
};
extern "C" {
s32 func_0002A5E4(u8 **, s32, const char *, s32);
s32 func_00023A2C(s32 *, u8 *, const char *, s32);
s32 func_00023D18(s32, s32 *, s32 *);
s32 func_00024D50(s32);
s32 func_000248FC(s32);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002444C(const char *path, s32 *outStart, s32 *outLen) {
    u8 hdr[0x10];
    IoReq2444C req;
    u8 info[0x10];
    u8 *buf;
    s32 handle;
    s32 readSize;
    void *codec;
    *outLen = 0;
    *outStart = 0;
    s32 ret = func_0002A5E4(&buf, 0x4000, "msau/msau_infio.cpp", 0x92);
    if (ret != 0) {
        return ret;
    }
    s32 r = func_00023A2C(&handle, info, path, 4);
    if (r == 0) {
        req.buf = buf;
        req.pos = 0;
        r = func_00023D18(handle, (s32 *)&req, &readSize);
        if (r == 0) {
            if (readSize < 0x4000) {
                ret = 0x9651;
            } else {
                ret = func_0002716C(buf, (s32 *)&codec, hdr);
                if (ret == 0) {
                    u8 *p = buf;
                    u32 start = ((u32)p[0x1C] << 8) | p[0x1D];
                    u32 len = ((u32)p[0x1E] << 8) | p[0x1F];
                    if (len == 0) {
                        ret = 0x9651;
                    } else {
                        start <<= 2;
                        if (len == 0xFFFF) {
                            u32 total = ((u32)p[0x18] << 24) | ((u32)p[0x19] << 16) | ((u32)p[0x1A] << 8) | p[0x1B];
                            len = total - start;
                        } else {
                            len <<= 2;
                        }
                        ret = 0;
                        *outStart = func_00024BE0(start, func_00024D50((s32)codec));
                        *outLen = func_00024BE0(len, func_00024D50((s32)codec));
                    }
                }
            }
        } else {
            ret = func_000248FC(r);
        }
        func_00023BFC(handle);
    } else {
        ret = func_000248FC(r);
    }
    func_0002A6A8((void *)((s32)buf), (M2C_UNK *)"msau/msau_infio.cpp", 0xC2);
    return ret;
}
#endif

#if FW_VERSION < 201
struct Obj2461C {
    u8 *ptr;
    u8 *dst;
    u32 unk8;
    u8 unkC;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002461C(Obj2461C *arg0) {
    u32 ret = 0x96A9;
    s32 done = 0;
    u8 *p = arg0->ptr;
    u8 *dst = arg0->dst;
    u8 target = arg0->unkC;
    while (*p == 0x69 && done == 0) {
        u32 len = (p[4] << 8) | p[5];
        if (p[2] == target) {
            sce_paf_private_memmove(dst, p, len);
            dst[len] = 0;
            done = 1;
            ret = 0;
        } else if (len - 1 >= 0x4000) {
            ret = 0x96B2;
            done = 1;
        } else {
            p += len;
        }
    }
    return ret;
}

s32 func_000246F4(u32 arg0) {
    s32 old = D_00062BD8;
    if (arg0 < 2) {
        D_00062BD8 = arg0;
    }
    return old;
}

s32 func_00024710(void) {
    return func_00024734() == 2;
}

s32 func_00024734(void) {
    if (D_00062BD8 != 1) {
        func_000247A8();
    }
    return D_00062BE0;
}

extern "C" s32 func_0002476C(void) {
    if (D_00062BDC == 0) {
        func_000247A8();
    }
    return D_00062BE4;
}

extern "C" s32 func_000247A8(void) {
    s32 r = 0;
    if (__builtin_expect(D_00062BDC == 0, 0)) {
        r = ((s32 (*)(void *, void *))func_00024250)(&D_00062BE0, &D_00062BE4);
        if (r == 0) {
            D_00062BDC = 1;
        } else {
            D_00062BE0 = 0;
            D_00062BE4 = 0;
        }
    }
    return r;
}

extern "C" s32 func_00024820(u16 *arg0) {
    u8 buf[0x60];
    *arg0 = 0;
    if (func_00024290(buf, 0x60) == 0) {
        *arg0 = (buf[0x28] << 8) | buf[0x29];
    }
    return 0;
}

s32 func_0002486C(void) {
    D_00062BDC = 0;
    D_00062BE0 = 0;
    D_00062BE4 = 0;
    return 0;
}
#endif

#if FW_VERSION < 201
struct E2488C { u16 key; u16 pad; s32 (*fn)(void); };
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002488C(u8 *arg0, E2488C *arg1) {
    s32 sp[4];
    s32 r;
    while (1) {
        if (*(u16 *)(arg0 + 0xC) == arg1->key) {
            r = arg1->fn();
            goto done;
        }
        if (arg1->key == 0) break;
        arg1++;
    }
    r = 0;
    if (arg0[0x18] == 1) {
        func_00026A6C((struct Obj26A6C *)((s32)arg0), 0x960E);
    }
    func_00020400(sp);
done:
    return r;
}
#endif

#if FW_VERSION < 201
struct ErrorMapEntry {
    s32 key;
    s32 val;
};
extern const ErrorMapEntry D_0005D6C8[];
extern const ErrorMapEntry D_0005D728[];
#endif

#if FW_VERSION == 100
extern "C" s32 func_000248FC(s32 key) {
    s32 res;
    for (s32 i = 0; ; i++) {
        if (key == D_0005D6C8[i].key) {
            res = D_0005D6C8[i].val;
            break;
        }
        if (D_0005D6C8[i].key == 0x8200) {
            res = 0x960A;
            break;
        }
    }
    if (res != 0) {
        s32 a, b;
        if (func_00024250((s32)&a, (s32)&b) != 0) {
            res = 0x960A;
        }
    }
    return res;
}

extern "C" s32 func_00024970(s32 key) {
    s32 res;
    for (s32 i = 0; ; i++) {
        if (key == D_0005D728[i].key) {
            res = D_0005D728[i].val;
            break;
        }
        if (D_0005D728[i].key == 0x8200) {
            res = 0x96A7;
            break;
        }
    }
    if (res != 0) {
        s32 a, b;
        if (func_00024250((s32)&a, (s32)&b) != 0) {
            res = 0x960A;
        }
    }
    return res;
}
#endif

#if FW_VERSION < 201
extern "C" s32 sce_paf_private_toupper(s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000249E4(const char *arg0, const char *arg1) {
    s32 a, b;
    do {
        a = sce_paf_private_toupper(*arg0++);
        b = sce_paf_private_toupper(*arg1++);
    } while (((a == b) & (a != 0)) && b != 0);
    return a - b;
}

/* playing time in milliseconds of `size` bytes: 0x4000-byte blocks at 44100 Hz */
extern "C" s32 func_00024A5C(s32 size, s32 mode) {
    s64 n = (mode > 0);
    n = -n & 0x400;
    n += 0x400;
    if (size < 0) {
        return 0;
    }
    s64 x = size;
    x /= 0x4000;
    s16 a, b;
    func_000277EC((s32)&a, (s32)&b, (u8)mode);
    s64 r = (x * b * n * 1000) / 44100;
    x = (s32)(r / 1000);
    return x;
}

void func_00024BA8(s32 arg0) {
    func_00024BE0(arg0, 1);
}

void func_00024BC4(s32 arg0) {
    func_00024BE0(arg0, 0);
}

s32 func_00024BE0(s32 t, s32 flag) {
    s64 m = (flag == 0);
    m = -m & 0x400; m += 0x400;
    if (t < 0) return 0;
    return (s32)(((s64)t * m * 1000) / 44100);
}

void func_00024C84(s32 arg0) {
    func_00024CBC(arg0, 1);
}

void func_00024CA0(s32 arg0) {
    func_00024CBC(arg0, 0);
}

s32 func_00024CBC(s32 t, s32 flag) {
    s64 m = (flag == 0);
    m = -m & 0x400; m += 0x400;
    if (t < 0) return 0;
    s64 x = t;
    return (s32)((x * 44100) / (m * 1000));
}

s32 func_00024D50(s32 arg0) {
    return arg0 < 8;
}
#endif

#if FW_VERSION < 201
extern "C" s32 sce_paf_private_printf(const char *, ...);
#endif

#if FW_VERSION == 100
extern "C" void func_00024D58(void *arg0, s32 arg1, const char *arg2, const char *arg3) {
    s32 t = 0;
    func_00020400(&t);
    const char *p = arg3 ? arg3 : "(null)";
    sce_paf_private_printf("THREAD:%08Xh %s:%d in %s() FAIL %s\r\n", t, arg0, arg1, arg2, p);
}

void func_00024DDC(void) {

}

void func_00024DE4(void) {

}

void func_00024DEC(void) {

}

void func_00024DF4(void) {

}
#endif

#if FW_VERSION < 201
extern "C" s32 sce_paf_private_printf(const char *, ...);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00024DFC(u8 *data, s32 len) {
    u8 *buf = data;
    sce_paf_private_printf("---- dump(%08X) ----\n", len);
    for (s32 i = 0; i < len; i++) {
        if ((i & 0xF) == 0) {
            sce_paf_private_printf("%08X: ", buf);
        }
        sce_paf_private_printf("%02X ", *buf++);
        if ((i % 16) == 15) {
            sce_paf_private_printf("\n");
        }
    }
    sce_paf_private_printf("\n");
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D6C8);

INCLUDE_RODATA("nonmatchings/music_plugin_00024250", D_0005D728);

const char *func_00024EF4(void) {
    return "ms0:";
}

const char *func_00024F00(void) {
    return "/HIFI";
}
#endif
