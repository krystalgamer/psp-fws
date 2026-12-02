/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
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

VWStr &VWStr::Append(const u16 *s, s32 n) {
    u16 *p = (u16 *) sce_paf_private_malloc2((this->len + n + 1) << 1);
    s32 newLen = this->len + n;

    sce_paf_private_memcpy(p, (void *) this->buf, this->len << 1);
    sce_paf_private_memcpy(p + this->len, (void *) s, n << 1);
    p[this->len + n] = 0;
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    this->buf = p;
    this->len = newLen;
    return *this;
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00011334);

void func_0000FE80(void) {

}

void func_0000FE88(void) {

}

void func_0000FE90(void) {

}

void func_0000FE98(void) {

}

Class_00024550::~Class_00024550() {
}

Class_00024550_2::Class_00024550_2() {
    operator delete((void *) ((s32) this));

}

Class_00024550_2::~Class_00024550_2() {
}

void func_000115D8(M2C_UNK **arg0) {
    *arg0 = &D_00024550;
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_0000FF48);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00011714);

s32 func_00027044(s32 arg0) {
    func_00011848();
    return Job_Cancel2(0, arg0);
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00011848);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_000118C0);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00011910);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_0001036C);

s32 func_00011B28(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00027600);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00011C94);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00011E20);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00012168);

s32 func_00012230(void *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00011E20(M2C_FIELD(arg0, s32 *, 0), (s32) M2C_FIELD(arg0, u8 *, 0x10), arg1);
    M2C_FIELD(arg0, s32 *, 8) = temp_v0;
    return temp_v0 == 0;
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00010C18);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00024520);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00024538);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00024550);

__asm__(".globl _ZTV16Class_00024550_2\n_ZTV16Class_00024550_2 = D_00024550 - 8\n");

__asm__(".globl _ZTV14Class_00024550\n_ZTV14Class_00024550 = D_00024550 - 8\n");

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00024568);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00024578);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00024588);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00024598);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_000245B8);

__asm__(".globl _ZTV14Class_000245B8\n_ZTV14Class_000245B8 = D_000245B8 - 8\n");

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_000245C0);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_000245D0);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_000124CC);

s32 func_00012680(void) {
    return Job_isCanceled() != 0;
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_000126A0);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00012730);

void func_00010FA4(s32 *arg0) {
    s32 temp_v0;

    temp_v0 = *arg0;
    if (temp_v0 == 0) {

    } else {
        operator delete[]((void *) (temp_v0));
    }
}

void func_000127FC(s32 *arg0) {
    s32 temp_v0;

    temp_v0 = *arg0;
    if (temp_v0 == 0) {

    } else {
        operator delete[]((void *) (temp_v0));
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00012838);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00012978);

void func_00012A48(void) {
    func_00012978(1, 0xFFFF);
}

void func_00012A68(void) {
    func_00012978(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00012A88);

void *func_00012B74(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00012BAC);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00012C1C);

s32 *func_00012CB4(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_00012E9C(arg1, arg2);
    return arg0;
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00012CEC);

void func_00012D60(s32 a) {
    void *r = func_00012E9C_1(a);

    if (r != NULL) {
        func_00012F24(a, (s32) r);
    }
}

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00012DDC);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00012E9C);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00012F24);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_0001307C);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00013244);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00013428);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_0001359C);

void func_000135DC(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 4);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 8);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(arg1, M2C_UNK **, 4) = temp_v0;
    M2C_FIELD(temp_v1, M2C_UNK **, 8) = arg1;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
}

void func_0001361C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

Arr_0001362C::~Arr_0001362C() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void func_0001366C(s32 arg0) {
    func_00013688(arg0);
}

void func_00013688(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void func_00013694(s32 arg0) {
    func_000136B0();
}

s32 func_000136B0(void) {
    return func_00012C1C();
}

s32 func_00020EB8(s32 arg0, void *arg1) {
    M2C_UNK var_s4;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_v0;

    var_s4 = 0;
    if (arg1 == NULL) {
        if (M2C_FIELD(*(void **)(arg0), s32 (**)(), 0x10)() == 2) {
            var_s4 = 1;
        }
    }
    temp_v0 = ((s32) operator new((unsigned int) (0x24)));
    func_00013074(temp_v0, arg0, var_s4);
    D_00031DE0 = temp_v0;
    var_v0 = func_00022604(temp_v0, arg1);
    if (var_v0 == 0) {
        temp_s0 = D_00031DE0;
        if (temp_s0 == 0) {
            D_00031DE0 = 0;
        } else {
            func_00013350(temp_s0);
            var_v0 = _ZdlPv(temp_s0);
            D_00031DE0 = 0;
        }
    }
    return var_v0;
}

void func_00020F80(s32 arg0) {
    s32 temp_s0;

    func_00022734(D_00031DE0, arg0);
    temp_s0 = D_00031DE0;
    if (temp_s0 == 0) {
        D_00031DE0 = 0;
    } else {
        func_00013350(temp_s0);
        operator delete((void *) (temp_s0));
        D_00031DE0 = 0;
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00021004);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030C68);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030C74);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_0001202C);

s32 func_000120D0(s32 arg0) {
    return ((s32) ((paf::PhHandler *) (((void **) ((paf::View *) (D_00031B30))->paf::View::FindWidget((char const*) (&D_00030C74)))))->paf::PhHandler::IsTimerCB(0)) & 0xFF;
}

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030C94);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030CAC);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030CC0);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030CCC);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030CD8);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030CF4);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030D2C);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030D3C);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030D5C);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030D78);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030D94);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030DBC);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030DE8);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030DF4);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030E04);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030E1C);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030E34);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030E4C);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030E64);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030E80);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030E94);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00024820);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030EB0);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030EF0);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030F0C);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030F18);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030F2C);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030F44);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030F58);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030F6C);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030F88);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030FA4);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030FC8);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00030FE4);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00031000);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00031018);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00031034);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_0003104C);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00031064);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00023A38);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00023A48);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00023A54_v100);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_000311B8);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_000311C4);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_000311EC);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00031200);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00031218);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00023C14);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00023C38);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00031254);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00031264);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_0003128C);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_000312B0);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_000312DC);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00023CFC);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00031318);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00012108);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_000121D8);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00021390);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00021450);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_000214B8);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00021A70);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00021B78);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00021E58);

void func_00021EC4(PhListOwner *obj) {
    if (obj->list != NULL) {
        obj->list->ScrollUp(500.0f, NULL);
    }
}

void func_00012D9C(PhListOwner *obj) {
    if (obj->list != NULL) {
        obj->list->ScrollDown(500.0f, NULL);
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00012DD4);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00013074);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_000225C8);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00013350);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00022604);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00022734);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_000136B8);

void func_00013BA8(s32 arg0) {
    if (func_000136B8(arg0, 1, 1) != 0) {
        func_00022E30(arg0);
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00022E30);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00022EB8);

void func_00022F64(s32 arg0) {
    func_00022F88(arg0, D_00031B40->unk4);
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00022F88);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00013D8C);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00015E08);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00023834);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00023A5C);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00023E24);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00023F14);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00024004);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00024208);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00024298);

void func_00024760(void) {
    void *p = (void *)D_00031DE0;

    if (p != NULL) {
        func_00013BA8((s32)p);
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00015358);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_000248FC);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00024B1C);

void func_000155D8(void) {
    ((paf::View *) (D_00031B30))->paf::View::PageClose((char const*) (&D_00030C94));
    ((paf::View *) (D_00031B30))->paf::View::PageClose((char const*) (&D_00030CAC));
}

void func_00024BD0(void) {
    D_00031DEC = 0;
}

void func_00015624(void) {
    D_000248C0 = 0;
}

void func_00024C30(void) {
    sceKernelPowerTick(0);
}

void func_00024C4C(struct Unk_func_00024C4C_0 *arg0, struct Unk_vt_func_00024C4C_arg1 **arg1) {
    s32 temp_v0;

    if ((*arg1)->unk10((void **) arg1) == 0) {
        temp_v0 = arg0->unk10;
        arg0->unk4 = (void **) arg1;
        if (temp_v0 != 0) {
            func_00027044(temp_v0);
            arg0->unk10 = 0;
        }
        func_00024CFC(arg0);
    }
}

void func_00024CB8(struct Unk_func_00024CB8_0 *arg0) {
    s32 temp_v0;

    func_00004460(arg0->unk4);
    temp_v0 = arg0->unk10;
    if (temp_v0 != 0) {
        func_00027044(temp_v0);
        arg0->unk10 = 0;
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00024CFC);

void func_00024FA0(s32 arg0, M2C_UNK arg1) {
    func_00024FC4(arg1, arg0);
}

s32 func_00024FC4(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00027600(M2C_FIELD(arg0, s32 *, 4), 0x34, 0x34, 1, (s32) &func_00025028, arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x10) = temp_v0;
    return temp_v0;
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00025028);

void func_0002550C(struct Unk_func_0002550C_0 *arg0, struct Unk_vt_func_0002550C_arg1 **arg1) {
    s32 temp_v0;

    if ((*arg1)->unk10((void **) arg1) == 1) {
        temp_v0 = arg0->unk14;
        arg0->unk4 = (void **) arg1;
        if (temp_v0 != 0) {
            func_00027044(temp_v0);
            arg0->unk14 = 0;
        }
        func_000255C8(arg0, (void **) arg1);
    }
}

void func_00025584(struct Unk_func_00025584_0 *arg0) {
    s32 temp_v0;

    func_00005100(arg0->unk4);
    temp_v0 = arg0->unk14;
    if (temp_v0 != 0) {
        func_00027044(temp_v0);
        arg0->unk14 = 0;
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_000255C8);

void func_00025900(s32 arg0, s32 arg1, Unk_func_0002591C_0 *arg2) {
    func_0002591C(arg2, arg1);
}

void func_0002591C(struct Unk_func_0002591C_0 *arg0, s32 arg1) {
    s32 temp_v0;

    if ((arg1 <= 0) || (temp_v0 = arg0->unk4, (((temp_v0 != 0) & (arg1 > 0)) == 0))) {

    } else {
        func_0000529C(temp_v0, (s32) func_00025968, (s32) arg0);
    }
}

void func_00025968(void) {
    func_00025984();
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00025984);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00016250);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00025F14);

void func_000262E4(void) {
    func_00025F14(1, 0xFFFF);
}

void func_00026304(void) {
    func_00025F14(0, 0xFFFF);
}

void func_00018AE0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00009658);

void PArr_00018B30::PushBack(const s32 &v) {
    s32 *p;
    s32 n;

    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    n = this->count;
    p = &this->data[n];
    if (p != NULL) {
        *p = v;
    }
    this->count = n + 1;
}

void func_00026324(struct Unk_func_00026324_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    temp_v0 = arg0->unk4 - 1;
    arg0->unk4 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_00009C34((s32) arg0, temp_v1 - 0xA);
    }
}

void Arr_0000970C::Clear() {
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

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00009C34);

s32 func_00018CFC(void *arg0, void *arg1) {
    s32 var_v1;
    u16 temp_a2;
    u16 temp_a2_2;
    u16 temp_a2_3;
    u16 temp_a2_4;
    u16 temp_a2_5;
    u16 temp_a2_6;
    u16 temp_a3;
    u16 temp_a3_2;
    u16 temp_a3_3;
    u16 temp_a3_4;
    u16 temp_a3_5;
    u16 temp_a3_6;

    temp_a3 = M2C_FIELD(arg0, u16 *, 0);
    temp_a2 = M2C_FIELD(arg1, u16 *, 0);
    var_v1 = 1;
    if (temp_a3 >= temp_a2) {
        var_v1 = 0;
        if (temp_a2 >= temp_a3) {
            temp_a3_2 = M2C_FIELD(arg0, u16 *, 2);
            temp_a2_2 = M2C_FIELD(arg1, u16 *, 2);
            var_v1 = 1;
            if (temp_a3_2 >= temp_a2_2) {
                var_v1 = 0;
                if (temp_a2_2 >= temp_a3_2) {
                    temp_a3_3 = M2C_FIELD(arg0, u16 *, 4);
                    temp_a2_3 = M2C_FIELD(arg1, u16 *, 4);
                    var_v1 = 1;
                    if (temp_a3_3 >= temp_a2_3) {
                        var_v1 = 0;
                        if (temp_a2_3 >= temp_a3_3) {
                            temp_a3_4 = M2C_FIELD(arg0, u16 *, 6);
                            temp_a2_4 = M2C_FIELD(arg1, u16 *, 6);
                            var_v1 = 1;
                            if (temp_a3_4 >= temp_a2_4) {
                                var_v1 = 0;
                                if (temp_a2_4 >= temp_a3_4) {
                                    temp_a3_5 = M2C_FIELD(arg0, u16 *, 8);
                                    temp_a2_5 = M2C_FIELD(arg1, u16 *, 8);
                                    var_v1 = 1;
                                    if (temp_a3_5 >= temp_a2_5) {
                                        var_v1 = 0;
                                        if (temp_a2_5 >= temp_a3_5) {
                                            temp_a3_6 = M2C_FIELD(arg0, u16 *, 0xA);
                                            temp_a2_6 = M2C_FIELD(arg1, u16 *, 0xA);
                                            var_v1 = 1;
                                            if (temp_a3_6 >= temp_a2_6) {
                                                var_v1 = 0;
                                                if (temp_a2_6 >= temp_a3_6) {
                                                    var_v1 = (u32) M2C_FIELD(arg0, u32 *, 0xC) < (u32) M2C_FIELD(arg1, u32 *, 0xC);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return var_v1;
}

void func_00016DA4(void) {

}

void func_00016DAC(void) {

}

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_000314A8);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_000314B8);
#endif
