/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION < 201
s32 func_00011004(Class_00022B58 *arg0) {
    arg0->unk4->PageCloseAll();
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00011024(s32 arg0, s32 arg1) {
    func_00018D78(arg0, arg1);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00011024(void) {
    func_00018D78();
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_011004", func_0001227C);
#endif

#if FW_VERSION == 150
s32 func_00011024(void) {
    func_00018D78();
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_011004", func_00011044);
#endif

#if FW_VERSION == 103
s32 func_00011024(void) {
    func_00018D78();
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_011004", func_000110B0);
#endif

#if FW_VERSION == 102
s32 func_00011024(void) {
    func_00018D78();
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_011004", func_00011044);

INCLUDE_ASM("nonmatchings/savedata_plugin_011004", func_000110B0);
#endif

#if FW_VERSION == 100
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
    s32 Find(const CStr_11044 &name);
};

s32 Obj_11044::Find(const CStr_11044 &name) {
    Obj_11044 *self = this;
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

#if FW_VERSION < 201
void func_00011110(Class_00022B58 *arg0) {
    VStrArray *temp_s1;

    temp_s1 = &arg0->unk20;
    if (temp_s1->count == 0) {
        arg0->unk1C = 0;
    } else {
        arg0->unk4->PageCloseAll();
        arg0->unk1C = 0;
    }
    func_00013680((SuArrM *)(temp_s1));
}

void func_00011160(SuStateObj *arg0, s32 arg1, s32 arg2) {
    arg0->unk30 = arg2;
    func_00018DC4((s32) arg0, arg1);
}
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 func_0001351C(s32 arg0) {
    return ((Vec12 *) (arg0 + 0x20))->back().unk0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_011004", func_000111A4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_011004", func_0001351C);

INCLUDE_ASM("nonmatchings/savedata_plugin_011004", func_00011D98);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_011004", func_000111A4);
#endif
