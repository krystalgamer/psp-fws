/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* cst: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netconf_plugin_decls.h"

/* the module's instance of paf::SurfaceRCPtr<paf::Surface> (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const paf::SurfaceRCPtr<paf::Surface> &o);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
s32 func_0000CA18(s32 a, s32 b, void *c) {
    if (D_000131C0 != 0) {
        func_0000CAFC();
    }
    D_000131C0 = (paf::View *) a;
    if (b < 0) {
        D_000131D4 = -1;
        D_000131DC = 0;
        D_000131D8 = 0;
    } else {
        D_000131D4 = NetconfViewGetArg((paf::View *) a, "action");
        D_000131DC = b;
        D_000131D8 = (const char **) c;
    }
    func_0000DEF8(&D_000131C4, 0x10);
    func_0000DF2C((NetconfStrVec *) &D_000131C4);
    return 0;
}

s32 func_0000CAFC(void) {
    ((paf::View *) (D_000131C0))->paf::View::PageCloseAll();
    D_000131C0 = 0;
    return 0;
}

s32 func_0000CB30(void *arg)
{
    const char *name;
    NetconfRootWidget *root;

    if (D_000131C4.count == 0) {
        return -1;
    }
    name = D_000131C4.top().name;
    root = (NetconfRootWidget *) D_000131C0->PageRoot(name);
    if (root != 0) {
        D_000131C0->PageActivate(name);
        root->unk1FE = 1;
        root->unk1FF = 1;
        root->UpdateCameras();
    } else {
        D_000131C0->PageOpen(name, 0, 0);
        if (D_000131C0->PageRoot(name) == 0) {
            return -1;
        }
        D_000131C0->PageActivate(name);
    }
    return 0;
}

s32 func_0000CC04(void)
{
    if (D_000131C4.count == 0) {
        return -1;
    }
    const char *name = D_000131C4.top().name;
    D_000131C0->PageClose(name);
    func_0000DFB4(&D_000131C4);
    return 0;
}

s32 func_0000CC68(void)
{
    if (D_000131C0 == 0) {
        return -1;
    }
    while (D_000131C4.count != 0) {
        D_000131C0->PageClose(D_000131C4.top().name);
        func_0000DFB4(&D_000131C4);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin_00CA18", func_0000CCF0);

s32 func_0000CDF8(void)
{
    s32 ret = 0x80110400;

    if (D_000131C0 != 0) {
        D_000131C0->PageCloseAll();
        ret = func_00000738();
        if (ret >= 0) {
            if (func_000002DC() == 0) {
                paf::View *view = (paf::View *) paf::View::Find(D_000131C0->unk10);

                if (view != 0) {
                    view->PageActivate(view->unk1C8);
                }
            }
            ret = 0;
        }
    }
    return ret;
}

s32 func_0000CE80(void)
{
    if (D_000131C0 == 0 || D_000131C4.count == 0) {
        return -1;
    }
    while ((u32) D_000131C4.count >= 2) {
        D_000131C0->PageClose(D_000131C4.top().name);
        func_0000DFB4(&D_000131C4);
    }
    return func_0000CB30_0();
}

INCLUDE_ASM("nonmatchings/netconf_plugin_00CA18", func_0000CF24);

INCLUDE_ASM("nonmatchings/netconf_plugin_00CA18", func_0000D024);

s32 func_0000D180(void)
{
    if (D_000131C0 == 0) {
        return -1;
    }
    D_000131C0->PageClose(D_000131C4.top().name);
    func_0000DFB4(&D_000131C4);
    if (D_000131C4.count == 0) {
        return func_0000CDF8();
    }
    return func_0000CB30_0();
}

s32 func_0000D204(void) {
    return D_000131C0;
}

paf::View *func_0000D210(void) {
    return (paf::View *) paf::View::Find("system_plugin");
}

s32 func_0000D230(const char *name, s32 arg)
{
    paf::View *view = (paf::View *) func_0000D204();

    if (view == 0) {
        return 0;
    }
    return scePaf_BB3CBD19(view, name, arg);
}

void func_0000D284(const char *sound)
{
    paf::View *view = func_0000D210();

    if (view != 0) {
        view->PlaySound(sound);
    }
}

s32 func_0000D2BC(void) {
    s32 var_v0;

    var_v0 = -1;
    if (D_000131C0 != 0) {
        var_v0 = D_000131D4;
    }
    return var_v0;
}

s32 func_0000D2DC(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_000131D4;
    D_000131D4 = arg0;
    return temp_v0;
}

paf::PhWidget *func_0000D2EC(paf::PhWidget *w)
{
    if (w == 0) {
        return 0;
    }
    return (paf::PhWidget *) w->GetChild(1);
}

void func_0000D31C(f32 time)
{
    if (D_000131C4.count != 0) {
        paf::PhWidget *root = (paf::PhWidget *) D_000131C0->PageRoot(D_000131C4.top().name);
        paf::PhWidget *w = func_0000D2EC(root);

        w->vfunc54(1, time);
        w->KillTimerCB(0x1000003);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin_00CA18", func_0000D3B4);

INCLUDE_ASM("nonmatchings/netconf_plugin_00CA18", func_0000D5B4);

void func_0000D7E0(void *arg)
{
    if (D_000131C4.count != 0) {
        paf::PhWidget *p = func_0000D2EC((paf::PhWidget *) D_000131C0->PageRoot(D_000131C4.top().name));

        p->SetAnim(0x1000003, D_000131E0.time, 0.0f, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
        p->SetPos_ontimer(D_000131E0.color * -1.0f, 0);
        p->KillTimerCB(0x1000001);
        p->SetAnim(0x1000001, D_000131E0.time, 0.0f, 4, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    }
}

void func_0000D910(void) {
    func_0000CDF8();
}

void func_0000D92C(f32 time) {
    if (D_000131C0 == 0) {
        return;
    }
    D_000131E0.time = time;
    D_000131E0.arg = 0;
    D_000131E0.color = vec4(0.0f, 0.0f, 0.0f, 0.0f);
    D_000131E0.elapsed = 0.0f;
    func_0000D3B4(&D_000131E0, (void *) func_0000D910);
}

void func_0000D9AC(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    if (func_0000CE80() == 0) {
        func_0000D7E0(arg3);
    } else {
        func_0000CB30(arg3);
        func_0000D31C(1.0f);
    }
}

void func_0000D9FC(f32 time) {
    if (D_000131C0 == 0) {
        return;
    }
    D_000131E0.time = time;
    D_000131E0.arg = 0;
    D_000131E0.color = vec4(0.0f, 0.0f, 0.0f, 0.0f);
    D_000131E0.elapsed = 0.0f;
    func_0000D3B4(&D_000131E0, (void *) func_0000D9AC);
}

void func_0000DA7C(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_0000CC68();
    if (func_0000D024(M2C_FIELD(arg3, const char **, 0x20), 0) == 0) {
        func_0000D7E0(arg3);
    } else {
        func_0000CB30(arg3);
        func_0000D31C(1.0f);
    }
}

void func_0000DAD8(s32 arg, f32 time) {
    if (D_000131C0 == 0) {
        return;
    }
    D_000131E0.time = time;
    D_000131E0.color = vec4(0.0f, 0.0f, 0.0f, 0.0f);
    D_000131E0.arg = (s32) arg;
    D_000131E0.elapsed = 0.0f;
    func_0000D3B4(&D_000131E0, (void *) func_0000DA7C);
}

void func_0000DB5C(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    if (func_0000CF24(M2C_FIELD(arg3, const char **, 0x20)) == 0) {
        func_0000D7E0(arg3);
    } else {
        func_0000CB30(arg3);
        func_0000D31C(1.0f);
    }
}

void func_0000DBB0(const char *page, f32 time) {
    if (D_000131C0 != 0 && page != 0) {
        D_000131E0.time = time;
        D_000131E0.color = vec4(0.0f, 0.0f, 0.0f, 1.0f);
        D_000131E0.arg = (s32) page;
        D_000131E0.elapsed = 0.0f;
        func_0000D5B4(&D_000131E0, (void *) func_0000DB5C);
    }
}

void func_0000DC48(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    if (func_0000D024(M2C_FIELD(arg3, const char **, 0x20), M2C_FIELD(arg3, s32 *, 0x24)) == 0) {
        func_0000D7E0(arg3);
    } else {
        func_0000CB30(arg3);
        func_0000D31C(1.0f);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin_00CA18", func_0000DCA0);

void func_0000DD58(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    if (func_0000D180() == 0) {
        func_0000D7E0(arg3);
    } else {
        func_0000CB30(arg3);
        func_0000D31C(1.0f);
    }
}

void func_0000DDA8(const vec4 &color, float time) {
    vec4 c = color;
    if (D_000131C0 == 0) {
        return;
    }
    D_000131E0.time = time;
    D_000131E0.color = c;
    D_000131E0.arg = 0;
    D_000131E0.elapsed = 0.0f;
    func_0000D5B4(&D_000131E0, (void *) func_0000DD58);
}

INCLUDE_ASM("nonmatchings/netconf_plugin_00CA18", func_0000DE28);

void func_0000DEB8(void) {
    func_0000DE28(1, 0xFFFF);
}

void func_0000DED8(void) {
    func_0000DE28(0, 0xFFFF);
}

void func_0000DEF8(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_0000E0BC((s32) arg0, arg1);
    }
}

void func_0000DF2C(NetconfStrVec *vec) {
    if (vec->items != 0) {
        if (vec->count <= 0) {
            sce_paf_private_free2(vec->items);
        } else {
            s32 i;
            for (i = 0; i < vec->count; i++) {
                vec->items[i].str.~Str_000032BC();
            }
            sce_paf_private_free2(vec->items);
        }
        vec->items = 0;
        vec->count = 0;
        vec->cap = 0;
    }
}

void func_0000DFB4(NetconfPageStack *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    ((Str_000032BC *) ((M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 4) * 0xC)) - 0xC))->~Str_000032BC();
    temp_v1 = M2C_FIELD(arg0, s32 *, 4) - 1;
    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 4) = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_0000E0BC((s32) arg0, temp_v0 - 0xA);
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

INCLUDE_ASM("nonmatchings/netconf_plugin_00CA18", func_0000E0BC);

void func_0000E1E0(s32 arg0) {

}

void func_0000E1E8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_0000E1F8(NetconfStrVec *vec)
{
    u8 *p = (u8 *) vec->items;

    if (p != 0) {
        s32 i = vec->count - 1;
        s32 off = i * sizeof(NetconfStrItem);

        if (i >= 0) {
            for (;;) {
                i--;
                ((NetconfStrItem *) (p + off))->str.~Str_000032BC();
                off -= sizeof(NetconfStrItem);
                if (i < 0) {
                    break;
                }
                p = (u8 *) vec->items;
            }
            p = (u8 *) vec->items;
        }
        sce_paf_private_free2(p);
    }
}
#endif
