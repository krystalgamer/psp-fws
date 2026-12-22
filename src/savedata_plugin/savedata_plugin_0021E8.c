/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-guess-branch-probability */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

namespace paf {
Str_000020C4 FormatString(const wchar_t *fmt, const wchar_t *a1, const wchar_t *a2, const wchar_t *a3, const wchar_t *a4,
                          const wchar_t *a5, const wchar_t *a6, const wchar_t *a7, const wchar_t *a8, const wchar_t *a9);
}

#if FW_VERSION == 100
extern const float D_00020970;
extern const float D_00020974;
extern const float D_00020978;
extern char D_00021B70[];
extern "C" void sceVshCommonGui_01B60A5C(void *gui, float time, float delay);

extern "C" void func_0000273C(void *arg0) {
    SuPageCtx *obj = (SuPageCtx *)arg0;
    void **c = (void **)obj->host;
    func_00011224(c, (s32) (void *)((SuHost *)c)->GetView24(), (s32) D_00021B5C, (s32) D_00021B70);
    float t = D_00020970;
    float one = D_00020974;
    M2C_FIELD(arg0, paf::PhXmList **, 0x38)->SetOtherItemAlpha(one, t, 0.0f);
    M2C_FIELD(arg0, paf::PhXmList **, 0x38)->SetOtherItemAlpha(one, t, 0.0f);
    M2C_FIELD(arg0, paf::PhXmList **, 0x38)->BlinkStart(0.0f);
    M2C_FIELD(arg0, paf::PhXmList **, 0x38)->SetAnim(0x1000001, t, 0.0f, 4, vec4(D_00020978, 0.0f, 0.0f, one));
    sceVshCommonGui_01B60A5C(((SuListItem *)(((SuPageCtx *)(obj->pageMgr))->unk58))->entry, t, 0.0f);
    func_000022C8(3);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_0021E8", D_00020970);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0021E8", D_00020974);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0021E8", D_00020978);
#endif
