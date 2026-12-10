/* cflags: -O2 -fno-merge-constants -ffunction-sections -fno-schedule-insns */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "common_gui_decls.h"

#if FW_VERSION == 100
int vsh::ContentInfo::SetMusic(const paf::MiconRCPtr<paf::MusicResource> &music) {
    if (unk18 == 0) {
        return -1000;
    }
    if ((u8) unk18->IsPlaying(0) != 0) {
        return -1001;
    }
    if (__builtin_expect(music.ptr != 0 && music.ptr->size <= 0x7D000, 1)) {
        unk18->SetMusic(music);
    } else {
        unk18->SetMusic(paf::MiconRCPtr<paf::MusicResource>(0));
    }
    return 0;
}
#endif
