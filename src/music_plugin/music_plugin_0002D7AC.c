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

#if FW_VERSION < 201
struct Reader2D7AC {
    u8 pad0[0xC];
    u8 *buf;
    s32 unk10;
    s32 size;
    Class_0005E078 *Method_2D7AC(s32 off);
};

Class_0005E078 *Reader2D7AC::Method_2D7AC(s32 off) {
    if (this->buf == 0) {
        return 0;
    }
    if (off < 0) {
        return 0;
    }
    if (this->size < off + 0x80) {
        return 0;
    }
    Class_0005E078 *p = new Class_0005E078();
    if (p == 0) {
        return 0;
    }
    sce_paf_private_memcpy(p->tag, this->buf + off, 0x80);
    return p;
}

Class_0005E078::~Class_0005E078() {
}
#endif

#if FW_VERSION == 100
Class_0005E088::Class_0005E088(void *arg1) {
    id = sceKernelCreateEventFlag(arg1, 0x200U, 0U, NULL);
}

Class_0005E088::~Class_0005E088() {
    sceKernelDeleteEventFlag(id);
}

Class_0005E088::Class_0005E088(const Class_0005E088 &o) {
    id = o.id;
}

s32 func_0002D9BC(s32 arg0) {
    return arg0;
}

s32 func_0002D9C4(MusicMainObj *arg0) {
    return arg0->unk04 > 0;
}
#endif

#if FW_VERSION < 201
struct Obj2D9D0 { s32 w0; s32 evf; 
    s32 Method_2D9D0(void *mtx, u32 bits, u32 *timeout);
};
#endif

#if FW_VERSION == 100
s32 Obj2D9D0::Method_2D9D0(void *mtx, u32 bits, u32 *timeout) {
    if (this->evf <= 0) return -1;
    u32 outBits = 0;
    s32 ret = sceKernelClearEventFlag(this->evf, 0);
    if (ret != 0) return ret;
    func_0002DC98(mtx);
    ret = sceKernelWaitEventFlag(this->evf, bits, 0x11, &outBits, timeout);
    func_0002DC5C(mtx);
    return ret;
}

s32 func_0002DA7C(MusicMainObj *arg0, u32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk04;
    if (temp_v0 > 0) {
        var_v1 = sceKernelSetEventFlag(temp_v0, arg1);
    }
    return var_v1;
}

s32 func_0002DAB0(s32 *arg0) {
    s32 r = -1;
    u32 sp;
    if (arg0[1] > 0) {
        sp = 0;
        r = sceKernelCancelEventFlag(arg0[1], -1, &sp);
    }
    return r;
}

Class_0005E098::Class_0005E098(const char *name) {
    id = sceKernelCreateSema(name, 0x100, 1, 1, 0);
    (void) id;
}

Class_0005E098::Class_0005E098(const Class_0005E098 &o) {
    id = o.id;
    (void) id;
}

Class_0005E098::~Class_0005E098() {
    sceKernelDeleteSema(id);
}

s32 func_0002DC48(s32 arg0) {
    return arg0;
}

s32 func_0002DC50(MusicMainObj *arg0) {
    return arg0->unk04 > 0;
}

s32 func_0002DC5C(volatile s32 *arg0) {
    s32 r = -1;
    if (arg0[1] > 0) {
        r = sceKernelWaitSema(arg0[1], 1, 0);
    }
    return r;
}

s32 func_0002DC98(s32 arg0) {
    volatile s32 *p = (volatile s32 *)arg0;
    s32 r = -1;
    if (p[1] > 0) {
        r = sceKernelSignalSema(p[1], 1);
    }
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelCreateThread(const char *, void *, s32, s32, u32, void *);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002DCD4(const char *name, s32 *tidOut, void *entry, s32 argSize, void *argp, s32 prio, s32 stackSize) {
    if (tidOut == 0 || argp == 0) {
        return -1;
    }
    s32 tid = sceKernelCreateThread(name, entry, prio, stackSize, 0, 0);
    *tidOut = tid;
    if (tid <= 0) {
        return -1;
    }
    s32 r = sceKernelStartThread(tid, argSize, argp);
    if (r != 0) {
        return r;
    }
    return 0;
}

extern "C" void func_0002DD6C(s32 arg0, s32 arg1, s32 arg2) {
    if (sceKernelSetEventFlag(((MusicMainObj *)arg0)->unk04, D_00061B1C) == 0) {
        sceKernelExitDeleteThread(1);
    }
}
#endif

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
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
void func_0002DEC8(s32 a0, s32 a1, s32 a2, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk0 = a0;
    cmd.unk4 = a1;
    cmd.unk10 = a2;
    func_000369C0(4, &cmd, res);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0002DEC8(s32 a0, s32 a1, s32 a2, s32 a3, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk0 = a0;
    cmd.unk4 = a1;
    cmd.unk10 = a2;
    cmd.unk24 = a3;
    func_000369C0(4, &cmd, res);
}
#endif

#if FW_VERSION < 201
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

extern "C" s32 func_0002E5D8(void) {
    s32 r = 0x8300;
    if (D_00062D7C != 0) {
        r = func_000302B0(D_00062D78);
        if (r == 0 || r == 0xA1FAFFF) r = 0;
    }
    return r;
}

extern "C" s32 func_0002E638(void) {
    s32 r = 0x8300;
    if (D_00062D7C != 0) {
        r = func_00030354(D_00062D78);
        if (r == 0 || r == 0xA1FAFFF) r = 0;
    }
    return r;
}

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
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E020);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E038);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E058);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E078);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E088);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E098);
#endif

#if FW_VERSION < 201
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

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E0B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E0D4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E0DC);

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

extern "C" {
s32 sceAudiocodecCheckNeedMem(void *, s32);
s32 func_0002F08C(void);
extern Codec2EB08 *D_00061B24;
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
                Codec2EB08 *p = D_00061B24;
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002ED98(s32 a0, u8 a1, s32 a2) {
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
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 201
s32 func_0002F074(void) {
    if (D_00062E80 != 0) {
        return 0;
    }
    return 0x9609;
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E0FC);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E11C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E134);
#endif
