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

s32 func_00011334(const Str_0000389C *s, const char *sub, s32 pos, s32 n) {
    if (n == 0) {
        u32 len = s->len;
        return (u32) pos < len ? pos : len;
    }
    if ((u32) n <= (u32) s->len) {
        u32 i = s->len - n;
        if ((u32) pos < i)
            i = pos;
        for (const char *p = s->buf + i; ; p--) {
            if (*sub == *p && sce_paf_private_strncmp(p, sub, n) == 0)
                return p - s->buf;
            if (p == s->buf)
                break;
        }
    }
    return -1;
}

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

void func_0000FF48(void) {
    s32 mem = ((vsh::FixedAlloc *) vsh_34DA1B67())->Lock(D_000245C0);

    if (__builtin_expect(mem != 0, 1)) {
        D_00024738 = (void *) Heap_Create(0, vsh_34DA1B67()->unk4, mem);
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00011714);

s32 func_00027044(s32 arg0) {
    func_00011848();
    return Job_Cancel2(0, arg0);
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00011848);

// symbol: func_000118C0
s32 PhAddItemCb(s32 a, s32 b, s32 c, Quad q, void *cb, s32 x, bool f) {
    return PhAddItemEx(a, b, c, q, 0, cb, x, f);
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00011910);

// symbol: func_0001036C
s32 PhAddItem(s32 a, s32 b, s32 c, Quad q, s32 x, bool f) {
    return PhAddItemCb(a, b, c, q, (void *) PhItemCb124CC, x, f);
}

s32 func_00011B28(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00027600);

// symbol: func_00011C94
static inline Quad ZeroQuad() {
    Quad q = {{0, 0, 0, 0}};
    return q;
}
s32 PhAddThumb(PhNamedHolder *o, void *cb, s32 x, bool f) __asm__("func_00011C94");
s32 PhAddThumb(PhNamedHolder *o, void *cb, s32 x, bool f) {
    if (o == NULL) {
        return 0;
    }
    paf::Image *img = paf::Image::Open(o->Entry()->GetName().buf, D_00024738, (paf::ImageFormat) 0, 0, 0);
    if (img == NULL) {
        return 0;
    }
    paf::ImageExtent e = img->GetOriginalExtent();
    delete img;
    s32 w = e.w / 2;
    s32 h = e.h / 2;
    while (w > 512 || h > 512) {
        w /= 2;
        h /= 2;
    }
    return PhAddItemCb((s32) o->Entry()->GetName().buf, w, h, ZeroQuad(), cb, x, f);
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00011E20);

// symbol: func_00012168
paf::ImageExtent PhFitExtent(paf::ImageExtent src, paf::ImageExtent dst, bool fit) __asm__("func_00012168");
paf::ImageExtent PhFitExtent(paf::ImageExtent src, paf::ImageExtent dst, bool fit) {
    bool wide = src.h * dst.w < src.w * dst.h;

    if (fit ? wide : !wide) {
        dst.w = dst.h * src.w / src.h;
    } else {
        dst.h = dst.w * src.h / src.w;
    }
    return paf::ImageExtent(dst.w, dst.h);
}

s32 func_00012230(void *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00011E20(M2C_FIELD(arg0, s32 *, 0), (s32) M2C_FIELD(arg0, u8 *, 0x10), arg1);
    M2C_FIELD(arg0, s32 *, 8) = temp_v0;
    return temp_v0 == 0;
}

__asm__("_ZN8PhJobBufD1Ev = func_000127FC\n");

// symbol: func_00010C18
void PhJobDone(s32 r, PhJobReq *q, s32 job, s32 arg) {
    PhJobForget(job);
    if (r == 0 && q->cb != 0) {
        q->cb(arg, q->unk8, q->unkC);
    }
    delete q->buf;
    delete q;
}

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00024520);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00024538);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00024550);

__asm__(".globl _ZTV16Class_00024550_2\n_ZTV16Class_00024550_2 = D_00024550 - 8\n");

__asm__(".globl _ZTV14Class_00024550\n_ZTV14Class_00024550 = D_00024550 - 8\n");

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00024568);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00024578);

__asm__(".globl _ZTV11PhItemView1\n_ZTV11PhItemView1 = D_00024568 - 8\n"
        ".globl _ZTV11PhItemView0\n_ZTV11PhItemView0 = D_00024578 - 8\n");

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00024588);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00024598);

__asm__(".globl _ZTV11PhItemTask1\n_ZTV11PhItemTask1 = D_00024588 - 8\n"
        ".globl _ZTV11PhItemTask0\n_ZTV11PhItemTask0 = D_00024598 - 8\n");

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_000245B8);

__asm__(".globl _ZTV14Class_000245B8\n_ZTV14Class_000245B8 = D_000245B8 - 8\n");

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_000245C0);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_000245D0);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_000124CC);

s32 func_00012680(void) {
    return Job_isCanceled() != 0;
}

/* the C2/C1 pair */
PhFileEntry::PhFileEntry(const PhFileEntry &o) : info(o.info), unk14(o.unk14), unk18(o.unk18), unk1C(o.unk1C) {
    name = new char[sce_paf_private_strlen((s32) o.name) + 1];
    PhotoStrcpy(name, o.name);
}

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

/* this TU's globals; the static initialization (func_00012978, called by _GLOBAL__I/_D
   func_00012A48/func_00012A68 from .ctors/.dtors) constructs the string and the two containers (the tree's
   ctor/dtor are C-named functions) */
__asm__(".globl _ZN6PhTreeC1ERK11PhTreeAlloc\n_ZN6PhTreeC1ERK11PhTreeAlloc = func_0001366C\n"
        ".globl _ZN6PhTreeD1Ev\n_ZN6PhTreeD1Ev = func_00013694\n");
Str_0000389C D_00025540(D_000245D0);
PhTree D_0002554C;
Arr_0001362C D_00025558;
void *D_00024738;
#endif
