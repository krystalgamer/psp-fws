/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern const char D_0005D458[];
extern "C" void func_00024D58(const char *, s32, const char *, const char *);
extern "C" s32 func_00022480(void) {
    u8 i;
    for (i = 0; i < 9; i++) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + i * 0x138);
        func_000208E8(e->sema, -1);
        if (e->page != 0) {
            if (func_0002A6A8((void *)((s32)e->page), (M2C_UNK *)D_0005D458, 0x86) != 0) {
                func_00024D58(D_0005D458, 0x88, "ms_au_file_all_clear", "A_FILE01");
            }
        }
        if (e->pad0[0x100] != 0) func_00023BFC(e->fd);
        e->pad0[0] = 0;
        e->pad0[0x100] = 0;
        e->page = 0;
        e->fd = 0;
        func_0002088C(e->sema);
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00022480", D_0005D458);
#endif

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
    s32 func_00023A2C(s32 *, void *, const char *, s32);
    s32 func_00023B40(s32 *, s32, const char *);
    s32 func_00023D18(s32, void *, s32 *);
    s32 func_0002A5E4(void **, s32, const char *, s32);
    s32 sce_paf_private_printf(const char *, ...);
    void func_000236D4(void *);
    void func_00024D58(const char *, s32, const char *, const char *);
    s32 func_000248FC(s32);
}

INCLUDE_RODATA("nonmatchings/music_plugin_00022480", D_0005D470);

INCLUDE_RODATA("nonmatchings/music_plugin_00022480", D_0005D480);

INCLUDE_RODATA("nonmatchings/music_plugin_00022480", D_0005D494);

INCLUDE_RODATA("nonmatchings/music_plugin_00022480", D_0005D4A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00022480", D_0005D4B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00022480", D_0005D4C4);

INCLUDE_RODATA("nonmatchings/music_plugin_00022480", D_0005D4D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00022480", D_0005D4DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00022480", D_0005D4F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00022480", D_0005D504);

INCLUDE_RODATA("nonmatchings/music_plugin_00022480", D_0005D50C);

INCLUDE_RODATA("nonmatchings/music_plugin_00022480", D_0005D520);

INCLUDE_RODATA("nonmatchings/music_plugin_00022480", D_0005D52C);

INCLUDE_RODATA("nonmatchings/music_plugin_00022480", D_0005D538);

INCLUDE_RODATA("nonmatchings/music_plugin_00022480", D_0005D544);

INCLUDE_RODATA("nonmatchings/music_plugin_00022480", D_0005D558);

INCLUDE_RODATA("nonmatchings/music_plugin_00022480", D_0005D564);

extern "C" s32 func_00022598(const char *path, s32 out_buf_) {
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

#if FW_VERSION == 100
extern "C" s32 func_00023778(const char *, s8 *);
extern "C" s32 func_000248FC(s32);
extern const char D_0005D458[];
extern "C" void func_00024D58(const char *, s32, const char *, const char *);
extern "C" s32 func_00022B40(const char *arg0) {
    static const char fn[] = "ms_au_file_close";
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        if (func_000208E8(e->sema, -1) != 0) {
            func_00024D58(D_0005D458, 0x1B3, fn, "A_FILE14");
        }
        if (--e->pad0[0x100] == 0) {
            if (func_0002A6A8((void *)((s32)e->page), (M2C_UNK *)D_0005D458, 0x1BC) != 0) {
                func_00024D58(D_0005D458, 0x1BD, fn, "A_FILE15");
            }
            func_00023BFC(e->fd);
            e->pad0[0] = 0;
            e->page = 0;
            e->fd = 0;
        }
        if (func_0002088C(e->sema) != 0) {
            func_00024D58(D_0005D458, 0x1CA, fn, "A_FILE16");
        }
    }
    return func_000248FC(r);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00023778(const char *, s8 *);
extern "C" s32 func_000248FC(s32);
extern const char D_0005D458[];
extern "C" void func_00024D58(const char *, s32, const char *, const char *);
extern "C" s32 func_00022C84(s32 arg0) {
    static const char fn[] = "ms_au_file_del_close";
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        if (func_000208E8(e->sema, -1) != 0) {
            func_00024D58(D_0005D458, 0x1FB, fn, "A_FILE17");
        }
        if (--e->pad0[0x100] == 0) {
            if (func_0002A6A8((void *)((s32)e->page), (M2C_UNK *)D_0005D458, 0x204) != 0) {
                func_00024D58(D_0005D458, 0x205, fn, "A_FILE18");
            }
            r = ((s32 (*)(s32))func_00023BFC)(e->fd);
            if (r == 0) {
                r = ((s32 (*)(s32))func_00023F80)(arg0);
            }
            e->pad0[0] = 0;
            e->page = 0;
            e->fd = 0;
        } else {
            func_00024D58(D_0005D458, 0x214, fn, "A_FILE20");
        }
        if (func_0002088C(e->sema) != 0) {
            func_00024D58(D_0005D458, 0x218, fn, "A_FILE19");
        }
    }
    return func_000248FC(r);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00023778(const char *, s8 *);
extern "C" s32 func_000248FC(s32);
extern "C" s32 func_00023DE4(s32, void *);
extern "C" s32 func_00022DF8(s32 arg0, u8 arg1) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        if ((e->flags & 0x81) == 0) {
            func_000208E8(e->sema, -1);
            e->c1 = -1;
            e->size = 0;
            e->c0 = arg1;
            e->buf = (s32)e->page;
            r = func_00023DE4(e->fd, &e->c0);
            func_0002088C(e->sema);
        } else {
            r = 0x9616;
        }
    }
    return func_000248FC(r);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00023778(const char *, s8 *);
extern "C" s32 func_000248FC(s32);

extern "C" s32 func_00022EC0(s32 arg0, s32 *arg1) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        s32 *p = (s32 *) ((char *) &D_000620E0 + idx * 0x138);
        *arg1 = p[65];
    } else {
        *arg1 = 0;
    }
    return func_000248FC(r);
}

extern "C" s32 func_00023DE4(s32, void *);
extern "C" s32 func_00022F24(s32 arg0, u32 arg1, s32 arg2, u8 arg3) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        if ((e->flags & 0x81) == 0) {
            func_000208E8(e->sema, -1);
            e->c1 = -1;
            e->size = arg1;
            e->c0 = -1;
            e->buf = arg2;
            r = func_00023DE4(e->fd, &e->c0);
            if (r == 0 && arg3 == 2)
                e->pos += 0x4000;
            func_0002088C(e->sema);
        } else {
            r = 0x9616;
        }
    }
    return func_000248FC(r);
}

extern "C" s32 func_00023ED0(s32, void *, s32);
extern "C" s32 func_00023030(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        if ((e->flags & 0x81) == 0) {
            func_000208E8(e->sema, -1);
            e->c1 = -1;
            e->c0 = -1;
            e->buf = arg2;
            e->size = arg1;
            r = func_00023ED0(e->fd, &e->c0, arg3);
            func_0002088C(e->sema);
        } else {
            r = 0x9616;
        }
    }
    return func_000248FC(r);
}

extern "C" s32 func_00023D18(s32, void *, s32 *);
extern "C" s32 func_0002310C(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        func_000208E8(e->sema, -1);
        e->buf = arg2;
        e->size = arg1;
        r = func_00023D18(e->fd, &e->c0, (s32 *)arg3);
        func_0002088C(e->sema);
    }
    return func_000248FC(r);
}

extern "C" s32 func_00023E58(s32, void *, s32);
extern "C" s32 func_000231CC(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        FileEnt22F24 *e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        func_000208E8(e->sema, -1);
        e->buf = arg2;
        e->size = arg1;
        r = func_00023E58(e->fd, &e->c0, arg3);
        func_000208E8(e->sema, -1);
    }
    return func_000248FC(r);
}

extern "C" s32 func_00023804(s8 *);
extern "C" void *sce_paf_private_memmove(void *, const void *, u32);
extern "C" s32 func_00023A2C(s32 *, void *, const char *, s32);
extern const char D_0005D494[];
extern const char D_0005D4B8[];
extern const char D_0005D458[];
extern "C" void func_00024D58(const char *, s32, const char *, const char *);
extern "C" s32 func_00023290(char *arg0, char *arg1) {
    static const char fn[] = "ms_au_file_read_head_page";
    s8 idx;
    FileEnt22F24 *e;
    s32 r = func_00023778((s32)arg0, &idx);
    if (r == 0) {
        e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
        func_000208E8(e->sema, -1);
        sce_paf_private_memmove(arg1, e->page, 0x400);
        func_0002088C(e->sema);
    } else {
        r = func_00023804(&idx);
        if (r == 0) {
            e = (FileEnt22F24 *) ((char *) &D_000620E0 + idx * 0x138);
            func_000208E8(e->sema, -1);
            r = func_00023A2C(&e->fd, (char *)e + 0x110, arg0, 4);
            if (r == 0) {
                sce_paf_private_strncpy((s32)e, (s32)arg0, 0x100);
                e->pad0[0xFF] = 0;
                e->size = 0;
                e->buf = (s32)arg1;
                func_00023E58(e->fd, &e->c0, 0x400);
                if (((s32 (*)(s32))func_00023BFC)(e->fd) != 0) {
                    func_00024D58(D_0005D458, 0x3AD, fn, D_0005D4B8);
                }
                e->pad0[0] = 0;
            }
            if (func_0002088C(e->sema) != 0) {
                func_00024D58(D_0005D458, 0x3B5, fn, D_0005D494);
            }
        }
    }
    return func_000248FC(r);
}

extern "C" s32 func_00023778(const char *, s8 *);
extern "C" s32 func_000248FC(s32);
#endif
