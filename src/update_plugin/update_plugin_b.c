/* cflags: -O2 -fno-merge-constants -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "update_plugin_decls.h"

#if FW_VERSION == 100
VStr::~VStr() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

VWStr::~VWStr() {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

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

VWStr &VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    return Assign(s, n);
}

void func_000023F8(VMap *m) {
    func_00002730(m);
}

// symbol: func_00002414
VMapVal &VMap::operator[](const VStr &key) {
    VMapIter it = Find(key);
    if (it == End()) {
        VMapPairLocal p(key);
        return Insert(p.kv).it.node->kv.val;
    }
    return it.node->kv.val;
}

void VStr::Assign(const char *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_strlen(s);
    }
    Assign(s, n);
}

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

VWStr &VWStr::Assign(const u16 *s, s32 n) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n << 1);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = (u16 *) &PRX_ZERO;
    this->len = 0;
    return *this;
}

void func_00002730(VMap *m) {
    m->Clear();
}

// symbol: func_000038C8

VMapIter VMap::Find(const VStr &key) {
    return VMapIter(FindNode(key));
}

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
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

// symbol: func_00002920
VMapNode *VMap::FindNode(const VStr &key) {
    VMapNode *n = root;
    VMapLess less;

    while (n != 0) {
        if (less(key, n->kv.key)) {
            n = n->left;
        } else if (less(n->kv.key, key)) {
            n = n->right;
        } else {
            return n;
        }
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/update_plugin_b", func_000029F0);

void *func_00002C28(void **arg0) {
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

INCLUDE_ASM("nonmatchings/update_plugin_b", func_00002C60);

void func_0000439C(UpdApp *p, paf::View *a) {
    p->unk0 = a;
    func_00004E0C(&p->unk4, 0x10);
    func_00004E40(&p->unk4);
}

s32 func_000043D4(UpdApp *app, const char *page) {
    if (app->unk0 == 0) {
        return -1;
    }
    {
        UpdStrLocal s;

        s.str.Assign(page);
        app->unk4.PushBack(s.str);
    }
    app->unk0->PageOpen(page, 0, 0);
    if (app->unk0->PageRoot(page) != 0) {
        app->unk0->PageActivate(page);
    } else {
        func_00004F5C(&app->unk4);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/update_plugin_b", func_00004490);

INCLUDE_ASM("nonmatchings/update_plugin_b", func_0000454C);

s32 func_0000309C(struct UpdApp *app) {
    paf::View *top;

    if (app->unk0 == 0) {
        return -1;
    }
    app->unk0->PageCloseAll();
    top = (paf::View *) paf::View::Find("topmenu_plugin");
    if (top != 0) {
        top->PageActivate(top->unk1C8);
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/update_plugin_b", D_00007B94);

INCLUDE_RODATA("nonmatchings/update_plugin_b", D_00007BA8);

INCLUDE_RODATA("nonmatchings/update_plugin_b", D_00007BBC);

void func_000046B4(UpdApp *p, paf::PhWidget *w) {
    w->SetVisible(1, 0.0f);
    w->ShowFade(300.0f, true, 0);
}

void func_00004714(UpdApp *app, paf::PhWidget *w) {
    w->HideFade(200.0f, 1, 0);
}

INCLUDE_ASM("nonmatchings/update_plugin_b", func_00004740);

INCLUDE_ASM("nonmatchings/update_plugin_b", func_0000493C);

s32 func_00004A80(s32 arg0, paf::PhWidget *w) {
    s32 child = 0;

    if (w != 0) {
        child = w->GetChild(1);
    }
    return child;
}

INCLUDE_ASM("nonmatchings/update_plugin_b", func_00004AB8);

void func_00004B3C(UpdApp *app, const char *page) {
    const char *top = 0;
    paf::PhWidget *w;
    s32 n = app->unk4.count;

    if (n != 0) {
        VStr *e = app->unk4.data + n;
        top = e[-1].buf;
    }
    w = (paf::PhWidget *) app->unk0->PageRoot(top);
    func_00004714(app, w);
    app->unk14.Assign(page);
    w->SetTimeout(0, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00004AB8, app);
}

void func_00004BF0(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_000043D4((UpdApp *) arg3, ((UpdApp *) arg3)->unk14.buf);
    func_0000493C((s32) arg3);
}

INCLUDE_ASM("nonmatchings/update_plugin_b", func_00004C24);

void func_00004C94(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_00004490((UpdApp *) arg3);
    func_0000493C((s32) arg3);
}

void func_00004CC4(UpdApp *p, vec4 v, float f) {
    func_00004740(p, func_00004C94, v, p, f);
}

void func_00004D40(UpdApp *app) {
    VStrArray::Iter it = app->unk4.Begin();
    for (;;) {
        VStrArray::Iter end = app->unk4.End();
        if (!(it != end)) {
            break;
        }
        if (sce_paf_private_strcmp(D_00007BA8, it->buf) != 0) {
            sce_paf_private_printf(D_00007B94, it->buf);
            app->unk0->PageClose(it->buf);
        }
        it++;
    }
    app->unk0->PageClose(D_00007BBC);
}

void func_00004E0C(VStrArray *arg0, s32 arg1) {
    if (arg0->capacity >= arg1) {

    } else {
        func_00005130((s32) arg0, arg1);
    }
}

// symbol: func_00004E40

void VStrArray::Clear() {
    if (data != NULL) {
        /* the free is written in both arms (the empty case reuses the loaded data pointer) */
        if (count <= 0) {
            sce_paf_private_free2(data);
        } else {
            for (s32 i = 0; i < count; i++) {
                data[i].~VStr();
            }
            sce_paf_private_free2(data);
        }
        data = NULL;
        count = 0;
        capacity = 0;
    }
}

void VStrArray::PushBack(const VStr &s) {
    VStr *p;

    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    p = &this->data[this->count];
    if (p != NULL) {
        p->buf = &PRX_ZERO;
        p->len = 0;
        *p = s;
    }
    this->count++;
}

void func_00004F5C(VStrArray *a) {
    s32 n;
    s32 cap;

    (a->data + a->count - 1)->~VStr();
    n = a->count - 1;
    cap = a->capacity;
    a->count = n;
    if (n < cap - 20) {
        a->Reserve(cap - 10);
    }
}

INCLUDE_ASM("nonmatchings/update_plugin_b", func_00005130);

INCLUDE_ASM("nonmatchings/update_plugin_b", func_00003AB4);

INCLUDE_ASM("nonmatchings/update_plugin_b", _ZN6UpdAppC1Ev);

UpdApp *func_00005364(void) {
    UpdApp *app = D_00005AD0;

    if (app != 0) {
        return app;
    }
    app = new UpdApp();
    D_00005AD0 = app;
    return app;
}

void func_00003C04(UpdApp *app) {
    delete D_00005AD0;
    D_00005AD0 = 0;
}

s32 func_00003C64(void) {
    return 1;
}

INCLUDE_RODATA("nonmatchings/update_plugin_b", D_00007C68);

INCLUDE_ASM("nonmatchings/update_plugin_b", func_000058D8);

void func_00003F14(void *arg0) {
    sceIoClose(M2C_FIELD(arg0, s32 *, 0x4C));
}

s32 func_00003F30(void *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_v0 >= 0) {
        var_v1 = sceIoWrite(temp_v0);
    }
    return var_v1;
}

INCLUDE_RODATA("nonmatchings/update_plugin_b", D_00007C84);

INCLUDE_RODATA("nonmatchings/update_plugin_b", D_00005904);

INCLUDE_RODATA("nonmatchings/update_plugin_b", D_00007C88);

INCLUDE_ASM("nonmatchings/update_plugin_b", func_00005D10);

s32 func_00004010(void) {
    s32 var_v1;
    void *temp_v0;

    temp_v0 = ((void *) ((paf::View *) (((s32) paf::View::Find((char const*) ("system_plugin")))))->paf::View::GetInterface(1));
    var_v1 = 0;
    if (temp_v0 != NULL) {
        var_v1 = M2C_FIELD(temp_v0, s32 (**)(), 0x5C)();
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/update_plugin_b", func_00005E1C);

void func_00004184(void) {
    paf::View *view = (paf::View *) paf::View::Find(func_00005364()->unk0->unk10);

    if (view != 0) {
        view->PageActivate(view->unk1C8);
    }
}

INCLUDE_ASM("nonmatchings/update_plugin_b", func_00005F34);

VStrArray::VStrArray(const UpdAlloc &a) : data(0), count(0), capacity(0) {
}

// symbol: func_00006170

void VStrArray::Destroy() {
    if (data != NULL) {
        s32 i = count - 1;

        if (i < 0) {
            sce_paf_private_free2(data);
        } else {
            for (i = count - 1; i >= 0; i--) {
                data[i].~VStr();
            }
            sce_paf_private_free2(data);
        }
    }
}

VStr &VStr::Append(const char *s, s32 n) {
    char *p = (char *) sce_paf_private_malloc2(this->len + n + 1);
    s32 newLen = this->len + n;

    sce_paf_private_memcpy(p, (void *) this->buf, this->len);
    sce_paf_private_memcpy(p + this->len, (void *) s, n);
    p[this->len + n] = 0;
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    this->buf = p;
    this->len = newLen;
    return *this;
}

INCLUDE_ASM("nonmatchings/update_plugin_b", func_000061EC);

INCLUDE_ASM("nonmatchings/update_plugin_b", func_000045D4);

const char *func_00004870(const char *src, char *line) {
    s32 len = sce_paf_private_strlen(src);
    char *nl = sce_paf_private_strstr(src, "\n");
    s32 n;

    if (nl == 0) {
        return 0;
    }
    n = len - sce_paf_private_strlen(nl);
    sce_paf_private_strncpy(line, src, n);
    line[n + 1] = 0;
    return nl + 1;
}
#endif
