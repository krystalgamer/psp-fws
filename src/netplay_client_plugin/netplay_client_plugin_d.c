/* cflags: -O2 -fno-merge-constants -ffunction-sections -fno-thread-jumps */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_client_plugin_decls.h"

/* the page manager object (a second "topmenu_plugin" literal starts its rodata) */
#if FW_VERSION == 100
Class_0000E6C0_2::Class_0000E6C0_2(int n)
    : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0) {
    arr.Reserve(n);
}

// symbol: func_000069EC
extern "C" void func_000069EC(Class_0000E6C0_2 *self, paf::View *view) {
    self->unk4 = view;
    self->unk8 = (paf::View *) paf::View::Find("system_plugin");
    if (self->unk8 != 0) {
        self->unk10 = (Class_0000E6C0_2::NcpListener *) self->unk8->GetInterface(1);
    }
    self->unkC = (paf::View *) paf::View::Find("topmenu_plugin");
    if (self->unkC != 0) {
        self->unk14 = (NcpSysIface *) self->unkC->GetInterface(1);
    }
    self->unk1C = 0;
    self->unk18 = self->unk4->resource;
    self->unk1C = 0;
    self->arr.Clear();
}

void func_00006A80(Class_0000E6C0_2 *p) {
    p->unk4 = 0;
    p->unk8 = 0;
    p->unkC = 0;
    p->unk10 = 0;
    p->unk14 = 0;
    p->unk18 = 0;
    p->unk1C = 0;
}

void func_00004D78(void *arg0) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_00006D38(arg0 + 0x20);
}

int PageManager::ReturnTopmenu(int a) {
    vfunc4();
    this->callbacks->onReturnTop(a);
    return 0;
}

// symbol: func_00006B24
extern "C" s32 func_00006B24(Class_0000E6C0_2 *self, const char *page) {
    Arr_00006CF4 *a = &self->arr;
    s32 root;

    if (a->count == 0) {
        NcpStrLocal s;
        s.str.Assign(page);
        func_00006DC0(a, s.str);
    } else {
        Str_00000480 *top = self->arr.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) != 0) {
            NcpStrLocal s;
            s.str.Assign(page);
            func_00006DC0(a, s.str);
        }
    }
    self->unk4->PageOpen(page, 0, 0);
    root = self->unk4->PageRoot(page);
    if (root != 0) {
        self->unk1C = root;
        self->unk4->PageActivate(page);
    } else {
        Str_00000480 *top = self->arr.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) == 0) {
            func_00006E54(a);
        }
    }
    return 0;
}

// symbol: func_00006C30
extern "C" s32 func_00006C30(Class_0000E6C0_2 *self) {
    Arr_00006CF4 *a = &self->arr;

    if ((u32) a->count < 2) {
        self->ReturnTopmenu(2);
    } else {
        Str_00000480 *top = self->arr.data + a->count;
        const char *name;
        s32 page;

        self->unk4->PageClose(top[-1].buf);
        func_00006E54(a);
        Str_00000480 *top2 = self->arr.data + a->count;
        name = top2[-1].buf;
        page = self->unk4->PageRoot(name);
        if (__builtin_expect(page != 0, 1)) {
            self->unk1C = page;
            self->unk4->PageActivate(name);
        } else {
            self->unk1C = 0;
        }
    }
    return 0;
}

// symbol: func_00004FCC
extern "C" s32 func_00004FCC(Class_0000E6C0_2 *self, const char *page) {
    Arr_00006CF4 *a = &self->arr;
    s32 root;

    if (__builtin_expect(a->count != 0, 0)) {
        Str_00000480 *top = self->arr.data + a->count;
        self->unk4->PageClose(top[-1].buf);
        func_00006E54(a);
    }

    if (a->count == 0) {
        NcpStrLocal s;
        s.str.Assign(page);
        func_00006DC0(a, s.str);
    } else {
        Str_00000480 *top = self->arr.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) != 0) {
            NcpStrLocal s;
            s.str.Assign(page);
            func_00006DC0(a, s.str);
        }
    }
    self->unk4->PageOpen(page, 0, 0);
    root = self->unk4->PageRoot(page);
    if (__builtin_expect(root != 0, 1)) {
        self->unk1C = root;
        self->unk4->PageActivate(page);
    } else {
        Str_00000480 *top = self->arr.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) == 0) {
            func_00006E54(a);
        }
    }
    return 0;
}

// symbol: func_00005110
extern "C" void func_00005110(Class_0000E6C0_2 *self) {
    Arr_00006CF4 *a = &self->arr;
    Arr_00006CF4::Iter it;

    sce_paf_private_printf("----- dump [%d] -----------------V--\n", a->count);
    it = self->arr.Begin();
    for (;;) {
        Arr_00006CF4::Iter end = self->arr.End();
        if (!(it != end)) {
            break;
        }
        sce_paf_private_printf("\t%s\n", it->buf);
        it++;
    }
    sce_paf_private_printf("----- dump ----------------------A--\n");
}

/* two zero words end this object's rodata */
__asm__(".section .rodata\n.space 8\n.previous");

Arr_00006CF4::Arr_00006CF4(const VAlloc &a) : data(NULL), count(0), capacity(0) {
}

void func_00006D04(Arr_00006CF4 *a, s32 n) {
    if (a->capacity < n) {
        func_00006EC8(a, n);
    }
}

// symbol: func_00006D38

extern "C" void func_00006D38(void *self_raw) {
    Arr_00006CF4 *self = (Arr_00006CF4 *)self_raw;
    if (self->data != NULL) {
        /* the free is written in both arms (the empty case reuses the loaded self->data pointer) */
        if (self->count <= 0) {
            sce_paf_private_free2(self->data);
        } else {
            for (s32 i = 0; i < self->count; i++) {
                self->data[i].~Str_00000480();
            }
            sce_paf_private_free2(self->data);
        }
        self->data = NULL;
        self->count = 0;
        self->capacity = 0;
    }
}

void func_00006DC0(Arr_00006CF4 *a, const VStr &s) {
    Str_00000480 *e;

    if (a->capacity < a->count + 1) {
        func_00006EC8(a, a->capacity + 10);
    }
    e = a->data + a->count;
    if (e != 0) {
        new (e) Str_00000480(s);
    }
    a->count++;
}

void func_00006E54(Arr_00006CF4 *a) {
    s32 n;
    s32 cap;

    a->data[a->count - 1].~Str_00000480();
    n = a->count - 1;
    cap = a->capacity;
    a->count = n;
    if (n < cap - 20) {
        func_00006EC8(a, cap - 10);
    }
}

// symbol: func_00006EC8
extern "C" void func_00006EC8(Arr_00006CF4 *self, s32 n) {
    if (self->data == 0) {
        self->data = (Str_00000480 *) sce_paf_private_malloc2(n * sizeof(Str_00000480));
        self->capacity = n;
        return;
    }
    Str_00000480 *nd = (Str_00000480 *) sce_paf_private_malloc2(n * sizeof(Str_00000480));
    for (s32 i = 0; i < self->count; i++) {
        Str_00000480 *src = &self->data[i];
        Str_00000480 *p = &nd[i];
        if (p != 0) {
            new (p) Str_00000480(*src);
        }
    }
    for (s32 i = 0; i < self->count; i++) {
        self->data[i].~Str_00000480();
    }
    {
        Str_00000480 *old = self->data;
        sce_paf_private_free2(old);
    }
    self->data = nd;
    self->capacity = n;
}
#endif
