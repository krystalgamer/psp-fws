/* lang: c++ */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006DD4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006FF4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000070F0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000727C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000072DC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007438);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000074A0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000075F4);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024940);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_000249A8);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024A10);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024A78);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024AE0);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024B48);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024BB0);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024C18);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024C80);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024CE8);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024D50);











#endif

#if FW_VERSION != 103
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024DB0);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024ED8);
#endif

#if FW_VERSION != 103
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024DB4);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_000264DC);
#endif

#if FW_VERSION != 103
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024DC4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027494);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00005F30);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F6D0);

#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007754);

void func_000078B8(struct Unk_func_00000B08_0 *arg0, s32 arg1) {
    if (func_00010828() >= 2) {

    } else if ((func_00011100(arg0->unk14) != 0) && (func_00000BCC(arg1, func_00000B08(arg0)), (func_00016CE0((Class_00024FA8 *) arg0->unk10) != 0))) {
        func_00000CC8(arg0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007938);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007A2C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007BF8);

Class_00024E28::~Class_00024E28() {
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007CD8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007D30);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007DA0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007E8C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007FF8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000081EC);

s32 func_000082A4(s32 arg0) {
    func_000113C4(arg0);
    return 0;
}

s32 func_000082C4(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = arg1 >> 5;
    var_v0 = 0;
    if ((M2C_FIELD(arg0, s32 *, 4) - 1) >= arg1) {
        var_v0 = ((u32) M2C_FIELD(((temp_v0 * 4) + arg0), u32 *, 0x14) >> (arg1 - (temp_v0 << 5))) & 1;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008300);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008364);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008504);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000859C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008954);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008DC4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008DFC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008E94);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000090CC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000093B8);

Class_0001F6D0::Class_0001F6D0(s32 arg1) : Class_00025288((int) (arg1)) {
    this->unk18 = 1;
}

Class_0001F6D0::~Class_0001F6D0() {
}
#endif

#if FW_VERSION < 103 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E28);
#endif

#if FW_VERSION >= 282
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00004974);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00020500);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009508);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009644);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000096C4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000976C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009B90);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009C6C);
#endif

#if FW_VERSION < 150 || FW_VERSION >= 282
void func_0000A25C(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0xDC);
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0xCC);
}

s32 func_0000A290(s32 arg0) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0xC9);
    return ((M2C_UNK) ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0xCA));
}
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00004E20);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00020534);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00020538);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0002053C);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00020540);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A2C4);
#endif

#if FW_VERSION < 150 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A720);

#if FW_VERSION == 100
void func_0000A82C(paf::PhWidget *w, paf::PhTimer *t, int a, void *o) {
    if (o != 0) {
        if (M2C_FIELD(o, u8 *, 0x51) == 0) {
            Class_00025348 *l = M2C_FIELD(o, Class_00025348 **, 0x20);
            s32 idx = -1;
            void *item;
            void *c;
            s32 r;
            void *ent;
            if (M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x330) != 0) {
                idx = M2C_FIELD(M2C_FIELD(o, void **, 0x38), s32 *, 0x33C);
            }
            item = func_00016C7C(l, idx);
            ent = M2C_FIELD(item, void **, 0x1C);
            r = func_00013CDC(M2C_FIELD(o, SuKeyTable **, 0x30), 5);
            if (__builtin_expect(r != 0, 1)) {
                c = w->FindChild((const char *) r, 0);
                if ((M2C_FIELD(c, u32 *, 0x10) >> 12) & 1) {
                    return;
                }
            }
            if (M2C_FIELD(ent, s32 *, 0x10) != 3) {
                r = func_00013CDC(M2C_FIELD(o, SuKeyTable **, 0x30), 7);
                if (__builtin_expect(r != 0, 1)) {
                    c = w->FindChild((const char *) r, 0);
                    if (c != 0 && ((M2C_FIELD(c, u32 *, 0x10) >> 12) & 1)) {
                        return;
                    }
                }
            }
            func_0000A940((s32) w, (s32) o, 1);
            w->KillTimerCB(0xC9);
        } else {
            w->KillTimerCB(0xC9);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A82C);
#endif

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A940);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN3paf12SurfaceRCPtrINS_7SurfaceEEaSEPS1_);
#endif

#if FW_VERSION < 282
/* paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *) [C1]: an implicit
   template instance (.gnu.linkonce.t) emitted at the end of its TU; a plain function
   with the mangled name until the build places linkonce sections */

void _ZN3paf12SurfaceRCPtrINS_7SurfaceEEC1EPS1_(void *self, void *p) {
    *(void **)self = p;
    _ZN3paf12SurfaceRCPtrINS_7SurfaceEE6AddRefEv(self);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000060E8);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E5C);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E64);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E78);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E84);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E90);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E98);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024E9C);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024EB0);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024EC8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AAC8);

/* paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *) [C1]: an implicit
   template instance (.gnu.linkonce.t) emitted at the end of its TU; a plain function
   with the mangled name until the build places linkonce sections */

void _ZN3paf12SurfaceRCPtrINS_7SurfaceEEC1EPS1_(void *self, void *p) {
    *(void **)self = p;
    _ZN3paf12SurfaceRCPtrINS_7SurfaceEE6AddRefEv(self);
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AC6C);
#endif

#if FW_VERSION == 100
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN3paf12SurfaceRCPtrINS_7SurfaceEE6AddRefEv);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00005E78);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00005EA8);

Class_00024F10::~Class_00024F10() {
}
#endif

/* the key function (vfunc00) is still asm, so the vtable stays data */

#if FW_VERSION == 100 || FW_VERSION >= 150
Class_00024F10::Class_00024F10(s32 arg1, s32 arg2) : Class_000119A0(arg1, arg2) {
}

Class_00024F10::~Class_00024F10() {
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00005664);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000063C0(void *arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, (0x38 + LAYOUT_271_M20));
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, (0x64 + LAYOUT_250_M8 + LAYOUT_260_P4 + LAYOUT_271_M4)) = arg1;
    }
}
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F6D0);

#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000573C);
#endif

#if FW_VERSION < 271
void Arr_00005B6C::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B430);
#endif

#if FW_VERSION < 250
VWStr &VWStr::operator=(const VWStr &o) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = (u16 *) &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (u16 *) sce_paf_private_malloc2((o.len + 1) << 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, (this->len + 1) * sizeof(u16));
    }
    return *this;
}
#endif

#if FW_VERSION == 100
Class_0001F908::Class_0001F908() {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00005C5C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00005C8C);
#endif

#if FW_VERSION < 282
Class_0001F908::~Class_0001F908() {
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
s32 func_00005D44(void *arg0) {
    s32 r;

    if ((r = func_0000E490(arg0)) < 0) {
        if (M2C_FIELD(arg0, s32 *, 0xA34) != 0) {
            func_00019DE0(M2C_FIELD(arg0, s32 *, 0xA34));
            M2C_FIELD(arg0, s32 *, 0xA34) = 0;
        }
        return r;
    }
    func_00019DE0(M2C_FIELD(arg0, s32 *, 0xA34));
    M2C_FIELD(arg0, s32 *, 0xA34) = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00005D44);
#endif
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000673C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000067D8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006880);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B634);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B580_v250);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006AC4);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
s32 func_00005DAC(s32 x, s32 y) {
    s32 fd = func_00013F5C((const char *) x, 0);
    s32 neg = fd < 0;
    s32 z = fd == 0;
    s32 r;
    if (z | neg) {
        return fd;
    }
    r = func_000008EC(y, 0);
    if (r < 0) {
        func_00019DE0(fd);
        return r;
    }
    r = func_00005E90(y, fd, x, 0, 0);
    if (r < 0) {
        func_00019DE0(fd);
        return r;
    }
    func_00019DE0(fd);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00005DAC);
#endif

void func_00005E74(void *arg0, s32 arg1) {
    func_00005DAC(M2C_FIELD(arg0, s32 *, 4), arg1);
}
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00005E90);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 282)
void func_00006064(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg0, u8 *, 0xA30) = (u8) M2C_FIELD(arg1, u8 *, 0x500);
    }
#if FW_VERSION == 100
    func_00015AAC(arg0, arg1);
#else
    func_00015AAC();
#endif
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006064);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B64C);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
void func_0000608C(void *o, void *x, u16 *src) {
    void *p = M2C_FIELD(x, void **, 0x5C4);
    if (p != 0 && M2C_FIELD(p, char **, 0x10) != 0 && *M2C_FIELD(p, char **, 0x10) != 0) {
        s32 n = sce_paf_private_strlen(M2C_FIELD(p, char **, 0x10));
        s32 r = func_0000E794(M2C_FIELD(M2C_FIELD(x, void **, 0x5C4), char **, 0x10), n, (u16 *) ((u8 *) o + 0x14), 0x80);
        M2C_FIELD(o, s32 *, 0x114) = r;
        if (r <= 0) {
            M2C_FIELD(o, u16 *, 0x14) = 0;
        }
        return;
    }
    M2C_FIELD(o, s32 *, 0x114) = func_00006A98(o, (u16 *) ((u8 *) o + 0x14), src, 0x80);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000608C);
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006BC0);
#endif

#if FW_VERSION == 100
s32 func_0000611C(void *self, void *p)
{
    s32 r = func_000066BC(M2C_FIELD(self, s32 *, 4));

    if (r != 0) {
        goto err;
    }
    func_00006064(self, (u8 *) p + 0x80);
    return M2C_FIELD(p, s32 *, 0x78);
err:
    if (r == 0x80083015) {
        return 0x80103008;
    }
    return r;
}
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
s32 func_0000618C(s32 a, u8 *obj, u32 d, u32 *mask) {
    s32 n;
    s32 total = 0;
    n = 0;
    *mask = 0;
    if (func_0000641C(a, obj + 0x584, 0, d, &n) == 0) {
        *mask |= 1;
        total = n;
    }
    if (func_0000641C(a, obj + 0x594, 1, d, &n) == 0) {
        *mask |= 2;
        total += n;
    }
    if (func_0000641C(a, obj + 0x5A4, 2, d, &n) == 0) {
        *mask |= 4;
        total += n;
    }
    if (func_0000641C(a, obj + 0x5B4, 3, d, &n) == 0) {
        *mask |= 8;
        total += n;
    }
    return total;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000618C);
#endif

#if FW_VERSION == 100
s32 func_000062B0(s32 a, u8 *obj, u32 d, u32 *mask) {
    s32 n;
    s32 total = 0;
    n = 0;
    *mask = 0;
    if (func_000064D0(a, obj + 0x584, 0, d, &n) == 0) {
        *mask |= 1;
        total = n;
    }
    if (func_000064D0(a, obj + 0x594, 1, d, &n) == 0) {
        *mask |= 2;
        total += n;
    }
    if (func_000064D0(a, obj + 0x5A4, 2, d, &n) == 0) {
        *mask |= 4;
        total += n;
    }
    if (func_000064D0(a, obj + 0x5B4, 3, d, &n) == 0) {
        *mask |= 8;
        total += n;
    }
    return total;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000062B0);
#endif

u32 func_000063D4(s32 arg0, void *arg1, u32 arg2) {
    s32 temp_v1;
    u32 var_a3;

    var_a3 = 0;
    if ((((arg0 == 0) | (arg1 == NULL)) == 0) && (M2C_FIELD(arg1, s32 *, 0) != 0)) {
        temp_v1 = M2C_FIELD(arg1, s32 *, 4);
        if (temp_v1 != 0) {
            var_a3 = (u32) ((temp_v1 + arg2) - 1) / arg2;
        }
    }
    return var_a3;
}

#if FW_VERSION == 100
s32 func_0000641C(s32 a, void *b, s32 type, u32 d, s32 *out) {
    s32 tmp = 0;
    s32 r = func_0001137C((const char *) a, type, &tmp);
    s32 n;
    *out = 0;
    if (r >= 0) {
        return 1;
    }
    if (r == 0x80000202 || r == 0x80010002) {
        n = func_000063D4(a, b, d);
        *out = n;
        return n < 1 ? 2 : 0;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000641C);
#endif

#if FW_VERSION == 100
s32 func_000064D0(s32 a, void *b, s32 type, u32 d, s32 *out) {
    s32 tmp = 0;
    u32 q = 0;
    s32 r;
    if (M2C_FIELD(b, s32 *, 0) != 0 && M2C_FIELD(b, s32 *, 8) != 0) {
        if (func_0001137C((const char *) a, type, &tmp) < 0) {
            *out = 0;
        }
    }
    if (tmp != 0) {
        q = (tmp + d - 1) / d;
    }
    r = func_000063D4(a, b, d);
    if (r == 0) {
        return -1;
    }
    *out = r - q;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000064D0);
#endif

#if FW_VERSION == 100
s32 func_000065A0(s32 a0, s32 a1, u32 n, u32 m, u32 *out) {
    u32 v = 0;
    u32 c = 0;
    s32 r = func_00017DD0(a0, a1, (s32)&v);
    if (r < 0) {
        *out = 0;
        if (r != 0x80000202) {
            return r;
        }
    }
    if (v != 0) {
        c = (v + n - 1) / n;
    }
    *out = (m + n - 1) / n - c;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000065A0);
#endif

s32 func_00006650(void *a, s32 *b, s32 c) {
    s32 r = 0x80103008;
    if (b) {
        if (b[0] && b[1]) {
            r = func_00015654((const char *) a, b, c);
            if (r >= 0) {
                goto zero;
            }
        } else {
            r = 0x80103008;
            if (b[3] == 0) {
zero:
                r = 0;
            }
        }
    }
    return r;
}
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F10);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_000203A0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000071BC);
#endif

#if FW_VERSION < 282
/* the vtable is still data: offset-to-top and typeinfo (0, -fno-rtti) precede the vptr target */
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006C30);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000066BC);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
s32 func_00006A98(void *arg0, u16 *dst, u16 *src, u32 size) {
    s32 n = size >> 1;
    s32 i = 0;

    while (src[i] != 0 | i < n) {
        dst[i] = src[i];
        i++;
    }
    if (i == n) {
        return 0;
    }
    return i;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006A98);
#endif
#endif

#if FW_VERSION < 150
s32 func_00006B04(s32 arg0) {
    return 0;
}
#endif

#if FW_VERSION == 100
void Class_0001F908::Print() {
    sce_paf_private_printf("CFileSdUtil\n");
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_0001F9085PrintEv);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AE40);

void func_0000AED4(struct Unk_func_0000AED4_0 *arg0, s32 arg1) {
    struct Unk_func_0000AED4_temp_v0 *temp_v0;

    temp_v0 = arg0->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk5C = arg1;
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AEE8);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 250)
Class_00024FC8::Class_00024FC8(s32 arg1, s32 arg2) : Class_0001FC80((int) (arg1), (int) (arg2)) {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000AF30(M2C_UNK **arg0, s32 arg1, s32 arg2) {
    _ZN14Class_0001FC80C2Eii(arg0, arg1, arg2);
    *arg0 = &D_00024F40;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AF30);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000AF60(M2C_UNK **arg0, s32 arg1, s32 arg2) {
    _ZN14Class_0001FC80C2Eii(arg0, arg1, arg2);
    *arg0 = &D_00024F40;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AF60);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000777C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000077E0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007844);
#endif

#if FW_VERSION >= 282
Class_0001F908::~Class_0001F908() {
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B018);

void func_0000B0CC(struct Unk_func_0000B0CC_0 *arg0, struct Unk_func_0000B0CC_1 *arg1) {
    if (arg1 != NULL) {
        arg0->unkA30 = (u8) arg1->unk500;
    }
    func_00015AAC();
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B0F4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B218);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024EF8);


INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F10);

/* the vtable is still data: offset-to-top and typeinfo (0, -fno-rtti) precede the vptr target */

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B29C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B35C);

Class_00024FC8::Class_00024FC8(s32 owner, s32 arg2) : Class_0001FC80(owner, arg2) {
    unk2C = 0;
}
#endif

#if FW_VERSION == 100 || FW_VERSION >= 150
Class_00024FC8::~Class_00024FC8() {
    Clear();
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000BAD8(void *arg0) {
    M2C_FIELD(arg0, s32 *, (0x2C + LAYOUT_271_M4)) = 0;
    ((Class_00025160 *) (arg0))->Class_00025160::Reset();
}
#endif

#if FW_VERSION < 250
s32 func_00006C9C(void *self, SuTable10 *t)
{
    VStr *name;
    void *w;

    func_00015834(M2C_FIELD(self, s32 *, 0x1C));
    name = (VStr *) (M2C_FIELD(self, u8 **, 0x1C) + 4);
    name->Assign((const char *) func_000098BC(t, M2C_FIELD(self, s32 *, 0x10)));
    func_0000B978(self, 2);
    w = (void *) M2C_FIELD(M2C_FIELD(self, void **, 4), s32 *, 0x18);
    M2C_FIELD(self, s32 *, 0xC) = Job_Start(0, (M2C_UNK *) func_0000B580, self, -1, -1, (M2C_UNK *) func_00006DFC);
    func_000126C0(w, M2C_FIELD(self, s32 *, 0xC));
    return 1;
}
#endif

#if FW_VERSION >= 282
void func_0000B560(struct Unk_func_0000B560_0 *arg0) {
    arg0->unk28 = 0;
    ((Class_00025160 *) (arg0))->Class_00025160::Reset();
}
#endif

#if FW_VERSION == 100
s32 func_0000B580(Class_0001FC80 *o, s32 job)
{
    if (func_000008C0((void *) o->owner) == 5) {
        if (M2C_FIELD(o->owner, Class_000250E0 **, 0x28)->Get(o->unk10) == 0) {
            o->LoadTexture();
            func_0000B978(o, 4);
            if (o->unk1C == 0) {
                return -1;
            }
            func_0000E818(o->unk1C, 3);
            return 0;
        }
    }
    if (Job_isCanceled(job) == 0) {
        return func_0000EBF4(o, job);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B580);
#endif

#if FW_VERSION < 282
void func_00006DFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0000ECD0(arg0, arg1, arg2, arg3);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BBD8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BC90);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
s32 func_00006E18(void *o) {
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
    M2C_FIELD(o, s32 *, 0xC) = Job_Start(0, (M2C_UNK *) func_0000B580, o, -1, -1, (M2C_UNK *) func_00006DFC);
    func_000126C0((void *) r, M2C_FIELD(o, s32 *, 0xC));
    func_00012714(M2C_FIELD(M2C_FIELD(o, void **, 4), void **, 0x18), M2C_FIELD(o, s32 *, 0xC), 3);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006E18);
#endif
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
Class_00024FA8::Class_00024FA8(s32 owner, s32 arg2) : Class_00025348(owner, arg2) {
    unk58 = 0;
    unk5C = 0;
    unk50 = 0;
    unk60 = 0;
    unk64 = 0;
    unk68 = 0;
    func_0000BBB0(this, owner, arg2);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00006F08);
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007B24);
#endif

#if FW_VERSION >= 282
void func_0000B644(void) {
    func_00015FD0();
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B660);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B718);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000B8AC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_00020438D2Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_00020438D1Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_00020438D0Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_00027578D2Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_00027578D1Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_00027578D0Ev);
#endif

#if FW_VERSION == 100
Class_00024FA8::~Class_00024FA8() {
    if (unk50 != 0) {
        delete unk50;
        unk50 = 0;
    }
    if (unk58 != 0) {
        delete unk58;
        unk58 = 0;
    }
    if (unk5C != 0) {
        delete unk5C;
        unk5C = 0;
    }
    if (unk60 != 0) {
        delete[] unk60;
        unk60 = 0;
    }
    unk64 = 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN16Class_00024FA8_2D2Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN16Class_00024FA8_2D1Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN16Class_00024FA8_2D0Ev);
#endif

#if FW_VERSION == 100
void func_0000BBB0(Class_00024FA8 *o, s32 owner, s32 c)
{
    func_0000F298(o, owner, c);
    o->unk50 = (UnkPolyObj *) new Class_00024FE8(owner);
    if (func_000008C0(owner) == 5) {
        o->unk58 = (UnkPolyObj *) new Class_0001FC80(owner, 0);
        func_0000EB30(o->unk58, new Class_0001F908());
        o->unk5C = (UnkPolyObj *) new Class_0001FC80(owner, 0);
        func_0000EB30(o->unk5C, new Class_0001F908());
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BBB0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007FC8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BCF0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C264);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007638);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007320);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F8FC);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F908);

#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027518);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027528);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027530);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027544);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BCEC);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F40);


INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F48);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F58);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F60);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F74);
#endif

#if FW_VERSION == 100
void func_0000BE34(s32 arg0, s32 arg1)
{
    ((paf::PhWidget *) arg1)->KillTimerCB(0x6F);
    ((paf::PhWidget *) arg1)->SetTimeout(0x6F, 300.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000BEC0, (void *) arg0);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BE34);
#endif

void func_0000BE8C(void *d, void *a) {
    if (a != 0) {
        func_0000BEC0(a, 0, 0, d);
    }
}

#if FW_VERSION == 100
void func_0000BEC0(void *a, s32 b, s32 c, void *d) {
    void *x;

    if (d == 0) {
        return;
    }
    x = M2C_FIELD(d, void **, 0x38);
    if (x == 0) {
        return;
    }
    if (M2C_FIELD(x, u8 *, 0x51) != 0) {
        return;
    }
    if (func_0000ABD8(M2C_FIELD(x, void **, 0x18)) != 0) {
        return;
    }
    ((paf::PhWidget *) a)->SetInterval(0x70, 16.0f, func_000075A0, d);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BEC0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C4A4);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000075A0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000BF1C);
#endif

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C0F8);

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C26C);
#endif

#if FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007848);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C268);
#endif

#if FW_VERSION == 100
s32 func_0000C370(void *o, u8 flag) {
    void *q = M2C_FIELD(o, void **, 0x38);
    void *p = M2C_FIELD(q, void **, 0x38);
    Class_00025348 *c = M2C_FIELD(q, Class_00025348 **, 0x20);
    s32 idx;
    void *obj;
    s32 job;
    idx = M2C_FIELD(p, s32 *, 0x330) != 0 ? M2C_FIELD(p, s32 *, 0x33C) : -1;
    obj = func_00016C7C(c, idx);
    if (obj == 0) {
        return 0;
    }
    func_0000B978(obj, 2);
    job = flag ? Job_Start(0, (M2C_UNK *) func_00007B20, o, -1, -1, (M2C_UNK *) func_00007E0C) : Job_Start(0, (M2C_UNK *) func_00007A34, o, -1, -1, (M2C_UNK *) func_00007E0C);
    func_000126C0(M2C_FIELD(M2C_FIELD(o, void **, 0x38), void **, 0x18), job);
    M2C_FIELD(obj, s32 *, 0xC) = job;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C370);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C9EC);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
extern "C" void func_00007848(void *, void *, s32);
extern "C" void func_000086FC(s32, s32);
extern "C" s32 func_00007A34(void *a0) {
    void *q = M2C_FIELD(a0, void **, 0x38);
    s32 idx = -1;
    Class_00025348 *l = M2C_FIELD(q, Class_00025348 **, 0x20);
    if (M2C_FIELD(M2C_FIELD(q, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(q, void **, 0x38), s32 *, 0x33C);
    }
    void *r = func_00016C7C(l, idx);
    if (r == 0) {
        return -1;
    }
    void *u = M2C_FIELD(r, void **, 0x1C);
    func_0000E818(u, 3);
    func_0000B978(r, 4);
    SuTable10 *tb = M2C_FIELD(q, SuTable10 **, 0x28);
    void *w = M2C_FIELD(r, void **, 0x1C);
    ((VStr *) ((u8 *) w + 4))->Assign((const char *) func_000098BC(tb, 0));
    func_00007848(q, r, M2C_FIELD(q, s32 *, 0x54) + 0x584);
    func_00006064(u, (void *) (M2C_FIELD(q, s32 *, 0x54) + 0x80));
    func_0000B978(r, 8);
    func_000086FC(M2C_FIELD(a0, s32 *, 0x50), M2C_FIELD(q, s32 *, 0x54));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007A34);
#endif
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007B20);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F920);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F924);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00021A88);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F928);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C430);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C640);
#endif

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C7B0);

#if FW_VERSION < 282
#if FW_VERSION == 100
void func_00007E0C(s32 a, void *self, s32 job, s32 flag) {
    void *q;
    void *p;
    s32 idx;
    void *obj;
    Class_00025348 *c;
    func_00012714(M2C_FIELD(M2C_FIELD(self, void **, 0x38), void **, 0x18), job, 3);
    q = M2C_FIELD(self, void **, 0x38);
    if (M2C_FIELD(q, u8 *, 0x51) != 0) {
        return;
    }
    if (a != 0) {
        return;
    }
    c = M2C_FIELD(q, Class_00025348 **, 0x20);
    p = M2C_FIELD(q, void **, 0x38);
    idx = M2C_FIELD(p, s32 *, 0x330) != 0 ? M2C_FIELD(p, s32 *, 0x33C) : -1;
    obj = func_00016C7C(c, idx);
    if (obj == 0) {
        func_0000B978(0, 0x10);
        return;
    }
    if (flag == 0) {
        func_0000B978(obj, 8);
    } else {
        func_0000B978(obj, 0x10);
    }
    func_00004318(M2C_FIELD(self, void **, 0x38), (s32) obj);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007E0C);
#endif
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D038);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00007ED4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F958);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00020438);


INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F40);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00020470);

#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000C930);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000CA08);
#endif

#if FW_VERSION == 100
static inline void ListPushFront(VList *l, void *v) {
    func_0000D1E8(l, &v);
}

static inline void ListPushBack(VList *l, void *v) {
    func_0000D268(l, &v);
}

s32 func_0000CBFC(Class_00025348 *o, s32 pos)
{
    VList *l = &o->list;
    if (l->count < o->unk3C) {
        Class_0001F908 *a = new Class_0001F908();
        if (a == 0) {
            return 0;
        }
        Class_00025160 *p = new Class_00024FC8(o->owner, (s32) func_00004318);
        if (p == 0) {
            return 0;
        }
        func_00013458(p, pos, 1);
        func_0000EB30(p, a);
        s32 idx = -1;
        if (M2C_FIELD(M2C_FIELD(o->owner, void **, 0x38), s32 *, 0x330) != 0) {
            idx = M2C_FIELD(M2C_FIELD(o->owner, void **, 0x38), s32 *, 0x33C);
        }
        if (pos < idx) {
            ListPushFront(l, p);
        } else {
            ListPushBack(l, p);
        }
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000CBFC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000084B0);
#endif

#if FW_VERSION == 271
void func_0000D414(void *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 4)))->paf::View::PageRoot((char const*) (&D_00027518)));
    if (temp_v0 == 0) {

    } else {
        func_000084B0((s32) arg0, temp_v0);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_0000D414(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void ***, 0x10);
    temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(*temp_a0, s32 (**)(void **), 0x20)(temp_a0)))->paf::View::PageRoot((char const*) (&D_00027518)));
    if (temp_v0 == 0) {

    } else {
        func_000084B0((s32) arg0, temp_v0);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D478);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024FE8_v271);


INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00025008);

#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027578);


INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F40);

#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024FE8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00026630);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_000275C8);
#endif

#if FW_VERSION == 271
void func_0000D5FC(void *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 4)))->paf::View::PageRoot((char const*) (&D_00027518)));
    if (temp_v0 == 0) {

    } else {
        ((paf::PhHandler *) (temp_v0))->paf::PhHandler::KillTimerCB(0x65);
        ((paf::PhHandler *) (temp_v0))->paf::PhHandler::KillTimerCB(0xCC);
        ((paf::PhHandler *) (temp_v0))->paf::PhHandler::KillTimerCB(0x6E);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_0000D5FC(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void ***, 0x10);
    temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(*temp_a0, s32 (**)(void **), 0x20)(temp_a0)))->paf::View::PageRoot((char const*) (&D_00027518)));
    if (temp_v0 == 0) {

    } else {
        ((paf::PhHandler *) (temp_v0))->paf::PhHandler::KillTimerCB(0x65);
        ((paf::PhHandler *) (temp_v0))->paf::PhHandler::KillTimerCB(0xCC);
        ((paf::PhHandler *) (temp_v0))->paf::PhHandler::KillTimerCB(0x6E);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0000D678(void *arg0) {
    s32 var_a2;

    var_a2 = 1;
    if (M2C_FIELD(arg0, void **, (0x40 + LAYOUT_271_M32)) != NULL) {
        func_0000D5FC(arg0);
        if ((func_0000BA10(M2C_FIELD(arg0, void **, (0x40 + LAYOUT_271_M32))) != 0) || (var_a2 = 0, (M2C_FIELD(M2C_FIELD(arg0, void **, (0x40 + LAYOUT_271_M32)), s32 *, 8) == 1))) {
            var_a2 = func_000117A8((s32) arg0) != 0;
        }
    }
    return var_a2;
}
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
s32 func_0000819C(s32 a0, s32 a1) {
    void *arg0 = (void *) a0;
    void *arg1 = (void *) a1;
    s32 x = M2C_FIELD(arg1, s32 *, 0x1CC);
    func_00004974(x, M2C_FIELD(arg0, s32 *, 0x38), 0);
    ((paf::PhWidget *) arg1)->KillTimerCB(0xCC);
    ((SuWidgetV *) arg1)->KillTimerV(0x6E);
    ((paf::PhWidget *) arg1)->SetTimeout(0x6E, D_0001F920, func_0000827C, arg0);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000819C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_00008210(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void ***, 0x1C);
    temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(*temp_a0, s32 (**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) (&D_00021ABC)));
    if (temp_v0 == 0) {

    } else {
        func_00005168(temp_v0, (s32) M2C_FIELD(arg0, void **, 0x38), 0);
        func_0000827C((paf::PhWidget *) temp_v0, 0, 0, (void *) arg0);
    }
}
#endif

#if FW_VERSION < 150
void func_00008210(void *arg0) {
    s32 temp_v0;
    void **temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void ***, 0x1C);
    temp_v0 = ((s32) ((paf::View *) (M2C_FIELD(*temp_a0, s32 (**)(void **), 0x24)(temp_a0)))->paf::View::PageRoot((char const*) (&D_0001F958)));
    if (temp_v0 == 0) {

    } else {
        func_0000827C((paf::PhWidget *) temp_v0, 0, 0, (void *) arg0);
    }
}
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
void func_0000827C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    void *s = M2C_FIELD(arg, void **, 0x38);
    if (M2C_FIELD(s, u8 *, 0x51) != 0) {
        return;
    }
    s32 idx;
    if (func_0000ABD8(M2C_FIELD(s, void **, 0x18)) != 0) {
        return;
    }
    idx = -1;
    void *l = M2C_FIELD(s, void **, 0x38);
    if (M2C_FIELD(l, s32 *, 0x330) != 0) {
        idx = M2C_FIELD(l, s32 *, 0x33C);
    }
    SuEntry34 *e = func_000098BC(M2C_FIELD(s, SuTable10 **, 0x28), idx);
    func_0000BBD4(M2C_FIELD(arg, void **, 0x50), s, e, idx);
    float f = D_0001F924;
    w->SetInterval(0x65, f, func_0000BF98, M2C_FIELD(arg, void **, 0x50));
    paf::View *v = ((paf::View *(*)(void *)) (*(void ***) M2C_FIELD(s, void **, 0x1C))[9])(M2C_FIELD(s, void **, 0x1C));
    paf::PhWidget *pg = (paf::PhWidget *) v->PageRoot((char const *) &D_0001F958);
    if (pg != 0) {
        pg->KillTimerCB(0xDC);
        pg->SetInterval(0xDC, f, func_00004498, s);
        pg->KillTimerCB(0xCC);
        pg->SetInterval(0xCC, f, func_0000D338, s);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000827C);
#endif
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009104);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008724);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN3paf12SurfaceRCPtrINS_7SurfaceEEaSEPS1_);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN4VStr6AssignEPKc);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000CD18);

void func_0000CDAC(struct Unk_func_0000CDAC_0 *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) ((paf::View *) (arg0->unk18->unk4))->paf::View::PageRoot((char const*) (&D_00024F48)));
    if (temp_v0 == 0) {

    } else {
        func_0000CD18((s32) arg0, temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000CDFC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000CF6C);

s32 func_0000CFD4(struct Unk_func_0000CFD4_0 *arg0) {
    s32 var_a2;

    var_a2 = 1;
    if (arg0->unk20 != NULL) {
        func_0000CF6C((s32) arg0);
        if ((func_00013558(arg0->unk20) != 0) || (var_a2 = 0, (arg0->unk20->unk8 == 1))) {
            var_a2 = func_00016F4C((s32) arg0) != 0;
        }
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 310
void func_0000D1C8(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    _ZN3paf12SurfaceRCPtrINS_7SurfaceEE6AddRefEv(arg0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN3paf12SurfaceRCPtrINS_7SurfaceEEaSEPS1_);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D0B8);
#endif

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D108);

#if FW_VERSION < 310
void func_0000D1C8(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    _ZN3paf12SurfaceRCPtrINS_7SurfaceEE6AddRefEv(arg0);
}
#endif

#if FW_VERSION == 100
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (ptr != p) {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
        ptr = p;
        AddRef();
    }
    return *this;
}
#endif

#if FW_VERSION == 100
void func_0000D1E8(VList *l, void *const *v) {
    VListNode *n = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));
    void **slot = &n->value;

    if (slot != 0) {
        *slot = *v;
    }
    n->prev = l->head;
    l->count++;
    n->next = l->head->next;
    l->head->next->prev = n;
    l->head->next = n;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D1E8);
#endif

#if FW_VERSION == 100
void func_0000D268(VList *l, void *const *v) {
    VListNode *n = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));
    void **slot = &n->value;

    if (slot != 0) {
        *slot = *v;
    }
    l->count++;
    n->prev = l->head->prev;
    n->next = l->head;
    l->head->prev->next = n;
    l->head->prev = n;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D268);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000923C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000926C);

Class_00020470::~Class_00020470() {
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009324);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000093C8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D98C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D2E8);
#endif

/* 2.50-2.71 and 2.82+: the C2 copy has no symbol (only C1 is called), so it is still
   part of the preceding asm function there */

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 250)
Class_00024FE8::Class_00024FE8(s32 owner) : Class_00025148(owner) {
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_00024FE8C1Ei);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 150
Class_00024FE8::~Class_00024FE8() {
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DB20);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008B30);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008BD4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008D7C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008F50);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009074);

u32 func_00009198(s32 arg0, void *arg1, u32 arg2) {
    s32 temp_v1;
    u32 var_a3;

    var_a3 = 0;
    if ((((arg0 == 0) | (arg1 == NULL)) == 0) && (M2C_FIELD(arg1, s32 *, 0) != 0)) {
        temp_v1 = M2C_FIELD(arg1, s32 *, 4);
        if (temp_v1 != 0) {
            var_a3 = (u32) ((temp_v1 + arg2) - 1) / arg2;
        }
    }
    return var_a3;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000091E0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009294);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009364);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00021ABC);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00021AD8);


INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F40);


INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024FE8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000093D0);

s32 func_00009910(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009918);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009C04);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A09C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A0B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0000A108(s32 arg0) {
    D_000225C8 = arg0;
}

s32 func_0000A114(void) {
    return D_000225C8;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_0000DC4C(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x38) >= 2U) {
            func_0000A108(1);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DC98);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DE4C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DEEC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DFEC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DF74);

s32 func_0000E0F8(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00010D7C() >= 2) {
        var_v1 = 0x80103002;
        if (arg0 != NULL) {
            var_v1 = 0;
            if (M2C_FIELD(arg0, s8 *, 0x64) != 0) {
                var_v1 = func_0000DEEC((s32) (arg0 + 0x64));
            }
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E158);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E1C8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E224);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E268);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E2AC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E2F0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E564);
#endif

#if FW_VERSION == 250
s32 func_0000E334(void *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x5C4);
        var_v1 = 0;
        if (temp_v0 != 0) {
            var_v1 = func_0000E380(temp_v0, 4, 0);
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E380);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E488);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E548);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E60C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_000275E0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E734);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E838);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E8AC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E8F8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E964);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000EBEC);

void func_0000ECCC(s32 arg0) {
    func_0000EBEC(arg0, 6);
}

void func_0000ECE8(s32 arg0) {
    func_0000EBEC(arg0, 8);
}
#endif

#if FW_VERSION == 271
s32 func_0000ED04(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x5EC) >= 4U) {
            func_0000A108(0x2F);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION == 260
s32 func_0000ED04(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x5EC) >= 3U) {
            func_0000A108(0x30);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION == 250
s32 func_0000ED04(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x5EC) >= 3U) {
            func_0000A108(0x2F);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000ED50);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000EE4C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000EE80);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F410);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F678);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F7F0);

u32 func_0000F9CC(void *arg0, u32 arg1) {
    u32 var_v1;

    var_v1 = 0;
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0) != 0) && (M2C_FIELD(arg0, s32 *, 4) != 0)) {
        var_v1 = (u32) ((M2C_FIELD(arg0, s32 *, 8) + arg1) - 1) / arg1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FA10);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FB14);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FC50);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FCA8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FD98);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010090);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FB80);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FD70);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FF94);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027660);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010140);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010324);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0001052C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010588);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00027678);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0001086C(s32 arg0) {
    func_00010090(arg0);
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010888);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000109E4);
#endif

#if FW_VERSION == 271
s32 func_000109E4(s32 arg0) {
    return (arg0 & 1) + __builtin_allegrex_ext(arg0, 1, 1) + __builtin_allegrex_ext(arg0, 2, 1) + __builtin_allegrex_ext(arg0, 3, 1);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010A10);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010CBC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010EC8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010D3C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00010D7C(void) {
    return D_00028268;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010D88);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010914);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void func_00010E64(void *arg0, s32 *arg1, void **arg2) {
    if (arg1 != NULL) {
        *arg1 = 0;
    }
    if (arg2 != NULL) {
        *arg2 = NULL;
    }
    if (arg0 != NULL) {
        if ((func_00010D7C() >= 2) && (M2C_FIELD(arg0, s32 *, 0x5EC) != 1)) {
            if (arg1 != NULL) {
                *arg1 |= 2;
            }
            if (arg2 != NULL) {
                *arg2 = arg0 + 0x5DC;
            }
        } else {
            if (arg1 != NULL) {
                *arg1 = 0;
            }
            if (arg2 != NULL) {
                *arg2 = NULL;
            }
        }
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010F0C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010F44);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010A90);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010F80);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010FFC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000110C8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000111E8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00011164);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000113FC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000112C0);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000086FC);

#if FW_VERSION == 100
Class_000250F0::Class_000250F0(s32 arg1, bool arg2, bool arg3) {
    unk8 = arg1;
    unk4 = 0;
    unk1C = 0;
    unkC = 0;
    unk10 = 0;
    unk14 = 0;
    unk18 = 0;
    unk20 = 0;
    unk24 = 0;
    unk28 = 0;
    unk29 = 0;
    unk1D = (arg2 == 1) | ((arg3 == 1) << 1);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000886C);
#endif
#endif

#if FW_VERSION < 282
#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000088CC);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A184);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D47C);
#else
Class_000250F0::~Class_000250F0() {
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D570);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A230);
#endif

#if FW_VERSION == 150
void func_0000A230(void *arg0) {
    s32 var_v0;

    var_v0 = func_00015CEC();
    if (var_v0 < 0) {
        var_v0 = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_0000A260(void *arg0) {
    return M2C_FIELD(arg0, s32 *, (0x20 + LAYOUT_271_M4));
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A268);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
s32 func_00008974(s32 a0, s32 a1, s32 a2) {
    u8 *arg0 = (u8 *)a0;
    paf::PhWidget *arg1 = (paf::PhWidget *)a1;
    void *arg2 = (void *)a2;
    if (arg2 != NULL && arg1 != NULL) {
        paf::PhEvent ev;
        if (arg0[0x1D] & 1) {
            ev.type = (ev.type & 0xFFFF0000) | 0x401;
            s32 r = M2C_FIELD(arg2, s32 (**)(void), 0x5C)();
            ev.unkC = r;
            ev.unk10 = r;
            func_00008BE8(arg1, &ev, arg0);
        }
        if (arg0[0x1D] & 2) {
            ev.type = (ev.type & 0xFFFF0000) | 0x400;
            s32 r = M2C_FIELD(arg2, s32 (**)(void), 0x58)();
            ev.unkC = r;
            ev.unk10 = r;
            func_00008BE8(arg1, &ev, arg0);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008974);
#endif
#endif

#if FW_VERSION < 103
s32 func_00008A68(void *arg0, u32 arg1) {
    s32 var_v1;
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_v1 = 0;
    if (temp_v0 >= 2U) {
        var_v1 = arg1 < (u32) (M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(arg0, s32 *, 0x18) * (temp_v0 - 2));
    }
    return var_v1;
}
#endif

#if FW_VERSION == 103
s32 func_000097B0(void *arg0, u32 arg1) {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_a1 = 0;
    if (temp_v0 >= 2U) {
        var_a1 = (u32) (M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(arg0, s32 *, 0x18) * (temp_v0 - 2)) >= arg1;
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_0000A378(void *arg0, u32 arg1) {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_a1 = 0;
    if (temp_v0 >= 2U) {
        var_a1 = (u32) (M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(arg0, s32 *, 0x18) * (temp_v0 - 2)) >= arg1;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A3B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A41C);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A448);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000A46C_v150);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
s32 func_00008AA0(void *o) {
    SceKernelSysClock t0;
    SceKernelSysClock t1;
    u32 s0, u0, s1, u1;
    s32 r;
    if (sceKernelGetSystemTime(&t0) != 0) {
        r = -1;
        goto end;
    }
    sceKernelSysClock2USec(&t0, &s0, &u0);
    for (;;) {
        if (M2C_FIELD(o, s32 *, 0x20) >= 2) {
            break;
        }
        if (sceKernelGetSystemTime(&t1) != 0) {
            r = 0x80101081;
            goto end;
        }
        sceKernelSysClock2USec(&t1, &s1, &u1);
        if ((s32) (s1 - s0) >= 0x3D) {
            r = 0x8010108A;
            goto end;
        }
        paf::Sleep(1000);
    }
    r = ((M2C_FIELD(o, s32 *, 0x24) & 0x10) ? 0x7FEFEF78 : 0) + 0x80101088;
end:
    return r;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008AA0);
#endif
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
s32 func_00008B84(void *arg0) {
    s32 r;

    switch (M2C_FIELD(arg0, s32 *, 0x20)) {
    case 0:
        r = 0x80101081;
        break;
    case 1:
        goto check;
    case 2:
        r = 0x80101081;
        break;
    default:
    check:
        r = (M2C_FIELD(arg0, s32 *, 0x24) & 0x10) ? 0 : 0x80101088;
        break;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008B84);
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000096E0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009744);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008BE8);

Class_000250E0::Class_000250E0() {
    Init();
}

Class_000250E0::~Class_000250E0() {
    Clear();
}
#endif

#if FW_VERSION < 150
// symbol: func_00008E24

void Class_000250E0::Init() {
    this->unk4 = 0;
    this->unk5 = 0;
    this->unk8 = 0;
    this->unkC = 0;
    this->unk10 = 0;
    this->unk14 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008E24);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008E40);
#endif

#if FW_VERSION == 100
s32 func_00008E40(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    var_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_v0 != 0) {
        var_v0 = _ZdaPv(var_v0);
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    M2C_FIELD(arg0, s8 *, 4) = 0;
    return var_v0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00011840);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
s32 func_00008E9C(s32 a0, s32 arg1) {
    void *arg0 = (void *) a0;
    s32 r = func_00019048(a0, arg1);
    M2C_FIELD(arg0, u8 *, 4) = 1;
    M2C_FIELD(arg0, s32 *, 8) = r;
    if (r > 0) {
        return 0;
    }
    if (r == 0) {
        return 0x80102101;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    if (r == 0x80081001) {
        return 0x80101001;
    }
    return 0x80102101;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008E9C);
#endif

s32 func_00008F10(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008F18);
#endif

#if FW_VERSION < 250
s32 func_00008F18(void *arg0, s32 arg1) {
    s32 temp_a0;
    s32 var_v1;

    var_v1 = 0;
    if ((arg1 >= 0) && (M2C_FIELD(arg0, s32 *, 8) >= arg1)) {
        temp_a0 = M2C_FIELD(arg0, s32 *, (0xC + LAYOUT_150_P4));
        if (temp_a0 != 0) {
            var_v1 = temp_a0 + (arg1 * 0x34) + 0x20;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00011908);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00011B44);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000119A0_v250);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00011AFC);
#endif

#if FW_VERSION < 250
#if FW_VERSION < 150
void func_00008F58(void *t, s32 idx)
{
    u8 *e;

    if (idx < 0) {
        goto clr;
    }
    if (idx > M2C_FIELD(t, s32 *, 8)) {
        goto clr;
    }
    if (M2C_FIELD(t, u8 **, 0xC) == 0) {
        goto clr;
    }
    e = M2C_FIELD(t, u8 **, 0xC) + idx * 0x34;
    if (func_00017CCC((const char *) e, e + 0x20) >= 0) {
        return;
    }
clr:
    sce_paf_private_memset(M2C_FIELD(t, u8 **, 0xC) + idx * 0x34 + 0x20, 0, 0x10);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00008F58);
#endif
#endif

#if FW_VERSION < 150
s32 func_00008FEC(s32 arg0, s32 arg1) {
    func_000090CC(arg0, 0, -1);
    return 0;
}
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
s32 func_00009010(void *self, s32 x, s32 n0)
{
    s32 n;
    s32 ret;
    SuEntry34 *buf;

    if (M2C_FIELD(self, SuEntry34 **, 0xC) != 0) {
        delete[] M2C_FIELD(self, SuEntry34 **, 0xC);
        M2C_FIELD(self, SuEntry34 **, 0xC) = 0;
    }
    n = n0 > M2C_FIELD(self, s32 *, 8) ? M2C_FIELD(self, s32 *, 8) : n0;
    buf = new SuEntry34[n];
    M2C_FIELD(self, SuEntry34 **, 0xC) = buf;
    ret = -100;
    if (buf != 0) {
        ret = func_00013714((u8 *) buf, n, x);
        if (ret >= 0) {
            M2C_FIELD(self, s32 *, 8) = n;
            M2C_FIELD(self, SuEntry34 **, 0x10) = M2C_FIELD(self, SuEntry34 **, 0xC);
            func_00008FEC((s32) self, n);
            M2C_FIELD(self, u8 *, 5) = 1;
            ret = M2C_FIELD(self, s32 *, 8);
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009010);
#endif

#if FW_VERSION == 100
s32 func_000090CC(s32 arg0, s32 idx, s32 n) {
    if (n == -1) {
        n = M2C_FIELD(arg0, s32 *, 8);
    }
    func_0000B86C(M2C_FIELD(arg0, char **, 0x10) + idx * 0x34, n, 0x34, func_0000912C);
    return M2C_FIELD(arg0, s32 *, 8);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000090CC);
#endif
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
s32 func_0000912C(const char *a, const char *b) {
    s32 r;

    if ((r = func_000091D4(a + 0x20, b + 0x20)) != 0) {
        return r;
    }
    return func_00009188(a, b);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000912C);
#endif

#if FW_VERSION == 100
s32 func_00009188(const char *a, const char *b) {
    const char *p = a;

    do {
        s8 c = *p++;
        s8 d = *b++;

        if (c < d) {
            return 1;
        }
        if (c > d) {
            return -1;
        }
        if (c == 0) {
            return 0;
        }
    } while (p - a < 0x21);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009188);
#endif

s32 func_000091D4(const char *a0, const char *b0)
{
    const u16 *p = (const u16 *) a0;
    const u16 *q = (const u16 *) b0;
    u32 a;
    u32 b;

    a = (p[0] << 16) | p[1];
    b = (q[0] << 16) | q[1];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    a = (p[2] << 16) | p[3];
    b = (q[2] << 16) | q[3];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    a = (p[4] << 16) | p[5];
    b = (q[4] << 16) | q[5];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AB64);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AC58);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000AE40);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
s32 func_00009288(s32 self_, s32 a, s32 b, s32 c) {
    void *self = (void *) self_;
    u8 buf[0x30];
    s32 r;
    r = func_00013B70(a, b, (s32) buf, 0x20);
    if (r < 0) {
        return r;
    }
    if (M2C_FIELD(self, u8 **, 0xC) != 0) {
        delete[] M2C_FIELD(self, u8 **, 0xC);
    }
    M2C_FIELD(self, u8 **, 0xC) = new u8[0x34];
    if (M2C_FIELD(self, u8 **, 0xC) == 0) {
        return -100;
    }
    sce_paf_private_memcpy(M2C_FIELD(self, u8 **, 0xC), buf, 0x20);
    sce_paf_private_memset(M2C_FIELD(self, u8 **, 0xC) + 0x20, 0, 0x10);
    M2C_FIELD(self, s32 *, 8) = 1;
    M2C_FIELD(self, u8 **, 0x10) = M2C_FIELD(self, u8 **, 0xC);
    if (func_0000998C((s32) buf) == 0) {
        return 0x80102101;
    }
    func_00017CCC((const char *) buf, M2C_FIELD(self, u8 **, 0xC) + 0x20);
    M2C_FIELD(self, u8 *, 5) = 1;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009288);
#endif

s32 func_0000936C(void *arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = M2C_FIELD(arg0, s32 *, (0xC + LAYOUT_150_P4));
    var_a2 = 0;
    if ((temp_v1 != 0) && (M2C_FIELD(arg0, s32 *, 8) >= arg1)) {
        var_a2 = M2C_FIELD(((arg1 * 0x34) + temp_v1), s32 *, 0x30);
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000093A4);
#endif

#if FW_VERSION < 150
// symbol: func_0000966C

u8 Class_000250E0::Get(s32 i) {
    u8 v = 0;

    if (this->unk14 != 0) {
        v = this->unk14[i];
    }
    return v;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000966C);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009688);
#endif

#if FW_VERSION < 150
SuEntry34 *func_000098BC(SuTable10 *t, s32 i) {
    if (t->count < i) {
        return &D_00024FF8;
    }
    return &t->items[i];
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000098BC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000118B8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00011CE4);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
s32 func_000098EC(void *o, s32 i) {
    char buf[0x20];
    s32 x = M2C_FIELD(o, s32 *, 8);
    s32 n;

    if (M2C_FIELD(o, char **, 0x10) == 0) {
        return -1;
    }
    n = sce_paf_private_strlen(M2C_FIELD(o, char **, 0x10) + i * 0x34);
    sce_paf_private_memcpy(buf, M2C_FIELD(o, char **, 0x10) + i * 0x34, n);
    buf[n] = 0;
    func_00009B10(M2C_FIELD(o, s32 *, 0xC), x, buf);
    M2C_FIELD(o, s32 *, 8) = M2C_FIELD(o, s32 *, 8) - 1;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000098EC);
#endif
#endif

#if FW_VERSION == 260
s32 func_0000998C(s32 arg0) {
    return func_0001A23C(arg0);
}
#endif

#if FW_VERSION < 260
s32 func_0000998C(s32 arg0) {
    return func_000138D0(arg0) != 0;
}
#endif

#if FW_VERSION < 250
s32 func_000099AC(s32 a, s32 b) {
    char path[0x20];

    if (func_00013B70(a, b, (s32) path, sizeof(path)) < 0) {
        return 0;
    }
    return func_000138D0((s32) path) != 0;
}

s32 func_000099E8(s32 arg0) {
    return func_00013A48(arg0) != 0;
}

s32 func_00009A08(s32 a, s32 b) {
    char path[0x20];

    if (func_00013B70(a, b, (s32) path, sizeof(path)) < 0) {
        return 0;
    }
    return func_00013A48((s32) path) != 0;
}

s32 func_00009A44(void *self, s32 x, VStr *out)
{
    char buf[0x20];
    s32 r;

    out->Assign((const char *) &D_00024FF8);
    r = func_00013B70((s32) self, x, (s32) buf, 0x20);
    if (r < 0) {
        return r;
    }
    SuMem_00000464 tmp;
    ((VStr *) &tmp)->Assign(buf);
    *out = *(VStr *) &tmp;
    return 0;
}

s32 func_00009AEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return __builtin_allegrex_min(func_00013B70(arg0, arg1, arg2, arg3), 0);
}

#if FW_VERSION == 100
struct SaveDirEntry {
    char name[0x34];
};
s32 func_00009B10(s32 a, s32 b, const char *name) {
    SaveDirEntry *arr = (SaveDirEntry *)a;
    u32 i;
    for (i = 0; i < (u32)b; i++) {
        if (sce_paf_private_strcmp(arr[i].name, name) == 0) {
            i++;
            break;
        }
    }
    for (; i < (u32)b; i++) {
        sce_paf_private_memcpy(&arr[i - 1], &arr[i], 0x20);
    }
    b--;
    arr[b].name[0] = '\0';
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009B10);
#endif

VStr &VStr::operator=(const VStr &o) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (char *) sce_paf_private_malloc2(o.len + 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, this->len + 1);
    }
    return *this;
}
#endif

#if FW_VERSION < 282
Class_00025100::~Class_00025100() {
}

#if FW_VERSION == 100
Class_000119A0::Class_000119A0(s32 arg1, s32 arg2) {
    unk24.Init(VAlloc_00011F6C());
    unk38 = arg1;
    unk34 = arg2;
    unk18 = 0;
    unk1C = 0;
    ((Arr_00005B6C *) &unk4)->Clear();
    unk14 = 0;
    unk20 = 0;
    unk21 = 0;
    unk24.Clear();
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_000119A0C2Eii);
#endif
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00011A0C);
#endif

#if FW_VERSION < 271
#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009D5C);
#endif

Class_000119A0::~Class_000119A0() {
    unk24.Clear();
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_000119A0D2Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_000119A0D1Ev);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", _ZN14Class_000119A0D0Ev);
#endif

#if FW_VERSION < 282
void func_00009EFC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
}

#if FW_VERSION == 100
void func_00009F14(void *arg0, paf::PhWidget *w, s32 a2, s32 a3) {
    void *p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x24);
    w->SetCallBack(0x80004, func_00008BE8, p);
    M2C_FIELD(arg0, s32 *, 0x18) = a2;
    M2C_FIELD(arg0, s32 *, 0x1C) = a3;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00009F14);
#endif
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0001F958);
#endif

#if FW_VERSION >= 282
s32 func_0000D57C(void) {
    return D_00025B24;
}

s32 func_0000D588(struct Unk_func_0000D588_0 *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) arg0->unk38 >= 2U) {
            func_0000D570(1);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D5D4);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024FA8);
#endif

#if FW_VERSION >= 282
#endif

#if FW_VERSION == 100

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024F40);
#endif

#if FW_VERSION < 150
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024FC8);

#endif

#if FW_VERSION == 100 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024FE8);
#endif

#if FW_VERSION < 250 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_00024FF8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D788);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D828);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D8B0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000D954);

s32 func_0000DBE0(struct Unk_func_0000DBE0_0 *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00010828() >= 2) {
        var_v1 = 0x80103002;
        if (arg0 != NULL) {
            var_v1 = 0;
            if (arg0->unk64 != 0) {
                var_v1 = func_0000D828(&arg0->unk64);
            }
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DC40);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DCBC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DD10);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DD54);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DD98);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DDDC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DE20);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DEB0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000DFB8);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E05C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E120);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E250);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E370);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E3F4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E440);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E4AC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E60C);

void func_0000E6EC(s32 arg0) {
    func_0000E60C(arg0, 6);
}

void func_0000E708(s32 arg0) {
    func_0000E60C(arg0, 8);
}

s32 func_0000E724(struct Unk_func_0000E724_0 *arg0) {
    s32 var_v1;

    var_v1 = 0x80103002;
    if (arg0 != NULL) {
        var_v1 = 0;
        if ((u32) arg0->unk5EC >= 4U) {
            func_0000D570(0x2F);
            var_v1 = 0x80103008;
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E770);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E86C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000E8A0);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000EE64);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F0CC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F244);

u32 func_0000F420(struct Unk_func_0000F420_0 *arg0, u32 arg1) {
    u32 var_v1;

    var_v1 = 0;
    if ((arg0 != NULL) && (arg0->unk0 != 0) && (arg0->unk4 != 0)) {
        var_v1 = (u32) ((arg0->unk8 + arg1) - 1) / arg1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F464);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F568);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F6A4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F6FC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000F7EC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FAF4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FB7C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FD6C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FF90);

INCLUDE_RODATA("nonmatchings/savedata_utility_006DD4", D_0002507C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_0000FFEC);

void func_000102E0(void) {
    func_0000FAF4();
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_000102FC);

s32 func_00010444(s32 arg0) {
    return (arg0 & 1) + __builtin_allegrex_ext(arg0, 1, 1) + __builtin_allegrex_ext(arg0, 2, 1) + __builtin_allegrex_ext(arg0, 3, 1);
}

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010464);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010710);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010790);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010828);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010834);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010910);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010A18);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010A50);
#endif

#if FW_VERSION >= 351
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010AA4);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010AEC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010A8C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010BCC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010C68);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010CAC);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010E7C);

INCLUDE_ASM("nonmatchings/savedata_utility_006DD4", func_00010EF8);
#endif

/* vtable of Class_00024FE8 (data; every version includes D_00024FE8 above) */
