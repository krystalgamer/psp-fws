/* cflags: -O2 -fno-reorder-blocks */
/* cflags[100]: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_0002711C(s32 arg0) {
    M2C_VFIELD(&D_000616BC, s32, 4) = arg0;
    M2C_VFIELD(&D_000616BC, s32, 0) = 0x961B;
}

void func_00027134(s32 arg0) {
    D_000616BC = arg0;
}

s32 func_00027140(void) {
    return D_000616BC;
}

void func_0002714C(s32 arg0, s32 arg1) {
    func_0002439C(arg0, 0x52, arg1);
}

struct Tbl2716C {
    s16 frameSize;
    s16 unk2;
};

extern "C" {
extern u8 D_0005D9A0[];
s32 func_00024710(void);
}

extern "C" s32 func_0002716C(s32 hdr_, s32 outCodec_, s32 outBytes_) {
    const u8 *hdr = (const u8 *) hdr_;
    s32 *outCodec = (s32 *) outCodec_;
    u8 *outBytes = (u8 *) outBytes_;
    s32 isAtrac = func_00024710();
    s32 ret = 0x9625;
    s32 b = hdr[0x34C];
    if (b == 2) {
        u32 n = ((u32) hdr[0x16] << 8) | hdr[0x17];
        const u8 *p = hdr + n * 24 + 0x370;
        s32 found = 0;
        while (*p == 0x69) {
            u32 sz = ((u32) p[4] << 8) | p[5];
            if (p[2] == 0x52) {
                found = 1;
                break;
            }
            if (sz > 0x4000) {
                break;
            }
            p += sz;
        }
        if (found != 0) {
            found = 0;
            u32 w;
            if (p[0xC] != 0) {
                if (p[0xC] == 1) {
                    w = ((u32) p[0xE] << 8) | p[0xF];
                    u32 raw = w;
                    w &= 0x1C00;
                    w >>= 10;
                    if (w == 1 || w == 2) {
                        w = raw & 0x3FF;
                        ret = 0;
                        if (w == 0x17) {
                            *outCodec = 8;
                        } else if (w == 0x22) {
                            *outCodec = 9;
                        } else if (w == 0x2E) {
                            *outCodec = 10;
                        } else if (w == 0x8B) {
                            *outCodec = 11;
                        } else if (w == 0xB9) {
                            *outCodec = 12;
                        } else if (w == 0xFF) {
                            *outCodec = 13;
                        } else {
                            ret = 0x9625;
                        }
                        if (ret == 0) {
                            outBytes[0] = p[0xE];
                            outBytes[1] = p[0xF];
                            outBytes[2] = 0;
                            outBytes[3] = 0;
                        }
                    }
                }
            } else {
                w = ((u32) p[0xE] << 8) | p[0xF];
                w &= 0x3FF;
                for (s32 i = 0; i < 8; i++) {
                    if (((Tbl2716C *) D_0005D968)[i].frameSize == (s32) w) {
                        *outCodec = i;
                        found = 1;
                        break;
                    }
                }
                if (found != 0) {
                    if (isAtrac != 0) {
                        goto check_codec;
                    }
                }
            }
        }
    } else if (isAtrac == 0) {
        s32 idx = (b & 0x70) >> 4;
        *outCodec = idx;
        if ((b & 0x80) != 0) {
            if (D_0005D9A0[idx] != 0) {
                goto check_codec;
            }
        } else {
            if (D_0005D9A0[idx] == 0) {
                goto check_codec;
            }
        }
    }
    return ret;
check_codec:
    if (*outCodec == 2 || *outCodec == 4 || *outCodec == 5) {
        ret = 0;
    }
    return ret;
}

extern "C" {
s32 sce_paf_private_sprintf(char *, const char *, ...);
s32 func_000249E4(const char *, const char *);
}

extern "C" s32 func_000273D4(const char *path, const u8 *hdr, u32 size) {
    char buf[0x10];
    u8 outBytes[0x10];
    s32 outCodec;
    const u8 *p328 = hdr + 0x328;
    s32 ret = 0x96B2;
    s32 isAtrac = func_00024710();
    u32 f14 = ((u32) hdr[0x14] << 8) | hdr[0x15];
    s32 f16 = ((u32) hdr[0x16] << 8) | hdr[0x17];
    s32 trackNo = ((u32) hdr[0x34E] << 8) | hdr[0x34F];
    if (size >= 0x8000) {
        if (f14 <= 0x3C68) {
            if (f16 >= 1 && f16 <= 0x285) {
                if (trackNo != 0) {
                    if ((isAtrac != 0) ? (trackNo <= 0x7D00) : (trackNo <= 0x190)) {
                        const char *fname = path + sce_paf_private_strlen((s32) path) - sce_paf_private_strlen((s32) "A3D00000.MSA");
                        sce_paf_private_sprintf(buf, "A3D%05X.MSA", trackNo);
                        if (func_000249E4(buf, fname) == 0) {
                            s32 r = func_0002716C((s32) hdr, (s32) &outCodec, (s32) outBytes);
                            if (r == 0) {
                                u32 allZero = 1;
                                if (isAtrac != 0) {
                                    for (s32 i = 0; i < 8 && allZero != 0; i++) {
                                        if (p328[i] != 0) {
                                            allZero = 0;
                                        }
                                    }
                                }
                                if (allZero != 0) {
                                    ret = 0;
                                }
                            } else {
                                ret = r;
                            }
                        }
                    }
                }
            }
        }
    }
    return ret;
}

#if FW_VERSION == 100
struct G616C4 {
    char buf[0x100];
    u8 f100;
    s8 f101;
};
extern "C" s8 D_000616C4[];
extern "C" double D_0005D9B0;

extern "C" void func_00027554(u8 a0, const char *a1, s32 a2) {
    if (a0 != 1) {
        ((G616C4 *)D_000616C4)->f101 = -1;
        ((G616C4 *)D_000616C4)->buf[0] = 0;
        ((G616C4 *)D_000616C4)->f100 = 0;
        return;
    }
    if (((G616C4 *)D_000616C4)->f100 == 1 && ((G616C4 *)D_000616C4)->f101 == -1) {
        if (sce_paf_private_strcmp(((G616C4 *)D_000616C4)->buf, a1) == 0) {
            return;
        }
    }
    s32 v = (s32)((double)a2 * D_0005D9B0);
    if (v < 31) {
        ((G616C4 *)D_000616C4)->f101 = v;
    } else {
        ((G616C4 *)D_000616C4)->f101 = 30;
    }
    ((G616C4 *)D_000616C4)->f100 = 1;
    sce_paf_private_strncpy(((G616C4 *)D_000616C4)->buf, a1, 0x100);
    ((G616C4 *)D_000616C4)->buf[0xFF] = 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002711C", func_00027554);
#endif

extern "C" s8 D_000616C4[];
extern "C" s32 D_000617D4;
extern "C" s32 func_000268E4(s32, s32, s32, s32);

extern "C" s32 func_00027650(u8 *arg0, u8 *arg1) {
    s32 ret = 0;
    *arg1 = 1;
    if (D_000616C4[0x101] != -1) {
        D_000616C4[0x101]--;
        if (D_000616C4[0x101] <= 0) {
            arg0[0x36D]--;
            ret = func_000268E4(0xC023, D_000617D4, 1, 0);
            D_000616C4[0x100] = 1;
            D_000616C4[0x101] = -1;
            *arg1 = 0;
        }
    }
    return ret;
}

#if FW_VERSION == 100
extern "C" s32 func_00024710(void);
extern "C" s32 func_000276F4(s32 arg0, u8 *arg1, u8 *arg2) {
    s32 ret = 0;
    *arg1 = 0;
    u8 flags = arg2[0x34D];
    u32 v0 = ((u32) arg2[0x364] << 24) | ((u32) arg2[0x365] << 16) | ((u32) arg2[0x366] << 8) | arg2[0x367];
    u32 v1 = ((u32) arg2[0x368] << 24) | ((u32) arg2[0x369] << 16) | ((u32) arg2[0x36A] << 8) | arg2[0x36B];
    if ((v0 | v1) != 0) {
        *arg1 = 1;
        ret = 0x96B7;
    }
    if ((flags & 0x40) == 0) {
        if ((s8) flags < 0) {
            *arg1 |= 2;
            ret = 0x96B4;
        } else if (func_00024710() != 0) {
            if ((flags & 0x3F) != 1) {
                ret = 0x96B3;
            }
        } else {
            if ((flags & 0x3F) != 0) {
                ret = 0x96B3;
            }
        }
    } else {
        ret = 0x96B7;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002711C", func_000276F4);
#endif

void func_000277EC(s32 arg0, s32 arg1, s32 arg2) {
    u16 x = D_0005D968[(u8)arg2].a;
    u16 y = D_0005D968[(u8)arg2].b;
    *(u16 *)arg0 = x;
    *(u16 *)arg1 = y;
}

u8 func_00027814(u8 arg0) {
    return D_0005D9A0[arg0];
}

s32 func_0002782C(s32 arg0, s32 arg1) {
    return func_00024BE0(D_0005D968[arg1].b * arg0, func_00024D50(arg1)) / 1000;
}

#if FW_VERSION == 100
extern "C" s32 func_000278A4(void *a0, s32 a1, s32 a2, u32 a3, u32 a4, void *a5, void *a6, void *a7) {
    s32 ret = 0x9619;
    if (a0 != 0) {
        if (a3 >= 1 && a3 <= 10) {
            if (a4 < 2) {
                if (a5 != 0) {
                    if (a6 != 0) {
                        if (a7 != 0) {
                            if (a1 >= -1) {
                                if (a2 >= -1) {
                                    if (a1 == -1) {
                                        ret = 0;
                                    } else if (a2 == -1) {
                                        ret = 0;
                                    } else if (a2 >= a1) {
                                        ret = 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002711C", func_000278A4);
#endif

INCLUDE_RODATA("nonmatchings/music_plugin_0002711C", D_0005D968);

INCLUDE_RODATA("nonmatchings/music_plugin_0002711C", D_0005D9A0);

INCLUDE_RODATA("nonmatchings/music_plugin_0002711C", D_0005D9B0);

INCLUDE_RODATA("nonmatchings/music_plugin_0002711C", D_0005D9B4);

#if FW_VERSION == 100
extern "C" {
extern const char D_0005D9C8[];
extern const char D_0005DB94[];
extern char D_0005D9EC[];
extern char D_0005D9E0[];
extern char D_0005D9F8[];
extern char D_0005DA04[];
extern char D_0005DA20[];
void func_00027134(s32);
s32 func_00029C38(s32, s32, s32);
s32 func_00027BB4(void *, s32 *);
s32 func_00026B20(s32, void *, void *);
s32 func_0002488C(s32, const char *);
void func_00029C78(void);
void func_00024D58(const char *, s32, const char *, const char *);
s32 func_0002F210(void);
s32 func_0002E5D8(void);
void func_0002F47C(u8, s32);
}
struct Msg27924 {
    u8 pad0[0x38];
    s32 unk38;
    s32 unk3C;
    s32 unk40;
};
struct State27924 {
    u8 pad0[0x12C];
    u8 unk12C;
    u8 pad12D[0x2F];
    u16 unk15C;
    u8 unk15E;
};
extern "C" s32 func_00027924(Msg27924 *arg0) {
    s32 err;
    s32 cmd;
    void *msg;
    s32 ret;
    func_00027134(0x961C);
    D_00062BF4.flags.h = 0;
    ((State27924 *) &D_00062BF4)->unk15E = 0;
    err = func_00029C38(arg0->unk38, arg0->unk3C, arg0->unk40);
    if (err == 0) {
        ret = func_00027BB4(arg0, &err);
        if (ret == 0) {
            func_00029ED4((s32) &D_00062BF4);
            if (func_0002F210() == 0) {
                func_0002F47C(((State27924 *) &D_00062BF4)->unk12C, 3);
            }
            s32 r = func_0002E5D8();
            if (r != 0) {
                err = (r == 0x8300) ? 0x9624 : 0x8300;
                func_00024D58(D_0005D9C8, 0x15C, "ms_au_play_main", D_0005DA04);
                ret = 3;
            }
        }
        if (((s32 (*)(u8, s32)) func_0002F3AC)(((State27924 *) &D_00062BF4)->unk12C, 0) < 0) {
            func_00024D58(D_0005D9C8, 0x161, "ms_au_play_main", D_0005D9F8);
        }
        func_00026A6C((struct Obj26A6C *)((s32) arg0), err);
        if (ret == 0) {
            do {
                if (func_00026B20(0x202, &cmd, &msg) == 0) {
                    ret = func_0002488C((s32) msg, D_0005DB94);
                    if (func_0002A6A8((void *)((s32) msg), (M2C_UNK *) D_0005D9C8, 0x174) != 0) {
                        func_00024D58(D_0005D9C8, 0x175, "ms_au_play_main", D_0005D9E0);
                    }
                } else {
                    func_00024D58(D_0005D9C8, 0x17B, "ms_au_play_main", D_0005D9EC);
                }
            } while (ret == 0);
        }
        func_00029C78();
    } else {
        func_00026A6C((struct Obj26A6C *)((s32) arg0), err);
        ret = 3;
        func_00024D58(D_0005D9C8, 0x187, "ms_au_play_main", D_0005DA20);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002711C", func_00027924);
#endif

s32 func_00027B58(s32 arg0) {
    func_0002E638();
    func_0002E724();
    func_000288E4(0, &D_00062BF4);
    func_0002E724();
    func_0002F904();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002711C", func_00027BB4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002711C", D_0005D9C8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002711C", D_0005D9E0);

INCLUDE_RODATA("nonmatchings/music_plugin_0002711C", D_0005D9EC);

INCLUDE_RODATA("nonmatchings/music_plugin_0002711C", D_0005D9F8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002711C", D_0005DA04);

INCLUDE_RODATA("nonmatchings/music_plugin_0002711C", D_0005DA20);

#if FW_VERSION == 100
extern "C" {
s32 func_00021F3C(s32, u8 *);
s32 func_00022050(u8);
void func_00028D8C(void *, void *);
s32 func_00028484(void *, s32);
s32 func_00026CC4(s32, s32 *, s32 *);
s32 func_0002488C(s32, const char *);
void func_00028814(void *);
void func_00021E7C(s32, u8);
void func_00024D58(const char *, s32, const char *, const char *);
void func_00028B78(void *);
void func_00029690(void *);
extern s32 D_00061828;
extern const char D_0005D9C8[];
extern const char D_0005DA70[];
extern const char D_0005DA64[];
extern const char D_0005DB94[];
}
struct Stream28108 {
    u32 dir;
    u8 speed;
    u8 unk5;
    u8 pad6[0x13A];
    s32 unk140;
    s32 unk144;
    u8 unk148[0x14];
    u16 unk15C;
    u8 unk15E;
};
#define ST28108 ((Stream28108 *) &D_00062BF4)
extern "C" s32 func_00027F5C(void) {
    u8 slot;
    s32 a, b;
    if (func_00021F3C(1, &slot) == 2) {
        func_00024D58(D_0005D9C8, 0x2D0, "acf_play_exec", "A_PLAY04");
    }
    s32 buf = func_00022050(slot);
    ST28108->unk15E |= 8;
    func_00028D8C(ST28108->unk148, ST28108);
    s32 r;
    do {
        r = func_00028484(ST28108, buf);
        if (r != 0) {
            break;
        }
        if (func_00026CC4(2, &a, &b) == 0) {
            r = func_0002488C(b, D_0005DB94);
            if (func_0002A6A8((void *)(b), (M2C_UNK *) D_0005D9C8, 0x2EC) != 0) {
                func_00024D58(D_0005D9C8, 0x2EE, "acf_play_exec", "A_PLAY05");
            }
        }
        func_00028814(ST28108);
    } while (r == 0);
    if (r == 6) {
        ST28108->unk140--;
        ST28108->unk144 += (ST28108->dir == 0) ? 1 : -1;
        r = 0;
    }
    func_00021E7C(0, slot);
    ST28108->unk15E &= ~8;
    return r;
}

struct PlayState282CC {
    MusicStreamState *cur;
    u8 flag;
};
extern "C" PlayState282CC D_000617C8;
struct Req28108 {
    u8 pad0[0x24];
    s32 dir;
    u8 speed;
};
extern "C" s32 func_00028108(Req28108 *req) {
    s32 err = 0x9619;
    if (ST28108->dir < 2 && (u8)(ST28108->speed - 1) < 10) {
        err = 0;
        if ((s32) ST28108->dir == req->dir) {
            ST28108->speed = req->speed;
            ST28108->unk5 = 0;
        } else {
            if (func_000208E8(D_00061828, -1) != 0) {
                func_00024D58(D_0005D9C8, 0x31F, "acf_play_speed", D_0005DA70);
            }
            MusicStreamState *p = D_000617C8.cur;
            if (p != 0) {
                if (p->flags.h & 4) {
                    func_000266B4(p->unk138);
                    p->flags.h &= ~4;
                }
                func_0002A6A8((void *)((s32) p), (M2C_UNK *) D_0005D9C8, 0x32A);
            }
            if (D_000617C8.flag != 0xFF) {
                func_00021E7C(0, D_000617C8.flag);
            }
            D_000617C8.flag = 0xFF;
            D_000617C8.cur = 0;
            if (func_0002088C(D_00061828) != 0) {
                func_00024D58(D_0005D9C8, 0x336, "acf_play_speed", D_0005DA64);
            }
            ST28108->unk15E &= ~1;
            ST28108->dir = req->dir;
            ST28108->speed = req->speed;
            ST28108->unk5 = 0;
            func_0002E724();
            func_00028B78(ST28108);
            func_00029690(ST28108);
        }
    }
    func_00026A6C((struct Obj26A6C *)((s32) req), err);
    return 0;
}
#undef ST28108
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002711C", func_00027F5C);

INCLUDE_ASM("nonmatchings/music_plugin_0002711C", func_00028108);
#endif

INCLUDE_RODATA("nonmatchings/music_plugin_0002711C", D_0005DA64);

INCLUDE_RODATA("nonmatchings/music_plugin_0002711C", D_0005DA70);

#if FW_VERSION == 100
extern "C" s32 func_000282CC(s32 arg0) {
    func_0002E638();
    func_0002E724();
    if (func_000208E8(D_00061828, -1) != 0) {
        func_00024D58(D_0005D9C8, 0x36D, "acf_play_stop", D_0005DA70);
    }
    MusicStreamState *p = D_000617C8.cur;
    if (p != 0) {
        if (p->flags.h & 4) {
            func_000266B4(p->unk138);
            p->flags.h &= ~4;
        }
        func_0002A6A8((void *)((s32) p), (M2C_UNK *) D_0005D9C8, 0x378);
    }
    if (D_000617C8.flag != 0xFF) {
        func_00021E7C(0, D_000617C8.flag);
    }
    D_000617C8.flag = 0xFF;
    D_000617C8.cur = 0;
    if (func_0002088C(D_00061828) != 0) {
        func_00024D58(D_0005D9C8, 0x385, "acf_play_stop", D_0005DA64);
    }
    MusicStreamState *st = &D_00062BF4;
    st->unk15E &= ~1;
    func_0002ED6C();
    func_000288E4(0, st);
    func_0002E724();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 2;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002711C", func_000282CC);
#endif
#endif
