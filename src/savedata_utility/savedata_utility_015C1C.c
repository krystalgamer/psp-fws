/* lang: c++ */
/* cflags[250,260]: -Os -ffunction-sections */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION >= 282
Class_0001FC80::Class_0001FC80(s32 owner, s32 arg2) : Class_00025160(owner), tex(0) {
    unk28 = arg2;
    unk1C = 0;
    LoadTexture();
}

Class_0001FC80::~Class_0001FC80() {
    Clear();
}
#endif

#if FW_VERSION < 250 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility_015C1C", D_00025288);


INCLUDE_RODATA("nonmatchings/savedata_utility_015C1C", D_000252A0);


INCLUDE_RODATA("nonmatchings/savedata_utility_015C1C", D_000252A8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_0000F118);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00010360);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
s32 func_0000E72C(void *arg0) {
    s32 r;
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return -1;
    }
    r = func_000130FC(M2C_FIELD(arg0, s32 *, 4));
    if (r != 0) {
        sce_paf_private_printf("remove dir (%s, 0x%x\n)", M2C_FIELD(arg0, s32 *, 4), r);
        return r;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_0000E72C);
#endif
#endif

#if FW_VERSION < 250
s32 func_0000E794(const char *src, s32 flag, u16 *dst, u32 max)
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
#endif

#if FW_VERSION < 282
void func_0000E818(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}
#endif

#if FW_VERSION == 100
void Class_000252B8::Print() {
    sce_paf_private_printf("CFileSd\n");
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN14Class_000252B85PrintEv);
#endif

/* 2.50-2.60: the class is built -O2 but this splat TU is -Os (the real TU starts at the
   C2 ctor), so it stays asm/m2c there */

#if FW_VERSION < 250 || FW_VERSION == 271
Class_0001FC80::Class_0001FC80(s32 owner, s32 arg2) : Class_00025160(owner), tex(0) {
    unk28 = arg2;
    unk1C = 0;
    LoadTexture();
}

Class_0001FC80::~Class_0001FC80() {
    Clear();
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void _ZN14Class_0001FC80C2Eii(void *self, s32 owner, s32 arg2) {
    _ZN14Class_00025160C2Ei(self, owner);
    M2C_FIELD(self, M2C_UNK **, 0) = &D_0001FC80;
    new ((u8 *)self + 0x24) paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)NULL);
    M2C_FIELD(self, s32 *, 0x28) = arg2;
    M2C_FIELD(self, s32 *, 0x1C) = 0;
    ((Class_0001FC80 *) (self))->Class_0001FC80::LoadTexture();
}

void _ZN14Class_0001FC80C1Eii(void *arg0, s32 arg1, s32 arg2) {
    _ZN14Class_00025160C2Ei(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0001FC80;
    new ((u8 *)arg0 + 0x24) paf::SurfaceRCPtr<paf::Surface>((paf::Surface *)0);
    M2C_FIELD(arg0, s32 *, 0x28) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    ((Class_0001FC80 *) (arg0))->Class_0001FC80::LoadTexture();
}

INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN14Class_0001FC80D2Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN14Class_0001FC80D1Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN14Class_0001FC80D0Ev);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility_015C1C", D_0001FBD0);
#endif

#if FW_VERSION != 271
INCLUDE_RODATA("nonmatchings/savedata_utility_015C1C", D_000252B8);
#endif

#if FW_VERSION < 271
#endif

#if FW_VERSION == 100
class SuViewHost {
public:
    virtual ~SuViewHost();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual paf::View *GetView();
};

void Class_0001FC80::LoadTexture() {
    unk18 = 0;
    tex = ((SuViewHost *) M2C_FIELD(owner, s32 *, 0x1C))->GetView()->GetTexture("icon_loading");
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN14Class_0001FC8011LoadTextureEv);
#endif

#if FW_VERSION < 282
void func_0000EB30(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016E38);

INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_0000ECD0);
#endif

#if FW_VERSION >= 282
void func_00015F1C(struct Unk_func_00015F1C_0 *arg0, s32 arg1) {
    arg0->unk1C = arg1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00015F24);

INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00015FD0);
#endif

#if FW_VERSION < 250
s32 func_00016138(void *self, SuTable10 *t)
{
    VStr *name;
    void *w;

    func_00015834(M2C_FIELD(self, s32 *, 0x1C));
    name = (VStr *) (M2C_FIELD(self, u8 **, 0x1C) + 4);
    name->Assign((const char *) func_000098BC(t, M2C_FIELD(self, s32 *, 0x10)));
    func_0000B978(self, 2);
    w = (void *) M2C_FIELD(M2C_FIELD(self, void **, 4), s32 *, 0x18);
    M2C_FIELD(self, s32 *, 0xC) = Job_Start(0, (M2C_UNK *) func_0000EBF4, self, -1, -1, (M2C_UNK *) func_0000ECD0);
    func_000126C0(w, M2C_FIELD(self, s32 *, 0xC));
    func_00012714((void *) M2C_FIELD(M2C_FIELD(self, void **, 4), s32 *, 0x18), M2C_FIELD(self, s32 *, 0xC), 2);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016138);
#endif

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
extern "C" s32 func_0000C868(void *a, paf::SurfaceRCPtr<paf::Surface> *tex, s32 b, s32 c);
s32 func_0000EBF4(void *o, s32 job) {
    Class_0001FC80 *self = (Class_0001FC80 *) o;
    s32 r;
    if (Job_isCanceled(job) != 0) {
        return -2;
    }
    func_0000B978(self, 4);
    if (self->unk1C == 0) {
        return -1;
    }
    r = ((SuJobWnd *) self->unk1C)->vC();
    if (r != 0) {
        return r;
    }
    if (__builtin_expect(func_000159B8(self->unk1C) == 0, 0)) {
        self->tex = 0;
        return 0;
    }
    if (func_0000C868(M2C_FIELD(self, void **, 4), &self->tex, ((SuJobWnd *) self->unk1C)->unkA20, ((SuJobWnd *) self->unk1C)->unkA28) == 0) {
        self->tex = 0;
    }
    func_0000E618(self->unk1C);
    return 0;
}
#elif FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_0000EBF4);
#endif

#if FW_VERSION < 250

#if FW_VERSION == 100
extern "C" void func_0000ECD0(s32 a0, s32 a1, s32 a2, s32 a3) {
    void *self = (void *)a1;
    void *w;
    s32 lo, hi, idx;
    void (*cb)(void *, void *);
    func_00012714(M2C_FIELD(M2C_FIELD(self, void **, 4), void **, 0x18), a2, 3);
    if (M2C_FIELD(self, s32 *, 0x14) != -1) goto bad;
    if (a0 != 0) goto bad;
    if (a3 == 0) {
        func_0000B978(self, 8);
    } else if (a3 == -2) {
        goto bad;
    } else {
        func_0000B978(self, 0x10);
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
    func_0000B978(self, 0x10);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_0000ECD0);
#endif
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_000170F0);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
s32 func_0000EDB8(void *o) {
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
    func_00015834(M2C_FIELD(o, s32 *, 0x1C));
    p = M2C_FIELD(o, void **, 4);
    q = (u8 *) M2C_FIELD(o, void **, 0x1C) + 4;
    ((VStr *) q)->Assign((const char *) func_000098BC(M2C_FIELD(p, SuTable10 **, 0x28), M2C_FIELD(o, s32 *, 0x10)));
    func_0000B978(o, 2);
    p = M2C_FIELD(o, void **, 4);
    r = M2C_FIELD(p, s32 *, 0x18);
    M2C_FIELD(o, s32 *, 0xC) = Job_Start(0, (M2C_UNK *) func_0000EBF4, o, -1, -1, (M2C_UNK *) func_0000ECD0);
    func_000126C0((void *) r, M2C_FIELD(o, s32 *, 0xC));
    func_00012714(M2C_FIELD(M2C_FIELD(o, void **, 4), void **, 0x18), M2C_FIELD(o, s32 *, 0xC), 3);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_0000EDB8);
#endif

#if FW_VERSION == 100
Class_00025348::Class_00025348() : unk18(0) {
    func_0000F298(this, 0, 0);
    unk4 = -1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_0000EEA8);
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_000161D4);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016390);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_000163E0);

INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_0001644C);
#else
Class_00025348::Class_00025348(s32 owner, s32 arg2) : unk18(0) {
    unk4 = -1;
    this->owner = owner;
    func_0000F298(this, owner, arg2);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN16Class_00025348_2D2Ev);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN14Class_00025320D2Ev);
#endif

#if FW_VERSION == 100
union VListIterU_25348 {
    VListNode *p;
    unsigned char b[4];
};

Class_00025348::~Class_00025348() {
    for (VList::iterator it = list.begin(); it != list.end(); it++) {
        UnkPolyObj *p = (UnkPolyObj *)((VListIterU_25348 *)&it)->p->value;
        if (p != NULL) {
            delete p;
        }
    }
    if (unk40 != NULL) {
        delete[] unk40;
        unk40 = NULL;
    }
    unk44 = 0;
    list.Clear();
}
#elif FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN14Class_00025348D2Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN16Class_00025348_2D1Ev);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN14Class_00025320D1Ev);
#endif

#if FW_VERSION > 100 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN14Class_00025348D1Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN16Class_00025348_2D0Ev);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN14Class_00025320D0Ev);
#endif

#if FW_VERSION > 100 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", _ZN14Class_00025348D0Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000F298(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, (0x38 + LAYOUT_271_M32)) = arg1;
    M2C_FIELD(arg0, s32 *, (0x3C + LAYOUT_271_M32)) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_00017068(arg0 + 0xC);
}
#endif

#if FW_VERSION >= 282
void func_00016678(struct Unk_func_00016678_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk18 = arg1;
    arg0->unk1C = arg2;
    arg0->unk8 = 0;
    func_00017068((u8 *)arg0 + 0xC);
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_000166A4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000F38C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (0x3C + LAYOUT_271_M32)) = arg1;
}
#endif

#if FW_VERSION >= 282
void func_0001672C(struct Unk_func_0001672C_0 *arg0, s32 arg1) {
    arg0->unk1C = arg1;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016734);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0000F480(void) {
    return 1;
}
#endif

#if FW_VERSION >= 282
s32 func_00016828(void) {
    return 1;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016830);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_0000F5E0);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_000169EC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_00016A44(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_00016E94(arg1, 0, 0, arg0);
    }
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016A44);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016A78);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_0000F7E8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016BBC);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016C7C);

INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016CE0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0000F968(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}
#endif

#if FW_VERSION >= 282
s32 func_00016D54(struct Unk_func_00016D54_0 *arg0) {
    return arg0->unk10;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016D5C);

INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016E94);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_utility_015C1C", D_00025320);


INCLUDE_RODATA("nonmatchings/savedata_utility_015C1C", D_00025340);

#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_utility_015C1C", D_00025348);


INCLUDE_RODATA("nonmatchings/savedata_utility_015C1C", D_0001FC80);


INCLUDE_RODATA("nonmatchings/savedata_utility_015C1C", D_0001FC98);

#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016EC0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_000117A8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_015C1C", func_00016F4C);
#endif

#if FW_VERSION >= 250
VList::VList(const VAlloc &) : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000FBB4(void **arg0) {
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

#if FW_VERSION >= 350
void func_00017010(void **arg0) {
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
void func_00017010(void **arg0) {
    void *temp_s0;
    struct Unk_func_00017010_var_a0 *var_a0;
    struct Unk_func_00017010_var_v0 *var_v0;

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
