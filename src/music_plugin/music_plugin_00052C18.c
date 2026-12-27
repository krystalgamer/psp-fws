/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: after music_plugin_00052EF0 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_00060EB8::~Class_00060EB8() {
    func_0002DC5C((volatile s32 *) &this->sema28);
    this->unk3C = 0xFFF1FFFF;
    this->unk20 = -1;
    func_0002DA7C((MusicMainObj *) &this->evf30, -1);
    func_0002DC98((s32) &this->sema28);
    func_0002DDA8(this->unk24, &this->evf140, &this->sema148, (void *) &this->unk150);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00052C18", _ZN14Class_00060EB8D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00052C18", _ZN14Class_00060EB8D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00052C18", _ZN14Class_00060EB8D0Ev);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_00052C18", _ZN14Class_00060EB8D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00052C18", _ZN14Class_00060EB8D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00052C18", _ZN14Class_00060EB8D0Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00052C18", _ZN14Class_00060EB8D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00052C18", _ZN14Class_00060EB8D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00052C18", _ZN14Class_00060EB8D0Ev);
#endif
