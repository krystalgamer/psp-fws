/* lang: c++ */

#if FW_VERSION < 201
/* compiler[280-352]: 1.9.2 */

#define MSVIDEO_5E278_IMPL
#include "common.h"
#include "msvideo_plugin_decls.h"

void func_00043680(VideoStateObj *obj) {
    s32 o = obj->unk08;
    if (o != 0) func_00041C08((void *)o);
    func_00041C08(obj);
}

extern "C" void func_0005DE98(struct S5DE98 *obj);

void func_0005D68C(Mp4TrakBox *trak) {
    func_00043808(&trak->mdia);
    func_00043734(&trak->edts);
    Mp4TrefBox *tref = trak->tref;
    if (__builtin_expect(tref != 0, 0)) {
        func_0005D648((VideoStateObj *)tref);
    }
    Mp4UdtaBox *udta = trak->udta;
    if (__builtin_expect(udta != 0, 0)) {
        func_0005DE98((struct S5DE98 *)udta);
    }
    func_00041C08(trak);
}

void func_00043734(Mp4EdtsBox *edts) {
    func_00043750((VideoStateObj *)&edts->elstSize);
}

s32 func_00043750(VideoStateObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk10;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC((s32 *)var_v0);
    }
    return var_v0;
}

void func_0005D648(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk08;
    if (temp_v0 != 0) {
        func_0005D78C((VideoStateObj *)(temp_v0));
    }
    func_00041C08(arg0);
}

void func_0005D78C(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk0C;
    if (temp_v0 != 0) {
        func_00041C08(temp_v0);
    }
    func_00041C08(arg0);
}

void func_00043808(Mp4MdiaBox *mdia) {
    func_0005D7EC(&mdia->minf);
}

void func_0005D7EC(Mp4MinfBox *minf) {
    Mp4StblBox *stbl;
    func_00043888(&minf->dinf);
    stbl = minf->extStbl;
    if (stbl != &minf->stbl) {
        if (__builtin_expect(stbl != 0, 0)) {
            func_0005D964(stbl);
        }
    }
    minf->extStbl = 0;
    func_00043978(&minf->stbl);
}

void func_00043888(Mp4DinfBox *dinf) {
    func_000438A4(&dinf->dref);
}

extern "C" void func_000438A4(Mp4DrefBox *dref) {
    for (u16 i = 0; i < dref->count; i++) {
        if (dref->entries != 0 && dref->entries[i].size != 0) {
            func_00043948((VideoStateObj *)(&dref->entries[i]));
        }
    }
    if (dref->entries != 0) {
        func_00041C08(dref->entries);
    }
}

void func_00043948(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else {
        func_00041C08(temp_v0);
    }
}

void func_00043978(Mp4StblBox *stbl) {
    func_00049388((Obj49388 *)stbl);
    func_00043BC4((struct O43BC4 *)&stbl->stsd);
    func_0005D9EC((VideoStateObj *)&stbl->stts);
    func_0005DA1C((VideoStateObj *)&stbl->stss);
    func_0005DA4C((VideoStateObj *)&stbl->stsc);
    func_0005DA7C((VideoStateObj *)&stbl->stsz);
    func_0005DAAC((VideoStateObj *)&stbl->stco);
    func_0005D9BC((VideoStateObj *)&stbl->ctts);
}

extern "C" void func_0005D964(Mp4StblBox *stbl) {
    func_00049388((Obj49388 *)stbl);
    u32 n = stbl->stsd.count;
    u32 i = 0;
    if (n != 0) {
        do { i++; } while (i < n);
        stbl->stsd.entries = 0;
    }
    stbl->stsd.count = 0;
    func_00043978(stbl);
    func_00041C08(stbl);
}

s32 func_0005D9BC(VideoStateObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk14;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC((s32 *)var_v0);
    }
    return var_v0;
}

s32 func_0005D9EC(VideoStateObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk14;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC((s32 *)var_v0);
    }
    return var_v0;
}

s32 func_0005DA1C(VideoStateObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk14;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC((s32 *)var_v0);
    }
    return var_v0;
}

s32 func_0005DA4C(VideoStateObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk14;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC((s32 *)var_v0);
    }
    return var_v0;
}

s32 func_0005DA7C(VideoStateObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk14;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC((s32 *)var_v0);
    }
    return var_v0;
}

s32 func_0005DAAC(VideoStateObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk14;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC((s32 *)var_v0);
    }
    return var_v0;
}

extern "C" s32 func_0005DADC(s32 *p) {
    s32 *next;
    do {
        next = (s32 *) p[3];
        if (p[4] != 0) {
            func_00041C08((void *) p[4]);
        }
        if (p[5] != 0) {
            func_00041C08((void *) p[5]);
        }
        func_00041C08(p);
        p = next;
    } while (p != 0);
}

struct E43BC4 { s32 w0; u8 p4[0x30]; };
struct O43BC4 { u8 p0[0xC]; u32 n; s32 w10; E43BC4 *arr; };
struct O43C68;
extern "C" void func_00043C68(O43C68 *);

extern "C" void func_00043BC4(O43BC4 *o) {
    u32 i;
    for (i = 0; i < o->n; i++) {
        if (o->arr != 0 && o->arr[i].w0 != 0) {
            func_00043C68((O43C68 *) &o->arr[i]);
        }
    }
    if (o->arr != 0) {
        func_00041C08(o->arr);
    }
}

struct O43C68 { u8 p0[0x20]; void *w20; void *w24; void *w28[3]; };
extern "C" void func_0005DC90(VideoStateObj *);

extern "C" void func_00043C68(O43C68 *o) {
    u32 i;
    if (o->w20 != 0) {
        func_00041C08(o->w20);
    }
    if (o->w24 != 0) {
        func_0005DC90((VideoStateObj *) o->w24);
    }
    for (i = 0; i < 3; i++) {
        if (o->w28[i] != 0) {
            func_0005DC4C((VideoStateObj *)(o->w28[i]));
        }
    }
}

void func_0005DC4C(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk08;
    if (temp_v0 != 0) {
        func_00041C08(temp_v0);
    }
    func_00041C08(arg0);
}

extern "C" void func_0005DC90(VideoStateObj *obj);

void func_0005DC90(VideoStateObj *obj) {
    s32 temp_v0;

    temp_v0 = obj->unk0C;
    if (temp_v0 != 0) {
        func_00041C08(temp_v0);
    }
    func_00041C08(obj);
}

struct Msv43D88 {
    u8 pad[0x7C];
    u32 size1;
    u32 tag1;
    u32 size2;
    u32 tag2;
    u8 ver[4];
    u32 count;
    s32 Method_43D88(s32 a1);
};

struct MsvElstEntry {
    s32 a;
    s32 b;
    s32 c;
};

s32 Msv43D88::Method_43D88(s32 a1) {
    this->size1 = 8;
    this->tag1 = 0x65647473;
    this->tag2 = 0x656C7374;
    this->ver[0] = 0;
    this->ver[1] = 0;
    this->ver[2] = 0;
    this->ver[3] = 0;
    this->count = 0;
    MsvElstEntry e;
    e.a = a1;
    e.b = 0;
    e.c = 0x10000;
    if (func_0005E228((Unk_func_0005E228_0 *) &this->size2, (s32) &e) != 0) {
        return 1;
    }
    this->size2 = this->count * 12 + 16;
    return 0;
}

struct Item5DE98 {
    u32 f0, f4, f8;
    void *fC;
};
struct S5DE98 {
    u8 p0[0x28];
    void *f28;
    u8 p2C[8];
    u16 f34;
    u16 f36;
    u32 f38;
    Item5DE98 *f3C;
};

extern "C" void func_0005DE98(struct S5DE98 *obj) {
    if (obj != 0) {
        if (obj->f28 != 0) {
            func_00041C08(obj->f28);
        }
        if (obj->f3C != 0) {
            for (u32 i = 0; i < obj->f34; i++) {
                if (obj->f3C[i].fC != 0) {
                    func_00041C08(obj->f3C[i].fC);
                }
            }
            func_00041C08(obj->f3C);
        }
    }
    func_00041C08(obj);
}

struct S5DFFC { u8 p0[0xC]; s32 w0C; u32 n10; s32 w14; };
extern "C" s32 func_0005DFFC(S5DFFC *s);

extern "C" s32 func_0005DF48(S5DFFC *s, s32 v) {
    if (s->w0C == v && v != 0) {
        s->n10++;
        return 0;
    }
    if (s->n10 == 0 && v != 0) {
        s->w0C = v;
        s->n10++;
        return 0;
    }
    if (s->w0C != 0) {
        if (func_0005DFFC(s) != 0) {
            return 1;
        }
    }
    if (func_0005CD48((s32)&s->w14, 1, (s32)&v, 0x3E8) != 0) {
        return 1;
    }
    s->n10++;
    return 0;
}

extern "C" s32 func_0005DFFC(S5DFFC *s) {
    u32 i;
    s32 v = s->w0C;
    for (i = 0; i < s->n10; i++) {
        if (func_0005CD48((s32) &s->w14, 1, (s32) &v, 0x3E8) != 0) {
            func_0005DADC((s32 *)s->w14);
            s->w14 = 0;
            return 1;
        }
    }
    s->w0C = 0;
    return 0;
}

s32 func_0005E090(s32 *a0, s32 a1) {
    s32 r = 1;
    if (func_0005CD48((s32)(a0 + 5), 1, (s32)&a1, 1000) == 0) {
        r = 0;
        a0[4]++;
    }
    return r;
}

s32 func_0005E0E4(struct Unk_func_0005E0E4_0 *arg0, M2C_UNK arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (func_0005CD48(&arg0->table, 3, arg1, 0x3E8) == 0) {
        var_v1 = 0;
        arg0->unk10 = (s32) (arg0->unk10 + 1);
    }
    return var_v1;
}

s32 func_0005E134(struct Unk_func_0005E134_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (func_0005CD48(&arg0->table, 2, arg1, 0x3E8) == 0) {
        var_v1 = 0;
        arg0->unk10 = (s32) (arg0->unk10 + 1);
    }
    return var_v1;
}

s32 func_0005E184(struct Unk_func_0005E184_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (func_0005CD48(&arg0->table, 2, arg1, 0x3E8) == 0) {
        var_v1 = 0;
        arg0->unk10 = (s32) (arg0->unk10 + 1);
    }
    return var_v1;
}

s32 func_0005E1D4(s32 *a0, s32 a1) {
    s32 r = 1;
    if (func_0005CD48((s32)(a0 + 5), 1, (s32)&a1, 1000) == 0) {
        r = 0;
        a0[4]++;
    }
    return r;
}

s32 func_0005E228(struct Unk_func_0005E228_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (func_0005CD48(&arg0->table, 3, arg1, 0x3E8) == 0) {
        var_v1 = 0;
        arg0->unkC = (s32) (arg0->unkC + 1);
    }
    return var_v1;
}

/* finds the entry with an id */
s32 func_00044204(s32 id, Mp4DrefBox *dref, Mp4UrlBox **out) {
    u32 n = dref->count;
    u32 i = 0;
    Mp4UrlBox *p;
    if (n != 0) {
        p = dref->entries;
        do {
            if (p->index == id) {
                *out = p;
                return 0;
            }
            i++;
            p++;
        } while (i < n);
    }
    return 0x5001;
}

struct Moov5E278 {
    u32 size;
    u32 pad04;
    u32 count;
    u32 mvhd;
    u8 pad10[0x74];
    u32 *mvex;
    u8 pad88[0xC];
    u32 *udta;
};
extern "C" void func_0005E398(Mp4TrakBox *);

extern "C" void func_0005E278(Moov5E278 *obj) {
    if (obj == NULL || obj->size == 0) {
        return;
    }
    obj->size = 8;
    if (obj->mvhd != 0) {
        obj->mvhd = 0x6C;
        obj->size = 0x74;
    }
    for (u32 i = 0; i < obj->count; i++) {
        if (func_00042278((s32)obj, i) != 0) {
            func_0005E398(func_00042278((s32)obj, i));
            obj->size += func_00042278((s32)obj, i)->size;
        }
    }
    if (obj->mvex != NULL) {
        func_0003FB3C((s32 *)obj->mvex);
        obj->size += *obj->mvex;
    }
    if (obj->udta != NULL) {
        func_0005E964((Mp4UdtaBox *)((s32)obj->udta));
        obj->size += *obj->udta;
    }
}

extern "C" void func_0005E398(Mp4TrakBox *arg0) {
    Mp4TrefBox *tref;
    Mp4UdtaBox *udta;

    arg0->size = 8;
    if (arg0->tkhdSize != 0) {
        arg0->tkhdSize = 0x5C;
        arg0->size = 0x64;
    }
    if (arg0->edts.size != 0) {
        func_0004447C(&arg0->edts);
        arg0->size = (s32) (arg0->size + arg0->edts.size);
    }
    if (arg0->mdia.size != 0) {
        func_0005E520(&arg0->mdia);
        arg0->size = (s32) (arg0->size + arg0->mdia.size);
    }
    tref = arg0->tref;
    if (__builtin_expect(tref != NULL, 0)) {
        func_00044448(tref);
        arg0->size = (s32) (arg0->size + arg0->tref->size);
    }
    udta = arg0->udta;
    if (__builtin_expect(udta != NULL, 0)) {
        func_0005E964(udta);
        arg0->size = (s32) (arg0->size + arg0->udta->size);
    }
}

void func_00044448(Mp4TrefBox *arg0_) {
    s32 temp_v1;
    Mp4TrefTypeBox *temp_a1;

    temp_a1 = arg0_->ref;
    arg0_->size = 8;
    if (temp_a1 != NULL) {
        temp_v1 = (temp_a1->count * 4) + 8;
        temp_a1->size = temp_v1;
        arg0_->size = (s32) (arg0_->size + temp_v1);
    }
}

void func_0004447C(Mp4EdtsBox *arg0_) {
    arg0_->size = 8;
    if (arg0_->elstSize != 0) {
        func_000444CC((Mp4ElstBox *)&arg0_->elstSize);
        arg0_->size = (s32) (arg0_->size + arg0_->elstSize);
    }
}

void func_000444CC(Mp4ElstBox *arg0_) {
    arg0_->size = (s32) ((arg0_->entryCount * 0xC) + 0x10);
}

void func_0005E520(Mp4MdiaBox *arg0_) {
    s32 temp_v0;

    arg0_->size = 8;
    if (arg0_->minf.size != 0) {
        func_0005E5BC(&arg0_->minf);
        arg0_->size = (s32) (arg0_->size + arg0_->minf.size);
    }
    if (arg0_->mdhdSize != 0) {
        arg0_->mdhdSize = 0x20;
        arg0_->size = (s32) (arg0_->size + 0x20);
    }
    if (arg0_->hdlrSize != 0) {
        temp_v0 = sce_paf_private_strlen((s32) arg0_->hdlrName) + 0x21;
        arg0_->hdlrSize = temp_v0;
        arg0_->size = (s32) (arg0_->size + temp_v0);
    }
}

void func_0005E5BC(Mp4MinfBox *arg0) {
    Mp4StblBox *stbl;

    arg0->size = 8;
    if (arg0->vmhdSize != 0) {
        arg0->vmhdSize = 0x14;
        arg0->size = 0x1C;
    }
    if (arg0->smhdSize != 0) {
        arg0->smhdSize = 0x10;
        arg0->size = (s32) (arg0->size + 0x10);
    }
    if (arg0->dinf.size != 0) {
        func_0005EA5C(&arg0->dinf);
        arg0->size = (s32) (arg0->size + arg0->dinf.size);
    }
    stbl = arg0->extStbl;
    if (__builtin_expect(stbl == NULL, 1)) {
        if (arg0->stbl.size != 0) {
            func_0005E698(&arg0->stbl);
            arg0->size = (s32) (arg0->size + arg0->stbl.size);
        }
    } else {
        func_0005E698(stbl);
        arg0->size = (s32) (arg0->size + arg0->extStbl->size);
    }
}

void func_0005E698(Mp4StblBox *arg0_) {
    func_0003EB88((Ob3EB88 *)arg0_);
    if (arg0_->stsd.size != 0) {
        func_000446AC(&arg0_->stsd);
        arg0_->size = (s32) (arg0_->size + arg0_->stsd.size);
    }
}

extern "C" void func_000446AC(Mp4StsdBox *stsd) {
    stsd->size = 0x10;
    for (u16 i = 0; i < stsd->count; i++) {
        Mp4SampleDesc *desc = (Mp4SampleDesc *)(i * sizeof(Mp4SampleDesc) + (u32) stsd->entries);
        if (desc->size == 0) {
            continue;
        }
        switch (desc->handler) {
        case 0x76696465:
            desc->size = 0x56;
            break;
        case 0x736F756E:
            if (*(u16 *) desc->sampleEntry == 0) {
                desc->size = 0x24;
            } else {
                desc->size = 0x34;
            }
            break;
        }
        for (u32 j = 0; j < 3; j++) {
            if (desc->boxes[j] != NULL) {
                desc->size += desc->boxes[j]->size;
            }
        }
        if (desc->esds != NULL) {
            desc->size += desc->esds->size;
        }
        stsd->size += desc->size;
    }
}

void func_0005E964(Mp4UdtaBox *arg0_) {
    arg0_->size = 0x18;
    if (arg0_->titles.size != 0) {
        func_0005E9DC(&arg0_->titles);
        arg0_->size = (s32) (arg0_->size + arg0_->titles.size);
    }
    if (arg0_->meta.size != 0) {
        func_0005EA1C(&arg0_->meta);
        arg0_->size = (s32) (arg0_->size + arg0_->meta.size);
    }
}

void func_0005E9DC(Mp4TitleBox *box) {
    u32 n = box->count;
    u32 i = 0;
    box->size = 10;
    if (n != 0) {
        Mp4TitleItem *item = box->items;
        s32 t = 10;
        do {
            t += item->size;
            i++;
            item++;
        } while (i < n);
        box->size = t;
    }
}

void func_0005EA1C(Mp4MetaBox *box) {
    u32 n = box->count;
    u32 i = 0;
    box->size = 10;
    if (n != 0) {
        Mp4MetaItem *item = box->items;
        s32 t = 10;
        do {
            t += item->size;
            i++;
            item++;
        } while (i < n);
        box->size = t;
    }
}

void func_0005EA5C(Mp4DinfBox *arg0_) {
    arg0_->size = 8;
    if (arg0_->dref.size != 0) {
        func_0005EAAC(&arg0_->dref);
        arg0_->size = (s32) (arg0_->size + arg0_->dref.size);
    }
}

extern "C" void func_0005EAAC(Mp4DrefBox *dref) {
    u16 i;
    dref->size = 0x10;
    for (i = 0; i < dref->count; i++) {
        if (dref->entries[i].size != 0) {
            func_0005EB40(&dref->entries[i]);
            dref->size += dref->entries[i].size;
        }
    }
}

void func_0005EB40(Mp4UrlBox *url) {
    if (url->flags[2] == 0 && url->type == 0x75726C20) {
        url->size = 0xC;
        if (url->location != 0) {
            url->size += sce_paf_private_strlen(url->location) + 1;
        }
    } else {
        url->size = 0xC;
    }
}

struct A5EBB0 { s32 w0; u8 p4[0x10]; };
struct B5EBB0 { s32 w0; u8 p4[0x28]; };
struct C5EBB0 { s32 w0; u8 p4[0x30]; };
struct S5EBB0 {
    s32 w0; u8 p4[0x18]; u32 n1C; u32 n20; u32 n24; A5EBB0 *a28; B5EBB0 *a2C; C5EBB0 *a30;
};

extern "C" void func_0005EBB0(S5EBB0 *s) {
    u32 i;
    if (s != 0 && s->w0 != 0) {
        s->w0 = 0x20;
        for (i = 0; i < s->n1C; i++) {
            s->w0 += s->a28[i].w0;
        }
        for (i = 0; i < s->n20; i++) {
            s->w0 += s->a2C[i].w0;
        }
        for (i = 0; i < s->n24; i++) {
            s->w0 += s->a30[i].w0;
        }
    }
}

extern "C" char *sce_paf_private_strncpy(s32, s32, u32);
extern "C" s32 func_0005EC60(void *arg0, s32 arg1);

s32 func_0005EC60(void *arg0, s32 arg1) {
   
    if (sce_paf_private_strlen(arg1) < 0x40U) {
        sce_paf_private_strcpy((char *)arg0 + 0x20, (const char *)arg1);
    } else {
        sce_paf_private_strncpy((s32)arg0 + 0x20, arg1, 0x3F);
        ((MsvFlag34 *)arg0)->unk5F = 0;
    }
    return 1;
}
#endif

/* compiler[280-352]: 1.9.2 */
/* cflags: -O2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

void func_0005ECE0(void) {
    func_ptr *p;

    for (p = D_0006124C - 1; *p != (func_ptr)-1; p--) {
        (*p)();
    }
}

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005FF5C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00099538);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_000953AC);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00099690);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009970C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00099CE0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00073B04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00074078);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009AE1C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005ED38);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005EDBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F104);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F16C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F1E0);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_000966EC);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009B828);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F804);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00096998);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009B9C0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F558);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F77C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F804);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F88C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00096AFC);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009BBF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009BC3C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00074F24);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009BCE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009BE74);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00074F9C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F968);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005FA3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005FCDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005FDF8);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009C448);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_000754EC);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_00065A68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_00065A6C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_00065A70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_00065A74);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_00065A78);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_00065A7C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_00065A80);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_0007BD10);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_000A6528);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_000A652C);
#endif
