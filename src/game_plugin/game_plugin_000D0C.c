/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "game_plugin_decls.h"

/* the module's instances of paf::MiconRCPtr (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00000A78>::AddRef();
template <> void paf::MiconRCPtr<Mp_00000AA8>::AddRef();
template <> paf::MiconRCPtr<Mp_00000A78>::MiconRCPtr(Mp_00000A78 *p);
template <> paf::MiconRCPtr<Mp_00000AA8>::MiconRCPtr(Mp_00000AA8 *p);
template <> paf::MiconRCPtr<Mp_00000A78> &paf::MiconRCPtr<Mp_00000A78>::operator=(Mp_00000A78 *p);
template <> paf::MiconRCPtr<Mp_00000AA8> &paf::MiconRCPtr<Mp_00000AA8>::operator=(Mp_00000AA8 *p);

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
/* the list-item resource holders: this TU defines their destructors and ends with their vtables */
/* the base of the list-item resource holders; 1.00: its inline destructor is inlined into the derived
   ones and emitted out of line with the vtable (D_00011890 = vtable + 8) */
class Class_00011890 {
public:
    virtual ~Class_00011890() {}
};
/* vtable D_00011880 - 8 (1.00) */
class Class_00011880 : public Class_00011890 {
public:
    virtual ~Class_00011880();
    u8 unk04[0xC - 4];
    paf::SurfaceRCPtr<paf::Surface> tex;        /* +0x0C */
};
/* vtable D_00011870 - 8 (1.00) */
class Class_00011870 : public Class_00011890 {
public:
    virtual ~Class_00011870();
    u8 unk04[0x10 - 4];
    paf::MiconRCPtr<Mp_00000A78> icon0;         /* +0x10 */
    paf::MiconRCPtr<Mp_00000AA8> icon1;         /* +0x14 */
    paf::SurfaceRCPtr<paf::Surface> tex0;       /* +0x18 */
    paf::SurfaceRCPtr<paf::Surface> tex1;       /* +0x1C */
};
/* vtable D_00011860 - 8 (1.00) */
class Class_00011860 {
public:
    virtual ~Class_00011860();
    u8 unk04[0xC - 4];
    Class_00011880 a;                           /* +0x0C */
    Class_00011870 b;                           /* +0x1C */
    Str_00000EA0 name;                          /* +0x3C */
};

Str_00000EA0::~Str_00000EA0() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) : ptr(p) {
    AddRef();
}

template <> paf::MiconRCPtr<Mp_00000A78>::MiconRCPtr(Mp_00000A78 *p) : ptr(p) {
    AddRef();
}

template <> paf::MiconRCPtr<Mp_00000AA8>::MiconRCPtr(Mp_00000AA8 *p) : ptr(p) {
    AddRef();
}

void VList::PushBack(void *const &v)
{
    VListNode *n = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));
    /* placement construction of the value (with the throw() placement new's NULL check) */
    void **slot = &n->value;

    if (slot != 0) {
        *slot = v;
    }
    count++;
    n->prev = head->prev;
    n->next = head;
    head->prev->next = n;
    head->prev = n;
}

VStr &VStr::Assign(const char *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_strlen((s32) s);
    }
    return Assign(s, n);
}

void func_00000E6C(VMap *map) {
    func_00000FE4(map);
}

Str_00000E88::~Str_00000E88() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

template <> void paf::MiconRCPtr<Mp_00000A78>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}

template <> void paf::MiconRCPtr<Mp_00000AA8>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}

VStr &VStr::Assign(const char *s, s32 n) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (char *) sce_paf_private_malloc2(n + 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = &PRX_ZERO;
    this->len = 0;
    return *this;
}

void func_00000FE4(VMap *map)
{
    map->Clear();
}

void VMap::Clear() {
    VMapNode *n = First();

    while (n != NULL) {
        if (n->left != NULL) {
            n = n->left;
        } else if (n->right != NULL) {
            n = n->right;
        } else {
            VMapNode *p = n->parent;
            if (p != NULL) {
                if (p->left == n) {
                    p->left = NULL;
                } else {
                    p->right = NULL;
                }
            }
            n->kv.~VMapPair();
            sce_paf_private_free2(n);
            n = p;
        }
    }
    this->root = NULL;
    this->count = 0;
}

void *func_000010AC(void **arg0) {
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

Class_00011880::~Class_00011880()
{
}

Class_00011870::~Class_00011870()
{
}

Class_00011860::~Class_00011860()
{
}

PmPageArray::~PmPageArray()
{
    u8 *p = (u8 *) items;

    if (p != 0) {
        s32 i = count - 1;
        s32 off = i * sizeof(Str_00000EA0);

        if (i >= 0) {
            for (;;) {
                i--;
                ((Str_00000EA0 *) (p + off))->~Str_00000EA0();
                off -= sizeof(Str_00000EA0);
                if (i < 0) {
                    break;
                }
                p = (u8 *) items;
            }
            p = (u8 *) items;
        }
        sce_paf_private_free2(p);
    }
}

/* Class_00011890's destructor is inline (inlined into the derived ones above); its out-of-line copies,
   which the original emitted with the vtable, are these (the decls' #pragma interface suppresses gcc's) */
void Class_00011890_D1(Class_00011890 *p) __asm__("_ZN14Class_00011890D1Ev");
void Class_00011890_D1(Class_00011890 *p)
{
    p->Class_00011890::~Class_00011890();
}

void Class_00011890_D0(Class_00011890 *p) __asm__("_ZN14Class_00011890D0Ev");
void Class_00011890_D0(Class_00011890 *p)
{
    p->Class_00011890::~Class_00011890();
    operator delete(p);
}

/* this TU's vtables (D_x = vtable + 8) */
__asm__(".section .rodata\n.space 8\n.previous");  /* _ZTV14Class_00011860: offset-to-top, RTTI */

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011860);

__asm__(".globl _ZTV14Class_00011860\n_ZTV14Class_00011860 = D_00011860 - 8\n");

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011870);

__asm__(".globl _ZTV14Class_00011870\n_ZTV14Class_00011870 = D_00011870 - 8\n");

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011880);

__asm__(".globl _ZTV14Class_00011880\n_ZTV14Class_00011880 = D_00011880 - 8\n");

INCLUDE_RODATA("nonmatchings/game_plugin_000D0C", D_00011890);

__asm__(".globl _ZTV14Class_00011890\n_ZTV14Class_00011890 = D_00011890 - 8\n");

#endif
