/* lang: c++ */
/* cflags[100]: -O2 -fno-merge-constants */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
void func_0004DA94(s32 arg0) {
    func_0004D018(arg0 + 0x14);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004DA94);

INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_0005FA90);


INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_00060900);


INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00054030);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_000540A8);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00054120);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00054214);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004ECF0);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004ED7C);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EE18);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_000545C8);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_000547BC);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_000608E8);
#endif

INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_000608F0);


INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_00060900);


INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_00060928);

INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_00060938);


INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_00060948);


#if FW_VERSION == 100
struct Obj4DAB0 {
    u8 pad0[0x14];
    u8 f14[0x40A0];
    u8 f40B4[0x34];
    u8 f40E8[0x48];
    u8 f4130[0x5C];
    s32 f418C;
};
extern "C" {
s32 func_0004E628(char *, s32);
s32 func_0004BD18(s32, s32, s32);
s32 func_0004C958(void *, s32, s32 *);
s32 func_0004C38C(void *, s32, s32 *);
}
typedef u32 (*fn_u32_s32_4dab0)(s32);
typedef s32 (*fn_s32_s32_4dab0)(s32);

extern "C" s32 func_0004DAB0(struct Obj4DAB0 *obj, u32 *out, s32 *err) {
    float sec;
    if (!func_0004CFF8((MusicIoBuf4000 *)obj->f14)) {
        *err = 0x1005;
        return 0;
    }
    if (obj->f418C < 0) {
        if (!func_0004E628((char *)obj, (s32)err)) {
            return 0;
        }
    }
    if (!func_0004BD18((s32)obj->f40B4, obj->f418C, (s32)err)) {
        if (*err == 0x1008) {
            *err = 0x1006;
        }
        return 0;
    }
    if (func_0004C958(obj->f40E8, obj->f418C, err)) {
        if (((((u8 *)func_0004C950((s32)obj->f40E8))[7] >> 1) & 1) &&
            (((u8 *)func_0004C950((s32)obj->f40E8))[7] & 1)) {
            u8 *p = (u8 *)func_0004C950((s32)obj->f40E8);
            u32 frames = ((u32)p[8] << 24) | ((u32)p[9] << 16) | ((u32)p[10] << 8) | p[11];
            float f = (float)frames;
            float s = (float)(u16)func_0004178C(*(u32 *)func_0004BD10((s32)obj->f40B4));
            sec = (f * s) / (float)((fn_s32_s32_4dab0)func_00041B00)(func_0004BD10((s32)obj->f40B4));
            *out = (u32)(sec * 1000.0f);
            *err = 0x1000;
            return 1;
        }
    }
    if (func_0004C38C(obj->f4130, obj->f418C, err)) {
        u32 frames = ((fn_u32_s32_4dab0)func_00041DC4)(func_0004C384((s32)obj->f4130));
        float f = (float)frames;
        float s = (float)(u16)func_0004178C(*(u32 *)func_0004BD10((s32)obj->f40B4));
        sec = (f * s) / (float)((fn_s32_s32_4dab0)func_00041B00)(func_0004BD10((s32)obj->f40B4));
        *out = (u32)(sec * 1000.0f);
        *err = 0x1000;
        return 1;
    }
    s32 rem = obj->f418C - *(s32 *)func_0004BD08((s32)obj->f40B4);
    float bits = (float)rem * 8.0f;
    sec = bits / (float)((fn_u32_s32_4dab0)func_00041AE4)(func_0004BD10((s32)obj->f40B4));
    *out = (u32)(sec * 1000.0f);
    *err = 0x1000;
    return 1;
}
extern const s32 kVtblHdr_6095C[3] = { 0, 0, 0 };
#else
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004DAB0);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0004E628(char *, s32);
extern "C" s32 func_0004BD18(s32, s32, s32);
struct Obj_4DD94 {
    u8 pad0[0x14];
    u8 f14[0x40A0];
    u8 f40B4[0xD8];
    s32 f418C;
    s32 Method_4DE70(u16 *out, s32 *err);
};
extern "C" s32 func_0004DD94(struct Obj_4DD94 *obj, u16 *out, s32 *err) {
    if (!func_0004CFF8((MusicIoBuf4000 *)obj->f14)) {
        *err = 0x1005;
        return 0;
    }
    if (obj->f418C < 0) {
        if (!func_0004E628((char *)obj, (s32)err)) return 0;
    }
    if (!func_0004BD18((s32)obj->f40B4, obj->f418C, (s32)err)) {
        if (*err == 0x1008) *err = 0x1006;
        return 0;
    }
    *out = ((u16 (*)(s32))func_00041B00)(((s32 (*)(void *))func_0004BD10)(obj->f40B4));
    *err = 0x1000;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004DD94);
#endif

#if FW_VERSION == 100
s32 Obj_4DD94::Method_4DE70(u16 *out, s32 *err) {
    if (func_0004CFF8((MusicIoBuf4000 *)f14) == 0) {
        *err = 0x1005;
        return 0;
    }
    if (f418C < 0) {
        if (func_0004E628((char *) this, (s32) err) == 0) {
            return 0;
        }
    }
    if (func_0004BD18((s32) f40B4, f418C, (s32) err) == 0) {
        if (*err == 0x1008) {
            *err = 0x1006;
        }
        return 0;
    }
    *out = func_0004178C(*(u32 *) func_0004BD10((s32) f40B4));
    *err = 0x1000;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004DE70);
#endif

#if FW_VERSION == 100
struct Tmp4DF4C {
    s32 unk0;
    u8 unk4;
    Tmp4DF4C();
    ~Tmp4DF4C() { func_00041A80((s32) this); }
    s32 GetSR() { return ((s32 (*)(void *)) func_00041B00)(this); }
};
struct Out4DF4C {
    u8 pad0[0x12];
    u16 f12;
    u16 f14;
};
struct Obj4DF4C {
    u8 pad0[8];
    s32 f8;
    s32 fC;
    u8 f10;
    u8 pad11[3];
    u8 f14[0x409C];
    u8 f40B0[4];
    u8 f40B4[0x34];
    u8 f40E8[0x48];
    u8 f4130[0x54];
    u8 f4184[8];
    s32 f418C;
    s32 Method_4DF4C(Out4DF4C *out, s32 *outErr);
};
extern "C" {
s32 func_0004C958(void *, s32, s32 *);
s32 func_0004BF64(void *, s32, s32, Tmp4DF4C *, s32, s32, s32 *, Tmp4DF4C *, s32 *, s32 *);
u32 func_0004CCBC(void *, s32);
s32 func_0004C38C(void *, s32, s32 *);
s32 func_00057A14(void *, s32, s32, s32, u32, u32, void *, s32 *);
}

s32 Obj4DF4C::Method_4DF4C(Out4DF4C *out, s32 *outErr) {
    if (!func_0004CFF8((MusicIoBuf4000 *)this->f14)) {
        *outErr = 0x1005;
        return 0;
    }
    if (this->f418C < 0 && !func_0004E628((char *) this, (s32) outErr)) {
        return 0;
    }
    if (!func_0004BD18((s32) this->f40B4, this->f418C, (s32) outErr)) {
        return 0;
    }
    s32 *pPos = (s32 *) func_0004BD08((s32) this->f40B4);
    Tmp4DF4C *pHdr = (Tmp4DF4C *) func_0004BD10((s32) this->f40B4);
    s32 pos = -1;
    Tmp4DF4C hdr;
    s32 cnt = 0;
    u32 delay;
    if (func_0004C958(this->f40E8, this->f418C, outErr)) {
        s32 start = *pPos + func_00041800(pHdr->unk0);
        s32 end = *pPos + func_00041800(pHdr->unk0) + 0x5A1;
        if (!func_0004BF64(
                this->f40B0, start, end,
                (Tmp4DF4C *) func_0004BD10((s32) this->f40B4),
                3, this->f418C, &pos, &hdr, &cnt, outErr)) {
            return 0;
        }
        delay = func_0004CCBC(this->f40E8, this->f418C);
        if ((u16) func_0004178C(hdr.unk0) < delay) {
            delay = (u16) func_0004178C(hdr.unk0);
        }
        if (delay == 0) {
            delay = (u16) func_0004178C(hdr.unk0) >> 1;
        }
    } else if (func_0004C38C(this->f4130, this->f418C, outErr)) {
        s32 start = *pPos + func_00041800(pHdr->unk0);
        s32 end = *pPos + func_00041800(pHdr->unk0) + 0x5A1;
        if (!func_0004BF64(
                this->f40B0, start, end,
                (Tmp4DF4C *) func_0004BD10((s32) this->f40B4),
                3, this->f418C, &pos, &hdr, &cnt, outErr)) {
            return 0;
        }
        delay = (u16) func_0004178C(hdr.unk0) >> 1;
    } else {
        pos = *(s32 *) func_0004BD08((s32) this->f40B4);
        hdr = *(Tmp4DF4C *) func_0004BD10((s32) this->f40B4);
        delay = (u16) func_0004178C(hdr.unk0) >> 1;
    }
    s32 frameSize = func_00041800(hdr.unk0);
    s32 sampleRate = hdr.GetSR();
    u16 spf = func_0004178C(hdr.unk0);
    if (!func_00057A14(
            this->f4184, pos, frameSize, sampleRate, spf, ((u8 *) &hdr)[0] & 3, out, outErr)) {
        return 0;
    }
    out->f12 = delay;
    this->fC = hdr.unk0;
    this->f10 = hdr.unk4;
    this->f8 = pos;
    out->f14 = 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004DF4C);
#endif

#if FW_VERSION == 100
extern "C" {
s32 func_00057C04(void *, void *, s32, s32 *, void *, s32 *, s32 *);
s32 func_00056BEC(void *, s32, s32, s32 *, void *, u8 *, s32 *);
s32 func_00057A14(void *, s32, s32, s32, u32, u32, void *, s32 *);
s32 func_0004C958(void *, s32, s32 *);
u16 func_0004CD0C(void *, s32);
}
struct Tmp4E470 {
    s32 unk0;
    u8 unk4;
    u8 pad5[0xB];
    Tmp4E470() { func_00041A6C((MusicFlagObj *)(this)); }
    ~Tmp4E470() { func_00041A80((s32) this); }
};
struct Out4E470 {
    u8 pad0[0x12];
    u16 unk12;
    u16 unk14;
};
struct Self4E470 {
    u8 pad0[4];
    u8 unk4[4];
    s32 unk8;
    s32 unkC;
    u8 unk10;
    u8 pad11[3];
    u8 unk14[0x40C0];
    u8 unk40D4[0x14];
    u8 unk40E8[0x90];
    u8 unk4178[0xC];
    u8 unk4184[8];
    s32 unk418C;
    s32 Method_4E244(Out4E470 *arg1, s32 *outErr);
    s32 Method_4E470(s32 arg1, Out4E470 *arg2, s32 *outErr);
};
s32 Self4E470::Method_4E244(Out4E470 *arg1, s32 *outErr) {
    if (!func_0004CFF8((MusicIoBuf4000 *)this->unk14)) {
        *outErr = 0x1005;
        return 0;
    }
    if (this->unk418C < 0 && !func_0004E628((char *) this, (s32) outErr)) {
        return 0;
    }
    s32 a = -1;
    Tmp4E470 tmp;
    s32 mode = 0;
    if (!func_00057C04(this->unk40D4, this->unk4, this->unk418C, &a, &tmp, &mode, outErr)) {
        return 0;
    }
    s32 v1 = func_00041800(tmp.unk0);
    s32 v2 = ((s32 (*)(void *)) func_00041B00)(&tmp);
    u16 v3 = func_0004178C(tmp.unk0);
    if (!func_00057A14(this->unk4184, a, v1, v2, v3, ((u8 *) &tmp)[0] & 3, arg1, outErr)) {
        return 0;
    }
    if (func_0004C958(this->unk40E8, this->unk418C, outErr)) {
        if (mode == 0) {
            u16 x = func_0004CD0C(this->unk40E8, this->unk418C);
            arg1->unk14 = x;
            if (x > (u16) func_0004178C(tmp.unk0)) {
                arg1->unk14 = func_0004178C(tmp.unk0);
            }
        } else if (mode == 1) {
            if (func_0004C958(this->unk40E8, this->unk418C, outErr)) {
                u16 x = func_0004CD0C(this->unk40E8, this->unk418C);
                arg1->unk14 = x;
                if (x > (u16) func_0004178C(tmp.unk0)) {
                    x = (arg1->unk14 -= func_0004178C(tmp.unk0));
                    if (x > (u16) func_0004178C(tmp.unk0)) {
                        arg1->unk14 = func_0004178C(tmp.unk0);
                    }
                }
            }
        } else {
            arg1->unk14 = 0;
        }
    } else {
        arg1->unk14 = 0;
    }
    arg1->unk12 = 0;
    this->unk8 = a;
    this->unkC = tmp.unk0;
    this->unk10 = tmp.unk4;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004E244);
#endif

s32 func_0004E468(void) {
    return 0;
}

#if FW_VERSION == 100
s32 Self4E470::Method_4E470(s32 arg1, Out4E470 *arg2, s32 *outErr) {
    if (!func_0004CFF8((MusicIoBuf4000 *)this->unk14)) {
        *outErr = 0x1005;
        return 0;
    }
    if (this->unk418C < 0 && !func_0004E628((char *) this, (s32) outErr)) {
        return 0;
    }
    s32 a = -1;
    Tmp4E470 tmp;
    u8 flag = 0;
    if (!func_00056BEC(this->unk4178, arg1, this->unk418C, &a, &tmp, &flag, outErr)) {
        return 0;
    }
    s32 v1 = func_00041800(tmp.unk0);
    s32 v2 = ((s32 (*)(void *)) func_00041B00)(&tmp);
    u16 v3 = func_0004178C(tmp.unk0);
    if (!func_00057A14(this->unk4184, a, v1, v2, v3, ((u8 *) &tmp)[0] & 3, arg2, outErr)) {
        return 0;
    }
    if (flag != 0) {
        if (func_0004C958(this->unk40E8, this->unk418C, outErr)) {
            u16 x = func_0004CD0C(this->unk40E8, this->unk418C);
            arg2->unk14 = x;
            if (x > (u16) func_0004178C(tmp.unk0)) {
                arg2->unk14 = func_0004178C(tmp.unk0);
            }
        } else {
            arg2->unk14 = 0;
        }
    } else {
        arg2->unk14 = 0;
    }
    arg2->unk12 = 0;
    this->unk8 = a;
    this->unkC = tmp.unk0;
    this->unk10 = tmp.unk4;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004E470);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00049C90(struct Obj49B30 *obj, s32, s32);
extern "C" s32 func_00048E5C(s32, s32);

extern "C" s32 func_0004E628(char *a0, s32 a1) {
    s32 offset = 0;
    if (*(s32 *)func_000499CC((s32)(a0 + 0x4084)) == 0xFF) {
        if (!func_00049C90((s32)(a0 + 0x4084), 0, a1)) {
            return 0;
        }
    }
    if (*(s32 *)func_000499CC((s32)(a0 + 0x4084)) == 1) {
        offset = func_0004B9F8(func_000499D4((s32)(a0 + 0x4084))) + 10;
    }
    if (*(s32 *)func_00048D58((s32)(a0 + 0x4078)) == 0xFF) {
        if (!func_00048E5C((s32)(a0 + 0x4078), a1)) {
            return 0;
        }
    }
    if (*(s32 *)func_00048D58((s32)(a0 + 0x4078)) == 1) {
        offset += 0x80;
    }
    *(s32 *)(a0 + 0x418C) = func_0004D008((MusicIoBuf4000 *)(a0 + 0x14)) - offset;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004E628);
#endif

#if FW_VERSION != 100
void func_0004E74C(s32 arg0) {
    ((Class_00060968 *) (arg0 - 4))->Class_00060968::~Class_00060968();
}

void func_0004E768(s32 arg0) {
    _ZN14Class_00060968D0Ev(arg0 - 4);
}
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004E784);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0005268C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004E7BC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004E840);

INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_00060968);


INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_00060990);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004E8C4);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EA94);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", _ZN16Class_000609C0_3D2Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", _ZN16Class_000609C0_2D2Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", _ZN16Class_000609C0_3D1Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", _ZN16Class_000609C0_2D1Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", _ZN16Class_000609C0_3D0Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", _ZN16Class_000609C0_2D0Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0004EE10(MusicMainObj *arg0, s32 arg1) {
    arg0->unk08 = arg1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EE10);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_0004EE18(MusicMainObj *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (func_0002DC50((MusicMainObj *)(((u8 *)arg0) + (0x34 + LAYOUT_150_P12))) != 0) {
        if (arg0->unk14 != 0) {
            if (arg0->unk18 != 0) {
                var_v1 = 1;
            }
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
s32 func_0004EE18(MusicMainObj *arg0) {
    s32 var_a0;

    var_a0 = 0;
    if (func_00058B1C((MusicMainObj *)(((u8 *)arg0) + 0x40)) != 0) {
        if (arg0->unk14 != 0) {
            var_a0 = arg0->unk18 != 0;
        }
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EE64);
#endif

#if FW_VERSION == 150
s32 func_0004EEC0(MusicMainObj *arg0) {
    s32 temp_v0;
    s32 var_a0;

    temp_v0 = func_00030354(arg0->unk34);
    if ((temp_v0 == 0) || (var_a0 = -1, (temp_v0 == 0x0A1FAFFF))) {
        D_00067CE4 = 0;
        var_a0 = 0;
    }
    return var_a0;
}
#endif

#if FW_VERSION == 103
s32 func_0004EEC0(MusicMainObj *arg0) {
    s32 temp_v0;
    s32 var_a0;

    temp_v0 = func_00030354(arg0->unk28);
    if ((temp_v0 == 0) || (var_a0 = -1, (temp_v0 == 0x0A1FAFFF))) {
        D_00063134 = 0;
        var_a0 = 0;
    }
    return var_a0;
}
#endif

#if FW_VERSION == 152
s32 func_0004EEC0(MusicMainObj *arg0) {
    s32 temp_v0;
    s32 var_a0;

    temp_v0 = func_00030354(arg0->unk34);
    if ((temp_v0 == 0) || (var_a0 = -1, (temp_v0 == 0x0A1FAFFF))) {
        D_00067664 = 0;
        var_a0 = 0;
    }
    return var_a0;
}
#endif

#if FW_VERSION == 150 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EF00);
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
void func_0004EF00(MusicRingCtx *arg0, s32 arg1) {
    arg0->unk2C = arg1;
}
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 152 && FW_VERSION < 260)
s32 func_0004EF08(MusicRingCtx *arg0) {
    return arg0->unk30;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EF08);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_000549F8);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00054A74);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EF10);

s32 func_0004EF64(MusicRingCtx *arg0) {
    return (s32) ((u32) ~arg0->unk1C >> 0x1F);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EF64);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0004EF74(MusicRingCtx *arg0) {
    return (s32) ((u32) ~arg0->unk1C >> 0x1F);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EF74);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00054B00);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00059E08);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00054BB4_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00054C20);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00054C6C);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00054CA0);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0005A7D8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EF84);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004F050);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004F27C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00053400);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00052D78);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004F36C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004F410);
#endif

#if FW_VERSION == 103
void func_0004F59C(s32 arg0) {
    ((Class_000609C0_2 *) (arg0 - 4))->Class_000609C0_2::~Class_000609C0_2();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0004F59C(s32 arg0) {
    func_0004ECF0(arg0 - 4);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0004F59C(s32 arg0) {
    ((Class_000609C0_3 *) (arg0 - 4))->Class_000609C0_3::~Class_000609C0_3();
}
#endif

#if FW_VERSION == 103
void func_0004F5B8(s32 arg0) {
    _ZN16Class_000609C0_2D0Ev(arg0 - 4);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0004F5B8(s32 arg0) {
    func_0004ED7C(arg0 - 4);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0004F5B8(s32 arg0) {
    _ZN16Class_000609C0_3D0Ev(arg0 - 4);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_0004F5D4(s32 arg0) {
    func_0004EE18(arg0 - 4);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0004F5F0(s32 arg0, s32 arg1) {
    func_0004EF00((MusicRingCtx *)(arg0 - 4), arg1);
}
#endif

#if FW_VERSION == 150
void func_0004F60C(s32 arg0) {
    func_0004EF08((MusicRingCtx *)(arg0 - 4));
}
#endif
