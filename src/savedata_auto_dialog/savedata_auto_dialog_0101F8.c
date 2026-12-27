/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<Rc_00003B4C> &paf::SurfaceRCPtr<Rc_00003B4C>::operator=(Rc_00003B4C *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for Rc_00003B4C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00003B4C>::AddRef();

#if FW_VERSION < 150
s32 func_000101F8(Class_000201C8 *arg0) {
    arg0->unk4->PageCloseAll();
    return 0;
}

s32 func_00010218(s32 arg0, s32 arg1) {
    func_00010DB8(arg0, arg1);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0101F8", func_00010238);
#endif

#if FW_VERSION == 100
struct CStr_10238 {
    const char *p;
    bool operator==(const CStr_10238 &o) const {
        return *p == *o.p && sce_paf_private_strcmp(p, o.p) == 0;
    }
    bool IsEq(const CStr_10238 &o) const {
        return *this == o;
    }
};
struct Entry_10238 {
    CStr_10238 s;
    u32 pad[2];
};
struct Obj_10238 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual s32 v1C();
    u8 pad04[0x1C];
    Entry_10238 *items;
    s32 count;
    s32 Find(const CStr_10238 &name);
};

s32 Obj_10238::Find(const CStr_10238 &name) {
    Obj_10238 *self = this;
    s32 n = self->count;
    for (s32 i = 0; i < n; i++) {
        if (self->items[i].s.IsEq(name)) {
            return 1;
        }
        self->v1C();
    }
    return 0;
}
#endif

#if FW_VERSION < 150
void func_00010304(Class_000201C8 *arg0) {
    VStrArray *temp_s1;

    temp_s1 = &arg0->unk20;
    if (temp_s1->count == 0) {
        arg0->unk1C = 0;
    } else {
        arg0->unk4->PageCloseAll();
        arg0->unk1C = 0;
    }
    func_000104D4((SuArrM *)((s32) temp_s1));
}

void func_00010354(SuStateObj *arg0, s32 arg1, s32 arg2) {
    arg0->unk30 = arg2;
    func_00010E04((s32) arg0, arg1);
}

s32 func_00010374(s32 arg0) {
    return ((Vec12 *) (arg0 + 0x20))->back().unk0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0101F8", func_00010398);
#endif
