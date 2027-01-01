/* savedata dialog page types shared by savedata_utility and savedata_auto_dialog; include after paf.h and savedata_common.h */
#ifndef SAVEDATA_PAGE_H
#define SAVEDATA_PAGE_H

#if defined(__cplusplus) && FW_VERSION >= 102 && FW_VERSION < 201
namespace vsh {
class RebootLock {
public:
    RebootLock();
    ~RebootLock();
};
}
#endif

#if defined(__cplusplus) && FW_VERSION < 250
/* the page as the focus timers see it: only the list focus and the icon loaders (real classes unknown) */
struct SuA720_38 {
    u8 pad[0x330]; s32 unk330; u8 pad2[8]; s32 unk33C;
    inline s32 GetFocus() { return unk330 != 0 ? unk33C : -1; }
};
struct SuA720_Item { u8 pad[0x10]; s32 unk10; u8 pad14[8]; SdSaveEntry *unk1C; u8 pad20[4]; paf::SurfaceRCPtr<paf::Surface> tex; };
struct SuA720_20 { u8 pad[0x50]; SuA720_Item *unk50; u8 pad54[4]; SuA720_Item *unk58; u8 pad5C[0x10]; SuA720_Item *unk6C; };
struct SuA720 {
    u8 pad0[0x20];
    SuA720_20 *unk20;
    u8 pad24[0x14];
    SuA720_38 *unk38;
    u8 pad3C[0x15];
    u8 unk51;
};
#endif

#endif /* SAVEDATA_PAGE_H */
