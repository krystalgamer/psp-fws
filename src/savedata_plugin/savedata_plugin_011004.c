/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
s32 func_00011004(void *arg0) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
    return 0;
}

s32 func_00011024(s32 arg0, s32 arg1) {
    func_00018D78(arg0, arg1);
    return 0;
}

struct CStr_11044 {
    const char *p;
    bool operator==(const CStr_11044 &o) const {
        return *p == *o.p && sce_paf_private_strcmp(p, o.p) == 0;
    }
    bool IsEq(const CStr_11044 &o) const {
        return *this == o;
    }
};
struct Entry_11044 {
    CStr_11044 s;
    u32 pad[2];
};
struct Obj_11044 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual s32 v1C();
    u8 pad04[0x1C];
    Entry_11044 *items;
    s32 count;
};

extern "C" s32 func_00011044(Obj_11044 *self, const CStr_11044 &name) {
    s32 n = self->count;
    for (s32 i = 0; i < n; i++) {
        if (self->items[i].s.IsEq(name)) {
            return 1;
        }
        self->v1C();
    }
    return 0;
}

void func_00011110(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + 0x20;
    if (M2C_FIELD(temp_s1, s32 *, 4) == 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    } else {
        ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    func_00013680(temp_s1);
}

void func_00011160(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    func_00018DC4((s32) arg0, arg1);
}

s32 func_0001351C(s32 arg0) {
    return ((Vec12 *) (arg0 + 0x20))->back().unk0;
}
#endif
