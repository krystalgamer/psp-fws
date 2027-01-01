/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[103]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
s32 func_00011C20(MsvCoreState *arg0, s32 arg1) {
    s32 temp_v0;

#if FW_VERSION >= 103
    temp_v0 = func_0001FFF4((struct O1FFF4 *) ((u8 *)arg0 + 0x44), (s32 *) ((u8 *)arg0 + 0xA18));
    if (arg1 != 0) {
        (*(void **)(arg1)) = *(void **)((u8 *)arg0 + 0xA18);
    }
#else
    temp_v0 = func_0001FFF4((struct O1FFF4 *) ((u8 *)arg0 + 0x40), (s32 *) &arg0->unk9E0);
    if (arg1 != 0) {
        (*(void **)(arg1)) = (void *) arg0->unk9E0;
    }
#endif
    return temp_v0;
}

extern "C" s32 func_00011C68(MsvCoreState *arg0, u32 *arg1) {
    s32 temp_s0;
    s32 temp_v0;
    u32 temp_v1;
    u32 temp_a2;
    void **temp_a0;
    void **temp_v0_2;

    temp_s0 = (s32)((char *)arg0 + (0x40 + LAYOUT_103_P4));
    func_0001FFF4((struct O1FFF4 *)temp_s0, (s32 *)&arg0->unk9E4);
    temp_v1 = arg0->unk9E0;
    temp_a2 = arg0->unk9E4;
    if (temp_v1 > temp_a2) {
        arg0->unk9E4 = temp_v1;
        arg0->unk9E0 = temp_a2;
    }
    if (arg1 != NULL) {
        *arg1 = arg0->unk9E4;
    }
    temp_v0 = func_0001FC0C((MsvAvFilter *) temp_s0, 3, arg0->unk9E0, arg0->unk9E4);
    if (temp_v0 != 0) {

    } else {
        temp_v0_2 = arg0->unk76C;
        ((M2C_UNK (*)(void **, M2C_UNK, u32))((VideoPluginVt *)(*temp_v0_2))->fn14)(temp_v0_2, 0, arg0->unk9E0);
        temp_a0 = arg0->unk76C;
        ((M2C_UNK (*)(void **, M2C_UNK, u32))((VideoPluginVt *)(*temp_a0))->fn14)(temp_a0, 1, arg0->unk9E4);
    }
    return temp_v0;
}

extern "C" const s32 D_00047504[4];

extern "C" s32 func_00016218(void **a0, s32 a1) {
    s32 v[4];
    v[0] = D_00047504[0]; v[1] = D_00047504[1]; v[2] = D_00047504[2]; v[3] = D_00047504[3];
    return ((s32 (*)(void **, s32))(*(char ***)a0)[0xB4 / 4])(a0, v[a1]);
}

struct VObj11D88 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual s32 v18(s32);
};

extern "C" s32 func_00011D88(MsvCoreEngine *arg0, s32 mode) {
    switch (mode) {
    case 0: {
        s32 r = ((VObj11D88 *)arg0->unk76C)->v18(mode);
        if (r != 0) {
            return r;
        }
        r = ((VObj11D88 *)arg0->unk76C)->v18(1);
        if (r != 0) {
            return r;
        }
        return func_0001FC0C((MsvAvFilter *)((char *)arg0 + (0x40 + LAYOUT_103_P4)), 0, 0, 0);
    }
    case 1:
        return func_0001FC0C((MsvAvFilter *)((char *)arg0 + (0x40 + LAYOUT_103_P4)), 1, 0, 0);
    case 2:
        return func_0001FC0C((MsvAvFilter *)((char *)arg0 + (0x40 + LAYOUT_103_P4)), 2, 0, 0);
    default:
        return 1;
    }
}

s32 func_00011E2C(s32 arg0) {
    func_000250D4((VideoStateObj *)(arg0 + (0x7B0 + LAYOUT_103_P56)));
    return 0;
}

s32 func_00011E4C(s32 arg0) {
    func_000250F0(arg0 + (0x7B0 + LAYOUT_103_P56));
    return 0;
}

s32 func_0001636C(s32 a0, u32 a1, s32 a2, s32 a3) {
    s32 *p = (s32 *)(a1 * 12 + a0);
    s32 r = 1;
    if (a1 < 3) {
        r = 0;
#if FW_VERSION >= 103
        p[0x9B8 / 4] = a1;
        p[0x9B4 / 4] = a2;
        p[0x9BC / 4] = a3;
#else
        p[0x980 / 4] = a1;
        p[0x97C / 4] = a2;
        p[0x984 / 4] = a3;
#endif
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00011EA0(MsvCoreState *arg0, s32 arg1) {
    arg0->unk9B0 = arg1;
    func_00020B64((VideoStateObj *)((u8 *)arg0 + 0x44), arg1);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00011EA0(MsvCoreState *arg0, s32 arg1) {
    arg0->unk978 = arg1;
    func_00020B58((VideoStateObj *)((u8 *)arg0 + 0x40), arg1);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
void func_00013E04(MsvCoreState *arg0, s32 arg1) {
    func_00022B20((s32) ((u8 *)arg0 + 0x44), arg1);
    arg0->unkA2C = arg0->unkA2C + 1;
}
#endif

#if FW_VERSION == 152
void func_00013E04(MsvCoreState *arg0, s32 arg1) {
    func_00022B20((u8 *)arg0 + 0x44, arg1);
    arg0->unkA2C = arg0->unkA2C + 1;
}
#endif

#if FW_VERSION == 100
void func_000163A0(s32 a) { func_00020180(a + 0x40); }
#endif

#if FW_VERSION < 201
void func_00011EE0(s32 arg0) {
    func_00020A6C(arg0 + (PAF_BASE_SIZE + 0x8));
}

s32 func_00011EFC(s32 a) {
    return ((s32 (*)(s32, s32))func_00022190)(a + (0x200 + LAYOUT_103_P12), 0x800);
}

s32 func_00011F1C(s32 a) {
    return ((s32 (*)(s32, s32))func_00022190)(a + (0x200 + LAYOUT_103_P12), 0x800);
}

void func_00011F3C(s32 arg0) {
    func_00022218(arg0 + (0x200 + LAYOUT_103_P12));
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct St13EB0 {
    long unk0;
    s32 unk4;
    s32 unk8;
    u32 unkC;
    s32 unk10;
    s32 unk14;
    u8 pad18[8];
};
struct Out13EB0 {
    s32 unk0;
    long unk4;
    s32 unk8;
    long unkC;
    s32 unk10;
    s32 mode;
    long unk18;
    long unk1C;
    s32 unk20;
    s32 pos[1];
};
struct Dev13EB0 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual s32 GetState(St13EB0 *);
};
struct Obj13EB0 {
    u8 pad0[0x44];
    u8 unk44[0x198];
    u8 unk1DC;
    u8 pad1DD[0x7A0 - 0x1DD];
    Dev13EB0 *dev;
    s32 IsUnk1DC() const { return unk1DC != 0; }
};

/* fills in the state of the player; returns the result of reading the position */
extern "C" s32 func_00013EB0(Obj13EB0 *o, Out13EB0 *out) {
    St13EB0 st;
    s32 ret = 1;

    if (out != 0) {
        if (o->dev->GetState(&st) == 0) {
            out->unk0 = st.unk0;
            out->unk18 = st.unk10;
            out->unk4 = st.unk4;
            out->unkC = st.unkC;
            out->unk1C = st.unk14;
            out->unk10 = st.unk8 != 0;
            out->mode = 2;
            out->unk8 = st.unk8;
            out->unk20 = st.unk10 != 0 ? o->IsUnk1DC() : 0;
        }
        ret = func_0001FFF4((struct O1FFF4 *) o->unk44, out->pos);
    }
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_00011F58(O11F58 *o, I11F58 *out) {
    if (out == 0) return 1;
    *(B28 *)out = o->x7BC;
    return func_0001FFF4((struct O1FFF4 *)o->x40, (s32 *)out->x24);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00016574(s32 arg0, s32 arg1) {
    if (__builtin_expect(arg1 == 0, 0)) return 1;
#if FW_VERSION >= 103
    return func_0001FFF4((struct O1FFF4 *)(arg0 + 0x44), (s32 *)arg1);
#else
    return func_0001FFF4((struct O1FFF4 *)(arg0 + 0x40), (s32 *)arg1);
#endif
}

extern s32 D_000495D8[];
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 D_0004CD6C[];
#endif

#if FW_VERSION < 201
/* twin of Class_00043250::Method_1FD4C in video_plugin */
struct Out12000 {
    s32 mode;
    s32 status;
    s32 title;
    s32 time;
};

struct MvPlayer12000 {
    u8 pad0[0x40 + LAYOUT_103_P4];
    MsvAvFilter m40;
#if FW_VERSION >= 103 && FW_VERSION < 201
    u8 padAv[0x7A0 - 0x44 - sizeof(MsvAvFilter)];
    void *dev;              /* 0x7A0 */
#endif
    s32 Method_12000(Out12000 *out);
};

// symbol: func_00012000
#endif

#if FW_VERSION == 152
extern "C" s32 D_0004CB3C[];
s32 MvPlayer12000::Method_12000(Out12000 *out) {
    if ((u32)(func_00028D54(this->dev) - 6) < 2) {
        return 5;
    }
    if (out != NULL) {
        MsvAvFilter *sub = &this->m40;
        switch (sub->st60) {
        case 0:
            out->mode = 0;
            func_0001FFF4((struct O1FFF4 *) sub, &out->time);
            out->status = D_0004CB3C[func_0001FFBC(sub)];
            break;
        case 2:
            out->mode = 1;
            out->status = 0;
            func_0001FFF4((struct O1FFF4 *) sub, &out->time);
            break;
        case 3:
            out->mode = 2;
            out->status = 0;
            out->title = 0;
            out->time = 0;
            break;
        case 1:
            out->status = 1;
            out->mode = 0;
            func_0001FFF4((struct O1FFF4 *) sub, &out->time);
            break;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 150
s32 MvPlayer12000::Method_12000(Out12000 *out) {
    if ((u32)(func_00028D54(this->dev) - 6) < 2) {
        return 5;
    }
    if (out != NULL) {
        MsvAvFilter *sub = &this->m40;
        switch (sub->st60) {
        case 0:
            out->mode = 0;
            func_0001FFF4((struct O1FFF4 *) sub, &out->time);
            out->status = D_0004CD6C[func_0001FFBC(sub)];
            break;
        case 2:
            out->mode = 1;
            out->status = 0;
            func_0001FFF4((struct O1FFF4 *) sub, &out->time);
            break;
        case 3:
            out->mode = 2;
            out->status = 0;
            out->title = 0;
            out->time = 0;
            break;
        case 1:
            out->status = 1;
            out->mode = 0;
            func_0001FFF4((struct O1FFF4 *) sub, &out->time);
            break;
        }
    }
    return 0;
}

extern "C" s32 func_00020064(s32, s32);
#endif

#if FW_VERSION < 150 || FW_VERSION == 152
extern "C" s32 func_00020064(s32, s32);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00014094(Obj134E8 *o, s32 *out) {
    s32 ready = func_0002024C(&o->ev, 1, 1, 0);
    s32 r = 1;
    if (ready == 0) return 8;
    if (out != 0) {
        r = func_00020064((s32)&o->m44, (s32)out);
        if (*out == 0) r = 6;
    }
    return r;
}
#endif

#if FW_VERSION == 100
s32 MvPlayer12000::Method_12000(Out12000 *out) {
    if (out != NULL) {
        MsvAvFilter *sub = &this->m40;
        switch (sub->st60) {
        case 0:
            out->mode = 0;
            func_00020064((s32) sub, (s32) &out->title);
            func_0001FFF4((struct O1FFF4 *) sub, &out->time);
            out->status = D_000495D8[func_0001FFBC(sub)];
            break;
        case 2:
            out->mode = 1;
            out->status = 0;
            func_00020064((s32) sub, (s32) &out->title);
            func_0001FFF4((struct O1FFF4 *) sub, &out->time);
            break;
        case 3:
            out->mode = 2;
            out->status = 0;
            out->title = 0;
            out->time = 0;
            break;
        case 1:
            out->status = 1;
            out->mode = 0;
            func_00020064((s32) sub, (s32) &out->title);
            func_0001FFF4((struct O1FFF4 *) sub, &out->time);
            break;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" extern s32 D_0004BF0C[];

s32 MvPlayer12000::Method_12000(Out12000 *out) {
    if (out != NULL) {
        MsvAvFilter *sub = &this->m40;
        switch (sub->st60) {
        case 0:
            out->mode = 0;
            func_0001FFF4((struct O1FFF4 *) sub, &out->time);
            out->status = D_0004BF0C[func_0001FFBC(sub)];
            break;
        case 2:
            out->mode = 1;
            out->status = 0;
            func_0001FFF4((struct O1FFF4 *) sub, &out->time);
            break;
        case 3:
            out->mode = 2;
            out->status = 0;
            out->title = 0;
            out->time = 0;
            break;
        case 1:
            out->status = 1;
            out->mode = 0;
            func_0001FFF4((struct O1FFF4 *) sub, &out->time);
            break;
        }
    }
    return 0;
}

extern "C" s32 func_000137E0(Obj134E8 *o, s32 *out) {
    s32 ready = func_0002024C(&o->ev, 1, 1, 0);
    s32 r = 1;
    if (ready == 0) return 8;
    if (out != 0) {
        r = func_00020064((s32)&o->m44, (s32)out);
        if (*out == 0) r = 6;
    }
    return r;
}
#endif

#if FW_VERSION < 150 || FW_VERSION == 152
extern "C" s32 func_00020064(s32, s32);
#endif

#if FW_VERSION == 100
s32 func_00016724(s32 a0, s32 *a1) {
    a0 += 0x40;
    s32 r = 1;
    if (a1 != 0) {
        r = func_00020064(a0, (s32)a1);
        if (*a1 == 0) r = 6;
    }
    return r;
}
#endif

#if FW_VERSION < 201
s32 func_00012134(s32 a0, s32 *a1) {
    s32 r = 1;
    if (a1 != 0) {
#if FW_VERSION >= 103
        r = func_0002011C((MsvAvFilter *)(a0 + 0x44), a1);
#else
        r = func_0002011C((MsvAvFilter *)(a0 + 0x40), a1);
#endif
        if (*a1 == 0) r = 6;
    }
    return r;
}
#endif
