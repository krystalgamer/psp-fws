/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
Class_0005CFA0::~Class_0005CFA0() {
    if (unk408) {
        delete[] unk408;
        unk408 = 0;
    }
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
struct Path1B66C {
    u32 vptr;
    char buf[0x401];
    char *Method_1B66C(const char *sub);
};
#endif

#if FW_VERSION == 100
char *Path1B66C::Method_1B66C(const char *sub) {
    if (sub == 0) {
        return 0;
    }
    if (sce_paf_private_strrchr((s32)sub, ':') == 0) {
        goto rel_path;
    }
    func_0001BAB8((s32)this, (s32)this->buf, 0x401, (s32)sub);
    return this->buf;

rel_path:
    const char *p = sub;
    if (*sub == '/') {
        p = sub + 1;
    }
    u32 curLen = sce_paf_private_strlen((s32)this->buf);
    u32 subLen = sce_paf_private_strlen((s32)p);
    s8 *slash = sce_paf_private_strrchr((s32)this->buf, '/');
    if (slash == 0 || slash[1] != '\0') {
        if (curLen + subLen + 1 >= 0x401) {
            return 0;
        }
        this->buf[curLen] = '/';
        this->buf[curLen + 1] = '\0';
    } else {
        if (curLen + subLen >= 0x401) {
            return 0;
        }
    }
    sce_paf_private_strcat(this->buf, p);
    return this->buf;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
extern "C" s32 func_0001BA54(void *);
#endif

#if FW_VERSION == 100
extern "C" char *func_0001B780(Class_0005CFA0 *arg0) {
    char *r;
    if (func_0001BA54(arg0) == 0) {
        r = 0;
        goto done;
    }
    sce_paf_private_strcpy(arg0->unk408, (char *)arg0->buf);
    {
        s8 *p = sce_paf_private_strrchr((s32)arg0->unk408, 0x2F);
        if (p == 0) {
            r = 0;
            goto done;
        }
        *p = 0;
        s8 *q = sce_paf_private_strrchr((s32)arg0->unk408, 0x2F);
        if (q == 0) {
            goto last;
        }
        q++;
        s32 c = *q;
        r = (char *)q;
        if (c == 0) {
            r = 0;
        }
    }
done:
    return r;
last:
    r = arg0->unk408;
    goto done;
}
#endif
