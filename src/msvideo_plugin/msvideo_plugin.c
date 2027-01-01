/* lang: c++ */
/* cflags[100,103,150,152]: -O2 -fno-merge-constants */
/* compiler[280-352]: 1.9.2 */


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000000);
#endif

#if FW_VERSION < 201
extern "C" {
typedef void (*crt_func_t)(void);
extern unsigned char D_00065DC0;
extern crt_func_t *D_00065AC4;
extern char D_0006126C[];
extern char D_00065DC4[];
extern void *D_00061268[];
extern void __deregister_frame_info(const void *) __attribute__((weak));
extern void __register_frame_info(const void *, void *) __attribute__((weak));
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
void func_00000024(void);
void func_000000AC(void);
}

void func_00000024(void)
{
    crt_func_t f;

    if (D_00065DC0)
        return;
    while ((f = *D_00065AC4)) {
        D_00065AC4++;
        f();
    }
    if (__deregister_frame_info)
        __deregister_frame_info(D_0006126C);
    D_00065DC0 = 1;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000024);
#endif

#if FW_VERSION < 201
void func_000000AC(void)
{
    if (__register_frame_info)
        __register_frame_info(D_0006126C, D_00065DC4);
    if (D_00061268[0]) {
        if (_Jv_RegisterClasses)
            _Jv_RegisterClasses(D_00061268);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000000AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", module_start);
#endif

#if FW_VERSION < 201
s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_00002844(*arg1);
    return 0;
}

s32 module_stop(void) {
    func_00044B78();
    return 0;
}
#else
s32 module_stop(void) {
    func_0005FF5C();
    return 0;
}
#endif

#if FW_VERSION < 280
void func_0000015C(int a, int b) {
    int p = D_00065DE4;
    if (p) {
        ((void (*)(int, int, int))func_0000B6AC)(p, a, b);
    }
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000015C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000001A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000330);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000530);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000568);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000005A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000065C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000006B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000006E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000704);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000007E4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0000392C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003930);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003940);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003958);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0000396C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003974);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003980);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003998);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000039A4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000039C4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000039D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000039D8_v350);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003A70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003A78);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003A84);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003AA4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003AB4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003AC4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003B30);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0006124C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003B70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061268);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0006126C);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003988);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0000399C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000039AC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000039D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003A08);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003A10);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003A1C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003A40);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003A50);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003A60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003A74);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000007E4);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003AB0);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003ABC);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003AD0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003AE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003AF4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003B20);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003B2C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003B58);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003B68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003B94);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003BA4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003BC0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003BD8);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003D7C);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003BE8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003BF8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003C08);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003C38);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003C50);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003C6C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003C84);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003CA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003CB8);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003CE8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003CEC);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003DA4);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003CF8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003D20);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003D44);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003D64);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003DE8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003E0C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003E1C);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00003E34);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000904);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000974);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000009B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000009E8);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000A44);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000A6C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000AE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000B48);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000B78);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000BB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000BE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000C84);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000CB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000F34);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000FA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000101C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000010A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A5820);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F798);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001488);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001490);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000017F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001868);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000192C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001964);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001A20);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001A88);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001BC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001CA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001CB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001D08);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001D54);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001D78);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001DA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001DD0);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", sceMsVideo_D8E92754);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001C18);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001EC8);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000184);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000001F0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000234_v282);
#endif

#if FW_VERSION == 281
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000234_v281);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000234_v280);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000026C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000002E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000364);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000003D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000043C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000004AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000054C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000005EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000068C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000710);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009DFC8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009DFE4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009DFF8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E01C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000794);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E078);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E0A8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E0E4_v280);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000D00);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001CA4);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001FD0);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000020B8);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000D2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000D9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000E0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000EAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000F4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000FD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001054);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000010C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001164);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001204);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001288);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000130C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000137C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000141C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000148C_v280);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000014FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001568);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000015D8);
#endif

#if FW_VERSION < 280
void func_0000019C(int a, int b) {
    int p = D_00065DE4;
    if (p) {
        ((void (*)(int, int, int))func_0000B6DC)(p, a, b);
    }
}
#endif

#if FW_VERSION < 260
void func_000001DC(u32 arg0) {
    if (arg0 >= 6U) {

    } else {
        func_000009D0(scePaf_BB3CBD19(D_00065DDC, *(s32 *)((arg0 * 4) + (char *)&D_00065C70), -1), 1, 0);
    }
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000001DC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000234_v250);
#endif

#if FW_VERSION < 300
void func_00000234(void) {
    if (D_00065DEC == 0) {

    } else {
        func_000084A0((Obj84A0 *) D_00065DEC);
    }
}
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000234_v250);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000368);
#endif

#if FW_VERSION < 250
void func_00000268(void) {
    MsvPageCtl *p;
    func_000002A4();
    p = D_00065DEC;
    if (__builtin_expect(p != 0, 0)) {
        ((void (*)(MsvPageCtl *))func_00008638)(p);
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0000EF10(void *);
extern "C" MsvPageCtl *func_0000EFE4(MsvPageCtl *);

extern "C" void func_000002A4(void) {
    MsvPageCtl *o = D_00065DEC;
    MsvPageCtl *s;
    if (o) {
        if (o->f10) {
            if (o->v24()) {
                s = 0;
                o->vC();
                if (o->f18) {
                    if (func_0000EF10(o) == 0) s = func_0000EFE4(o);
                }
                o->f10 = 0;
                o->f14 = 0;
                if (s) {
                    if (func_0000EF10(s) == 0) {
                        s->v28();
                        s->v18();
                    }
                }
            }
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000002A4);
#endif

#if FW_VERSION < 201
extern "C" void func_00000380(void) {
    MsvPageCtl *s = D_00065DEC;
    if (s) {
        if (s->f20 != 1) {
            if (!s->f10) {
                s->v8();
                s->f10 = 1;
                s->v20();
            }
            if (s->f18) {
                if (func_0000EF10(s) == 0) {
                    s->v28();
                    s->v18();
                }
            }
        }
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000380);
#endif

#if FW_VERSION < 201
extern "C" void func_0000043C(s32 a0) {
    MsvPageCtl *o = D_00065DEC;
    if (__builtin_expect(o != 0, 0)) {
        o->f14 = a0;
        o->v1C();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000043C);
#endif

#if FW_VERSION < 201
void func_00000480(void) {
#if FW_VERSION == 100
    MsvPageCtl *p = D_00065DF0;
    if (__builtin_expect(p != 0, 0)) {
        ((void (*)(MsvPageCtl *))func_0001CBB4)(p);
    }
#else
    int p = D_00065DF0;
    if (p) {
        ((void (*)(int))func_0001CBB4)(p);
    }
#endif
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000480);
#endif

#if FW_VERSION < 201
extern "C" void func_000004B4(s32 a0) {
    MsvPageCtl *o = D_00065DF0;
    if (__builtin_expect(o != 0, 0)) {
        o->f14 = a0;
        o->v1C();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000004B4);
#endif

#if FW_VERSION < 201
struct Obj4F8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    u8 pad[12];
    u8 f10;
    u8 pad2[7];
    u8 f18;
};

void func_000004F8() {
    MsvPageCtl *p = D_00065DF4;
    if (p == 0) {
        return;
    }
    if (p->f10 == 0) {
        p->v8();
        p->f10 = 1;
        p->v20();
    }
    if (p->f18 == 0) {
        return;
    }
    if (func_0000EF10(p) != 0) {
        return;
    }
    p->v28();
    p->v18();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000004F8);
#endif

#if FW_VERSION < 201
extern "C" void func_000005A4(void) {
    MsvPageCtl *o = D_00065DF4;
    MsvPageCtl *s;
    if (o) {
        if (o->f10) {
            if (o->v24()) {
                s = 0;
                o->vC();
                if (o->f18) {
                    if (func_0000EF10(o) == 0) s = func_0000EFE4(o);
                }
                o->f10 = 0;
                o->f14 = 0;
                if (s) {
                    if (func_0000EF10(s) == 0) {
                        s->v28();
                        s->v18();
                    }
                }
            }
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000005A4);
#endif

#if FW_VERSION < 201
extern "C" void func_00000680(s32 a0) {
    MsvPageCtl *o = D_00065DF4;
    if (__builtin_expect(o != 0, 0)) {
        o->f14 = a0;
        o->v1C();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000680);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
extern "C" void func_000006C4(void) {
    s32 info[4];
    if (D_00065DE0 != 0) {
        for (s32 i = 0; i < 60; i++) {
            ((void (*)(s32, s32 *)) func_00005684)(D_00065DE0, info);
            func_000056C0(D_00065DE0);
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000006C4);
#endif

#if FW_VERSION < 201
extern "C" void func_00000718();
#endif

#if FW_VERSION == 100
void func_00000718() {
    MsvPageCtl *p = D_00065DF8;
    if (p == 0) {
        return;
    }
    if (p->f10 == 0) {
        p->v8();
        p->f10 = 1;
        p->v20();
    }
    if (p->f18 == 0) {
        return;
    }
    if (func_0000EF10(p) != 0) {
        return;
    }
    p->v28();
    p->v18();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000718);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001B70);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000007FC);
#endif

#if FW_VERSION == 152
extern "C" void func_000006C4(void) {
    s32 info[4];
    if (D_00065DE0 != 0) {
        for (s32 i = 0; i < 60; i++) {
            ((void (*)(s32, s32 *)) func_00005684)(D_00065DE0, info);
            func_000056C0(D_00065DE0);
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00000718() {
    if (D_00065DF8 == 0) {
        return;
    }
    if (D_000496A4 != 0) {
        func_0000D69C((Unk_D_000663E8 *)D_000496A4);
    }
    func_000006C4();
    MsvPageCtl *p = D_00065DF8;
    if (!p->f10) {
        p->v8();
        p->f10 = true;
        p->v20();
    }
    if (p->f18 && func_0000EF10(p) == 0) {
        p->v28();
        p->v18();
    }
}

extern "C" void func_0000D658(void *);
extern "C" void func_00000718();
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000007F0(void) {
    s32 r = 0;
    if (D_00065DE0 != 0) {
        if (D_000496A4 != 0) {
            func_0000D658(D_000496A4);
        }
        r = ((s32 (*)(s32, void (*)())) func_00003AA0)(D_00065DE0, func_00000718);
        if (r == 0 && D_000496A4 != 0) {
            func_0000D69C((Unk_D_000663E8 *)D_000496A4);
        }
    }
    return r;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_000007F0(void) {
    s32 r = 0;
    if (D_00065DE0 != 0) {
        if (D_000496A4 != 0) {
            func_0000D658(D_000496A4);
        }
        r = ((s32 (*)(s32, void (*)())) func_000039B4)(D_00065DE0, func_00000718);
        if (r == 0 && D_000496A4 != 0) {
            func_0000D69C((Unk_D_000663E8 *)D_000496A4);
        }
    }
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" void func_00000890(void) {
    MsvPageCtl *p = D_00065DF8;
    if (p != 0 && p->f10 != 0 && p->v24() != 0) {
        p->vC();
        MsvPageCtl *next = 0;
        if (p->f18 != 0) {
            if (func_0000EF10((s32) p) == 0) {
                next = func_0000EFE4(p);
            }
        }
        p->f10 = 0;
        p->f14 = 0;
        if (next != 0 && func_0000EF10((s32) next) == 0) {
            next->v28();
            next->v18();
        }
    }
    func_00000380();
    if (D_00065DE0 != 0) {
        func_00003E9C((VideoStateObj *)((s32) D_00065DE0));
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000890);
#endif

#if FW_VERSION < 201
extern "C" void func_0000098C(s32 a0) {
    MsvPageCtl *o = D_00065DF8;
    if (__builtin_expect(o != 0, 0)) {
        o->f14 = a0;
        o->v1C();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000098C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001D1C);
#endif

#if FW_VERSION < 201
struct Page09D0 {
    virtual void v0(); virtual void v4();
    virtual void v8();
    virtual void vC(); virtual void v10(); virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual s32 v24();
    virtual void v28();
    u8 pad4[0xC];
    bool f10;
    u8 pad11[7];
    bool f18;
};
extern "C" void func_0001B730(void *);
extern "C" void func_0001B674(void *, s32, u8, s32);

extern "C" void func_000009D0(s32 a0, u8 a1, s32 a2) {
    if (D_00065E00 != 0) {
        func_0001B730(D_00065E00);
        MsvPageCtl *p = D_00065E00;
        if (!p->f10) {
            p->v8();
            p->f10 = true;
            p->v20();
        }
        if (p->f18 && func_0000EF10(p) == 0) {
            p->v28();
            p->v18();
        }
        func_0001B674(D_00065E00, a0, a1, a2);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000009D0);
#endif

#if FW_VERSION < 201
extern "C" void func_00000AD0(void) {
    MsvPageCtl *o = D_00065E00;
    MsvPageCtl *s;
    if (o) {
        if (o->f10) {
            if (o->v24()) {
                s = 0;
                o->vC();
                if (o->f18) {
                    if (func_0000EF10(o) == 0) s = func_0000EFE4(o);
                }
                o->f10 = 0;
                o->f14 = 0;
                if (s) {
                    if (func_0000EF10(s) == 0) {
                        s->v28();
                        s->v18();
                    }
                }
            }
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000AD0);
#endif

#if FW_VERSION < 201
extern "C" void func_00000BAC(s32 a0) {
    MsvPageCtl *o = D_00065E00;
    if (__builtin_expect(o != 0, 0)) {
        o->f14 = a0;
        o->v1C();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000BAC);
#endif

#if FW_VERSION < 300
void func_00000BF0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00065E00 == 0) {

    } else {
        func_0001B830((W_1B830 *) D_00065E00, arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_0001BCA0(void *, s32, s32, void (*)(void));

extern "C" void func_00000C38(s32 a0, s32 a1, void (*a2)(void)) {
#if FW_VERSION >= 103 && FW_VERSION < 201
    if (D_00065E04 != 0 && D_00065E14_103 != 0) {
#else
    if (D_00065E04 != 0) {
#endif
        func_00016E14((MsvCtrl10 *) D_00065E04);
        MsvPageCtl *p = D_00065E04;
        if (!p->f10) {
            p->v8();
            p->f10 = true;
            p->v20();
        }
        if (p->f18 && func_0000EF10(p) == 0) {
            p->v28();
            p->v18();
        }
        func_0001BCA0(D_00065E04, a0, a1, a2);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000C38);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000D3C);
#endif

#if FW_VERSION < 201
extern "C" void func_00000C18(void) {
    MsvPageCtl *o = D_00065E04;
    MsvPageCtl *s;
    if (o) {
        if (o->f10) {
            if (o->v24()) {
                s = 0;
                o->vC();
                if (o->f18) {
                    if (func_0000EF10(o) == 0) s = func_0000EFE4(o);
                }
                o->f10 = 0;
                o->f14 = 0;
                if (s) {
                    if (func_0000EF10(s) == 0) {
                        s->v28();
                        s->v18();
                    }
                }
            }
        }
    }
}

s32 func_00000CF4(void) {
    s32 var_v0;

    var_v0 = -1;
    if (D_00065E04 != NULL) {
        var_v0 = D_00065E04->unk2C;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000E24);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00000E24(void) {
    s32 var_v0;

    var_v0 = -1;
    if (D_00065E04 != NULL) {
        var_v0 = D_00065E04->unk2C;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 201
extern "C" void func_00000E40(s32 a0) {
    MsvPageCtl *o = D_00065E04;
    if (__builtin_expect(o != 0, 0)) {
        o->f14 = a0;
        o->v1C();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000E40);
#endif

#if FW_VERSION < 201
extern "C" void func_00000E84(s32 a0) {
    MsvPageCtl *o = D_00065DFC;
    if (__builtin_expect(o != 0, 0)) {
        o->f14 = a0;
        o->v1C();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000E84);
#endif

#if FW_VERSION < 280
void func_00000EC8(s32 arg0, s32 arg1, s32 arg2) {
    MsvPageCtl *p = D_00065DFC;
    if (__builtin_expect(p != 0, 0)) {
        func_0001B35C((MsvDispState *)p, arg0, (paf::PhEvent *)((void *)arg1), arg2);
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_00000F10(char *a0) {
    char *p;
    func_00002868((s32 *)&p, 0);
    (*(void (**)(char *, char **, s32))(*(char **)a0 + 0xA8))(a0, &p, 0);
    if (p) {
        s32 c = *(s32 *)(p + 4) - 1;
        *(s32 *)(p + 4) = c;
        if (c <= 0) {
            (*(void (**)(char *))(*(char **)p + 4))(p);
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000F10);
#endif

#if FW_VERSION < 201
void func_00000E5C(s32 arg0) {
    func_00000FA8((struct Wgt_0FA8 *)arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_00000F8C(void) {
    func_00000FA8();
}
#endif

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061270);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061288);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000612A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000612B4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000612D0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000612E8);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098C50);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098C68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098C84);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098C98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098CB4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098CCC);
#endif

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061300);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0006131C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0006133C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061358);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061370);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0006138C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000613AC);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098DA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098DC8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098DE8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098E0C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098E30);
#endif

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000613C4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000613E0);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098E8C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098EAC);
#endif

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061400);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098EEC);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E4EC);
#endif

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061420);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061438);
#endif

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0006144C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061460);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061470);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061484);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0006149C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000614B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000614D0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000614EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0006150C);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061520);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061538);
#endif

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0006154C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061560);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061578);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061590);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000615A0);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000615B0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000615CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000615DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000615EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061608);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0006161C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0007714C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00077160);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00077174);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0007717C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00077184);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000771A0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000771C0);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E64C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E654);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E684);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E6B4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E6E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E714);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E744);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E770);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E79C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E7CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E808);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E83C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E86C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E8A4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E8D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E904);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E938);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E968);
#endif

#if FW_VERSION < 201
struct Wgt_0FA8 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29();
    virtual s32 SetStyle(s32, s32, bool);
    virtual s32 SetStyle(s32, s32, s32);
    virtual void v32();
    virtual s32 SetStyle(s32, s32, const vec4&);
};

void func_00000FA8(Wgt_0FA8 *w) {
    if (__builtin_expect(w != 0, 1)) {
        w->SetStyle(2, 0xF, 0xFF);
        w->SetStyle(0xA, 0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
        w->SetStyle(0xA, 0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
        w->SetStyle(0xA, 0x2B, false);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000FA8);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E990);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E9C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009E9DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000022BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00002300);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00002348);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00002154);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000215C);
#else
void func_0000106C(s32 arg0, paf::PhEvent *arg1, M2C_UNK arg2) {
    if ((((u32) arg1->unk8 >> 8) & 0x80) || (D_00065DFC == 0)) {

    } else {
        func_0001AB14((S_1AB14 *) D_00065DFC, arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION < 280
void func_000010C0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00065DFC == 0) {

    } else {
        func_0001AC04((W_1AC04 *) D_00065DFC, arg0, arg1, arg2);
    }
}

void func_00001108(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00065DFC == 0) {

    } else {
        func_0001ACD8((Obj1ACD8 *) D_00065DFC, arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION < 300
void func_00001150(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00065DFC == 0) {

    } else {
        func_0001AE34((Obj1ACD8 *) D_00065DFC, arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000011D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001218);
#endif

#if FW_VERSION < 300
void func_00001198(void) {
    if (D_00065DFC == 0) {

    } else {
        func_0001A454((S1A454 *) D_00065DFC);
    }
}

void func_000011CC(void) {
    if (D_00065DFC == 0) {

    } else {
        func_0001A3A0((S1A3A0 *) D_00065DFC);
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00001200(void) {
    MsvPageCtl *o = D_00065DFC;
    MsvPageCtl *s;
    if (o) {
        if (o->f10) {
            if (o->v24()) {
                s = 0;
                o->vC();
                if (o->f18) {
                    if (func_0000EF10(o) == 0) s = func_0000EFE4(o);
                }
                o->f10 = 0;
                o->f14 = 0;
                if (s) {
                    if (func_0000EF10(s) == 0) {
                        s->v28();
                        s->v18();
                    }
                }
            }
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001200);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000025D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000026C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000027C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00002CD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00002D48);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00002844);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00002188);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00002248);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000022BC);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00003AC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00003AF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00003BE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00003C5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00003E58);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00003F18);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_00062640D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_00062640D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_00062640D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000EF10);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000EFE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000F0A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00004510);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00004550);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00004560);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000045D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000046C0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000013A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_000012DC(s32 arg0, paf::PhEvent *arg1) {
    if (!(((u32) arg1->unk8 >> 8) & 0x80)) {
        if (D_00065DE4 == 0) {

        } else {
            func_0000C9E8(D_00065DE4, 1);
        }
    }
}
#endif

#if FW_VERSION < 201
void func_000012DC(s32 arg0, paf::PhEvent *arg1) {
    if (!(((u32) arg1->unk8 >> 8) & 0x80)) {
        if (D_000496A4 == 0) {

        } else {
            func_0000C9E8((Unk_D_000663E8 *) D_000496A4, 1);
        }
    }
}

void func_00001328(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_000496A4 == 0) {

    } else {
        func_0000A2E4(D_000496A4, arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001328);
#endif

#if FW_VERSION < 201
void func_00001370(s32 arg0, s32 arg1, s32 arg2) {
    s32 p = D_000496A4;
    if (p != 0) {
        func_0000A7B4(p, arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001370);
#endif

#if FW_VERSION < 201
void func_000013B8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_000496A4 == 0) {

    } else {
        func_0000C06C(D_000496A4, arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000013B8);
#endif

#if FW_VERSION < 201
extern "C" void func_00001400(s32 a0) {
    MsvPageCtl *o = D_000496A4;
    if (__builtin_expect(o != 0, 0)) {
        o->f14 = a0;
        o->v1C();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001400);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
void func_00001444(struct Unk_func_00006D98_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk4;
    if (temp_v1 != 0) {
        temp_v0 = arg0->unkC;
        if (temp_v0 == 0) {

        } else {
            ((paf::View *) (temp_v1))->paf::View::PageOpen((void*) (temp_v0), 0, 0);
        }
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0000C14C(s32, s32, s32, s32);

void func_00001444(s32 arg0, s32 arg1, s32 arg2) {
    if (D_000496A4 == 0) {
    } else {
        func_0000C14C(D_000496A4, arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001444);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000047C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000047D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000047D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00004818);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00004820);
#endif

#if FW_VERSION < 201
void func_0000148C(void) {
    if (D_000496A4 == 0) {

    } else {
        func_00009C08(D_000496A4);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000148C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00004898);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000048A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000048D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000048DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000048E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00004964);
#endif

#if FW_VERSION < 201
extern "C" void func_0000AE30(s32, bool);

#define CLOSE_OBJ2A4(g) \
    do { \
        MsvPageCtl *o = (MsvPageCtl *)(g); \
        if (o && o->f10 && o->v24()) { \
            MsvPageCtl *s = 0; \
            o->vC(); \
            if (o->f18 && func_0000EF10(o) == 0) { \
                s = func_0000EFE4(o); \
            } \
            o->f10 = 0; \
            o->f14 = 0; \
            if (s && func_0000EF10(s) == 0) { \
                s->v28(); \
                s->v18(); \
            } \
        } \
    } while (0)

extern "C" void func_000014C0(bool a0) {
    CLOSE_OBJ2A4(D_00065E04);
    CLOSE_OBJ2A4(D_00065E00);
    CLOSE_OBJ2A4(D_00065DF8);
    CLOSE_OBJ2A4(D_00065DFC);
    CLOSE_OBJ2A4(D_00065DF4);
    CLOSE_OBJ2A4(D_00065DF0);
    func_00000268();
    if (D_000496A4) {
        func_0000AE30(D_000496A4, a0);
    }
}

#undef CLOSE_OBJ2A4
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000014C0);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
Class_0009F340::~Class_0009F340() {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001948);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000198C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_000006C4(void);

extern "C" void func_0000193C(void) {
    if (D_000496A4 != 0) {
        func_0000D69C((Unk_D_000663E8 *)D_000496A4);
    }
    func_000006C4();
    func_000014C0(true);
}

extern "C" void func_0000D658(void *);
#endif

#if FW_VERSION == 103
extern "C" void func_00001980(bool mode) {
    if (mode && D_00065DE0 != 0) {
        if (D_000496A4 != 0) {
            func_0000D658(D_000496A4);
        }
        if (((s32 (*)(s32, void (*)())) func_000039B4)(D_00065DE0, func_0000193C) == 0 && D_000496A4 != 0) {
            func_0000D69C((Unk_D_000663E8 *)D_000496A4);
        }
    } else {
        func_000014C0(mode);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00001980(bool mode) {
    if (mode && D_00065DE0 != 0) {
        if (D_000496A4 != 0) {
            func_0000D658(D_000496A4);
        }
        if (((s32 (*)(s32, void (*)())) func_00003AA0)(D_00065DE0, func_0000193C) == 0 && D_000496A4 != 0) {
            func_0000D69C((Unk_D_000663E8 *)D_000496A4);
        }
    } else {
        func_000014C0(mode);
    }
}

extern MsvPageCtl *D_0004CE68;
#endif

#if FW_VERSION == 103
extern MsvPageCtl *D_0004BFE8;
#endif

#if FW_VERSION < 201
extern "C" void func_00001A2C(s32 a0) {
#if FW_VERSION >= 150
    MsvPageCtl *o = D_0004CE68;
#elif FW_VERSION >= 103
    MsvPageCtl *o = D_0004BFE8;
#else
    MsvPageCtl *o = D_00065DE4;
#endif
    if (__builtin_expect(o != 0, 0)) {
        o->f14 = a0;
        o->v1C();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001A2C);
#endif

#if FW_VERSION < 201
void func_0000185C(void) {
    int p = D_00065DE0;
    if (p) {
        ((void (*)(int))func_00003EFC)(p);
    }
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001B30);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001B78);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001BC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001C08_v271);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001C40);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001C88);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00002110);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00004A6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00004A74);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00004A90);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00004A9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00004AA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EA10);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00004B68);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00004C10);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00004C68);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00004C7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00004CCC_v280);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00004D34);
#endif

#if FW_VERSION >= 281 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00004E18);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EA40);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EA5C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EA74);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EA88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EAA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EAC4_v280);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EB04);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EB2C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EB44);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EC00);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EB60);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EC64);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EC7C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EC98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009ECA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009ECB4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009ECC8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009ECDC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009ECF8_v280);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009ED38_v280);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009ED74);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009ED94_v280);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EDB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EDC8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EDE8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EE08);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EE18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EE30);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EE48_v280);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EE68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EEA4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EED8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EF18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EF44);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EF64);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EF8C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EFA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009EFD4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F00C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F038);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F060);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F080);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F0A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F0AC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F0BC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F0E4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F108);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F114);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F12C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F148);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F184);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F1A8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F1D0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F1EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F214);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F23C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F254);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F274);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F290_v280);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00004E18);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00004ED8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00005064);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00005080);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00005328);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000053C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00005520);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00005868);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000059E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00005B24);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00005BBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00005C7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00005EBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00006494);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000065B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000066CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000067E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00006968);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00006BA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00006CC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00006E08);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00006F3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000070B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00007234);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000735C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00007490);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00007648);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000077C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00007AE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00007BC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00007C98);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00007D98);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00007E00);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00007E44);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00007FBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000081DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000082D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00008400);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00008490);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00008AFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00008BF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00008CD0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F340);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F3B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00008DA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00008E8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00009050);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000910C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00009274);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000093E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00009414);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00009468);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000094BC);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00009510);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00009F24);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00009F44);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00002868);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN12Str_00006A14D1Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN5VWStr6AssignEPKt);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000A004);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00002154);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000021F4);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001A70);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_00001A70(void) {
    if (D_00065DE0 == 0) {

    } else {
        func_00003EFC(D_00065DE0);
    }
}
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000A0BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000A188);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000A1D8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000266C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000269C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000026EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000027AC);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000A26C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000A28C);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000A340);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000A36C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000A57C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00002B60);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000A628);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000A704);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000A83C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000A890);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000A8E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000A8EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000A8F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000A938);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_0009F5B8D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_0009F5B8D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_0009F5B8D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000AE10);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000AE74);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000AE80);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000AF00);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000AF40);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F5B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F628);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F63C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F658);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000B9C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000BD00);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000BD94);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000BDE8);
#endif

#if FW_VERSION < 201
extern MsvPageCtl *D_00065E08;

extern "C" void func_00001AA4(s32 a0) {
    MsvPageCtl *o = D_00065E08;
    if (__builtin_expect(o != 0, 0)) {
        o->f14 = a0;
        o->v1C();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001AA4);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000022B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000022F4);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000BEE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000E7B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000BF7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000BFC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_0009F6C0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_0009F6C0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_0009F6C0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000C0CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000C1A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000C250);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000C324);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000C394);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000C39C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000C458);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000C53C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F6C0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F6D0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F6E4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F700);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F744);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F768);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F780);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F798);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F7A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F7B4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F7CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000C6CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000C6D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000C6E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000C724);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000C778);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000C7FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000C8F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000C9C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000C9C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000CBF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000CE9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000CF18);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000CF9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000D144);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000D200);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000D434);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000D444);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000D484);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000D500);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000D544);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000D60C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000D61C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000D644);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000D678);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_0009F890D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_0009F890D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_0009F890D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000D9CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000D9D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000D9E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000DA58);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000DC8C);
#endif

#if FW_VERSION >= 281 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000DDC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000DDD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000DE10);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000DE64);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000DED8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000DFC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000E0D4);

Class_0009FAB8::~Class_0009FAB8() {
}
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F890);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F8A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F8AC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F8B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F8C4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F8C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F8D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F8E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F8E4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F8F0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F8FC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F908);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F90C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F918);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F924);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F930);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F934);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000DDC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000DDD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000DE10);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000DE64);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000DED8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000DFC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000E0D4);

Class_0009FAB8::~Class_0009FAB8() {
}
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000E1AC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F9CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F9E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009F9FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000E390);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000E694);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000E6E4);
#endif

#if FW_VERSION >= 281 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000E764);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000E948);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000E988);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000EB48);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000EB58);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000EB98);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000EC14);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000EC58);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000EDB4);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FAB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FAC8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FAD8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FADC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FAE4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FAEC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FAF4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FAFC_v280);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FB10);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000E764);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000E948);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000E988);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000EB48);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000EB58);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000EB98);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000EC14);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000EC58);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000EDB4);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000EE48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FB54);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FC30);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FB90);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FBB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000F634);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000F650);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000F6F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000F748);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000F764);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000FA44);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000FA54);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000FA70);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000FA8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000FAD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000FB50);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000FC0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000FC44);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000FC9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000FCC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000FE84);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000FF44);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001007C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000100D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000101E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001029C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00010658);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00010774);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000107D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00010954);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00010A40);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00010EC8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FBF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00011068);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00011298);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00011338);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001143C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000114A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000117AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001182C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FC18);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FCC0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FCD4);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FC20);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FC34);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00011A2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00011AD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00011B34);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00011C1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00011CE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00011D98);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00011E74);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00012020);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00012028);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00012030);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00012038);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00012040);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001204C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00012068);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000120CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00012414);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00012474);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001247C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00012484);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001248C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00012494);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001249C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000124B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000124DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000124E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00012640);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001264C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00012654);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000126D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001271C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00012744);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001276C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000127A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00012898);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000128E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000129A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00012C28);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FD88);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00012D94);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00012DDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00012E6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00012EEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00012F78);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00012FA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001301C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001306C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000130B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000130C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000130D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000130F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013110);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013188);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000131A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000131E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_00061BA0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_00061BA0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_00061BA0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000132C0);
#endif

#if FW_VERSION >= 281 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001335C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013368);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013418);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001347C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FDAC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FDC0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FDDC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FE04);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001335C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013368);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013418);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001347C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000134E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013660);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013740);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000137B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000137C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000138F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000139BC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0009FFC8);

void func_000139F8(struct Unk_func_000078C8_0 *arg0) {
    vsh::OptionMenu::Close((paf::View*) (arg0->unk4), (char const*) (arg0->unk8), (char const*) (0));
}

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013A1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013A38);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013A54);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013A84);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_000A0128D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_000A0128D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_000A0128D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013B4C);
#endif

#if FW_VERSION >= 281 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013BE8);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0024);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0038);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0060);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013BE8);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013BF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013CC0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0128);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013CFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013D40);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_00061CC8D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_00061CC8D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_00061CC8D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013E1C);
#endif

#if FW_VERSION >= 281 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013E88);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013E94);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A017C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0198);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013E88);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013E94);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00013F40);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A01CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A01D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A01E8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A01F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001427C);
#endif

#if FW_VERSION >= 281 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00015BE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00015C9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00015DAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00015E84);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00015F50);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00016024);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000161A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00016254);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000162A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_00062138D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_00062138D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_00062138D0Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0238);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0240);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0258);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A026C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A027C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0298);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A02B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A02D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A02F4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A02FC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0310);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A032C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A034C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0368);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0380);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0398);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A03C0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A03E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0408);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A042C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0434);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A045C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0470);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A048C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A04A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A04B8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A056C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A04CC);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A04E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A04F4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0508);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0510);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0520);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00015BE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00015C9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00015DAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00015E84);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00015F50);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00016024);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000161A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00016254);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000162A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_00062138D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_00062138D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_00062138D0Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00016394);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00016400);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001640C);
#endif

#if FW_VERSION >= 281 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00016694);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001674C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00016860);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A05CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A05D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A05E8);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00016694);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001674C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00016860);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00016A18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0628);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00016B8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00016C38);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00016D0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00016E4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001700C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00002338);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000171DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A06BC);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0768);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A076C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A06C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A06CC);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A06D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00017250);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000172D8);

s32 func_0001735C(void) {
    s32 sp0;
    s32 var_v1;

    var_v1 = 0;
    if (sceIoDevctl(&D_000A06BC, 0x02125802, NULL, 0U, &sp0, 4U) == 0) {
        var_v1 = (sp0 == 0x11) | (sp0 == 0x41);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000173B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000173E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_000A08B0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_000A08B0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", _ZN14Class_000A08B0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000174B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001751C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00017528);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0790);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000176B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A07C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00017764);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0001782C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00017A70);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00017C24);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00017D18);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00017E4C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A089C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A08A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A08B0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A08F0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000A0904);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00017EEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00017F80);
#endif

#if FW_VERSION < 201
extern "C" void func_00001AE8(s32 a0) {
    MsvPageCtl *o = D_00065E0C;
    if (__builtin_expect(o != 0, 0)) {
        o->f14 = a0;
        o->v1C();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001AE8);
#endif

#if FW_VERSION < 201
extern "C" void func_00001B2C(void) {
    MsvPageCtl *o = D_00065E0C;
    MsvPageCtl *s;
    if (o) {
        if (o->f10) {
            if (o->v24()) {
                s = 0;
                o->vC();
                if (o->f18) {
                    if (func_0000EF10(o) == 0) s = func_0000EFE4(o);
                }
                o->f10 = 0;
                o->f14 = 0;
                if (s) {
                    if (func_0000EF10(s) == 0) {
                        s->v28();
                        s->v18();
                    }
                }
            }
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001B2C);
#endif

#if FW_VERSION < 201
void func_00001C08(VideoPluginVt **arg0) {
    ((s32 (*)(void *, s32, s32))(*arg0)->fn6C)(arg0, 6, 9);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001C08);
#endif

#if FW_VERSION < 201
void func_00001C30(VideoPluginVt **arg0) {
    ((s32 (*)(void *, s32, s32))(*arg0)->fn6C)(arg0, 6, 3);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001C30);
#endif

#if FW_VERSION < 201
void func_00001A44(s32 mode) {
#if FW_VERSION >= 150
    if (!D_00065E15_150) {
        return;
    }
#elif FW_VERSION == 103
    if (!D_00065E14_103) {
        return;
    }
#endif
    paf::View *v = (paf::View *) paf::View::Find(D_000615CC);
    if (v != 0) {
        MvOsdIface *i = (MvOsdIface *) v->GetInterface(1);
        if (i != 0) {
            i->unk0(mode);
            i->unk20(3, 1, mode == 3 ? 0.5f : 99.9f);
#if FW_VERSION >= 150
            D_00065E14_103 = false;
            if (mode == 2) {
                D_00065E15_150 = false;
            }
#elif FW_VERSION == 103
            D_00065E14_103 = false;
#endif
        }
    }
}

void func_00001AD0(u8 show, s32 mode) {
    if (show == 0) {
        if (mode == 0) {
            return;
        }
    }
    {
        paf::View *sys = (paf::View *) paf::View::Find(D_000615DC);
        if (sys != 0) {
            MvSysIface *i = (MvSysIface *) sys->GetInterface(1);
            if (i != 0) {
                if (show != 0) {
                    i->unk34(1, 100.0f);
                }
                if (mode == 1) {
                    i->unk2C(1, 0.0f);
                } else if (mode == 2) {
                    i->unk28(1, 0.0f);
                }
            }
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00001DA8(u8 show, s32 mode, u8 arg2) {
    func_00001AD0(show, mode);
    paf::View *v = (paf::View *) paf::View::Find(D_000615CC);
    if (v != 0) {
        MvOsdIface *i = (MvOsdIface *) v->GetInterface(1);
        if (i != 0) {
            if (D_00065E14_103) {
                i->unk18(12);
            }
            if (arg2 != 0) {
                i->unkC(3, i->unk14(3));
            }
        }
    }
}
#endif

#if FW_VERSION == 100
void func_00001B80(u8 show, s32 mode) {
    func_00001AD0(show, mode);
    paf::View *sys = (paf::View *) paf::View::Find(D_000615CC);
    if (sys != 0) {
        MvSysIface *i = (MvSysIface *) sys->GetInterface(1);
        if (i != 0) {
            i->unk18(10);
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001C58);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001D14);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001E3C);
#endif

#if FW_VERSION < 201
void func_00001ED0(u8 show) {
    if (show != 0) {
        paf::View *sys = (paf::View *) paf::View::Find(D_000615DC);
        if (sys != 0) {
            MvSysIface *i = (MvSysIface *) sys->GetInterface(1);
            if (i != 0) {
                i->unk34(0, 100.0f);
                i->unk2C(0, 0.0f);
            }
        }
    }
    paf::View *v = (paf::View *) paf::View::Find(D_000615CC);
    if (v != 0) {
        MvOsdIface *o = (MvOsdIface *) v->GetInterface(1);
        if (o != 0) {
            o->unk18((11 + LAYOUT_103_P2));
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001ED0);
#endif
