/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern "C" {
extern char D_0005D9C8[];
s32 func_0002A5E4(void **out, s32 size, const char *file, s32 line);
void func_00024D58(const char *file, s32 line, const char *func, const char *label);
s32 func_000266EC(u16 code, s32 task, u8 mode, s32 arg3, MusicAuMsg *msg);
}

/* tell the read task which file block is played now and which one it has to read next */
#endif

#if FW_VERSION < 201
extern "C" void func_00029690(MusicStreamState *st) {
    MusicAuMsg *msg;
    if (func_0002A5E4((void **) &msg, sizeof(*msg), D_0005D9C8, 0x86D) != 0) {
        func_00024D58(D_0005D9C8, 0x86F, "ms_au_change_ms_read_task", "A_PLAY07");
    }
    msg->u.block.dir = st->dir;
    msg->u.block.last = st->unk13C;
    if ((st->unk15E & 8) == 0 || st->unk124 == st->unk120) {
        msg->u.block.cur = st->unk140;
        msg->u.block.next = st->unk144;
    } else {
        msg->u.block.cur = st->unk140 - 1;
        msg->u.block.next = (st->dir == 0 ? 1 : -1) + st->unk144;
    }
    msg->u.block.next = msg->u.block.next < 1 ? 1 : msg->u.block.next;
    msg->u.block.next = msg->u.block.next > st->unk13C ? st->unk13C : msg->u.block.next;
    msg->u.block.cur = msg->u.block.cur < 1 ? 1 : msg->u.block.cur;
    msg->u.block.cur = msg->u.block.cur > st->unk13C ? st->unk13C : msg->u.block.cur;
    func_000266EC(0xC024, D_000617D4, 1, 0, msg);
}
#endif


#if FW_VERSION < 201
extern "C" {
extern char D_0005DA70[];
extern char D_0005DA64[];
extern char D_0005DAD0[];
extern char D_0005D9F8[];
extern s32 D_00061828;
s32 func_00022598(const char *path, u8 **out);
s32 func_00023430(const char *path, s32 *out);
s32 func_000234A4(const char *path, s32 *out);
s32 func_000273D4(const char *path, const u8 *hdr, u32 size);
void func_00028A78(MusicStreamState *st, u32 size);
s32 func_000276F4(s32 arg0, u8 *flags, u8 *hdr);
s32 func_00024970(s32 err);
s32 func_00021F3C(u8 arg0, u8 *slot);
s32 func_0002310C(const char *path, u32 block, s32 buf, s32 *size);
s32 func_00021E7C(u8 arg0, u8 slot);
s32 func_00022B40(const char *path);
}

/* open the track that follows the current one ahead of time and keep it in D_000617C8 */
#endif

#if FW_VERSION == 100 || FW_VERSION == 150
extern "C" s32 func_000297C0(const char *path) {
    s32 info[4];
    s32 info2[4];
    u8 rights;
    MusicStreamState *st;
    u8 *hdr;
    s32 codec;
    s32 size;
    s32 err;

    if (func_000208E8(D_00061828, -1) != 0) {
        func_00024D58(D_0005D9C8, 0x8A7, "ms_au_play_next", D_0005DA70);
    }
    err = 0;
    st = D_000617C8.cur;
    if (st == NULL) {
        if (func_0002A5E4((void **) &st, sizeof(*st), D_0005D9C8, 0x8B3) != 0) {
            func_00024D58(D_0005D9C8, 0x8B4, "ms_au_play_next", D_0005DAD0);
        }
    } else {
        err = 0x8300;
    }
    if (err == 0) {
        sce_paf_private_strncpy(st->path, path, 0x100);
        st->path[0xFF] = 0;
        st->flags = 0;
        st->unk15E = 0;
        err = func_00022598(st->path, &hdr);
        st->flags |= 3;
        if (err == 0) {
            if (func_0002716C(hdr, &codec, st->unk134) == 0) {
                st->unk12C = codec;
                st->unk12D = 0;
                st->unk12E = 0;
                if (func_00024D50(codec) != 0) {
                    u8 b = hdr[0x34C];
                    st->unk12E = 1;
                    if (st->unk12C < 8) {
                        st->unk12D = b >> 7;
                    }
                }
            } else {
                err = 0x8300;
            }
            if (D_00062BF4.unk12C != st->unk12C) {
                err = 0x8300;
            }
            if (err == 0) {
                st->unk4 = D_00062BF4.unk4;
                st->unk5 = 0;
                st->dir = D_00062BF4.dir;
                st->unk110 = hdr;
                st->unk8 = -1;
                st->unkC = -1;
                func_00023430(st->path, info);
                err = func_000273D4(st->path, hdr, info[2]);
                if (err == 0) {
                    func_00029198((struct MusicOmaParser *) st, hdr);
                    func_00028A78(st, info[2]);
                    func_00029ED4((s32) st);
                    err = func_000276F4((u8) info[0], &rights, hdr);
                    if (err == 0) {
                        func_000234A4(st->path, info2);
                        if (((s32 (*)(u8, s32)) func_0002F3AC)(D_00062BF4.unk12C, 1) < 0) {
                            func_00024D58(D_0005D9C8, 0x90C, "ms_au_play_next", "A_PLAY23");
                        }
                        err = ((s32 (*)(s32 *, u8 *)) func_000265A0)(&st->unk138, hdr + 0x320);
                        if (((s32 (*)(u8, s32)) func_0002F3AC)(D_00062BF4.unk12C, 0) < 0) {
                            func_00024D58(D_0005D9C8, 0x90E, "ms_au_play_next", D_0005D9F8);
                        }
                        err = func_00024970(err);
                        if (err == 0) {
                            st->flags |= 4;
                            if (func_00021F3C(0, &D_000617C8.flag) == 2) {
                                D_000617C8.flag = 0xFF;
                            } else {
                                s32 buf = func_00022050(D_000617C8.flag);
                                err = func_0002310C(st->path, st->unk144, buf, &size);
                                if (err == 0 && size < 0x4000) {
                                    func_00021E7C(0, D_000617C8.flag);
                                    D_000617C8.flag = 0xFF;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (err != 0) {
            if (st->flags & 4) {
                func_000266B4(st->unk138);
                st->flags &= ~4;
            }
            if (st->flags & 2) {
                func_00022B40(st->path);
            }
            if (func_0002A6A8(st, (M2C_UNK *) D_0005D9C8, 0x95D) != 0) {
                func_00024D58(D_0005D9C8, 0x95F, "ms_au_play_next", "A_PLAY14");
            }
            D_000617C8.flag = 0xFF;
            D_000617C8.cur = NULL;
        } else {
            D_000617C8.cur = st;
        }
    }
    if (err != 0) {
        err = 0x8300;
    }
    if (func_0002088C(D_00061828) != 0) {
        func_00024D58(D_0005D9C8, 0x96B, "ms_au_play_next", D_0005DA64);
    }
    return err;
}
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
#if FW_VERSION == 103
extern MusicHeadCache D_000644F0;
extern "C" s32 func_000297C0(const char *path) {
    s32 info[4];
    s32 info2[4];
    u8 rights;
    MusicStreamState *st;
    u8 *hdr;
    s32 codec;
    s32 size;
    s32 err;

    if (func_000208E8(D_00061828, -1) != 0) {
        func_00024D58(D_0005D9C8, 0x8A7, "ms_au_play_next", D_0005DA70);
    }
    err = 0;
    st = D_000644F0.cur;
    if (st == NULL) {
        if (func_0002A5E4((void **) &st, sizeof(*st), D_0005D9C8, 0x8B3) != 0) {
            func_00024D58(D_0005D9C8, 0x8B4, "ms_au_play_next", D_0005DAD0);
        }
    } else {
        err = 0x8300;
    }
    if (err == 0) {
        sce_paf_private_strncpy(st->path, path, 0x100);
        st->path[0xFF] = 0;
        st->flags = 0;
        st->unk15E = 0;
        err = func_00022598(st->path, &hdr);
        st->flags |= 3;
        if (err == 0) {
            if (func_0002716C(hdr, &codec, st->unk134) == 0) {
                st->unk12C = codec;
                st->unk12D = 0;
                st->unk12E = 0;
                if (func_00024D50(codec) != 0) {
                    u8 b = hdr[0x34C];
                    st->unk12E = 1;
                    if (st->unk12C < 8) {
                        st->unk12D = b >> 7;
                    }
                }
            } else {
                err = 0x8300;
            }
            if (D_00062BF4.unk12C != st->unk12C) {
                err = 0x8300;
            }
            if (err == 0) {
                st->unk4 = D_00062BF4.unk4;
                st->unk5 = 0;
                st->dir = D_00062BF4.dir;
                st->unk110 = hdr;
                st->unk8 = -1;
                st->unkC = -1;
                func_00023430(st->path, info);
                err = func_000273D4(st->path, hdr, info[2]);
                if (err == 0) {
                    func_00029198((struct MusicOmaParser *) st, hdr);
                    func_00028A78(st, info[2]);
                    func_00029ED4((s32) st);
                    err = func_000276F4((u8) info[0], &rights, hdr);
                    if (err == 0) {
                        func_000234A4(st->path, info2);
                        if (((s32 (*)(u8, s32)) func_0002F3AC)(D_00062BF4.unk12C, 1) < 0) {
                            func_00024D58(D_0005D9C8, 0x90C, "ms_au_play_next", "A_PLAY23");
                        }
                        err = ((s32 (*)(s32 *, u8 *)) func_000265A0)(&st->unk138, hdr + 0x320);
                        if (((s32 (*)(u8, s32)) func_0002F3AC)(D_00062BF4.unk12C, 0) < 0) {
                            func_00024D58(D_0005D9C8, 0x90E, "ms_au_play_next", D_0005D9F8);
                        }
                        err = func_00024970(err);
                        if (err == 0) {
                            st->flags |= 4;
                            if (func_00021F3C(0, &D_000644F0.flag) == 2) {
                                D_000644F0.flag = 0xFF;
                            } else {
                                s32 buf = func_00022050(D_000644F0.flag);
                                err = func_0002310C(st->path, st->unk144, buf, &size);
                                if (err == 0 && size < 0x4000) {
                                    func_00021E7C(0, D_000644F0.flag);
                                    D_000644F0.flag = 0xFF;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (err != 0) {
            if (st->flags & 4) {
                func_000266B4(st->unk138);
                st->flags &= ~4;
            }
            if (st->flags & 2) {
                func_00022B40(st->path);
            }
            if (func_0002A6A8(st, (M2C_UNK *) D_0005D9C8, 0x95D) != 0) {
                func_00024D58(D_0005D9C8, 0x95F, "ms_au_play_next", "A_PLAY14");
            }
            D_000644F0.flag = 0xFF;
            D_000644F0.cur = NULL;
        } else {
            D_000644F0.cur = st;
        }
    }
    if (err != 0) {
        err = 0x8300;
    }
    if (func_0002088C(D_00061828) != 0) {
        func_00024D58(D_0005D9C8, 0x96B, "ms_au_play_next", D_0005DA64);
    }
    return err;
}
#else
extern MusicHeadCache D_00065B60;
extern "C" s32 func_000297C0(const char *path) {
    s32 info[4];
    s32 info2[4];
    u8 rights;
    MusicStreamState *st;
    u8 *hdr;
    s32 codec;
    s32 size;
    s32 err;

    if (func_000208E8(D_00061828, -1) != 0) {
        func_00024D58(D_0005D9C8, 0x8A7, "ms_au_play_next", D_0005DA70);
    }
    err = 0;
    st = D_00065B60.cur;
    if (st == NULL) {
        if (func_0002A5E4((void **) &st, sizeof(*st), D_0005D9C8, 0x8B3) != 0) {
            func_00024D58(D_0005D9C8, 0x8B4, "ms_au_play_next", D_0005DAD0);
        }
    } else {
        err = 0x8300;
    }
    if (err == 0) {
        sce_paf_private_strncpy(st->path, path, 0x100);
        st->path[0xFF] = 0;
        st->flags = 0;
        st->unk15E = 0;
        err = func_00022598(st->path, &hdr);
        st->flags |= 3;
        if (err == 0) {
            if (func_0002716C(hdr, &codec, st->unk134) == 0) {
                st->unk12C = codec;
                st->unk12D = 0;
                st->unk12E = 0;
                if (func_00024D50(codec) != 0) {
                    u8 b = hdr[0x34C];
                    st->unk12E = 1;
                    if (st->unk12C < 8) {
                        st->unk12D = b >> 7;
                    }
                }
            } else {
                err = 0x8300;
            }
            if (D_00062BF4.unk12C != st->unk12C) {
                err = 0x8300;
            }
            if (err == 0) {
                st->unk4 = D_00062BF4.unk4;
                st->unk5 = 0;
                st->dir = D_00062BF4.dir;
                st->unk110 = hdr;
                st->unk8 = -1;
                st->unkC = -1;
                func_00023430(st->path, info);
                err = func_000273D4(st->path, hdr, info[2]);
                if (err == 0) {
                    func_00029198((struct MusicOmaParser *) st, hdr);
                    func_00028A78(st, info[2]);
                    func_00029ED4((s32) st);
                    err = func_000276F4((u8) info[0], &rights, hdr);
                    if (err == 0) {
                        func_000234A4(st->path, info2);
                        if (((s32 (*)(u8, s32)) func_0002F3AC)(D_00062BF4.unk12C, 1) < 0) {
                            func_00024D58(D_0005D9C8, 0x90C, "ms_au_play_next", "A_PLAY23");
                        }
                        err = ((s32 (*)(s32 *, u8 *)) func_000265A0)(&st->unk138, hdr + 0x320);
                        if (((s32 (*)(u8, s32)) func_0002F3AC)(D_00062BF4.unk12C, 0) < 0) {
                            func_00024D58(D_0005D9C8, 0x90E, "ms_au_play_next", D_0005D9F8);
                        }
                        err = func_00024970(err);
                        if (err == 0) {
                            st->flags |= 4;
                            if (func_00021F3C(0, &D_00065B60.flag) == 2) {
                                D_00065B60.flag = 0xFF;
                            } else {
                                s32 buf = func_00022050(D_00065B60.flag);
                                err = func_0002310C(st->path, st->unk144, buf, &size);
                                if (err == 0 && size < 0x4000) {
                                    func_00021E7C(0, D_00065B60.flag);
                                    D_00065B60.flag = 0xFF;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (err != 0) {
            if (st->flags & 4) {
                func_000266B4(st->unk138);
                st->flags &= ~4;
            }
            if (st->flags & 2) {
                func_00022B40(st->path);
            }
            if (func_0002A6A8(st, (M2C_UNK *) D_0005D9C8, 0x95D) != 0) {
                func_00024D58(D_0005D9C8, 0x95F, "ms_au_play_next", "A_PLAY14");
            }
            D_00065B60.flag = 0xFF;
            D_00065B60.cur = NULL;
        } else {
            D_00065B60.cur = st;
        }
    }
    if (err != 0) {
        err = 0x8300;
    }
    if (func_0002088C(D_00061828) != 0) {
        func_00024D58(D_0005D9C8, 0x96B, "ms_au_play_next", D_0005DA64);
    }
    return err;
}
#endif
#endif

#if FW_VERSION < 201
s32 func_00029C38(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_a4;

    var_a4 = 0x960E;
    if (D_00062D54.state == 0) {
        D_00062D54.state = 1;
        var_a4 = 0;
        D_00062D54.cb18 = (void (*)(void))arg2;
        D_00062D54.code = 0x961C;
        D_00062D54.cb10 = (s32 (*)(s32, s32))arg0;
        D_00062D54.cb14 = (s32 (*)(s32, s32))arg1;
        D_00062D54.cur = 0;
    }
    return var_a4;
}

void func_00029C78(void) {
    D_00062D54.state = 0;
    D_00062D54.code = 0;
    D_00062D54.cur = 0;
    D_00062D54.cb10 = 0;
    D_00062D54.cb14 = 0;
    D_00062D54.cb18 = 0;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0002B0D8(u8 arg0) {
    return D_00062D54.state != (arg0 != 1) ? 0x960E : 0;
}
#endif

#if FW_VERSION < 152
s32 func_00029C9C(u8 arg0) {
    s32 u = ((arg0 ^ 1) != 0);
    s32 t = ((D_00062D54.state ^ u) != 0);
    return -t & 0x960E;
}
#endif

#if FW_VERSION < 201
s32 func_00029CC4(void) {
    return D_00062D10;
}

u8 func_00029CD0(void) {
    return D_00062D20;
}

u8 func_00029CDC(void) {
    return D_00062BF8;
}
#endif
