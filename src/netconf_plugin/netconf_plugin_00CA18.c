/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* cst: unmerged */
/* cst-include: pool */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netconf_plugin_decls.h"

/* the module's instance of paf::SurfaceRCPtr<paf::Surface> (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const paf::SurfaceRCPtr<paf::Surface> &o);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION < 201
s32 func_0000CA18(paf::View *a, s32 b, void *c) {
    if (D_000131C0 != 0) {
        func_0000CAFC();
    }
    D_000131C0 = a;
    if (b < 0) {
        D_000131D4 = -1;
        D_000131DC = 0;
        D_000131D8 = 0;
    } else {
        {
            paf::View::Argument arg = a->GetArg("action");
            D_000131D4 = arg;
            Str_000032BC &s = *(Str_000032BC *) arg.str;
            s.~Str_000032BC();
        }
        D_000131DC = b;
        D_000131D8 = (const char **) c;
    }
    func_0000DEF8(&D_000131C4, 0x10);
    func_0000DF2C((NetconfStrVec *) &D_000131C4);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_0000CAFC(void) {
#if FW_VERSION >= 102
    if (D_000131C0 == 0) {
        return -1;
    }
#endif
    D_000131C0->PageCloseAll();
    D_000131C0 = 0;
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_0000CB30(void *arg)
{
    const char *name;
    paf::PhScene *root;

    if (D_000131C4.count == 0) {
        return -1;
    }
    name = D_000131C4.top().name;
    root = D_000131C0->PageRoot(name);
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_0000CB30(void *arg)
{
    const char *name;
    paf::PhScene *root;

    if (D_000131C4.count == 0 || D_000131C0 == 0) {
        return -1;
    }
    name = D_000131C4.top().name;
    root = D_000131C0->PageRoot(name);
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
#endif

#if FW_VERSION == 152
extern "C" s32 func_0000DAC4(void)
{
    if (D_000131C4.count == 0 || D_000131C0 == 0) {
        return -1;
    }
    D_000131C0->PageClose(D_000131C4.top().name);
    func_0000DFB4(&D_000131C4);
    return 0;
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_0000DB5C_v150(void)
{
    if (D_000131C4.count == 0 || D_000131C0 == 0) {
        return -1;
    }
    D_000131C0->PageClose(D_000131C4.top().name);
    func_0000DFB4(&D_000131C4);
    return 0;
}
#endif

#if FW_VERSION == 102
extern "C" s32 func_0000CC04(void)
{
    if (D_000131C4.count == 0 || D_000131C0 == 0) {
        return -1;
    }
    D_000131C0->PageClose(D_000131C4.top().name);
    func_0000DFB4(&D_000131C4);
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_0000D6C8(void)
{
    if (D_000131C4.count == 0 || D_000131C0 == 0) {
        return -1;
    }
    D_000131C0->PageClose(D_000131C4.top().name);
    func_0000DFB4(&D_000131C4);
    return 0;
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 201
extern "C" s32 func_0000CC68(void)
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
#endif

#if FW_VERSION < 152
s32 func_0000CCF0(void) {
    s32 ret;

    if (D_000131C0 != 0 && D_000131DC != 0 && D_000131D8 != 0) {
        ret = func_00000540();
        if (ret < 0) {
            goto done;
        }
        s32 idx = func_0000D2BC();
        if (idx < 0 || idx >= D_000131DC) {
            ret = (s32) 0x80110401;
            goto done;
        }
        const char *name = D_000131D8[idx];
        if (name == 0) {
            ret = (s32) 0x80110401;
            goto done;
        }
        {
            Str_000032BC s(name);
            ((VStrArray *) &D_000131C4)->PushBack(*(const VStr *) &s);
        }
        ret = ((s32 (*)(void))func_0000CB30)();
        if (ret < 0) {
            ret = (s32) 0x80110400;
        } else {
            ret = 0;
        }
    } else {
        ret = (s32) 0x80110400;
    }
done:
    return ret;
}
#endif

#if FW_VERSION == 152
s32 func_0000CCF0(void) {
    s32 ret;

    if (D_000131C0 != 0 && D_000131DC != 0 && D_000131D8 != 0) {
        ret = func_00000540();
        if (ret < 0) {
            goto done;
        }
        s32 idx = func_0000D2BC();
        if (idx < 0 || idx >= D_000131DC) {
            ret = (s32) 0x80110401;
            goto done;
        }
        const char *name = D_000131D8[idx];
        if (name == 0) {
            ret = (s32) 0x80110401;
            goto done;
        }
        {
            Str_000032BC s(name);
            ((VStrArray *) &D_000131C4)->PushBack(*(const VStr *) &s);
        }
        ret = (((s32 (*)(void))func_0000CB30)() < 0) ? (s32) 0x80110400 : 0;
    } else {
        ret = (s32) 0x80110400;
    }
done:
    return ret;
}
#endif

#if FW_VERSION < 201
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
    return ((s32 (*)(void))func_0000CB30)();
}
#endif

#if FW_VERSION < 201
/* closes the topmost n pages of the stack (name inferred; inlined) */
static inline void PopPages(s32 n)
{
    s32 i;

    for (i = 0; i < n; i++) {
        if (D_000131C4.count != 0) {
            D_000131C0->PageClose(D_000131C4.top().name);
            func_0000DFB4(&D_000131C4);
        }
    }
}

s32 func_0000CF24(const char *page)
{
    if (D_000131C0 == 0 || page == 0) {
        return -1;
    }
    D_000131C0->PageOpen(page, 0, 0);
    if (D_000131C0->PageRoot(page) == 0) {
        return -1;
    }
    PopPages(1);
    {
        Str_000032BC s(page);
        ((VStrArray *) &D_000131C4)->PushBack(*(const VStr *) &s);
    }
    D_000131C0->PageActivate(page);
    return 0;
}
#endif
