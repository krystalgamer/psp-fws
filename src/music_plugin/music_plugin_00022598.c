/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct FileSlot22598 {
    char path[0x100];
    u8 refcnt;
    u8 pad101[3];
    void *buf;
    s32 fd;
    s32 unk10C;
    u8 unk110;
    u8 pad111[7];
    s64 size64;
    s32 unk120;
    void *unk124;
    s64 unk128;
    s32 sema;
    s32 pad134;
};

extern "C" {
    extern const char D_0005D458[];
    extern const char D_0005D470[];
    extern const char D_0005D480[];
    extern const char D_0005D494[];
    extern const char D_0005D4A0[];
    extern const char D_0005D4B8[];
    extern const char D_0005D4C4[];
    extern const char D_0005D4D0[];
    extern const char D_0005D4DC[];
    extern const char D_0005D4F0[];
    extern const char D_0005D504[];
    extern const char D_0005D50C[];
    extern const char D_0005D520[];
    extern const char D_0005D52C[];
    extern const char D_0005D538[];
    extern const char D_0005D544[];
    extern const char D_0005D558[];
    extern const char D_0005D564[];
    s32 func_00023778(const char *, s8 *);
    s32 func_00023804(s8 *);
    s32 func_00023A2C(s32 *, u8 *, const char *, s32);
    s32 func_00023B40(s32 *, s32, const char *);
    s32 func_00023D18(s32, s32 *, s32 *);
    s32 func_0002A5E4(void **, s32, const char *, s32);
    s32 sce_paf_private_printf(const char *, ...);
    void func_000236D4(void *);
    void func_00024D58(const char *, s32, const char *, const char *);
    s32 func_000248FC(s32);
}

INCLUDE_RODATA("nonmatchings/music_plugin_00022598", D_0005D470);

INCLUDE_RODATA("nonmatchings/music_plugin_00022598", D_0005D480);

INCLUDE_RODATA("nonmatchings/music_plugin_00022598", D_0005D494);

INCLUDE_RODATA("nonmatchings/music_plugin_00022598", D_0005D4A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00022598", D_0005D4B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00022598", D_0005D4C4);

INCLUDE_RODATA("nonmatchings/music_plugin_00022598", D_0005D4D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00022598", D_0005D4DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00022598", D_0005D4F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00022598", D_0005D504);

INCLUDE_RODATA("nonmatchings/music_plugin_00022598", D_0005D50C);

INCLUDE_RODATA("nonmatchings/music_plugin_00022598", D_0005D520);

INCLUDE_RODATA("nonmatchings/music_plugin_00022598", D_0005D52C);

INCLUDE_RODATA("nonmatchings/music_plugin_00022598", D_0005D538);

INCLUDE_RODATA("nonmatchings/music_plugin_00022598", D_0005D544);

INCLUDE_RODATA("nonmatchings/music_plugin_00022598", D_0005D558);

INCLUDE_RODATA("nonmatchings/music_plugin_00022598", D_0005D564);

extern "C" s32 func_00022598(s32 path_, s32 out_buf_) {
    const char *path = (const char *) path_;
    void **out_buf = (void **) out_buf_;
    s8 idx;
    void *buf;
    s32 dummy;
    FileSlot22598 *slot = 0;
    s32 err = func_00023778(path, &idx);
    if (err == 0) {
        slot = &((FileSlot22598 *) &D_000620E0)[idx];
        func_000208E8(slot->sema, -1);
        slot->refcnt++;
        func_0002088C(slot->sema);
    } else {
        err = func_00023804(&idx);
        if (err == 0) {
            slot = &((FileSlot22598 *) &D_000620E0)[idx];
            sce_paf_private_strncpy(slot->path, path, 0x100);
            slot->path[0xFF] = 0;
            func_000208E8(slot->sema, -1);
            err = func_00023A2C(&slot->fd, &slot->unk110, path, 4);
            if (err == 0) {
                if (func_0002A5E4(&buf, 0x4000, D_0005D458, 0xC9) != 0) {
                    func_00024D58(D_0005D458, 0xCA, D_0005D470, D_0005D4D0);
                }
                slot->unk128 = 0;
                slot->unk124 = buf;
                if (((s32 (*)(void *, s32)) func_0002A5DC)(buf, 0x4000) != 0) {
                    sce_paf_private_printf(D_0005D480, D_0005D458, 0xD2);
                }
                err = func_00023D18(slot->fd, &slot->unk120, &dummy);
                if (((s32 (*)(void *, s32)) func_0002A5DC)(slot->unk124, 0x4000) != 0) {
                    sce_paf_private_printf(D_0005D480, D_0005D458, 0xD4);
                }
                if (err == 0) {
                    slot->refcnt = 1;
                    slot->buf = buf;
                } else {
                    sce_paf_private_printf(D_0005D4A0, err);
                    if (func_0002A6A8((void *)((s32) buf), (M2C_UNK *) D_0005D458, 0xDE) != 0) {
                        func_00024D58(D_0005D458, 0xDF, D_0005D470, D_0005D4C4);
                    }
                    if (((s32 (*)(s32)) func_00023BFC)(slot->fd) != 0) {
                        func_00024D58(D_0005D458, 0xE3, D_0005D470, D_0005D4B8);
                    }
                    slot->path[0] = 0;
                }
            } else {
                sce_paf_private_printf(D_0005D4DC, err);
                slot->path[0] = 0;
            }
            if (func_0002088C(slot->sema) != 0) {
                func_00024D58(D_0005D458, 0xF1, D_0005D470, D_0005D494);
            }
        } else {
            sce_paf_private_printf(D_0005D4F0);
            for (s32 i = 0; i < 9; i++) {
                sce_paf_private_printf(D_0005D504, ((FileSlot22598 *) &D_000620E0)[i].path);
            }
        }
    }
    if (err == 0) {
        *out_buf = slot->buf;
    } else {
        *out_buf = 0;
    }
    return func_000248FC(err);
}

extern "C" s32 func_00022898(const char *path, void **out_buf) {
    s8 idx;
    void *buf;
    s32 err = 0x9271;
    FileSlot22598 *slot = 0;
    if (func_00023778(path, &idx) != 0) {
        if (func_00023804(&idx) == 0) {
            slot = &((FileSlot22598 *) &D_000620E0)[idx];
            sce_paf_private_strncpy(slot->path, path, 0x100);
            slot->path[0xFF] = 0;
            if (func_000208E8(slot->sema, -1) != 0) {
                func_00024D58(D_0005D458, 0x12F, D_0005D50C, D_0005D538);
            }
            err = func_00023B40(&slot->fd, 0, path);
            if (err == 0) {
                if (func_0002A5E4(&buf, 0x4000, D_0005D458, 0x13A) != 0) {
                    func_00024D58(D_0005D458, 0x13B, D_0005D50C, D_0005D52C);
                }
                func_000236D4(buf);
                sce_paf_private_strncpy(slot->path, path, 0x100);
                slot->refcnt = 1;
                slot->path[0xFF] = 0;
                slot->size64 = 0x4000;
                slot->buf = buf;
                slot->unk110 = 0;
            } else {
                slot->path[0] = 0;
            }
            if (func_0002088C(slot->sema) != 0) {
                func_00024D58(D_0005D458, 0x150, D_0005D50C, D_0005D520);
            }
        } else {
            err = 0x9272;
        }
    }
    if (err == 0) {
        *out_buf = slot->buf;
    } else {
        *out_buf = 0;
    }
    return func_000248FC(err);
}

extern "C" s32 func_00022A64(const char *path) {
    s8 idx;
    s32 err = func_00023778(path, &idx);
    if (err == 0) {
        FileSlot22598 *slot = &((FileSlot22598 *) &D_000620E0)[idx];
        if (func_000208E8(slot->sema, -1) != 0) {
            func_00024D58(D_0005D458, 0x182, D_0005D544, D_0005D558);
        }
        err = ((s32 (*)(s32, s32)) func_00023C28)(slot->fd, (s32) slot->size64);
        if (func_0002088C(slot->sema) != 0) {
            func_00024D58(D_0005D458, 0x189, D_0005D544, D_0005D564);
        }
    }
    return func_000248FC(err);
}
#endif
