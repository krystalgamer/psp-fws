/* cflags: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "auth_plugin_decls.h"

#if FW_VERSION < 282
VStr &VStr::operator=(const char *s) {
    s32 n;

    n = 0;
    if (s != 0) {
        n = sce_paf_private_strlen(s);
    }
    return Assign(s, n);
}
#endif

#if FW_VERSION < 250
Str_000021CC::~Str_000021CC() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION < 282
VWStr &VWStr::operator=(const u16 *s) {
    s32 n;

    n = 0;
    if (s != 0) {
        n = sce_paf_private_wcslen(s);
    }
    return Assign(s, n);
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/auth_plugin_1494", func_00001550);
#endif

#if FW_VERSION < 152
VStr &VStr::Erase(u32 pos, u32 n) {
    u32 rest;
    char *buf;
    s32 newLen;

    rest = this->len - pos;
    if (rest < n) {
        n = rest;
    }
    buf = (char *) sce_paf_private_malloc2(this->len - n + 1);
    newLen = this->len - n;
    sce_paf_private_memcpy(buf, this->buf, pos);
    sce_paf_private_memcpy(buf + pos, this->buf + pos + n, rest - n);
    buf[pos + (rest - n)] = 0;
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    this->buf = buf;
    this->len = newLen;
    return *this;
}
#endif

#if FW_VERSION == 100
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) : ptr(p) {
    AddRef();
}
#elif FW_VERSION < 282
void func_000021FC(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00002638();
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/auth_plugin_1494", func_00002A64);
#endif
