/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

extern "C" s32 func_000363AC(void *arg0);

#if FW_VERSION == 100
extern "C" M2C_UNK func_0002DDA8(s32 arg0, void *arg1, void *arg2, void *arg3) {
    u32 sp0 = 0;
    sceKernelWaitEventFlag(((MusicMainObj *)arg1)->unk04, D_00061B1C, 0x11, &sp0, 0);
    return 0;
}

s32 func_0002DDE0(void) {
    return -1;
}

void func_0002DDE8(void) {
    sceKernelGetThreadId();
}

s32 func_0002DE04(s32 arg0) {
    D_00062D74 = 1;
    D_00062D70 = arg0;
    return 0;
}

void func_0002DE20(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(1, &cmd, res);
}

void func_0002DE58(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(2, &cmd, res);
}

void func_0002DE90(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(3, &cmd, res);
}

void func_0002DEC8(s32 a0, s32 a1, s32 a2, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk0 = a0;
    cmd.unk4 = a1;
    cmd.unk10 = a2;
    func_000369C0(4, &cmd, res);
}

s32 func_0002DF30(s32 a0, s32 a1, s32 a2, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk4 = a0;
    cmd.unk0 = a1;
    cmd.unk8 = a2 + 1;
    return func_000369C0(5, &cmd, res);
}

void func_0002DF9C(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unkC = a0;
    cmd.unk8 = a1 + 1;
    cmd.unk18 = 1;
    func_000369C0(6, &cmd, res);
}

void func_0002E000(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(7, &cmd, res);
}

void func_0002E038(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk18 = 1;
    func_000369C0(8, &cmd, res);
}

void func_0002E078(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk18 = 1;
    func_000369C0(9, &cmd, res);
}

void func_0002E0B8(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unkC = a0;
    cmd.unk8 = a1 + 1;
    cmd.unk10 = -1;
    cmd.unk14 = -1;
    cmd.unk18 = 1;
    func_000369C0(0xa, &cmd, res);
}

s32 func_0002E128(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk1C = a0;
    return func_000369C0(0xb, &cmd, res);
}

void func_0002E170(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk18 = a0;
    func_000369C0(0xc, &cmd, res);
}

void func_0002E1B8(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0xd, &cmd, res);
}

void func_0002E1F0(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0xe, &cmd, res);
}

void func_0002E228(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0xf, &cmd, res);
}

void func_0002E260(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unkC = a0;
    func_000369C0(0x10, &cmd, res);
}

s32 func_0002E2A8(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk8 = a0 + 1;
    return func_000369C0(0x11, &cmd, res);
}

void func_0002E2F4(s32 a0, s32 a1, s32 a2, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk8 = a0 + 1;
    cmd.unk10 = a1;
    cmd.unk14 = a2;
    func_000369C0(0x12, &cmd, res);
}

void func_0002E360(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk8 = a0 + 1;
    cmd.unk10 = a1;
    func_000369C0(0x13, &cmd, res);
}

s32 func_0002E3BC(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk10 = a0;
    return func_000369C0(0x17, &cmd, res);
}

void func_0002E404(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0x18, &cmd, res);
}

s32 func_0002E43C(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk10 = a0;
    cmd.unk20 = a1;
    return func_000369C0(0x19, &cmd, res);
}

void func_0002E494(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0x16, &cmd, res);
}

void func_0002E4CC(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0x14, &cmd, res);
}

void func_0002E504(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk20 = a0;
    func_000369C0(0x15, &cmd, res);
}

s32 func_0002E54C(void) {
    return D_00062D74;
}

s32 func_0002E558(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x8300;
    if (D_00062D7C == 0) {
        D_00062D78 = arg0;
        var_v1 = 0;
        D_00062D7C = 1;
    }
    return var_v1;
}

extern "C" s32 func_0002E584(void) {
    s32 r = 0x8300;
    if (D_00062D7C != 0) {
        func_0002E638();
        func_0002E724();
        D_00062D7C = D_00062D78 = 0;
        r = 0;
    }
    return r;
}

#if FW_VERSION == 100
extern "C" s32 func_0002E5D8(void) {
    s32 r = 0x8300;
    if (D_00062D7C != 0) {
        r = func_000302B0(D_00062D78);
        if (r == 0 || r == 0xA1FAFFF) r = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002DDA8", func_0002E5D8);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002E638(void) {
    s32 r = 0x8300;
    if (D_00062D7C != 0) {
        r = func_00030354(D_00062D78);
        if (r == 0 || r == 0xA1FAFFF) r = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002DDA8", func_0002E638);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000304BC(s32, s32, s32, s32, s32);
extern "C" s32 func_00030618(s32);

extern "C" s32 func_0002E698(void *a0, s32 a1, void (*a2)(s32)) {
    s32 r = 0x8300;
    if (D_00062D7C != 0) {
        r = func_000304BC(D_00062D78, 0xAC44, a1, (s32) a0, (s32) a2);
        switch (r) {
        case 0:
            break;
        case 0x0A1FAFFA:
            r = 0x9616;
            break;
        case 0x0A1FAFFB:
        case 0x0A1FAFFC:
            return r;
        case 0x0A1FAFFF:
        default:
            return r;
        }
    }
    return r;
}

extern "C" M2C_UNK func_0002E724(...) {
    s32 r = 0x8300;
    if (D_00062D7C != 0) {
        r = func_00030618(D_00062D78);
        switch (r) {
        case 0:
            break;
        case 0x0A1FAFFA:
            r = 0x9616;
            break;
        case 0x0A1FAFFB:
        case 0x0A1FAFFC:
            return r;
        case 0x0A1FAFFF:
        default:
            return r;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002DDA8", func_0002E698);

INCLUDE_ASM("nonmatchings/music_plugin_0002DDA8", func_0002E724);
#endif

INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E020);


INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E038);


INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E058);


INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E078);


INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E088);


INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E098);


extern const char D_0005E0D4[];
extern const char D_0005E0DC[];
extern const char D_0005E0FC[];
extern "C" s32 func_0002E8D4(void);
extern "C" s32 func_00026B20(s32, s32 *, s32 *);
extern "C" s32 func_0002488C(s32, const char *);
extern "C" void func_00024D58(void *, s32, const char *, const char *);

s32 func_0002E79C(void) {
    s32 state = func_0002E8D4();
    while (state != 1) {
        s32 a0, a4;
        if (func_00026B20(8, &a0, &a4) == 0) {
            state = func_0002488C(a4, D_0005E0FC);
            if (func_0002A6A8((void *)(a4), &D_0005E0B8, 0x5B) != 0) {
                func_00024D58(&D_0005E0B8, 0x5C, "ms_au_cr_access_main", D_0005E0D4);
            }
        } else {
            func_00024D58(&D_0005E0B8, 0x61, "ms_au_cr_access_main", D_0005E0DC);
        }
    }
    func_000201D0();
}

void func_0002E898(s32 arg0) {
    func_0002E79C();
}

s32 func_0002E8B4(void) {
    func_0002E898(0);
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E0B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E0D4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E0DC);

extern "C" {

extern s32 D_000617F4;
void func_00024D58(void *, s32, const char *, const char *);
s32 func_00026E68(void);
}
extern "C" s32 func_0002E8D4(void) {
    func_00026E68();
    if (func_000204EC(D_000617F4, 0x40) != 0) {
        func_00024D58((void *)&D_0005E0B8, 0x8E, "arf_cra_init", "A_CRM03");
    }
    return 0;
}

s32 func_0002E934(s32 arg0) {
    func_0002E968();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 1;
}

s32 func_0002E968(void) {
    return 0;
}

s32 func_0002E970(MusicMainObj *arg0) {
    s32 temp_s1;

    temp_s1 = func_0002F3D4(arg0->unk24, arg0->unk2C, arg0->unk30);
    func_0002A6A8((void *)(arg0->unk28), &D_0005E0B8, 0xD4);
    func_00026A6C((struct Obj26A6C *)((s32) arg0), (-(temp_s1 == 0) & 0xFFFF69F7) + 0x9609);
    func_00022308(temp_s1);
    return 0;
}

s32 func_0002E9F0(s32 arg0) {
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 4;
}

#if FW_VERSION == 100
extern M2C_UNK D_0005E11C;
extern "C" s32 sceAudiocodecGetEDRAM(void *, s32);
extern "C" s32 func_0002A5E4(void *, s32, void *, s32);
extern "C" s32 func_0002EA10(s32 *arg0, s32 arg1, s32 arg2) {
    s32 r;
    arg0[0x6C / 4] = 0;
    if (sceAudiocodecGetEDRAM(arg0, arg1) == 0) {
        arg0[0x70 / 4] = 1;
        r = 0;
    } else {
        arg0[0x70 / 4] = 0;
        r = func_0002A5E4(arg0 + 0x6C / 4, arg2, &D_0005E11C, 0x71);
        if (r != 0) {
            arg0[0x6C / 4] = 0;
            r = 0x9624;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002DDA8", func_0002EA10);
#endif

extern "C" s32 sceAudiocodecReleaseEDRAM(void *);
extern M2C_UNK D_0005E11C;

extern "C" s32 func_0002EA88(MusicMainObj *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1;

    var_s1 = 0;
    if (arg0->unk70 == 0) {
        temp_v0 = arg0->unk6C;
        if (temp_v0 != 0) {
            func_0002A6A8((void *)(temp_v0), &D_0005E11C, 0x90);
            arg0->unk6C = 0;
        }
    } else {
        temp_v0_2 = sceAudiocodecReleaseEDRAM(arg0);
        var_s1 = temp_v0_2;
        if (temp_v0_2 == 0) {
            arg0->unk70 = 0;
        } else {
            var_s1 = 0x8300;
        }
    }
    return var_s1;
}

#if FW_VERSION == 100
extern "C" {
s32 sceAudiocodecCheckNeedMem(void *, s32);
s32 func_0002F08C(void);
extern void *D_00061B24;
extern const s8 D_0005E134[4];
}
struct Tag4 {
    s8 b[4];
};
extern "C" s32 func_0002EB08(void) {
    s32 ret = 0x9609;
    if (D_00062E80 == 0) {
        Codec2EB08 *c = (Codec2EB08 *) &D_00062D80;
        c->unk6C = 0;
        c->unk70 = 0;
        c->unk74 = 0;
        c++;
        c->unk6C = 0;
        c->unk70 = 0;
        c->unk74 = 0;
        c = (Codec2EB08 *) &D_00062D80;
        if (sceAudiocodecCheckNeedMem(c, 0x1001) >= 0 && c->unk10 <= 0x4040U) {
            ret = func_0002EA10((s32 *) c, 0x1001, 0x4040);
            if (ret == 0) {
                Codec2EB08 *p = (Codec2EB08 *) D_00061B24;
                Tag4 tag = *(const Tag4 *) D_0005E134;
                sce_paf_private_memcpy(p->unk28, &tag, 4);
                sce_paf_private_memset(p->unk2C, 0, 4);
                p->unk14 = 1;
                p->unk30 = 0;
                u32 need;
                c++;
                if (sceAudiocodecCheckNeedMem(p, 0x1000) >= 0) {
                    need = p->unk10;
                    ret = 0x9609;
                    if (need <= 0x8040U) {
                        goto do_second;
                    }
free0:
                    func_0002EA88((MusicMainObj *)&D_00062D80);
                    if (ret != 0) {
                        return ret;
                    }
ok:
                    D_00062E80 = 1;
                    return ret;
do_second:
                    ret = func_0002EA10((s32 *) c, 0x1000, 0x8040);
                    if (ret != 0) {
                        goto free0;
                    }
                    ret = func_0002F08C();
                    if (ret == 0) {
                        goto ok;
                    }
                    func_0002EA88((MusicMainObj *)(c));
                } else {
                    ret = 0x9609;
                }
                if (ret != 0) {
                    goto free0;
                }
                goto ok;
            }
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002DDA8", func_0002EB08);
#endif

extern "C" s32 func_0002F19C(void);
extern "C" char D_00062E00[];

extern "C" s32 func_0002EC9C(void) {
    s32 r = 0x9609;
    if (__builtin_expect(D_00062E80 != 0, 0)) {
        func_0002F19C();
        func_0002EA88((MusicMainObj *)(D_00062E00));
        func_0002EA88((MusicMainObj *)(D_00062E00 - 0x80));
        D_00062E80 = 0;
        r = 0;
    }
    return r;
}

struct E2ED00 { s32 id; s32 key; u8 flag; };
extern struct E2ED00 D_00061B28[];
extern "C" s32 func_0002ED00(s32 arg0, s32 arg1) {
    s32 i = 0;
    u8 k = arg1;
    while (D_00061B28[i].id != -1) {
        if (D_00061B28[i].key == arg0 && D_00061B28[i].flag == k) break;
        i++;
    }
    return D_00061B28[i].id;
}

s32 func_0002ED6C(void) {
    s32 var_v1;

    var_v1 = 0x9609;
    if (D_00062E80 != 0) {
        M2C_VFIELD(&D_00062D80, s32, 0xF4) = 0;
        var_v1 = 0;
        M2C_VFIELD(&D_00062D80, s32, 0x74) = 0;
    }
    return var_v1;
}

#if FW_VERSION == 100
struct Codec2EF90 {
    s32 f0, f4, f8, fC, f10, f14, f18, f1C, f20, f24, f28, f2C;
    Codec2EF90 *f30;
    s32 f34;
    Codec2EF90 *f38;
};
extern "C" s32 D_00062E80;
extern "C" Codec2EF90 *D_00061B20[];
extern "C" s32 sceAudiocodecInit(void *, s32);
extern "C" s32 sceAudiocodecDecode(void *, s32);

extern "C" s32 func_0002ED98(s32 a0, u8 a1, s32 a2) {
    s32 needInit = 0;
    s32 err = 0x9609;
    if (D_00062E80 != 0) {
        s32 slot;
        s32 codecType;
        if (func_00024D50(a0) != 0) {
            codecType = 0x1001;
            slot = 0;
            if (D_00062D80[0].unk74 == 0) {
                needInit = 1;
            }
            s32 val = func_0002ED00(a0, a1);
            err = (val == -1) ? 0x9609 : 0;
            Codec2EF90 *buf = D_00061B20[0];
            if (buf->f14 != 1) {
                buf->f14 = 1;
                needInit = 1;
            }
            if (buf->f28 != val) {
                buf->f28 = val;
                needInit = 1;
            }
        } else {
            codecType = 0x1000;
            slot = 1;
            if (D_00062D80[1].unk74 == 0) {
                needInit = 1;
            }
            if (sce_paf_private_memcmp((s32) &D_00061B20[1]->f28, a2, 4) != 0) {
                sce_paf_private_memcpy(&D_00061B20[1]->f28, (void *) a2, 4);
                needInit = 1;
            }
            sce_paf_private_memset(&D_00061B20[1]->f2C, 0, 4);
            if (D_00061B20[1]->f14 != 1) {
                D_00061B20[1]->f14 = 1;
                needInit = 1;
            }
            if (D_00061B20[1]->f30 != (Codec2EF90 *) 0) {
                D_00061B20[1]->f30 = (Codec2EF90 *) 0;
                needInit = 1;
            }
            if (D_00061B20[1]->f38 != (Codec2EF90 *) 0) {
                D_00061B20[1]->f38 = (Codec2EF90 *) 0;
                needInit = 1;
            }
            err = 0;
        }
        if (err == 0) {
            if (needInit != 0) {
                err = sceAudiocodecInit(D_00061B20[slot], codecType);
            }
            if (err == 0) {
                D_00062D80[slot].unk74 = 1;
            } else {
                D_00062D80[slot].unk74 = 0;
                err = 0x9609;
            }
        }
    }
    return err;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002DDA8", func_0002ED98);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002EF90(s32 a0, s32 a1, void *a2, s32 *a3) {
    s32 ret;
    if (D_00062E80 == 0) {
        ret = 0x9609;
    } else {
        s32 idx = 0;
        s32 codec = 0x1001;
        if (func_00024D50(a0) == 0) {
            D_00061B20[1]->f30 = 0;
            D_00061B20[1]->f38 = 0;
            idx = 1;
            codec = 0x1000;
        }
        Codec2EF90 *obj = D_00061B20[idx];
        obj->f18 = a1;
        obj->f20 = (s32)a2;
        ret = sceAudiocodecDecode(obj, codec);
        *a3 = obj->f24;
        if (ret != 0) {
            if (ret == (s32)0x807F0002) {
                if (obj->f8 < 0x100) {
                    ret = 0;
                } else {
                    ret = 0x9609;
                }
            } else {
                ret = 0x9609;
            }
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002DDA8", func_0002EF90);
#endif

s32 func_0002F074(void) {
    s32 t = (D_00062E80 == 0);
    __asm__ volatile("");
    return -t & 0x9609;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E0FC);

INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E11C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E134);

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

s32 func_0002F530(void) {
    func_0002F074();
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E14C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E164);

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

INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E18C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E1A8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E1B4);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002DDA8", func_0002F680);
#endif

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

INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E27C);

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

INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E2B4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E2D0);

INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E2D8);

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

s32 func_0002FBC4(void) {
    __asm__ volatile("");
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E2F8);

#if FW_VERSION == 100
struct Ctx2FBCC {
    u8 pad[0x100];
    u8 eof;
};

extern M2C_UNK D_0005E328;
extern "C" {
extern const char D_0005E340[];
extern const char D_0005E348[];
extern const char D_0005E380[];
s32 func_0002FCE0(MusicMainObj *);
s32 func_00026B20(s32, s32 *, s32 *);
}

extern "C" s32 func_0002FBCC(s32 arg0) {
    s32 msg0;
    s32 msg1;
    ((Ctx2FBCC *)&D_00062F20)->eof = 0;
    s32 r = func_0002FCE0((MusicMainObj *) arg0);
    if (r == 0) {
        do {
            if (func_00026B20((((Ctx2FBCC *)&D_00062F20)->eof == 0) ? 0x104 : 4, &msg0, &msg1) == 0) {
                r = func_0002488C(msg1, D_0005E380);
                if (func_0002A6A8((void *)(msg1), &D_0005E328, 0x70) != 0) {
                    func_00024D58(&D_0005E328, 0x72, "ms_au_read_main", D_0005E340);
                }
            } else {
                func_00024D58(&D_0005E328, 0x7C, "ms_au_read_main", D_0005E348);
            }
        } while (r == 0);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002DDA8", func_0002FBCC);
#endif

INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E328);

INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E340);

INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E348);

extern M2C_UNK D_0005E328;
extern "C" s32 func_000266EC(s32, s32, s32, s32, void *);
extern "C" s32 func_0002FCE0(MusicMainObj *obj) {
    s32 r = 2;
    void *p;
    if (obj->unk2C > 0) {
        sce_paf_private_strncpy((s32)&D_00062F20, obj->unk24, 0x100);
        r = 0;
        M2C_VFIELD(&D_00062F20, u8, 0xFF) = 0;
        M2C_VFIELD(&D_00062F20, s32, 0x104) = obj->unk28;
        M2C_VFIELD(&D_00062F20, s32, 0x108) = obj->unk2C;
        M2C_VFIELD(&D_00062F20, s32, 0x10C) = obj->unk30;
        M2C_VFIELD(&D_00062F20, s32, 0x110) = obj->unk34;
    }
    func_00026A6C((struct Obj26A6C *)((s32) obj), 0);
    if (r != 0) {
        if (func_0002A5E4(&p, 0x44, &D_0005E328, 0xA7) != 0) {
            func_00024D58(&D_0005E328, 0xA9, "amf_read_start", "A_MSM08");
        }
        ((MusicReadReq *)p)->unk24 = 0;
        func_000266EC(0xC01D, D_000617D0, 2, 0, p);
    }
    return r;
}

#if FW_VERSION == 100
struct ReadCtx2F20 {
    char path[0x100];
    u8 eof;
    s32 dir;
    s32 rem;
    s32 cur;
    s32 unk110;
};

extern "C" {
s32 func_00021F3C(s32, u8 *);
s32 func_0002310C(void *, s32, s32, s32 *);
s32 func_00021E7C(s32, u8);
}

extern "C" s32 func_0002FDE8(void) {
    u8 idx;
    s32 readLen;
    struct {
        u8 pad[0x24];
        s32 err;
    } *msg;
    s32 ret = 0;
    if (func_00021F3C(0, &idx) != 2) {
        func_00029CDC();
        s32 buf = func_00022050(idx);
        s32 err = func_0002310C(&D_00062F20, ((ReadCtx2F20 *) &D_00062F20)->cur, buf, &readLen);
        if (err == 0 && readLen >= 0x4000) {
            func_00021E7C(1, idx);
            if (((ReadCtx2F20 *) &D_00062F20)->dir == 0) {
                ((ReadCtx2F20 *) &D_00062F20)->cur++;
            } else {
                ((ReadCtx2F20 *) &D_00062F20)->cur--;
            }
            ((ReadCtx2F20 *) &D_00062F20)->rem--;
            if (((ReadCtx2F20 *) &D_00062F20)->rem <= 0) {
                ((ReadCtx2F20 *) &D_00062F20)->eof = 1;
            }
        } else {
            if (err == 0) {
                func_00021E7C(0, idx);
                err = 0x96B2;
                ret = 3;
            } else {
                ret = 3;
            }
            if (func_0002A5E4(&msg, 0x44, &D_0005E328, 0xF5) != 0) {
                static const char kAmfReadExec[] = "amf_read_exec";
                static const char kA_MSM03[] = "A_MSM03";
                func_00024D58(&D_0005E328, 0xF7, kAmfReadExec, kA_MSM03);
            }
            msg->err = err;
            func_000266EC(0xC01D, D_000617D0, 2, 0, msg);
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002DDA8", func_0002FDE8);
#endif

s32 func_0002FF3C(MusicMainObj *arg0) {
    M2C_VFIELD(&D_00062F20, s32, 0x104) = (s32) arg0->unk24;
    M2C_VFIELD(&D_00062F20, s32, 0x108) = (s32) arg0->unk28;
    M2C_VFIELD(&D_00062F20, s32, 0x10C) = (s32) arg0->unk2C;
    M2C_VFIELD(&D_00062F20, s32, 0x110) = (s32) arg0->unk30;
    func_00021E34(1);
    if (M2C_VFIELD(&D_00062F20, u8, 0x100) != 0) {
        M2C_VFIELD(&D_00062F20, u8, 0x100) = 0U;
    }
    func_00026A6C((struct Obj26A6C *)((s32) arg0), 0);
    return 0;
}

s32 func_0002FFB4(s32 arg0) {
    func_00021E34(1);
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 2;
}

extern "C" s32 func_0002FFEC(s32 arg0) {
    func_0002FBC4();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 1;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002DDA8", D_0005E380);

#if FW_VERSION == 100
struct E30;
struct Slot30020 {
    s32 pad[4];
    s32 state;
};
extern "C" {
s32 sceKernelCreateThread(const char *, void *, s32, s32, s32, void *);
s32 sceKernelStartThread(s32, s32, void *);
void *sce_paf_private_malloc(s32);
s32 func_0003082C(void);
s32 func_00030DE4(s32);
extern s32 D_00063034;
extern s32 D_00063038;
extern s32 D_0006303C;
extern E30 *D_00063040;
extern s32 D_00063044[];
extern s32 D_00063058;
extern s32 D_00063060;
extern s32 D_00063064;
extern s32 D_00063068;
}
extern "C" s32 func_00030020(s32 arg0, s32 *arg1) {
    if (D_00063044[0] != 0) {
        return 0xA1FAFFC;
    }
    *arg1 = 1;
    D_00063044[0] = 1;
    D_00063060 = 0;
    D_00063064 = 0;
    D_00063068 = 0;
    D_00063044[2] = -1;
    D_00063044[3] = 0x400;
    D_00063044[4] = 0;
    s32 r = sceKernelCreateThread("AIF_THREAD_MAIN", (void *) func_0003082C, 0x10, 0x1000, 0, 0);
    if (r < 0) {
        return func_00030DE4(r);
    }
    D_00063034 = r;
    r = sceKernelCreateSema((void *) "AIF_SEM_QUEUE", 0, 1, 1, 0);
    if (r < 0) {
        return func_00030DE4(r);
    }
    D_00063038 = r;
    r = sceKernelCreateEventFlag((void *) "AIF_FLG_STATUS", 0, 0, 0);
    if (r < 0) {
        return func_00030DE4(r);
    }
    D_0006303C = r;
    D_00063040 = (E30 *) sce_paf_private_malloc(0x140);
    if (D_00063040 == 0) {
        return 0xA1FAFFD;
    }
    ((void **) &D_00063058)[0] = sce_paf_private_malloc(0x1000);
    if (((void **) &D_00063058)[0] == 0) {
        return 0xA1FAFFD;
    }
    ((void **) &D_00063058)[1] = sce_paf_private_malloc(0x1000);
    if (((void **) &D_00063058)[1] == 0) {
        return 0xA1FAFFD;
    }
    for (s32 i = 0; i < 16; i++) {
        ((Slot30020 *) D_00063040)[i].state = 0;
    }
    r = sceKernelStartThread(D_00063034, 0, 0);
    if (r != 0) {
        return func_00030DE4(r);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002DDA8", func_00030020);
#endif

#if FW_VERSION == 100
struct G63044 {
    s32 state;
    s32 f4;
    s32 ch;
};
struct E30;
extern "C" s32 D_00063034;
extern "C" s32 D_00063038;
extern "C" s32 D_0006303C;
extern "C" E30 *D_00063040;
extern "C" s32 D_00063044[];
extern "C" s32 D_00063058;
extern "C" s32 sceKernelTerminateDeleteThread(s32);
extern "C" s32 sceKernelDeleteSema(s32);
extern "C" s32 sceKernelDeleteEventFlag(s32);
extern "C" s32 vshVaudioChRelease(void);
extern "C" s32 func_00030DE4(s32);

extern "C" s32 func_000301C4(s32 a0) {
    if ((((G63044 *)D_00063044)->state != 1) | (a0 != 1)) {
        return 0xA1FAFFC;
    }
    sce_paf_private_free(D_00063040);
    sce_paf_private_free(((void **)&D_00063058)[0]);
    sce_paf_private_free(((void **)&D_00063058)[1]);
    s32 r = sceKernelTerminateDeleteThread(D_00063034);
    if (r != 0) return func_00030DE4(r);
    r = sceKernelDeleteSema(D_00063038);
    if (r != 0) return func_00030DE4(r);
    r = sceKernelDeleteEventFlag(D_0006303C);
    if (r != 0) return func_00030DE4(r);
    if (((G63044 *)D_00063044)->ch != -1) {
        vshVaudioChRelease();
    }
    ((G63044 *)D_00063044)->state = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002DDA8", func_000301C4);
#endif

#if FW_VERSION == 100
extern s32 D_0006303C;
extern s32 D_00063044[];
extern "C" s32 func_00030DE4(s32);
extern "C" s32 func_000302B0(s32 arg0) {
    SceKernelEventFlagInfo info;
    s32 ret = 0xA1FAFFC;
    s32 e;
    if ((D_00063044[0] != 1) | (arg0 != 1)) goto out;
    info.size = sizeof(info);
    e = sceKernelReferEventFlagStatus(D_0006303C, &info);
    if (e != 0) {
        ret = func_00030DE4(e);
        goto out;
    }
    ret = 0xA1FAFFF;
    if (info.currPattern & 0x1000) goto out;
    e = sceKernelSetEventFlag(D_0006303C, 0x1000);
    ret = 0;
    if (e != 0) ret = func_00030DE4(e);
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002DDA8", func_000302B0);
#endif

#if FW_VERSION == 100
extern "C" {
s32 sceKernelCancelSema(s32, s32, s32 *);
s32 vshVaudioOutputBlocking(s32, void *);
s32 func_00030B04(void);
void func_00030D10(void);
extern s32 D_00063068;
}
struct EfInfo30354 {
    s32 size;
    u8 pad4[0x28];
    u32 curPat;
    u8 pad30[0x4];
};
extern "C" s32 func_00030354(s32 arg0) {
    EfInfo30354 info;
    s32 waitThreads;
    if (((D_00063044[0] != 1) | (arg0 != 1))) {
        return 0x0A1FAFFC;
    }
    info.size = 0x34;
    s32 r = sceKernelReferEventFlagStatus(D_0006303C, (SceKernelEventFlagInfo *) &info);
    if (r != 0) {
        return func_00030DE4(r);
    }
    if ((info.curPat & 0x1000) == 0) {
        return 0x0A1FAFFF;
    }
    r = sceKernelWaitSema(D_00063038, 1, 0);
    if (r != 0) {
        return func_00030DE4(r);
    }
    r = sceKernelClearEventFlag(D_0006303C, ~0x1000U);
    if (r != 0) {
        r = sceKernelSignalSema(D_00063038, 1);
        return func_00030DE4(r);
    }
    if (info.curPat == 0x1001) {
        func_00030B04();
        func_00030D10();
    }
    r = sceKernelCancelSema(D_00063038, 0, &waitThreads);
    if (r != 0) {
        return func_00030DE4(r);
    }
    r = sceKernelSignalSema(D_00063038, 1);
    if (r != 0) {
        return func_00030DE4(r);
    }
    if (info.curPat == 0x1001) {
        vshVaudioOutputBlocking(0x8000, ((void **) &D_00063058)[D_00063068]);
        D_00063068 ^= 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002DDA8", func_00030354);
#endif

#if FW_VERSION == 100
struct E30 {
    s32 a;
    u32 b;
    void *c;
    void *d;
    s32 e;
};

extern "C" s32 func_000304BC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (((D_00063044[0] != 1) | (arg0 != 1))) {
        return 0x0A1FAFFC;
    }
    if (D_00063044[4] >= 16) {
        return 0x0A1FAFFE;
    }
    s32 r = sceKernelWaitSema(D_00063038, 1, 0);
    if (r != 0) {
        return func_00030DE4(r);
    }
    D_00063040[D_00063060].e = 1;
    D_00063040[D_00063060].a = arg1;
    D_00063040[D_00063060].b = (u32) arg2 >> 2;
    D_00063040[D_00063060].d = (void *) arg4;
    D_00063040[D_00063060].c = (void *) arg3;
    D_00063060 = (D_00063060 + 1) % 16;
    D_00063044[4]++;
    r = sceKernelSetEventFlag(D_0006303C, 1);
    if (r != 0) {
        return func_00030DE4(r);
    }
    r = sceKernelSignalSema(D_00063038, 1);
    if (r != 0) {
        return func_00030DE4(r);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002DDA8", func_000304BC);
#endif

#if FW_VERSION == 100
extern "C" {
extern s32 D_00063064;
extern s32 D_00063068;
s32 sceKernelClearEventFlag(s32, u32);
s32 sceKernelCancelSema(s32, s32, s32 *);
void func_00030D10(void);
s32 vshVaudioOutputBlocking(s32, void *);
}
extern "C" s32 func_00030618(s32 arg0) {
    SceKernelEventFlagInfo info;
    s32 numWait;
    if (((D_00063044[0] != 1) | (arg0 != 1))) {
        return 0x0A1FAFFC;
    }
    if (D_00063044[4] <= 0) {
        return 0x0A1FAFFE;
    }
    s32 r = sceKernelWaitSema(D_00063038, 1, 0);
    if (r != 0) {
        return func_00030DE4(r);
    }
    info.size = sizeof(info);
    r = sceKernelReferEventFlagStatus(D_0006303C, &info);
    if (r != 0) {
        return func_00030DE4(r);
    }
    r = sceKernelClearEventFlag(D_0006303C, ~1U);
    if (r != 0) {
        r = sceKernelSignalSema(D_00063038, 1);
        return func_00030DE4(r);
    }
    if (info.currPattern == 0x1001) {
        func_00030B04();
        func_00030D10();
    }
    s32 i = 0;
    do {
        s32 k = (D_00063064 + i) % 16;
        E30 *e = (E30 *) (k * 20 + (s32) D_00063040);
        if (e->e != 0) {
            ((void (*)(void *)) e->d)(e->c);
            ((E30 *) (k * 20 + (s32) D_00063040))->e = 0;
        }
        i++;
    } while (i < 16);
    D_00063044[4] = 0;
    D_00063060 = 0;
    D_00063064 = 0;
    r = sceKernelCancelSema(D_00063038, 0, &numWait);
    if (r != 0) {
        return func_00030DE4(r);
    }
    r = sceKernelSignalSema(D_00063038, 1);
    if (r != 0) {
        return func_00030DE4(r);
    }
    if (info.currPattern == 0x1001) {
        vshVaudioOutputBlocking(0x8000, ((void **) &D_00063058)[D_00063068]);
        D_00063068 ^= 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002DDA8", func_00030618);
#endif

INCLUDE_ASM("nonmatchings/music_plugin_0002DDA8", func_0003082C);

#if FW_VERSION != 100
struct E30 { s32 a; s32 b; s32 c; s32 d; s32 e; };
#endif
extern E30 *D_00063040;
extern s32 D_00063044[];
extern s32 D_00063064;
extern "C" s32 func_00030A84(void) {
    s32 s = D_00063064;
    E30 *t = D_00063040;
    s32 i = 0;
    s32 sum = 0;
    do {
        s32 k = (s + i) % 16;
        E30 *e = (E30 *)(k * 20 + (s32)t);
        i++;
        if (e->e == 0) break;
        if (D_00063044[2] != e->a) break;
        sum += e->b;
    } while (i < 16);
    return sum;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002DDA8", func_00030B04);

#if FW_VERSION == 100
extern s32 D_00063058;
extern s32 D_00063068;
extern "C" void func_00030D10(void) {
    s32 i = 0, n;
    do {
        s32 off = i * 4;
        n = i + 1;
        s32 sq;
        sq = n * n; i = n;
        u8 *p = (u8 *)((s32)off + (s32)((u8 **)&D_00063058)[D_00063068]);
        s32 av = (s32)((((s8 *)p)[1] << 8) + p[0]);
        s32 bv = (s32)((((s8 *)p)[3] << 8) + p[2]);
        s32 a = av / sq;
        s32 b = bv / sq;
        p[0] = (u8)a;
        ((u8 *)((s32)off + (s32)((u8 **)&D_00063058)[D_00063068]))[1] = (u8)(a >> 8);
        ((u8 *)((s32)off + (s32)((u8 **)&D_00063058)[D_00063068]))[2] = (u8)b;
        ((u8 *)((s32)off + (s32)((u8 **)&D_00063058)[D_00063068]))[3] = (u8)(b >> 8);
    } while (n < 0x400);
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002DDA8", func_00030D10);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00030DE4(s32 arg0) {
    switch (arg0) {
    case 0x80020190:
        return 0xA1FAFFD;
    case 0x800201A9:
        return 0xA1FAFFA;
    default:
        return (arg0 & 0xFFF) | 0xA1FA000;
    case 0x80020191:
    case 0x80020192:
    case 0x80020193:
    case 0x80020194:
    case 0x80020195:
    case 0x80020197:
    case 0x80020198:
    case 0x80020199:
    case 0x8002019A:
    case 0x800201A4:
    case 0x800201A8:
    case 0x800201AD:
    case 0x800201AE:
    case 0x800201AF:
    case 0x800201B0:
    case 0x800201B1:
    case 0x800201BD:
        return 0xA1FAFFB;
    }
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002DDA8", func_00030DE4);

s32 func_00030E44(void) {
    return 0x0A1FAFFB;
}
#endif

Class_0005E500_2::Class_0005E500_2() {
    unk5C = 0;
    unk60 = 0;
    unk64 = 0;
    unk68 = -1;
    unk7C = -1;
    unk6C = 0;
    unk70 = 0;
    unk74 = 0;
    unk78 = 0;
    unk58 = 4;
}
#endif
