/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 270
void paf::PhText::EnsureVisible() {
    s32 p = *(s32 *) ((u8 *) this + 0x1E8);

    if (p != 0) {
        func_00106C68((struct Unk_func_00106C68_0 *) p);
        if (*(s32 *) ((u8 *) this + 0x330) != 0) {
            func_000935D8(*(s32 *) ((u8 *) this + 0x330), func_00106ABC(*(s32 *) ((u8 *) this + 0x1E8)));
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0F23EC", _ZN3paf6PhText13EnsureVisibleEv);
#endif

s32 scePaf_1232B7A3(struct Unk_scePaf_1232B7A3_0 *arg0, s32 arg1, s32 arg2) {
    s32 var_a3;
    void *temp_v0;

    var_a3 = -1;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != NULL) {
        arg0->unk334 = 1;
        var_a3 = func_00106CC8(temp_v0, arg1, arg2);
    }
    return var_a3;
}

#if FW_VERSION == 100
extern "C" s32 func_000F2484(struct Unk_scePaf_B9BE69FD_0 *arg0, s32 arg1) {
    s32 var_a2;
    void *temp_v0;

    var_a2 = -1;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != NULL) {
        arg0->unk334 = 1;
        var_a2 = ((s32 (*)(void *, s32)) func_00106CFC)(temp_v0, arg1);
    }
    return var_a2;
}
#else
INCLUDE_ASM("nonmatchings/paf_0F23EC", func_000F2484);
#endif

int paf::PhText::EraseText(unsigned int pos, unsigned int len) {
    int r = -1;
    void *p = *(void **) ((u8 *) this + 0x1E8);

    if (p != 0) {
        *((u8 *) this + 0x334) = 1;
        r = ((s32 (*)(void *, unsigned int, unsigned int)) func_00106D30)(p, pos, len);
    }
    return r;
}

s32 paf::PhText::EraseText(int cxxp1) {
    struct Unk_scePaf_B9BE69FD_0 *arg0 = (struct Unk_scePaf_B9BE69FD_0 *) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_a2;
    void *temp_v0;

    var_a2 = -1;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != NULL) {
        arg0->unk334 = 1;
        var_a2 = func_00106D64(temp_v0, arg1);
    }
    return var_a2;
}

s32 scePaf_8D7FC7DB(struct Unk_scePaf_8D7FC7DB_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_a4;
    void *temp_v0;

    var_a4 = -1;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != NULL) {
        arg0->unk334 = 1;
        var_a4 = func_00106D98(temp_v0, arg1, arg2, arg3);
    }
    return var_a4;
}

void paf::PhText::ShowCaret(bool cxxp1) {
    struct Unk_scePaf_905CF2A7_0 *arg0 = (struct Unk_scePaf_905CF2A7_0 *) this;
    s32 temp_v0;

    temp_v0 = arg0->unk1E8;
    if (temp_v0 == 0) {

    } else {
        func_00106DCC(temp_v0, cxxp1);
    }
}

s32 paf::PhText::AddAttr(paf::PhTextAttrType cxxp1, unsigned int cxxp2, unsigned int cxxp3) {
    struct Unk_scePaf_55CC4749_0 *arg0 = (struct Unk_scePaf_55CC4749_0 *) this;
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != 0) {
        var_v1 = func_00106DE4(temp_v0);
    }
    return var_v1;
}

s32 paf::PhText::RemoveAttr(paf::PhTextAttrType cxxp1, unsigned int cxxp2, unsigned int cxxp3) {
    struct Unk_scePaf_AEEF2A7C_0 *arg0 = (struct Unk_scePaf_AEEF2A7C_0 *) this;
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != 0) {
        var_v1 = func_00106E1C(temp_v0);
    }
    return var_v1;
}

void paf::PhText::RemoveAllAttrs() {
    s32 p = *(s32 *) ((u8 *) this + 0x1E8);

    if (p != 0) {
        func_00106E54((struct Unk_func_00106E54_0 *) p);
    }
}

#if FW_VERSION == 100
extern "C" s32 func_000961D0(char *p);
s32 func_000961D0(char *p) { s32 r = 0; void *q = *(void **)(p + 0x1E8); if (q) r = ((s32(*)(void *))func_00106E84)(q); return r; }
#else
INCLUDE_ASM("nonmatchings/paf_0F23EC", func_000961D0);
#endif

float paf::PhText::GetTextWidth() const {
    float r = 0.0f;
    void *p = *(void **) ((u8 *) this + 0x1E8);

    if (p != 0) {
        r = func_00106EBC(p);
    }
    return r;
}

void paf::PhText::ReleaseSurface() {
    struct Unk_scePaf_A574DB92_0 *arg0 = (struct Unk_scePaf_A574DB92_0 *) this;
    s32 temp_v0;

    temp_v0 = arg0->unk1E8;
    if (temp_v0 == 0) {

    } else {
        func_00106ED4(temp_v0);
    }
}

#if FW_VERSION >= 150 && FW_VERSION < 282
void paf::PhText::SetPrivateSurfacePool(paf::SurfacePool* cxxp1) {
    struct Unk_scePaf_F639E5E1_0 *arg0 = (struct Unk_scePaf_F639E5E1_0 *) this;
    s32 temp_v0;

    temp_v0 = arg0->unk1E8;
    if (temp_v0 == 0) {

    } else {
        func_000AD534(temp_v0);
    }
}
#endif

#if FW_VERSION == 282
void paf::PhText::SetPrivateSurfacePool(paf::SurfacePool* cxxp1) {
    struct Unk_scePaf_F639E5E1_0 *arg0 = (struct Unk_scePaf_F639E5E1_0 *) this;
    s32 temp_v0;

    temp_v0 = arg0->unk1E8;
    if (temp_v0 == 0) {

    } else {
        func_00106F04(temp_v0);
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_00093514(int, float);
extern "C" void func_00093450(int, float);

void paf::PhText::SetVScroll(paf::PhScroll *scroll) {
    *(paf::PhScroll **)((char *)this + 0x330) = scroll;
    if (scroll == 0) {
        return;
    }
    float step = ((float (*)(int))func_00106ABC)(*(int *)((char *)this + 0x1E8));
    ((s32 (*)(int, float))func_000935D8)((int)scroll, step);
    if (*(u8 *)((char *)this + 0x334) == 0) {
        u32 total = ((u32 (*)(int))func_00106B34)(*(int *)((char *)this + 0x1E8));
        if (*(u8 *)((char *)this + 0x335) == 0) {
            float vis = ((float (*)(void *))func_00106C98)(*(void **)((char *)this + 0x1E8));
            if ((float)total < vis) {
                vis = (float)total;
            }
            func_00093514(*(int *)((char *)this + 0x330), vis);
        }
        func_00093450(*(int *)((char *)this + 0x330), (float)total);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0F23EC", _ZN3paf6PhText10SetVScrollEPNS_8PhScrollE);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0F23EC", func_000F0848);

INCLUDE_ASM("nonmatchings/paf_0F23EC", func_000F0998);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0F23EC", func_000F2828);

INCLUDE_ASM("nonmatchings/paf_0F23EC", func_000F2978);
#endif
