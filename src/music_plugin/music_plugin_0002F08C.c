/* cflags[150]: -O2 -ffunction-sections */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[103]: -O2 -ffunction-sections */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"
#include "music_plugin_playlist.h"

/* msau_codecio.cpp, msau_main_thread.cpp and msau_msmain_thread.cpp (the names are in the strings): func_0002F530 calls
   func_0002F074 for nothing, which the compiler only keeps if that function is in another object (msau_codecdrv.cpp,
   music_plugin_0002D7AC). */

#if FW_VERSION < 201
extern "C" {
s32 func_0002A5E4(void *, s32, void *, s32);
void func_00024D58(void *, s32, const char *, const char *);
s32 func_00026B20(s32, s32 *, s32 *);
s32 func_0002488C(s32, const char *);
s32 func_00026E68(void);
s32 func_0002EC9C(void);
const char *func_0001B66C(void *, const char *);
}
extern s32 D_00062EC0;
extern s32 D_00062EC4[17];
extern u8 D_00062F08[17];
extern M2C_UNK D_0005E14C;
extern char D_0005E164[];

extern "C" s32 func_0002F08C(void) {
    s32 r = 0;
    func_000208E8(D_00061834, -1);
    if (D_00062EC0 == 0) {
        s32 i;
        s32 p;
        r = func_0002A5E4(&D_00062EC0, 0x20400, &D_0005E14C, 0x4E);
        if (r == 0) {
            p = (D_00062EC0 + 0x3F) & -0x40;
            for (i = 0; i < 16; i++) {
                D_00062EC4[i] = p;
                D_00062F08[i] = 0;
                p += 0x2040;
            }
            D_00062EC4[16] = 0;
            D_00062F08[16] = 0;
            D_00062F1C = 0;
        } else {
            D_00062EC0 = 0;
            func_00024D58(&D_0005E14C, 0x5A, "ms_au_alloc_pcmmem", D_0005E164);
            r = 0x9624;
        }
    }
    func_0002088C(D_00061834);
    return r;
}

extern s32 D_00062EC0;

extern "C" s32 func_0002F19C(void) {
    func_000208E8(D_00061834, -1);
    if (D_00062EC0 != 0) {
        func_0002A6A8((void *)(D_00062EC0), &D_0005E14C, 0x66);
        D_00062EC0 = 0;
    }
    D_00062F1C = 0;
    func_0002088C(D_00061834);
    return 0;
}

s32 func_0002F210(void) {
    s32 temp_s1;

    func_000208E8(D_00061834, -1);
    temp_s1 = D_00062F1C != 0;
    func_0002088C(D_00061834);
    return temp_s1;
}

extern s32 D_00061834;
extern s32 D_00061838;
extern s32 D_00062F1C;

extern "C" s32 func_0002F25C(void) {
    s32 i;
    func_000208E8(D_00061838, -1);
    func_000208E8(D_00061834, -1);
    for (i = 0; i < 16; i++) {
        if (D_00062F08[i] == 0) break;
    }
    if (i < 16) {
        D_00062F08[i] = 1;
        D_00062F1C++;
    }
    func_0002088C(D_00061834);
    return D_00062EC4[i];
}

extern "C" void func_0002F30C(s32 arg0) {
    s32 i;
    func_000208E8(D_00061834, -1);
    for (i = 0; i < 16; i++) {
        if (D_00062EC4[i] == arg0) break;
    }
    if (i < 16) {
        D_00062F1C--;
        D_00062F08[i] = 0;
    }
    func_0002088C(D_00061834);
    func_0002088C(D_00061838);
}

s32 func_0002F3AC(s32 arg0) {
    return 0;
}

void func_0002F3B4(s32 arg0, s32 arg1, s32 arg2) {
    func_0002ED98(arg0 & 0xFF, arg1 & 0xFF, arg2);
}

extern "C" s32 func_0002E698(void *, s32, void (*)(s32));
extern "C" s32 func_0002EF90(s32, s32, void *, s32 *);

extern "C" s32 func_0002F3D4(s32 a0, s32 a1, s32 a2) {
    s32 len = a2;
    s32 ret = 0x8300;
    void *p = (void *) func_0002F25C();
    if (p != 0) {
        if (func_0002EF90(a0, a1, p, &len) == 0) {
            ret = 0;
            if (len > 0) {
                ret = func_0002E698(p, len, func_0002F30C);
                if (ret != 0) {
                    func_0002F30C((s32) p);
                }
            } else {
                func_0002F30C((s32) p);
            }
        } else {
            func_0002F30C((s32) p);
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 152
extern "C" s32 func_0002F47C(s32 arg0, s32 arg1) {
    s32 sz = 0x1000;
    s32 i;
    if (func_00024D50(arg0) == 0) sz = 0x2000;
    for (i = 0; i < arg1; i++) {
        void *p = (void *)func_0002F25C();
        if (p == 0) break;
        sce_paf_private_memset(p, 0, sz);
        if (func_0002E698(p, sz, func_0002F30C) != 0) {
            func_0002F30C((s32)p);
            break;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0002F47C(s32 arg0, s32 arg1) {
    s32 sz;
    s32 i;
    if (func_00024D50(arg0) != 0) {
        sz = 0x1000;
    } else {
        sz = 0x2000;
    }
    for (i = 0; i < arg1; i++) {
        void *p = (void *)func_0002F25C();
        if (p == 0) break;
        sce_paf_private_memset(p, 0, sz);
        if (func_0002E698(p, sz, func_0002F30C) != 0) {
            func_0002F30C((s32)p);
            break;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_0002F530(void) {
    func_0002F074();
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002F08C", D_0005E14C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002F08C", D_0005E164);

extern "C" {
void func_00021A8C(void);
s32 func_0002F680(s32);
void func_00027134(s32);
void func_000201D0(void);
extern char D_0005E18C[];
extern char D_0005E27C[];
extern char D_0005E1A8[];
extern char D_0005E1B4[];
}

extern "C" s32 func_0002F550(s32 arg0) {
    s32 tmp0;
    s32 msg;
    func_00021A8C();
    s32 st = func_0002F680(arg0);
    while (st != 1) {
        func_00027134(0x961B);
        if (func_00026B20(2, &tmp0, &msg) == 0) {
            st = func_0002488C(msg, D_0005E27C);
            if (func_0002A6A8((void *)(msg), (M2C_UNK *) D_0005E18C, 0x66) != 0) {
                func_00024D58((void *) D_0005E18C, 0x67, "ms_au_code_main", D_0005E1A8);
            }
        } else {
            func_00024D58((void *) D_0005E18C, 0x6E, "ms_au_code_main", D_0005E1B4);
        }
    }
    func_000201D0();
}

s32 func_0002F660(void) {
    func_0002F550(0);
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002F08C", D_0005E18C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002F08C", D_0005E1A8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002F08C", D_0005E1B4);

extern "C" {
extern char D_0005E18C[];
extern s32 D_000617D4;
extern s32 D_000617D8;
extern s32 D_000617DC;
extern s32 D_000617F4;
void func_0002711C(s32);
void func_00029C78(void);
void func_00029CE8(void);
s32 func_0002EB08(void);
s32 func_000204EC(s32, s32);
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 150
extern "C" s32 func_0002F680(s32 arg0) {
    s32 ptn;
    func_00026E68();
    func_0002711C(arg0);
    func_00029C78();
    func_00029CE8();
    s32 err = func_0002EB08();
    if (err == 0) {
        err = ((s32 (*)(s32, s32)) func_00020150)(D_000617D4, 0);
        if (err == 0) {
            err = func_00020564(&ptn, D_000617F4, 0x10, 0x11, -1);
            if (err == 0) {
                err = ((s32 (*)(s32, s32)) func_00020150)(D_000617D8, 0);
                if (err == 0) {
                    err = func_00020564(&ptn, D_000617F4, 0x40, 0x11, -1);
                    if (err == 0) {
                        err = ((s32 (*)(s32, s32)) func_00020150)(D_000617DC, 0);
                        if (err == 0) {
                            err = func_00020564(&ptn, D_000617F4, 0x100, 0x11, -1);
                            if (err != 0) {
                                func_00024D58(D_0005E18C, 0xAB, "acf_codec_init", "A_CMAIN06_06");
                            }
                        } else {
                            func_00024D58(D_0005E18C, 0xAF, "acf_codec_init", "A_CMAIN06_05");
                        }
                    } else {
                        func_00024D58(D_0005E18C, 0xB3, "acf_codec_init", "A_CMAIN06");
                    }
                } else {
                    func_00024D58(D_0005E18C, 0xB7, "acf_codec_init", "A_CMAIN05");
                }
            } else {
                func_00024D58(D_0005E18C, 0xBB, "acf_codec_init", "A_CMAIN04");
            }
        } else {
            func_00024D58(D_0005E18C, 0xBF, "acf_codec_init", "A_CMAIN03");
        }
        if (err != 0) {
            func_0002EC9C();
        }
    } else {
        func_00024D58(D_0005E18C, 0xC6, "acf_codec_init", "A_CMAIN03_0");
    }
    s32 ret = (err != 0) ? 1 : 0;
    if (func_000204EC(D_000617F4, (ret == 0) ? 4 : 8) != 0) {
        func_00024D58(D_0005E18C, 0xCE, "acf_codec_init", "A_CMAIN07");
    }
    return ret;
}
#endif

#if FW_VERSION == 103
extern s32 D_00064504;

extern "C" s32 func_0002F680(s32 arg0) {
    s32 ptn;
    func_00026E68();
    func_0002711C(arg0);
    func_00029C78();
    func_00029CE8();
    s32 err = func_0002EB08();
    if (err == 0) {
        err = ((s32 (*)(s32, s32)) func_00020150)(D_000617D4, 0);
        if (err == 0) {
            err = func_00020564(&ptn, D_000617F4, 0x10, 0x11, -1);
            if (err == 0) {
                err = ((s32 (*)(s32, s32)) func_00020150)(D_000617D8, 0);
                if (err == 0) {
                    err = func_00020564(&ptn, D_000617F4, 0x40, 0x11, -1);
                    if (err == 0) {
                        err = ((s32 (*)(s32, s32)) func_00020150)(D_00064504, 0);
                        if (err == 0) {
                            err = func_00020564(&ptn, D_000617F4, 0x100, 0x11, -1);
                            if (err != 0) {
                                func_00024D58(D_0005E18C, 0xAB, "acf_codec_init", "A_CMAIN06_06");
                            }
                        } else {
                            func_00024D58(D_0005E18C, 0xAF, "acf_codec_init", "A_CMAIN06_05");
                        }
                    } else {
                        func_00024D58(D_0005E18C, 0xB3, "acf_codec_init", "A_CMAIN06");
                    }
                } else {
                    func_00024D58(D_0005E18C, 0xB7, "acf_codec_init", "A_CMAIN05");
                }
            } else {
                func_00024D58(D_0005E18C, 0xBB, "acf_codec_init", "A_CMAIN04");
            }
        } else {
            func_00024D58(D_0005E18C, 0xBF, "acf_codec_init", "A_CMAIN03");
        }
        if (err != 0) {
            func_0002EC9C();
        }
    } else {
        func_00024D58(D_0005E18C, 0xC6, "acf_codec_init", "A_CMAIN03_0");
    }
    s32 ret = (err != 0) ? 1 : 0;
    if (func_000204EC(D_000617F4, (ret == 0) ? 4 : 8) != 0) {
        func_00024D58(D_0005E18C, 0xCE, "acf_codec_init", "A_CMAIN07");
    }
    return ret;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0002F680(s32 arg0) {
    s32 ptn;
    func_00026E68();
    func_0002711C(arg0);
    func_00029C78();
    func_00029CE8();
    s32 err = func_0002EB08();
    if (err == 0) {
        err = ((s32 (*)(s32, s32)) func_00020150)(D_000617D4, 0);
        if (err == 0) {
            err = func_00020564(&ptn, D_000617F4, 0x10, 0x11, -1);
            if (err == 0) {
                err = ((s32 (*)(s32, s32)) func_00020150)(D_000617D8, 0);
                if (err == 0) {
                    err = func_00020564(&ptn, D_000617F4, 0x40, 0x11, -1);
                    if (err == 0) {
                        err = ((s32 (*)(s32, s32)) func_00020150)(D_000617DC, 0);
                        if (err == 0) {
                            err = func_00020564(&ptn, D_000617F4, 0x100, 0x11, -1);
                            if (err != 0) {
                                func_00024D58(D_0005E18C, 0xAB, "acf_codec_init", "A_CMAIN06_06");
                            }
                        } else {
                            func_00024D58(D_0005E18C, 0xAF, "acf_codec_init", "A_CMAIN06_05");
                        }
                    } else {
                        func_00024D58(D_0005E18C, 0xB3, "acf_codec_init", "A_CMAIN06");
                    }
                } else {
                    func_00024D58(D_0005E18C, 0xB7, "acf_codec_init", "A_CMAIN05");
                }
            } else {
                func_00024D58(D_0005E18C, 0xBB, "acf_codec_init", "A_CMAIN04");
            }
        } else {
            func_00024D58(D_0005E18C, 0xBF, "acf_codec_init", "A_CMAIN03");
        }
        if (err != 0) {
            func_0002EC9C();
        }
    } else {
        func_00024D58(D_0005E18C, 0xC6, "acf_codec_init", "A_CMAIN03_0");
    }
    if (func_000204EC(D_000617F4, (err == 0) ? 4 : 8) != 0) {
        func_00024D58(D_0005E18C, 0xCE, "acf_codec_init", "A_CMAIN07");
    }
    return err != 0;
}
#endif

#if FW_VERSION < 201
s32 func_0002F8D0(s32 arg0) {
    func_0002F904();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 1;
}

extern "C" {
extern char D_0005E18C[];
extern s32 D_000617D4;
extern s32 D_000617D8;
extern s32 D_000617FC;
extern s32 D_000617F4;
void func_00029C78(void);
void func_00029D90(void);
s32 func_000268E4(s32, s32, s32, s32);
}

extern "C" s32 func_0002F904(void) {
    s32 bits[4];
    func_00029C78();
    func_00029D90();
    func_000204EC(D_000617FC, 2);
    func_00020564(bits, D_000617F4, 0x300, 0x11, -1);
    func_000268E4(0xC015, D_000617D8, 1, 0);
    func_000268E4(0xC01E, D_000617D4, 1, 0);
    if (func_0002EC9C() != 0) {
        func_00024D58(D_0005E18C, 0x10B, "ms_au_code_disable", "msau_deallocate_codec() in ms_au_code_disable()");
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002F08C", D_0005E27C);

extern char D_0005E2B4[];
extern const char D_0005E2D0[];
extern const char D_0005E2D8[];
extern const char D_0005E2F8[];
extern "C" s32 func_0002FB30(void);

s32 func_0002F9C0(void) {
    s32 state = func_0002FB30();
    while (state != 1) {
        s32 a0, a4;
        if (func_00026B20(4, &a0, &a4) == 0) {
            state = func_0002488C(a4, D_0005E2F8);
            if (func_0002A6A8((void *)(a4), (M2C_UNK *) D_0005E2B4, 0x50) != 0) {
                func_00024D58(D_0005E2B4, 0x51, "ms_au_ms_access_main", D_0005E2D0);
            }
        } else {
            func_00024D58(D_0005E2B4, 0x56, "ms_au_ms_access_main", D_0005E2D8);
        }
    }
    func_000201D0();
}

void func_0002FABC(s32 arg0) {
    func_0002F9C0();
}

s32 func_0002FAD8(void) {
    func_0002FABC(0);
    return 0;
}

extern "C" s32 func_0002FAF8(s32 arg0) {
    if (((MusicReadReq *)arg0)->unk18 == 1) {
        func_00026A6C((struct Obj26A6C *)(arg0), 0);
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002F08C", D_0005E2B4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002F08C", D_0005E2D0);

INCLUDE_RODATA("nonmatchings/music_plugin_0002F08C", D_0005E2D8);

extern "C" {
extern char D_0005E2B4[];

extern s32 D_000617F4;
void func_00024D58(void *, s32, const char *, const char *);
s32 func_00026E68(void);
}

extern "C" s32 func_0002FB30(void) {
    func_00026E68();
    if (func_000204EC(D_000617F4, 0x10) != 0) {
        func_00024D58(D_0005E2B4, 0x98, "amf_msa_init", "A_MSM03");
    }
    return 0;
}

s32 func_0002FB90(s32 arg0) {
    func_0002FBC4();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 1;
}
#endif

#if FW_VERSION < 201
s32 func_0002FBC4(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_0002F08C", D_0005E2F8);
#endif
