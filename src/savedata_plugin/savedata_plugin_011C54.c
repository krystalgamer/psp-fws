/* lang: c++ */
/* cflags: -Os -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION >= 282
Class_000212C0_2::Class_000212C0_2(s32 arg1, s32 arg2) : Class_00022578(arg1), tex(0) {
    this->unk24 = arg2;
    this->unk1C = 0;
    func_00011ED4(this);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN16Class_000212C0_2D2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN16Class_000212C0_2D1Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN16Class_000212C0_2D0Ev);
#endif

#if FW_VERSION < 250 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_000226A0);


INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_000226B8);


INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_000226C0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0000FD28);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00010924);
#endif

#if FW_VERSION == 100
s32 func_0000F758(void *arg0) {
    s32 r;
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return -1;
    }
    r = func_000142E8(M2C_FIELD(arg0, s32 *, 4));
    if (r != 0) {
        sce_paf_private_printf("remove dir (%s, 0x%x\n)", M2C_FIELD(arg0, s32 *, 4), r);
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
s32 func_0000F7C0(const char *src, s32 flag, u16 *dst, u32 max)
{
    s32 ret = 0;
    u32 i;
    u32 c;

    if (src != 0) {
        if (flag != 0) {
            i = 0;
            while ((c = sceCccDecodeUTF8(&src)) != 0 && i < max - 1) {
                sceCccEncodeUTF16(&dst, c);
                i++;
            }
            *dst = 0;
            ret = i + 1;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0000F7C0);
#endif

void func_0000F844(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}
#endif

#if FW_VERSION == 100
void Class_000226D0::Print() {
    sce_paf_private_printf("CFileSd\n");
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0000F84C);
#endif

#if FW_VERSION == 271
Class_000212C0_2::Class_000212C0_2(s32 arg1, s32 arg2) : Class_00022578(arg1), tex(0) {
    this->unk24 = arg2;
    this->unk1C = 0;
    func_00011ED4(this);
}
#endif

#if FW_VERSION == 100
Class_000212C0::Class_000212C0(s32 arg1, s32 arg2) : Class_00022578(arg1), tex(0) {
    unk28 = arg2;
    unk1C = 0;
    LoadTexture();
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || (FW_VERSION >= 250 && FW_VERSION < 271)
Class_000212C0_2::Class_000212C0_2(s32 arg1, s32 arg2) : Class_00022578(arg1), tex(0) {
    this->unk28 = arg2;
    this->unk1C = 0;
    func_00011ED4(this);
}
#endif

#if FW_VERSION == 201
void func_0000F86C(s32 arg0, s32 arg1, s32 arg2) {
    func_0000F1A0(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000212C0;
    new ((void *)(arg0 + 0x24)) paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0);
    M2C_FIELD(arg0, s32 *, 0x28) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_00011ED4(arg0);
}

void func_0000F8C4(s32 arg0, s32 arg1, s32 arg2) {
    func_0000F1A0(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000212C0;
    new ((void *)(arg0 + 0x24)) paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0);
    M2C_FIELD(arg0, s32 *, 0x28) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_00011ED4(arg0);
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || (FW_VERSION >= 250 && FW_VERSION < 282)
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN16Class_000212C0_2D2Ev);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0000F91C);
#endif

#if FW_VERSION == 100
Class_000212C0::~Class_000212C0() {
    Clear();
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || (FW_VERSION >= 250 && FW_VERSION < 282)
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN16Class_000212C0_2D1Ev);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00010BA8);

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00010984);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || (FW_VERSION >= 250 && FW_VERSION < 282)
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN16Class_000212C0_2D0Ev);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0000FA34);
#endif

#if FW_VERSION == 100

INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_00021210);
#endif

#if FW_VERSION != 271
INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_000226D0);
#endif

#if FW_VERSION < 271
#endif

#if FW_VERSION == 100
extern "C" void func_00011ED4(s32 self_raw) {
    Class_000212C0 *self = (Class_000212C0 *)self_raw;
    paf::SurfaceRCPtr<paf::Surface> *d = &self->tex;
    *(s32 *)((char *)self + 0x18) = 0;
    void *v = ((void *(**)(void *))(**(void ***)(*(char **)((char *)self + 4) + 0x1C)))[9](*(void **)(*(char **)((char *)self + 4) + 0x1C));
    paf::SurfaceRCPtr<paf::Surface> t = ((paf::View *)v)->GetTexture("icon_loading");
    func_00005A64(d, *(void **)&t);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00011ED4);
#endif

#if FW_VERSION < 282
void func_0000FB5C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00010B04);

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00010BB8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0001205C);
#endif

#if FW_VERSION >= 282
void func_00011F54(struct Unk_func_00011F54_0 *arg0, s32 arg1) {
    arg0->unk1C = arg1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00011F5C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012008);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_000121DC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0001209C);
#endif

#if FW_VERSION == 100
extern "C" void func_0000E554(void *, s32, s32);
extern "C" void func_0000FCFC(s32, s32, s32, s32);
extern "C" s32 func_00012170(void *self, SuTable10 *t)
{
    VStr *name;
    void *w;

    func_0001186C(M2C_FIELD(self, s32 *, 0x1C));
    name = (VStr *) (M2C_FIELD(self, u8 **, 0x1C) + 4);
    name->Assign((const char *) func_0000A958(t, M2C_FIELD(self, s32 *, 0x10)));
    func_0000C9A4(self, 2);
    w = (void *) M2C_FIELD(M2C_FIELD(self, void **, 4), s32 *, 0x18);
    M2C_FIELD(self, s32 *, 0xC) = Job_Start(0, (M2C_UNK *) func_0000FC20, self, -1, -1, (M2C_UNK *) func_0000FCFC);
    func_0000E500(w, M2C_FIELD(self, s32 *, 0xC));
    func_0000E554((void *) M2C_FIELD(M2C_FIELD(self, void **, 4), s32 *, 0x18), M2C_FIELD(self, s32 *, 0xC), 2);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012170);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
class SuJobWnd {
public:
    virtual ~SuJobWnd();
    virtual void v8();
    virtual s32 vC();
    u8 pad[0xA20 - 4];
    s32 unkA20;
    s32 unkA24;
    s32 unkA28;
};
extern "C" s32 func_0000D894(void *a, paf::SurfaceRCPtr<paf::Surface> *tex, s32 b, s32 c);
s32 func_0000FC20(void *o, s32 job) {
    Class_000212C0 *self = (Class_000212C0 *) o;
    s32 r;
    if (Job_isCanceled(job) != 0) {
        return -2;
    }
    func_0000C9A4(self, 4);
    if (self->unk1C == 0) {
        return -1;
    }
    r = ((SuJobWnd *) self->unk1C)->vC();
    if (r != 0) {
        return r;
    }
    if (__builtin_expect(func_000119F0(self->unk1C) == 0, 0)) {
        func_00005A64(&self->tex, 0);
        return 0;
    }
    if (func_0000D894(M2C_FIELD(self, void **, 4), &self->tex, ((SuJobWnd *) self->unk1C)->unkA20, ((SuJobWnd *) self->unk1C)->unkA28) == 0) {
        func_00005A64(&self->tex, 0);
    }
    func_0000F644(self->unk1C);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0000FC20);
#endif

#if FW_VERSION == 100
extern "C" void func_0000FCFC(s32 a0, s32 a1, s32 a2, s32 a3) {
    void *self = (void *)a1;
    void *w;
    s32 lo, hi, idx;
    void (*cb)(void *, void *);
    func_0000E554(M2C_FIELD(M2C_FIELD(self, void **, 4), void **, 0x18), a2, 3);
    if (M2C_FIELD(self, s32 *, 0x14) != -1) goto bad;
    if (a0 != 0) goto bad;
    if (a3 == 0) {
        func_0000C9A4(self, 8);
    } else if (a3 == -2) {
        goto bad;
    } else {
        func_0000C9A4(self, 0x10);
    }
    if (M2C_FIELD(self, void (**)(void *, void *), 0x28) == 0) return;
    cb = M2C_FIELD(self, void (**)(void *, void *), 0x28);
    w = M2C_FIELD(M2C_FIELD(self, void **, 4), void **, 0x38);
    idx = M2C_FIELD(self, s32 *, 0x10);
    hi = M2C_FIELD(w, s32 *, 0x33C);
    lo = M2C_FIELD(w, s32 *, 0x338);
    if (idx < hi - lo) return;
    if (hi + (M2C_FIELD(w, s32 *, 0x334) - lo) - 1 < idx) return;
    cb(M2C_FIELD(self, void **, 4), self);
    return;
bad:
    func_0000C9A4(self, 0x10);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0000FCFC);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00010DBC);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012C54_v260);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" void func_0000E554(void *, s32, s32);
s32 func_0000FDE4(void *o) {
    s32 k = M2C_FIELD(o, s32 *, 0x14);
    void *p;
    void *q;
    s32 r;
    if (k == -1 && M2C_FIELD(o, s32 *, 8) != 1) {
        return 0;
    }
    if (k != -1) {
        M2C_FIELD(o, s32 *, 0x10) = k;
        M2C_FIELD(o, s32 *, 0x14) = -1;
    }
    func_0001186C(M2C_FIELD(o, s32 *, 0x1C));
    p = M2C_FIELD(o, void **, 4);
    q = (u8 *) M2C_FIELD(o, void **, 0x1C) + 4;
    ((VStr *) q)->Assign((const char *) func_0000A958(M2C_FIELD(p, SuTable10 **, 0x28), M2C_FIELD(o, s32 *, 0x10)));
    func_0000C9A4(o, 2);
    p = M2C_FIELD(o, void **, 4);
    r = M2C_FIELD(p, s32 *, 0x18);
    M2C_FIELD(o, s32 *, 0xC) = Job_Start(0, (M2C_UNK *) func_0000FC20, o, -1, -1, (M2C_UNK *) func_0000FCFC);
    func_0000E500((void *) r, M2C_FIELD(o, s32 *, 0xC));
    func_0000E554(M2C_FIELD(M2C_FIELD(o, void **, 4), void **, 0x18), M2C_FIELD(o, s32 *, 0xC), 3);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0000FDE4);
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0000FED4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0001220C);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_000123C8);

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012418);

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012484);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0001112C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN16Class_000227B8_2D2Ev);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN19Class_000226B8_v271D2Ev);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN14Class_000227B8D2Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN16Class_000227B8_2D1Ev);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN19Class_000226B8_v271D1Ev);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN14Class_000227B8D1Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN16Class_000227B8_2D0Ev);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN19Class_000226B8_v271D0Ev);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", _ZN14Class_000227B8D0Ev);

void func_000102C4(void *self, s32 arg1, s32 arg2) {
    s32 arg0 = (s32) self;

    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_00010C38(arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x54) = -1;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_000102C4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_000126B0);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_000126DC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_000103B8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (0x3C + LAYOUT_271_M32)) = arg1;
}
#endif

#if FW_VERSION >= 282
void func_00012764(struct Unk_func_00012764_0 *arg0, s32 arg1) {
    arg0->unk1C = arg1;
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0001276C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_000104AC(void) {
    return 1;
}
#endif

#if FW_VERSION >= 282
s32 func_00012860(void) {
    return 1;
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012868);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0001060C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_00021238);

INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_00021258);

INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_00021270);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012A24);

void func_00012A7C(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_00012ECC(arg1, 0, 0, arg0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012AB0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00010814);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012BF4);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012CB4);

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012D18);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_00010994(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_0001099C);
#endif

#if FW_VERSION >= 282
s32 func_00012D8C(struct Unk_func_00012D8C_0 *arg0) {
    return arg0->unk10;
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012D94);

INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012ECC);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_000226B8_v271);


INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_000226D8);

#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_000227B8);


INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_000212C0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_011C54", D_00022738);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012EF8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00011728);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00011D6C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00012F84);
#endif

#if FW_VERSION >= 102
VList::VList(const VAlloc &) : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00010BE0(void **arg0) {
    void *temp_s0;
    void *var_a0;
    void *var_v0;

    var_a0 = *arg0;
    var_v0 = M2C_FIELD(var_a0, void **, 4);
    if (var_v0 != var_a0) {
        do {
            temp_s0 = M2C_FIELD(var_v0, void **, 4);
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}

#if FW_VERSION == 100
extern "C" void func_00010C38(s32 self_raw) {
    VList *self = (VList *)self_raw;
    VListNode *n = self->head->next;
    while (n != self->head) {
        VListNode *next = n->next;
        sce_paf_private_free2(n);
        n = next;
    }
    self->head->next = self->head;
    self->count = 0;
    self->head->prev = self->head;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_00010C38);
#endif
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_011C54", func_000112B4);
#endif

#if FW_VERSION >= 350
void func_00013048(void **arg0) {
    void *temp_s0;
    void *var_a0;
    void *var_v0;

    var_a0 = *arg0;
    var_v0 = M2C_FIELD(var_a0, void **, 4);
    if (var_v0 != var_a0) {
        do {
            temp_s0 = M2C_FIELD(var_v0, void **, 4);
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00013048(void **arg0) {
    void *temp_s0;
    struct Unk_func_00013048_var_a0 *var_a0;
    struct Unk_func_00013048_var_v0 *var_v0;

    var_a0 = *arg0;
    var_v0 = var_a0->unk4;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}
#endif
