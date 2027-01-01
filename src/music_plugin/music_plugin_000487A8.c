/* cflags: -O2 -ffunction-sections */
/* lang: c++ */

#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern "C" s32 func_000487A8(u32 arg0, u32 arg1) {
    u8 sp[256];

    sp[0] = arg1 >> 24;
    sp[1] = arg1 >> 16;
    sp[2] = arg1 >> 8;
    sp[3] = arg1;
    sp[4] = arg0 >> 24;
    sp[5] = arg0 >> 16;
    sp[6] = arg0 >> 8;
    sp[7] = arg0;
    if (D_00062D70 != 0) {
        ((void (*)(s32, s32, s32, void *))D_00062D70)(0x16, 0, 8, sp);
    }
    return 0;
}

extern "C" s32 func_0004882C(u32 arg0, u32 arg1) {
    u8 sp[256];
    sp[0] = arg1 >> 24;
    sp[1] = arg1 >> 16;
    sp[2] = arg1 >> 8;
    sp[3] = arg1;
    if (D_00062D70 != 0) {
        ((void (*)(s32, s32, s32, void *))D_00062D70)(0x18, 0, 4, sp);
    }
    return 0;
}

extern "C" s32 func_00048890(void) {
    s32 buf[0x40];
    if (D_00062D70 != 0) {
        ((s32 (*)(s32, s32, s32, s32 *))D_00062D70)(0x17, 0, 0, buf);
    }
    return 0;
}

extern "C" s32 func_000488D4(void) {
    s32 buf[0x40];
    if (D_00062D70 != 0) {
        ((s32 (*)(s32, s32, s32, s32 *))D_00062D70)(0x15, 0, 0, buf);
    }
    return 0;
}

s32 func_00048918(void) {
    return 0;
}

Class_0005FD70::Class_0005FD70() {
    this->unk80 = 0;
    this->unk58 = 4;
}

Class_0005FD70::~Class_0005FD70() {
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0004C150(void *arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
    case 1:
        return (*(s32 (***)(void *)) arg0)[21](arg0);
    case 9:
        return (*(s32 (***)(void *)) arg0)[22](arg0);
    case 8:
        return (*(s32 (***)(void *)) arg0)[23](arg0);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_000487A8", func_0004C1BC);
#endif

#if FW_VERSION == 150
extern "C" s32 func_0004C7B4_v150(void *arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
    case 1:
        return (*(s32 (***)(void *)) arg0)[21](arg0);
    case 9:
        return (*(s32 (***)(void *)) arg0)[22](arg0);
    case 8:
        return (*(s32 (***)(void *)) arg0)[23](arg0);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_000487A8", func_0004C820);
#endif

#if FW_VERSION == 103
extern "C" s32 func_0004B024(void *arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
    case 1:
        return (*(s32 (***)(void *)) arg0)[21](arg0);
    case 9:
        return (*(s32 (***)(void *)) arg0)[22](arg0);
    case 8:
        return (*(s32 (***)(void *)) arg0)[23](arg0);
    }
    return 0;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00048A20(void *arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
    case 1:
        return (*(s32 (***)(void *)) arg0)[20](arg0);
    case 9:
        return (*(s32 (***)(void *)) arg0)[21](arg0);
    }
    return 0;
}
#endif

#if FW_VERSION < 150
extern "C" Class_0005E548 *func_00048A6C(s32 *a0, s32 mode) {
    Class_0005E548 *ret = 0;
    if (mode == 2) {
        Class_0005CFA0 obj(a0[4] ? a0[4] : (s32) &a0[5]);
        const char *s = ((const char *(*)(void *)) func_0001B850)(&obj);
        if (s != 0) {
            s32 i;
            for (i = 0; i < 0x400; i++) {
                if (s[0] == 0) break;
            }
            ret = new Class_0005E548((s32) s, i, 0x90);
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 201
/* copy constructor of the pointer array (another object's instance in 1.50+) */
#if FW_VERSION < 150
#define VEC_COPY_48B1C func_0001B184
#elif FW_VERSION < 152
#define VEC_COPY_48B1C func_00041648
#else
#define VEC_COPY_48B1C func_000411B4
#endif
extern "C" void VEC_COPY_48B1C(void *, void *);
extern "C" void *func_00031E7C(void *, u64);
struct Item48B1C {
    u8 pad0[0x10];
    const char *path10;
    char path14[1];
};
struct Iter48B1C {
    Item48B1C **p;
    s32 pad[2];
    Iter48B1C(Item48B1C **q) : p(q) {}
    Iter48B1C(const Iter48B1C &o) : p(o.p) {}
    bool operator!=(const Iter48B1C &o) const { return p != o.p; }
    Iter48B1C operator++(int) { Iter48B1C t(*this); p++; return t; }
    Item48B1C *operator*() const { return *p; }
};
struct Vec48B1C {
    Item48B1C **data;
    s32 count;
    Iter48B1C begin() { return Iter48B1C(data); }
    Iter48B1C end() { return Iter48B1C(data + count); }
};
struct Guard48B1C {
    u8 buf[0x10];
    Guard48B1C(void *p) { VEC_COPY_48B1C(this, p); }
    ~Guard48B1C() { func_0001AE14((s32)this); }
};
struct Obj48B1C {
    u8 pad0[0x6C];
    Vec48B1C vec;
};
#endif

#if FW_VERSION < 150
extern "C" void *func_00048B1C(Obj48B1C *a0, s32 a1) {
    void *res = 0;
    switch (a1) {
        case 1: {
            Guard48B1C g(&a0->vec);
            u64 total = 0;
            for (Iter48B1C it = a0->vec.begin(); it != a0->vec.end(); it++) {
                Item48B1C *item = *it;
                const char *p = item->path10 != 0 ? item->path10 : item->path14;
                SceIoStat st;
                if (sceIoGetstat(p, &st) == 0) {
                    total += st.size;
                }
            }
            res = operator new(0x18);
            func_00031E7C(res, total);
        } break;
    }
    return res;
}
#endif

#if FW_VERSION == 152
extern "C" void func_000411B4(void *, void *);
struct Obj48B1C_150 {
    u8 pad0[0x70];
    Vec48B1C vec;
};
extern "C" void *func_00048B1C(Obj48B1C_150 *a0, s32 a1) {
    void *res = 0;
    switch (a1) {
        case 1: {
            Guard48B1C g(&a0->vec);
            u64 total = 0;
            for (Iter48B1C it = a0->vec.begin(); it != a0->vec.end(); it++) {
                Item48B1C *item = *it;
                const char *p = item->path10 != 0 ? item->path10 : item->path14;
                SceIoStat st;
                if (sceIoGetstat(p, &st) == 0) {
                    total += st.size;
                }
            }
            res = operator new(0x18);
            func_00031E7C(res, total);
        } break;
    }
    return res;
}

s32 func_0004C3D4(void) {
    return 0;
}
#endif

#if FW_VERSION == 150
extern "C" void func_00041648(void *, void *);
struct Obj48B1C_150 {
    u8 pad0[0x70];
    Vec48B1C vec;
};
extern "C" void *func_00048B1C(Obj48B1C_150 *a0, s32 a1) {
    void *res = 0;
    switch (a1) {
        case 1: {
            Guard48B1C g(&a0->vec);
            u64 total = 0;
            for (Iter48B1C it = a0->vec.begin(); it != a0->vec.end(); it++) {
                Item48B1C *item = *it;
                const char *p = item->path10 != 0 ? item->path10 : item->path14;
                SceIoStat st;
                if (sceIoGetstat(p, &st) == 0) {
                    total += st.size;
                }
            }
            res = operator new(0x18);
            func_00031E7C(res, total);
        } break;
    }
    return res;
}

extern "C" s32 func_0004CA40(void) {
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_0004B25C(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
Class_0005FDD0::Class_0005FDD0() {
}

Class_0005FDD0::~Class_0005FDD0() {
}
#endif

#if FW_VERSION == 100
Class_0005FDF0::Class_0005FDF0() : unk4(0), unk8(TAG_STATE_UNREAD) {
}

Class_0005FDF0::Class_0005FDF0(Class_00060948 *arg1) : unk4(arg1), unk8(TAG_STATE_UNREAD) {
}
#endif

#if FW_VERSION == 152
Class_0005FDF0::Class_0005FDF0() : unk4(0), unk8(TAG_STATE_UNREAD) {
}

Class_0005FDF0::Class_0005FDF0(Class_00060948 *arg1) : unk4(arg1), unk8(TAG_STATE_UNREAD) {
}
#endif

#if FW_VERSION == 150
Class_0005FDF0::Class_0005FDF0() : unk4(0), unk8(TAG_STATE_UNREAD) {
}

Class_0005FDF0::Class_0005FDF0(Class_00060948 *arg1) : unk4(arg1), unk8(TAG_STATE_UNREAD) {
}
#endif

#if FW_VERSION == 103
Class_0005FDF0::Class_0005FDF0() : unk4(0), unk8(TAG_STATE_UNREAD) {
}

Class_0005FDF0::Class_0005FDF0(Class_00060948 *arg1) : unk4(arg1), unk8(TAG_STATE_UNREAD) {
}
#endif

#if FW_VERSION < 201
Class_0005FDF0::~Class_0005FDF0() {
}

s32 func_00048D58(s32 arg0) {
    return arg0 + 8;
}

struct Obj48D60 { s32 f0; void *f4; s32 f8; 
    s32 Method_48D60(s32 *err);
    s32 Method_48E5C(s32 *err);
};
extern "C" void *func_0004D020(void *, s32, s32, s32, s32 *);
extern "C" char D_0005FDE0[];

s32 Obj48D60::Method_48D60(s32 *err) {
    if (this->f8 != 0xFF) {
        *err = 0x1008;
        return 0;
    }
    if (this->f4 == 0) {
        *err = -1;
        return 0;
    }
    if (func_0004D008((MusicIoBuf4000 *)this->f4) - 0x80 < 0) {
        *err = 0x1006;
        return 0;
    }
    void *p = func_0004D020(this->f4, func_0004D008((MusicIoBuf4000 *)this->f4) - 0x80, 3, 0, err);
    if (p == 0) {
        if (*err == 0x1007) {
            *err = 0x1006;
        }
        return 0;
    }
    if (sce_paf_private_memcmp(p, D_0005FDE0, 3) != 0) {
        *err = 0x1008;
        this->f8 = 0;
        return 0;
    }
    this->f8 = 1;
    *err = 0x1000;
    return 1;
}

s32 Obj48D60::Method_48E5C(s32 *err) {
    if (this->f4 == 0) {
        *err = -1;
        return 0;
    }
    if (this->f8 != 0xFF) {
        *err = 0x1000;
        return 0;
    }
    if (func_0004D008((MusicIoBuf4000 *)this->f4) - 0x80 < 0) {
        *err = 0x1006;
        return 0;
    }
    void *p = func_0004D020(this->f4, func_0004D008((MusicIoBuf4000 *)this->f4) - 0x80, 3, 0, err);
    if (p == 0) {
        if (*err == 0x1007) {
            *err = 0x1000;
            this->f8 = 0;
            return 1;
        }
        return 0;
    }
    if (sce_paf_private_memcmp(p, D_0005FDE0, 3) != 0) {
        this->f8 = 0;
    } else {
        this->f8 = 1;
    }
    *err = 0x1000;
    return 1;
}
#endif

#if FW_VERSION == 100
Class_0005FE00::Class_0005FE00() : unk4(0), unk8(0) {
}

Class_0005FE00::Class_0005FE00(Class_00060948 *arg1, Class_0005FDF0 *arg2) {
    this->unk4 = arg1;
    this->unk8 = arg2;
}
#endif

#if FW_VERSION == 152
Class_0005FE00::Class_0005FE00() : unk4(0), unk8(0) {
}

Class_0005FE00::Class_0005FE00(Class_00060948 *arg1, Class_0005FDF0 *arg2) {
    this->unk4 = arg1;
    this->unk8 = arg2;
}
#endif

#if FW_VERSION == 150
Class_0005FE00::Class_0005FE00() : unk4(0), unk8(0) {
}

Class_0005FE00::Class_0005FE00(Class_00060948 *arg1, Class_0005FDF0 *arg2) {
    this->unk4 = arg1;
    this->unk8 = arg2;
}
#endif

#if FW_VERSION == 103
Class_0005FE00::Class_0005FE00() : unk4(0), unk8(0) {
}

Class_0005FE00::Class_0005FE00(Class_00060948 *arg1, Class_0005FDF0 *arg2) {
    this->unk4 = arg1;
    this->unk8 = arg2;
}
#endif

#if FW_VERSION < 201
Class_0005FE00::~Class_0005FE00() {
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FD70);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FDD0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FDE0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FDF0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE00);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE08);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE10);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE18);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE28);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE30);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE38);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE40);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE48);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE50);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE58);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE60);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE68);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE70);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE78);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE80);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE84);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE88);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE8C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE94);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE9C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FEA4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FEB0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FEBC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FEC0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FECC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FED4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FEE0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FEEC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FEF4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF00);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF08);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF14);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF1C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF24);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF30);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF40);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF48);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF50);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF58);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF64);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF6C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF74);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF80);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF88);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF90);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF98);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FFA0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FFAC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FFC0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FFD4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FFDC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FFE4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FFF0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060004);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060010);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006001C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060028);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060030);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060040);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060048);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060050);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060058);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060060);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060070);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006007C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060084);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060094);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006009C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600A8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600B4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600BC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600C8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600D0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600D8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600E0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600EC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600F8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060100);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060108);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060110);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006011C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060128);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060130);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006013C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006014C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060154);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060160);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060168);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060170);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060178);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060180);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006018C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060198);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000601A4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000601B8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000601CC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000601DC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000601E8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000601F4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000601FC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006020C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060218);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060220);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060228);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060230);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060238);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060248);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060250);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006025C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060268);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060270);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006027C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060284);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060290);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060298);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602A0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602A8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602B4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602BC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602CC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602DC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602E8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602F0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602FC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060308);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060314);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060320);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006032C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060530);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FD70);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FDD0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FDE0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FDF0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE00);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE08);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE10);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE18);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE28);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE30);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE38);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE40);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE48);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE50);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE58);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE60);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE68);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE70);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE78);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE80);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE84);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE88);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE8C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE94);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE9C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FEA4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FEB0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FEBC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FEC0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FECC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FED4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FEE0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FEEC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FEF4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF00);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF08);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF14);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF1C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF24);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF30);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF40);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF48);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF50);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF58);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF64);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF6C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF74);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF80);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF88);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF90);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF98);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FFA0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FFAC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FFC0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FFD4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FFDC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FFE4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FFF0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060004);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060010);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006001C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060028);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060030);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060040);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060048);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060050);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060058);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060060);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060070);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006007C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060084);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060094);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006009C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600A8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600B4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600BC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600C8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600D0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600D8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600E0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600EC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600F8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060100);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060108);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060110);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006011C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060128);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060130);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006013C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006014C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060154);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060160);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060168);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060170);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060178);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060180);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006018C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060198);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000601A4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000601B8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000601CC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000601DC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000601E8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000601F4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000601FC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006020C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060218);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060220);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060228);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060230);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060238);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060248);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060250);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006025C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060268);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060270);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006027C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060284);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060290);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060298);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602A0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602A8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602B4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602BC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602CC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602DC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602E8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602F0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602FC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060308);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060314);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060320);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006032C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060530);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FDE0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FDF0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE00);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE08);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE10);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE18);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE28);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE30);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE38);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE40);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE48);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE50);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE58);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE60);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE68);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE70);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE78);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE80);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE84);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE88);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE8C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE94);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FE9C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FEA4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FEB0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FEBC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FEC0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FECC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FED4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FEE0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FEEC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FEF4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF00);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF08);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF14);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF1C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF24);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF30);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF40);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF48);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF50);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF58);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF64);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF6C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF74);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF80);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF88);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF90);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FF98);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FFA0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FFAC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FFC0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FFD4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FFDC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FFE4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0005FFF0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060004);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060010);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006001C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060028);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060030);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060040);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060048);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060050);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060058);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060060);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060070);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006007C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060084);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060094);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006009C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600A8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600B4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600BC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600C8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600D0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600D8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600E0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600EC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000600F8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060100);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060108);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060110);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006011C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060128);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060130);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006013C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006014C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060154);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060160);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060168);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060170);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060178);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060180);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006018C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060198);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000601A4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000601B8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000601CC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000601DC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000601E8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000601F4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000601FC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006020C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060218);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060220);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060228);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060230);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060238);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060248);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060250);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006025C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060268);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060270);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006027C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060284);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060290);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060298);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602A0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602A8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602B4);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602BC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602CC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602DC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602E8);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602F0);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_000602FC);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060308);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060314);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060320);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_0006032C);

INCLUDE_RODATA("nonmatchings/music_plugin_000487A8", D_00060530);
#endif
