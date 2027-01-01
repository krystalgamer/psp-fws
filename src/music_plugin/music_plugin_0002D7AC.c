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

#if FW_VERSION < 152
s32 func_0002F074(void) {
    s32 t = (D_00062E80 == 0);
    __asm__ volatile("");
    return -t & 0x9609;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0002D7AC", func_0002F074);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E0FC);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E11C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E134);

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

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E14C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E164);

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

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E18C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E1A8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E1B4);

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

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E27C);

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

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E2B4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E2D0);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E2D8);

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

#if FW_VERSION == 100
s32 func_0002FBC4(void) {
    __asm__ volatile("");
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002FBC4(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E2F8);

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
    D_00062F20.eof = 0;
    s32 r = func_0002FCE0((MusicMainObj *) arg0);
    if (r == 0) {
        do {
            if (func_00026B20((D_00062F20.eof == 0) ? 0x104 : 4, &msg0, &msg1) == 0) {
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

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E328);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E340);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E348);

extern M2C_UNK D_0005E328;
extern "C" s32 func_000266EC(s32, s32, s32, s32, void *);

extern "C" s32 func_0002FCE0(MusicMainObj *obj) {
    s32 r = 2;
    void *p;
    if (obj->unk2C > 0) {
        sce_paf_private_strncpy((s32)&D_00062F20, obj->unk24, 0x100);
        r = 0;
        D_00062F20.path[0xFF] = 0;
        D_00062F20.dir = obj->unk28;
        D_00062F20.rem = obj->unk2C;
        D_00062F20.cur = obj->unk30;
        D_00062F20.unk110 = obj->unk34;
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
        s32 err = func_0002310C(&D_00062F20, D_00062F20.cur, buf, &readLen);
        if (err == 0 && readLen >= 0x4000) {
            func_00021E7C(1, idx);
            if (D_00062F20.dir == 0) {
                D_00062F20.cur++;
            } else {
                D_00062F20.cur--;
            }
            D_00062F20.rem--;
            if (D_00062F20.rem <= 0) {
                D_00062F20.eof = 1;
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

s32 func_0002FF3C(MusicMainObj *arg0) {
    D_00062F20.dir = (s32) arg0->unk24;
    D_00062F20.rem = (s32) arg0->unk28;
    D_00062F20.cur = (s32) arg0->unk2C;
    D_00062F20.unk110 = (s32) arg0->unk30;
    func_00021E34(1);
    if (D_00062F20.eof != 0) {
        D_00062F20.eof = 0U;
    }
    func_00026A6C((struct Obj26A6C *)((s32) arg0), 0);
    return 0;
}

s32 func_0002FFB4(s32 arg0) {
    func_00021E34(1);
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 2;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002FFEC(s32 arg0) {
    func_0002FBC4();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0002FFEC(s32 arg0) {
    ((void (*)(s32)) func_0002FBC4)(arg0);
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 1;
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E380);

struct E30;
struct Slot30020 {
    s32 pad[4];
    s32 state;
};
extern "C" {
s32 sceKernelCreateThread(const char *, void *, s32, s32, u32, void *);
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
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
    ((void **) &D_00063058)[2] = sce_paf_private_malloc(0x1000);
    if (((void **) &D_00063058)[2] == 0) {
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
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
extern "C" s32 func_000301C4(s32 a0) {
    if ((D_00063044[0] != 1) | (a0 != 1)) {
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
    if (D_00063044[2] != -1) {
        vshVaudioChRelease();
    }
    D_00063044[0] = 0;
    return 0;
}
#endif

#if FW_VERSION == 103
extern s32 D_00063034;

extern "C" s32 func_000301C4(s32 a0) {
    if ((D_00063044[0] != 1) | (a0 != 1)) {
        return 0xA1FAFFC;
    }
    sce_paf_private_free(D_00063040);
    sce_paf_private_free(((void **)&D_00063058)[0]);
    sce_paf_private_free(((void **)&D_00063058)[1]);
    sce_paf_private_free(((void **)&D_00063058)[2]);
    s32 r = sceKernelTerminateDeleteThread(D_00063034);
    if (r != 0) return func_00030DE4(r);
    r = sceKernelDeleteSema(D_00063038);
    if (r != 0) return func_00030DE4(r);
    r = sceKernelDeleteEventFlag(D_0006303C);
    if (r != 0) return func_00030DE4(r);
    if (D_00063044[2] != -1) {
        vshVaudioChRelease();
    }
    D_00063044[0] = 0;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
// music_plugin_0002D7AC.c:1782
extern "C" s32 func_000301C4(s32 a0) {
    if ((D_00063044[0] != 1) | (a0 != 1)) {
        return 0xA1FAFFC;
    }
    if (D_00063044[2] != -1) {
        vshVaudioChRelease();
    }
    sce_paf_private_free(D_00063040);
    sce_paf_private_free(((void **)&D_00063058)[0]);
    sce_paf_private_free(((void **)&D_00063058)[1]);
    sce_paf_private_free(((void **)&D_00063058)[2]);
    s32 r = sceKernelTerminateDeleteThread(D_00063034);
    if (r != 0) return func_00030DE4(r);
    r = sceKernelDeleteSema(D_00063038);
    if (r != 0) return func_00030DE4(r);
    r = sceKernelDeleteEventFlag(D_0006303C);
    if (r != 0) return func_00030DE4(r);
    D_00063044[0] = 0;
    return 0;
}
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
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
    D_00063068 = 2; /* the buffer for the fade-out */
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
        vshVaudioOutputBlocking(0x8000, ((void **) &D_00063058)[2]);
    }
    return 0;
}
#endif

#if FW_VERSION < 201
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

extern "C" {
extern s32 D_00063064;
extern s32 D_00063068;
s32 sceKernelClearEventFlag(s32, u32);
s32 sceKernelCancelSema(s32, s32, s32 *);
void func_00030D10(void);
s32 vshVaudioOutputBlocking(s32, void *);
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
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
    D_00063068 = 2; /* the buffer for the fade-out */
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
        vshVaudioOutputBlocking(0x8000, ((void **) &D_00063058)[2]);
    }
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" {
s32 vshVaudioChRelease(void);
s32 vshVaudioChReserve(s32, s32, s32);
s32 func_00030A84(void);
}
/* Output thread: wait for queued data, switch the channel when needed and play one buffer per turn. */
#endif

#if FW_VERSION == 100
extern "C" s32 func_0003082C(void) {
    u32 pat;
    s32 ret;
    s32 avail;
    while (D_00063044[0] != 0) {
        ret = sceKernelWaitEventFlag(D_0006303C, 0x1001, 0, &pat, 0);
        if (ret != 0) {
            continue;
        }
        ret = sceKernelWaitSema(D_00063038, 1, 0);
        if (ret != 0) {
            continue;
        }
        if (D_00063040[D_00063064].e != 0 && D_00063044[2] != D_00063040[D_00063064].a) {
            if (D_00063044[2] != -1) {
                ret = vshVaudioChRelease();
                if (ret < 0) {
                    sceKernelSignalSema(D_00063038, 1);
                    continue;
                }
            }
            ret = vshVaudioChReserve(D_00063044[3], D_00063040[D_00063064].a, 2);
            if (ret < 0) {
                sceKernelSignalSema(D_00063038, 1);
                continue;
            }
            D_00063044[2] = D_00063040[D_00063064].a;
        }
        u32 cnt = D_00063040[D_00063064].b;
        if (cnt > 0x400) {
            func_00030B04();
        } else if (cnt == 0x400) {
            ret = func_00030B04();
            avail = func_00030A84();
            if (avail == 0) {
                if (ret == 0) {
                    sceKernelClearEventFlag(D_0006303C, ~1U);
                }
                func_00030D10();
            }
        } else {
            avail = func_00030A84();
            ret = func_00030B04();
            if (avail <= 0x400) {
                if (ret == 0) {
                    sceKernelClearEventFlag(D_0006303C, ~1U);
                }
                func_00030D10();
            }
        }
        sceKernelSignalSema(D_00063038, 1);
        vshVaudioOutputBlocking(0x8000, ((void **) &D_00063058)[D_00063068]);
        D_00063068 ^= 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0003082C(void) {
    u32 pat;
    s32 ret;
    s32 avail;
    while (D_00063044[0] != 0) {
        ret = sceKernelWaitEventFlag(D_0006303C, 0x1001, 0, &pat, 0);
        if (ret != 0) {
            continue;
        }
        ret = sceKernelWaitSema(D_00063038, 1, 0);
        if (ret != 0) {
            continue;
        }
        if (D_00063068 == 0) {
            D_00063068 = 1;
        } else {
            D_00063068 = 0;
        }
        if (D_00063040[D_00063064].e != 0 && D_00063044[2] != D_00063040[D_00063064].a) {
            if (D_00063044[2] != -1) {
                ret = vshVaudioChRelease();
                if (ret < 0) {
                    sceKernelSignalSema(D_00063038, 1);
                    continue;
                }
            }
            ret = vshVaudioChReserve(D_00063044[3], D_00063040[D_00063064].a, 2);
            if (ret < 0) {
                sceKernelSignalSema(D_00063038, 1);
                continue;
            }
            D_00063044[2] = D_00063040[D_00063064].a;
        }
        u32 cnt = D_00063040[D_00063064].b;
        if (cnt > 0x400) {
            func_00030B04();
        } else if (cnt == 0x400) {
            ret = func_00030B04();
            avail = func_00030A84();
            if (avail == 0) {
                if (ret == 0) {
                    sceKernelClearEventFlag(D_0006303C, ~1U);
                }
                func_00030D10();
            }
        } else {
            avail = func_00030A84();
            ret = func_00030B04();
            if (avail <= 0x400) {
                if (ret == 0) {
                    sceKernelClearEventFlag(D_0006303C, ~1U);
                }
                func_00030D10();
            }
        }
        sceKernelSignalSema(D_00063038, 1);
        vshVaudioOutputBlocking(0x8000, ((void **) &D_00063058)[D_00063068]);
    }
    return 0;
}
#endif

#if FW_VERSION < 201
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

extern s32 D_00063058;
extern s32 D_00063068;
extern "C" void *sce_paf_private_memmove(void *, const void *, u32);

/* Fill the current 0x400-sample output buffer from the queue; returns whether more data is queued. */
extern "C" s32 func_00030B04(void) {
    s32 more = 0;
    u32 filled = 0;
    s32 i = 0;
    s32 idx;
    do {
        idx = (D_00063064 + i) % 16;
        i++;
        if (D_00063040[idx].e != 0 && D_00063044[2] == D_00063040[idx].a) {
            if (filled + D_00063040[idx].b <= 0x400) {
                sce_paf_private_memcpy(((u8 **) &D_00063058)[D_00063068] + filled * 4, D_00063040[idx].c, D_00063040[idx].b * 4);
                filled += D_00063040[idx].b;
                D_00063040[idx].e = 0;
                D_00063040[idx].b = 0;
                D_00063044[4]--;
                ((void (*)(void *)) D_00063040[idx].d)(D_00063040[idx].c);
            } else {
                u32 take = (0x400 - filled) * 4;
                sce_paf_private_memcpy(((u8 **) &D_00063058)[D_00063068] + filled * 4, D_00063040[idx].c, take);
                sce_paf_private_memmove(D_00063040[idx].c, (u8 *) D_00063040[idx].c + take, (D_00063040[idx].b + filled - 0x400) * 4);
                D_00063040[idx].b = D_00063040[idx].b + filled - 0x400;
                break;
            }
        } else {
            sce_paf_private_memset(((u8 **) &D_00063058)[D_00063068] + filled * 4, 0, (0x400 - filled) * 4);
            more = D_00063040[idx].e != 0;
            break;
        }
    } while (i < 16);
    D_00063064 = idx;
    return more;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0002D7AC", func_00030D10);
#endif

#if FW_VERSION < 201
extern s32 D_00063058;
extern s32 D_00063068;
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 201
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

extern "C" s32 func_000363AC(void *arg0);

#if FW_VERSION < 201
Class_0005E500_2::~Class_0005E500_2() {
    if (this->unk6C) {
        delete this->unk6C;
        this->unk6C = 0;
    }
    if (this->unk70) {
        delete this->unk70;
        this->unk70 = 0;
    }
    if (this->unk74) {
        delete this->unk74;
        this->unk74 = 0;
    }
    if (this->unk78) {
        delete this->unk78;
        this->unk78 = 0;
    }
}
#endif

extern "C" s32 func_000363AC(void *arg0);

#if FW_VERSION < 201
extern "C" void func_000322B4(void *, s32);
extern "C" {
#if FW_VERSION < 103
s32 func_0002C124(MusicDeviceNode *device, Class_0005E078 *text, Class_0005D078 **out);
#else
s32 func_0002DEC4(Class_0005E078 *text); /* the number of the picture track, 0: none */
s32 func_0002DD3C(MusicDeviceNode *device, s32 track, Class_0005D078 **out);
#endif
}
/* a text of 0x80 bytes, always terminated */
static inline char *cutText(Class_0005E078 *entry) {
    entry->text[0x7A] = 0;
    entry->text[0x7B] = 0;
    entry->text[0x7C] = 0;
    return entry->text;
}
/* read the texts of a UMD track (title, artist, genre, picture) from the disc's 04CNTINF.DAT */
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0002D7AC", func_00031164);
#endif

#if FW_VERSION < 152
s32 Class_0005E500_2::Method_31164() {
    MusicDeviceNode *device = GetDevice(this);
    if (device == 0) {
        return 0x8000FFFF;
    }
    DeviceLock lock(device->sema);
    unk64 = 0;
    unk68 = -1;
    if (unk6C != 0) {
        delete unk6C;
        unk6C = 0;
    }
    if (unk70 != 0) {
        delete unk70;
        unk70 = 0;
    }
    if (unk74 != 0) {
        delete unk74;
        unk74 = 0;
    }
    if (unk78 != 0) {
        delete unk78;
        unk78 = 0;
    }
    unk7C = -1;
    if (unk5C <= 0) {
        return 0x8000FFFF;
    }
    Class_0005CFA0 path((s32) device->GetPath());
    const char *infoPath = func_0001B66C(&path, "/UMD_AUDIO/04CNTINF.DAT");
    if (infoPath == 0) {
        return 0x8000FFFF;
    }
    SceIoStat infoStat;
    if (sceIoGetstat(infoPath, &infoStat) != 0) {
        return 0x8000FFFF;
    }
    Class_0005E058 info;
    s32 ret = func_0002CCF0(&info, infoPath);
    if (ret < 0) {
        return ret;
    }
    if (device != 0 && device->unk80 == 2 && device->unk98 > 0) {
        ret = func_0002CE88((s32) &info, device->unk98 + (unk5C - 1) * device->unk94 + 0x10, 0);
    } else {
        ret = func_0002D258(&info);
        if (ret < 0) {
            return ret;
        }
        Class_0005E7F8 *table = 0;
        ret = func_0002D41C(&info, 'CNFB', &table, 0);
        if (ret < 0) {
            return ret;
        }
        ret = func_0002D67C(&info, 'CNFB', unk5C);
    }
    if (ret >= 0) {
        ret = func_0002CDB0(&info, 0x390);
        if (ret < 0) {
            return ret;
        }
        func_0002CD64(&info);
        unk60 = func_0002CFB4((MusicMainObj *) &info, 2);
        unk64 = func_0002CFF0((MusicMainObj *) &info, 4);
        unk68 = func_0002CFF0((MusicMainObj *) &info, 8);
        if (func_0002CFB4((MusicMainObj *) &info, 0xE) != 0x80) {
            return 0x8000FFFF;
        }
        s32 count = func_0002CFB4((MusicMainObj *) &info, 0xC);
        if (count >= 8) {
            count = 7;
        }
        for (s32 i = 0; i < count; i++) {
            Class_0005E078 *entry = func_0002D7AC(&info, 0x10 + i * 0x80);
            if (entry == 0) {
                break;
            }
            s32 encoding = 0;
            if (entry->encoding != 0) {
                if (entry->encoding == 2) {
                    encoding = 0x84;
                }
            } else {
                encoding = 3;
            }
            Class_0005D078 **text = 0;
            switch ((((((entry->tag[0] << 8) | entry->tag[1]) << 8) | entry->tag[2]) << 8) | entry->tag[3]) {
            case 'TIT2':
                if (unk6C != 0) {
                    break;
                }
                text = &unk6C;
                break;
            case 'TPE1':
                if (unk70 != 0) {
                    break;
                }
                text = &unk70;
                break;
            case 'TCON':
                if (unk74 != 0) {
                    break;
                }
                text = &unk74;
                break;
            case 'DTCH':
                if (unk78 == 0 && device->unk80 == 2) {
#if FW_VERSION < 103
                    func_0002C124(device, entry, &unk78);
#else
                    s32 track = func_0002DEC4(entry);
                    if (track > 0) {
                        func_0002DD3C(device, track, &unk78);
                    }
#endif
                }
                break;
            default:
                text = 0;
                break;
            }
            if (text != 0) {
                *text = (Class_0005D078 *) new Class_0005E548((s32) cutText(entry), 0x80, encoding);
            }
            if (entry != 0) {
                delete entry;
            }
            if (unk6C != 0 && unk70 != 0 && unk74 != 0 && unk78 != 0) {
                break;
            }
        }
    }
    SceIoStat trackStat;
    if (sceIoGetstat(GetPath(), &trackStat) >= 0) {
        unk7C = trackStat.size;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
struct Obj31D20 {
#if FW_VERSION >= 150
    u8 pad[0x68];
#else
    u8 pad[0x64];
#endif
    s32 f64;
    u32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 *f78;
    s32 f7C;
    void *Method_3169C(s32 a1, s32 cmd);
    void *Method_31D20(s32 a1);
};
extern "C" void *func_00031768(u8 *, s32);
extern "C" void *func_000317CC(u8 *, s32);
extern "C" void *func_00031830(u8 *, s32);
extern "C" void *func_00031894(u8 *, s32);
extern "C" void *func_000319AC(u8 *, s32);
extern "C" void *func_00031ABC(u8 *, s32);
extern "C" void *func_00031C28(char *, s32);
extern "C" void *func_00031C94(s32 *, s32);
extern "C" void *func_00031D20(Obj31D20 *, s32);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION == 150
#define GET_4_3169C func_00033F78
#else
#define GET_4_3169C func_00033C38
#endif
extern "C" void *GET_4_3169C(u8 *, s32);

void *Obj31D20::Method_3169C(s32 a1, s32 cmd) {
    switch (cmd) {
        case 1:
            return func_000317CC((u8 *) this, a1);
        case 3:
            return func_00031830((u8 *) this, a1);
        case 4:
            return GET_4_3169C((u8 *) this, a1);
        case 5:
            return func_00031894((u8 *) this, a1);
        case 8:
            return func_00031C94((s32 *) this, a1);
        case 9:
            return func_00031C28((char *) this, a1);
        case 10:
            return func_00031ABC((u8 *) this, a1);
        case 13:
            return func_000319AC((u8 *) this, a1);
        case 14:
            return Method_31D20(a1);
        default:
            return 0;
    }
}
#endif

#if FW_VERSION < 150
void *Obj31D20::Method_3169C(s32 a1, s32 cmd) {
    switch (cmd) {
        case 1:
            return func_00031768((u8 *) this, a1);
        case 3:
            return func_000317CC((u8 *) this, a1);
        case 4:
            return func_00031830((u8 *) this, a1);
        case 5:
            return func_00031894((u8 *) this, a1);
        case 8:
            return func_00031C94((s32 *) this, a1);
        case 9:
            return func_00031C28((char *) this, a1);
        case 10:
            return func_00031ABC((u8 *) this, a1);
        case 13:
            return func_000319AC((u8 *) this, a1);
        case 14:
            return Method_31D20(a1);
        default:
            return 0;
    }
}

extern "C" void *func_00031768(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x6c) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x6c));
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" void *func_000317CC(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x70) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x70));
    return r;
}

extern "C" void *func_00031830(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x74) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x74));
    return r;
}
#endif

#if FW_VERSION == 152
extern "C" void *func_00033C38(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x78) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x78));
    return r;
}
#endif

#if FW_VERSION == 150
extern "C" void *func_00033F78(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x78) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x78));
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" void func_00031E7C(s32 *, s32, s32, s32);

extern "C" void *func_00031894(u8 *arg0, s32 arg1) {
    s32 codec = ((Obj31D20 *) arg0)->f64;
    if (codec == 0) {
        return 0;
    }
    s32 type;
    switch (codec) {
    case 0:
        return 0;
    case 0x2026:
    case 0x2030:
    case 0x22018:
        type = 0;
        break;
    case 0x1002817:
    case 0x1002822:
    case 0x100282E:
    case 0x100288B:
    case 0x10028B9:
    case 0x10028FF:
        type = 1;
        break;
    case 0x4002900:
        type = 2;
        break;
    default:
        return 0;
    }
    void *r = 0;
    if (arg1 == 1) {
        r = operator new(0x18);
        ((void (*)(void *, u64)) func_00031E7C)(r, (u64) (u32) type);
    }
    return r;
}

extern const char kDurFmt[28] = "%02d:%02d:%02d";

static inline __attribute__((always_inline)) void *make_dur_319AC(u32 sec, s32 arg1) {
    char buf[0x80];
    switch (arg1) {
    case 1: {
        void *p = operator new(0x18);
        ((void (*)(void *, u64)) func_00031E7C)(p, (u64) sec);
        return p;
    }
    case 2: {
        u32 h = sec / 3600;
        u32 rem = sec - h * 3600;
        u32 m = rem / 60;
        u32 s = rem - m * 60;
        sce_paf_private_sprintf(buf, kDurFmt, h, m, s);
        void *p = operator new(0x1C);
        new (p) Class_0005E548((s32) buf, 8, 1);
        return p;
    }
    default:
        return 0;
    }
}
#endif

#if FW_VERSION < 150
extern "C" void *func_000319AC(u8 *arg0, s32 arg1) {
    u32 ms = *(u32 *) (arg0 + 0x68);
    void *r = 0;
    if (ms != 0xFFFFFFFFU) {
        r = make_dur_319AC(ms / 1000, arg1);
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void *func_000319AC(u8 *arg0, s32 arg1) {
    u32 ms = *(u32 *) (arg0 + 0x6C);
    void *r = 0;
    if (ms != 0xFFFFFFFFU) {
        r = make_dur_319AC(ms / 1000, arg1);
    }
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" void *func_00031ABC(u8 *arg0, s32 arg1) {
    s32 codec = ((Obj31D20 *) arg0)->f64;
    if (codec == 0) {
        return 0;
    }
    u32 bitrate;
    switch (codec) {
    case 0:
        return 0;
    case 0x2026:
        bitrate = 0x19A28;
        break;
    case 0x2030:
        bitrate = 0x203A0;
        break;
    case 0x22018:
        bitrate = 0x101D0;
        break;
    case 0x1002817:
        bitrate = 0x7D00;
        break;
    case 0x1002822:
        bitrate = 0xBB80;
        break;
    case 0x100282E:
        bitrate = 0xFA00;
        break;
    case 0x100288B:
        bitrate = 0x2EE00;
        break;
    case 0x10028B9:
        bitrate = 0x3E800;
        break;
    case 0x10028FF:
        bitrate = 0x55F00;
        break;
    case 0x4002900:
        bitrate = 0x1587B8;
        break;
    default:
        return 0;
    }
    void *r = 0;
    if (arg1 == 1) {
        r = operator new(0x18);
        ((void (*)(void *, u64)) func_00031E7C)(r, (u64) bitrate);
    }
    return r;
}

extern "C" void *func_00031C28(char *arg0, s32 arg1) {
    void *r = 0;
    if (((Obj31D20 *) arg0)->f7C < 0) return r;
    if (arg1 != 1) return r;
    r = operator new(0x18);
    ((void (*)(void *, long long)) func_00031E7C)(r, (long long) ((Obj31D20 *) arg0)->f7C);
    return r;
}

extern "C" void func_0003221C(void *, void *);

extern "C" void *func_00031C94(s32 *arg0, s32 arg1) {
    s32 *r = 0;
    if (((Obj31D20 *) arg0)->f78 != 0) {
        s32 *t = 0;
        if (arg1 == 6) {
            s32 *n = (s32 *)operator new(0x24);
            s32 *src = ((Obj31D20 *) arg0)->f78;
            func_0003221C(n, src);
            s32 d = src[7];
            s32 e = src[8];
            n[0] = (s32)&D_0005E538;
            n[7] = d;
            n[8] = e;
            t = n;
        }
        r = t;
    }
    return r;
}

extern "C" void func_00031E7C(s32 *, s32, s32, s32);
#endif

#if FW_VERSION < 201
void *Obj31D20::Method_31D20(s32 a1) {
    s32 t = this->f64;
    if (t == 0) return 0;
    switch (t) {
    case 0x0:
        break;
    case 0x2026:
    case 0x2030:
    case 0x22018:
    case 0x1002817:
    case 0x1002822:
    case 0x100282E:
    case 0x100288B:
    case 0x10028B9:
    case 0x10028FF:
    case 0x4002900: {
        void *p = 0;
        s32 rate = 0xAC44;
        if (a1 == 1) {
            p = new Class_0005E528_b2(rate);
        }
        return p;
    }
    default:
        break;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00031E10(void) {
    return 0x80070005;
}

s32 func_00031E1C(void) {
    return 0;
}
#endif

#if FW_VERSION == 150
Class_00062E20::Class_00062E20() {
    this->unk04 = 0;
    this->unk08 = 0;
}
#endif

#if FW_VERSION < 150
Class_0005E528_b2::Class_0005E528_b2(s64 val) {
    this->unk4 = 1;
    this->unk10 = val;
}

Class_0005E528_b2::~Class_0005E528_b2() {
}

Class_0005E538_b2::Class_0005E538_b2(s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) : Class_0005E548(arg1, arg2, arg3) {
    this->unk1C = arg4;
    this->unk20 = arg5;
    this->unk4 = 6;
}

Class_0005E538_b2::~Class_0005E538_b2() {
}

Class_0005E548::Class_0005E548(s32 arg1, s32 arg2, s32 arg3) {
    this->unk4 = 2;
    this->unk14 = 0;
    this->buf = 0;
    this->unk10 = 0;
    this->unk18 = 0;
    if (__builtin_expect(arg1 != 0, 1)) {
        this->buf = new char[arg2 + 3];
        if (this->buf) {
            sce_paf_private_memset(this->buf, 0, arg2 + 3);
            sce_paf_private_memcpy(this->buf, (void *)arg1, arg2);
            this->unk10 = arg2;
            this->unk18 = arg2 + 3;
        }
    }
    this->unk14 = arg3;
}

Class_0005E548::Class_0005E548(const Class_0005E548 &o) {
    this->buf = 0;
    this->unk4 = 2;
    this->unk14 = 0;
    this->unk18 = 0;
    this->unk10 = 0;
    if (o.buf != 0) {
        this->buf = new char[o.unk18];
        if (this->buf != 0) {
            sce_paf_private_memcpy(this->buf, o.buf, o.unk18);
            this->unk10 = o.unk10;
            this->unk18 = o.unk18;
        }
    }
    this->unk14 = o.unk14;
}
#endif

extern "C" s32 func_000363AC(void *arg0);

#if FW_VERSION < 150
Class_0005E548::~Class_0005E548() {
    if (this->buf) {
        delete[] this->buf;
        this->buf = 0;
        this->unk18 = 0;
        this->unk10 = 0;
    }
}

Class_0005E558::Class_0005E558() : unk80(0), unk84(0) {
    this->unk58 = 0x80;
}
#endif

#if FW_VERSION == 152
Class_00062E20::Class_00062E20() {
    this->unk04 = 0;
    this->unk08 = 0;
}
#endif

extern "C" s32 func_000363AC(void *arg0);

#if FW_VERSION < 150
Class_0005E558::~Class_0005E558() {
    if (this->unk84) {
        SemaBox *p = this->unk84;
        sceKernelDeleteSema(p->id);
        delete p;
        this->unk84 = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Class_00062E20::~Class_00062E20() {
}

Class_0005E528_b2::Class_0005E528_b2(s64 val) {
    this->unk4 = 1;
    this->unk10 = val;
}

Class_0005E528::~Class_0005E528() {
}

Class_0005E538_b2::Class_0005E538_b2(s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) : Class_0005E548(arg1, arg2, arg3) {
    this->unk1C = arg4;
    this->unk20 = arg5;
    this->unk4 = 6;
}

Class_0005E538_b2::~Class_0005E538_b2() {
}

Class_0005E548::Class_0005E548(s32 arg1, s32 arg2, s32 arg3) {
    this->unk4 = 2;
    this->unk14 = 0;
    this->buf = 0;
    this->unk10 = 0;
    this->unk18 = 0;
    if (__builtin_expect(arg1 != 0, 1)) {
        this->buf = new char[arg2 + 3];
        if (this->buf) {
            sce_paf_private_memset(this->buf, 0, arg2 + 3);
            sce_paf_private_memcpy(this->buf, (void *)arg1, arg2);
            this->unk10 = arg2;
            this->unk18 = arg2 + 3;
        }
    }
    this->unk14 = arg3;
}

Class_0005E548::Class_0005E548(const Class_0005E548 &o) {
    this->buf = 0;
    this->unk4 = 2;
    this->unk14 = 0;
    this->unk18 = 0;
    this->unk10 = 0;
    if (o.buf != 0) {
        this->buf = new char[o.unk18];
        if (this->buf != 0) {
            sce_paf_private_memcpy(this->buf, o.buf, o.unk18);
            this->unk10 = o.unk10;
            this->unk18 = o.unk18;
        }
    }
    this->unk14 = o.unk14;
}

Class_0005E548::~Class_0005E548() {
    if (this->buf) {
        delete[] this->buf;
        this->buf = 0;
        this->unk18 = 0;
        this->unk10 = 0;
    }
}

Class_0005E558::Class_0005E558() : unk80(0), unk84(0) {
    this->unk58 = 0x80;
}

Class_0005E558::~Class_0005E558() {
    if (this->unk84) {
        SemaBox *p = this->unk84;
        sceKernelDeleteSema(p->id);
        delete p;
        this->unk84 = 0;
    }
}

extern "C" void func_00034DB8(char *arg0) {
    s32 *p;
    s32 v;
    func_0003245C((MusicMainObj *)(arg0));
    *(char **)arg0 = (char *)&D_0005E618;
    *(s32 *)(arg0 + 0x84) = 1;
    *(s32 *)(arg0 + 0x8C) = 0;
    p = (s32 *)operator new(4u);
    v = sceKernelCreateSema((char *)&D_0005E5A8, 0x100, 1, 1, 0);
    if (v > 0) {
        *p = v;
    }
    *(s32 **)(arg0 + 0x88) = p;
}
#endif

#if FW_VERSION == 103
extern "C" void func_00033E14(char *arg0) {
    s32 *p;
    s32 v;
    func_0003245C((MusicMainObj *)(arg0));
    *(char **)arg0 = (char *)&D_0005E618;
    *(s32 *)(arg0 + 0x80) = 1;
    *(s32 *)(arg0 + 0x88) = 0;
    p = (s32 *)operator new(4u);
    v = sceKernelCreateSema((char *)&D_0005E5A8, 0x100, 1, 1, 0);
    if (v > 0) {
        *p = v;
    }
    *(s32 **)(arg0 + 0x84) = p;
}
#endif

extern "C" s32 func_000363AC(void *arg0);

#if FW_VERSION < 201
extern "C" s32 D_0005E618;
#endif

#if FW_VERSION == 100
void func_000325F8(char *arg0) {
    s32 *p;
    s32 v;
    func_0003245C((MusicMainObj *)(arg0));
    *(char **)arg0 = (char *)&D_0005E618;
    *(s32 *)(arg0 + 0x80) = 1;
    p = (s32 *)operator new(4u);
    v = sceKernelCreateSema((char *)&D_0005E5A8, 0x100, 1, 1, 0);
    if (v > 0) {
        *p = v;
    }
    *(s32 **)(arg0 + 0x84) = p;
}

void func_0003266C(char *arg0) {
    s32 *p;
    s32 v;
    func_0003245C((MusicMainObj *)(arg0));
    *(char **)arg0 = (char *)&D_0005E618;
    *(s32 *)(arg0 + 0x80) = 1;
    p = (s32 *)operator new(4u);
    v = sceKernelCreateSema((char *)&D_0005E5A8, 0x100, 1, 1, 0);
    if (v > 0) {
        *p = v;
    }
    *(s32 **)(arg0 + 0x84) = p;
}
#endif

#if FW_VERSION == 103
extern "C" void func_0003266C(char *arg0) {
    s32 *p;
    s32 v;
    func_0003245C((MusicMainObj *)(arg0));
    *(char **)arg0 = (char *)&D_0005E618;
    *(s32 *)(arg0 + 0x80) = 1;
    *(s32 *)(arg0 + 0x88) = 0;
    p = (s32 *)operator new(4u);
    v = sceKernelCreateSema((char *)&D_0005E5A8, 0x100, 1, 1, 0);
    if (v > 0) {
        *p = v;
    }
    *(s32 **)(arg0 + 0x84) = p;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0003266C(char *arg0) {
    s32 *p;
    s32 v;
    func_0003245C((MusicMainObj *)(arg0));
    *(char **)arg0 = (char *)&D_0005E618;
    *(s32 *)(arg0 + 0x84) = 1;
    *(s32 *)(arg0 + 0x8C) = 0;
    p = (s32 *)operator new(4u);
    v = sceKernelCreateSema((char *)&D_0005E5A8, 0x100, 1, 1, 0);
    if (v > 0) {
        *p = v;
    }
    *(s32 **)(arg0 + 0x88) = p;
}
#endif

#if FW_VERSION == 152
Class_00062798::~Class_00062798() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E500);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_000627B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E528);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E538);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E548);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E558);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E5A8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E5B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E5BC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D7AC", func_00034BF0);
#endif

#if FW_VERSION == 150
Class_00062130_b2::~Class_00062130_b2() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E500);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_00062E20);
#endif

#if FW_VERSION < 150
Class_00062130_b3::~Class_00062130_b3() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E500);
#endif

#if FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E528);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E538);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E548);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E558);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E5A8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E5B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E5BC);
#endif

#if FW_VERSION < 201
struct Arr33AA8;
extern "C" {
extern const char *D_00061B58[]; /* ".", ".." */
extern const char D_0005E5E4[];
s32 func_00033988(void *path, void *ids);
s32 func_00033AA8(void *path, Arr33AA8 *ids, s32 *total);
s32 func_0002CAA4(s32);
s32 func_0003B1B0(Class_0005CF20 *track);
}
/* list the music of a device: the HIFI playlists, or all in one node if the lists do not agree; then /PSP/MUSIC */
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0002D7AC", func_00032768);
#endif

#if FW_VERSION < 150
#if FW_VERSION < 103
typedef Class_0005F6E8 GroupNode32768;
#else
typedef Class_0005F6E8_2 GroupNode32768;
#endif

s32 Class_00062130_b3::Method_32768(s32 flags) {
    DeviceLock lock((SceUID *) unk84);
    if ((flags & 2) == 0) {
        return 0;
    }
    s32 ret = Virtual2C();
    if (ret < 0) {
        return ret;
    }
    {
        TrackIds playlistIds;
        ret = func_00033988((void *) GetPath(), &playlistIds);
        if (ret == 0 && func_0002CAA4(0) == 0) {
            TrackIds groupIds;
            s32 total = 0;
            s32 added = 0;
            ret = func_00033AA8((void *) GetPath(), (Arr33AA8 *) &groupIds, &total);
            if (ret == 0) {
                Class_0005CFA0 path((s32) GetPath());
                const char *format = func_0001B66C(&path, "/HIFI/GP%05X.MSF");
                if (format != 0 && total == playlistIds.arr.count) {
                    char groupPath[0x410];
                    added = 1;
                    for (u32 i = 0; i < groupIds.arr.count; i++) {
                        GroupNode32768 *node = new GroupNode32768();
                        if (node != 0) {
                            s32 id = *groupIds.At(i);
                            sce_paf_private_sprintf(groupPath, format, id);
                            func_0001A128(node, groupPath);
                            func_0001A66C(this, node);
                        }
                    }
                }
            }
            if (added == 0) {
                Class_0005CFA0 path((s32) GetPath());
                const char *listPath = func_0001B66C(&path, D_0005E5E4);
                SceIoStat st;
                if (listPath != 0 && sceIoGetstat(listPath, &st) == 0) {
                    Class_0005F758 *node = new Class_0005F758();
                    if (node != 0) {
                        func_0001A128(node, listPath);
                        func_0001A66C(this, node);
                    }
                }
            }
        }
        s32 folders = 0;
        Class_0005CFA0 path((s32) GetPath());
        const char *musicPath = func_0001B66C(&path, "/PSP/MUSIC");
        SceIoStat st;
#if FW_VERSION >= 103
        if (musicPath != 0) {
            unk88 = sce_paf_private_strlen((s32) musicPath);
        }
#endif
        if (musicPath != 0 && sceIoGetstat(musicPath, &st) == 0) {
            s32 dir = sceIoDopen(musicPath);
            if (dir >= 0) {
                MusicDirEntry entry;
                for (;;) {
                    entry.priv = 0;
                    ret = sceIoDread(dir, &entry);
                    if (ret == 0) {
                        break;
                    }
                    if (ret < 0) {
                        break;
                    }
                    bool skip = false;
                    for (u32 i = 0; i < 2; i++) {
                        if (sce_paf_private_strcmp(entry.name, D_00061B58[i]) == 0) {
                            skip = true;
                            break;
                        }
                    }
                    if (skip) {
                        continue;
                    }
                    if (entry.mode & 0x4000) {
                        continue;
                    }
                    if (folders < 1000 && (entry.mode & 0x1000)) {
                        Class_0005CFA0 itemPath((s32) musicPath);
                        const char *name = func_0001B66C(&itemPath, entry.name);
                        if (name != 0) {
                            Class_0005F658 *node = new Class_0005F658();
                            if (node != 0) {
                                func_0001A128(node, name);
                                func_0001A66C(this, node);
                                folders++;
                            }
                        }
                    } else if (children.Size() < 999 && (entry.mode & 0x2000)) {
                        Class_0005CFA0 itemPath((s32) musicPath);
                        const char *name = func_0001B66C(&itemPath, entry.name);
                        if (name != 0) {
                            const char *ext = GetExtension(&itemPath);
                            if (ext != 0 && sce_paf_private_strcasecmp((s32) ext, (s32) "mp3") == 0) {
                                Class_0005CF20 *track = (Class_0005CF20 *) operator new(0xC0);
                                func_0003B1B0(track);
                                /* tested through a flag: a direct test of track does not match */
                                bool created = track != 0;
                                if (created) {
                                    func_0001A128(track, name);
                                    func_0001A66C(this, track);
                                }
                            }
                        }
                    }
                }
                sceIoDclose(dir);
            }
        }
        Virtual3C();
    }
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00032C90(s32, s32);

extern "C" s32 func_00032C5C(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1 = 0;
    if (arg2 == 1) {
        var_v1 = func_00032C90(arg0, arg1);
    }
    return var_v1;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E5E4);
#endif

#if FW_VERSION == 100
extern const char D_0005E5F8[4] = "/";
extern const char D_0005E5FC[20] = "/HIFI/GPLIST.MSF";

extern "C" s32 func_00032C90(s32 arg0, s32 arg1) {
    s32 r = 0;
    if (arg1 == 2) {
        r = (s32)new (operator new(0x1C)) Class_0005E548((s32)D_0005E5F8, 1, 1);
    }
    return r;
}
#endif

#if FW_VERSION == 103
extern const char D_00061250_v103[4];

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_00061250_v103);

extern "C" s32 func_00032C90(s32 arg0, s32 arg1) {
    s32 r = 0;
    if (arg1 == 2) {
        r = (s32)new (operator new(0x1C)) Class_0005E548((s32)D_00061250_v103, 1, 1);
    }
    return r;
}
#endif

#if FW_VERSION == 150
extern const char D_00062F10[4];

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_00062F10);

extern "C" s32 func_00032C90(s32 arg0, s32 arg1) {
    s32 r = 0;
    if (arg1 == 2) {
        r = (s32)new (operator new(0x1C)) Class_0005E548((s32)D_00062F10, 1, 1);
    }
    return r;
}
#endif

#if FW_VERSION == 152
extern const char D_000628A8[4];

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_000628A8);

extern "C" s32 func_00032C90(s32 arg0, s32 arg1) {
    s32 r = 0;
    if (arg1 == 2) {
        r = (s32)new (operator new(0x1C)) Class_0005E548((s32)D_000628A8, 1, 1);
    }
    return r;
}
#endif

#if FW_VERSION < 201
s32 func_00032CEC(void) {
    return 0x8000FFFF;
}
#endif

#if FW_VERSION < 201
struct Item32CF8 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual s32 v10();
    virtual s32 v14(s32);
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual Item32CF8 *v24(s32);
    virtual s32 v28();
    u8 pad04[0xC];
    const char *p10;
#if FW_VERSION < 150
    char buf14[0x44];
#else
    char buf14[0x48];
#endif
    s32 f58;
    u8 pad5C[0x24];
    s32 f80;
#if FW_VERSION >= 103
    s32 unk84_103;
#endif
    const char *f84;
    const char *path() const { return p10 != NULL ? p10 : buf14; }
};

struct Iter32CF8 {
    Item32CF8 **p;
    Iter32CF8() {}
    Iter32CF8(Item32CF8 **x) : p(x) {}
    Iter32CF8(const Iter32CF8 &o) : p(o.p) {}
    ~Iter32CF8() {}
    Iter32CF8 operator++(int) {
        Iter32CF8 tmp = *this;
        p++;
        return tmp;
    }
    bool operator!=(const Iter32CF8 &o) const { return p != o.p; }
    Iter32CF8 operator+(s32 n) const { Iter32CF8 t(p + n); return Iter32CF8(t); }
};

struct Arr32CF8 : public Arr_0001AEA8 {
    Iter32CF8 begin() { return Iter32CF8((Item32CF8 **)data); }
    Iter32CF8 end() { return Iter32CF8((Item32CF8 **)data + count); }
};

struct Iter6C {
    Item32CF8 **p;
    Iter6C() {}
    Iter6C(Item32CF8 **x) : p(x) {}
    Iter6C(const Iter6C &o) : p(o.p) {}
    ~Iter6C() {}
    Iter6C operator++(int) {
        Iter6C tmp = *this;
        p++;
        return tmp;
    }
    bool operator!=(const Iter6C &o) const { return p != o.p; }
    Iter6C operator+(s32 n) const { Iter6C t(p + n); return Iter6C(t); }
};

struct Arr6C : public Arr_0001AEA8 {
    Iter6C begin() { return Iter6C((Item32CF8 **)data); }
    Iter6C end() { return Iter6C((Item32CF8 **)data + count); }
};

struct Self32CF8 {
    u8 pad0[0x10];
    const char *p10;
#if FW_VERSION < 150
    char buf14[0x48];
#else
    char buf14[0x4C];
#endif
    Arr32CF8 arr5C;
    u8 pad68[4];
    Arr6C arr6C;
    const char *path() const { return p10 != NULL ? p10 : buf14; }
    s32 Method_32CF8(Item32CF8 *child, u8 force);
};

struct V_33734;
struct It_33734;
extern "C" {
It_33734 func_00033648(V_33734 *, const It_33734 &, const It_33734 &);
It_33734 func_00033734(V_33734 *, const It_33734 &, const It_33734 &);
extern const char D_0005E5E4[];
const char *func_0001B66C(void *, const char *);
s32 func_0003B014(Item32CF8 *);
s32 func_0003DE7C(Item32CF8 *);
s32 func_0002185C(const char **);
s32 func_00034608(const char *);
s32 func_000347F0(void *);
s32 func_00034274(const char *);
s32 func_000348C8(const char *);
s32 func_0003D3B0(Item32CF8 *);
}

static inline Iter32CF8 erase5C(Arr32CF8 *a, Iter32CF8 it) {
    return ((Iter32CF8 (*)(Arr32CF8 *, Iter32CF8, Iter32CF8))func_00033648)(a, it, it + 1);
}

static inline Iter6C erase6C(Arr6C *a, Iter6C it) {
    return ((Iter6C (*)(Arr6C *, Iter6C, Iter6C))func_00033734)(a, it, it + 1);
}

struct Mgr32CF8 {
    Class_0005CFA0 path;
    Mgr32CF8(const char *p) : path((s32)p) {}
};
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0002D7AC", func_00032CF8);
#endif

#if FW_VERSION < 152
#if FW_VERSION < 103
#define SELECT_32CF8 (-1)
#define GPLIST_32CF8 D_0005E5FC
#else
#define SELECT_32CF8 0x7FFFFFFF
#define GPLIST_32CF8 "/HIFI/GPLIST.MSF"
#endif
s32 Self32CF8::Method_32CF8(Item32CF8 *child, u8 force) {
    if (child == NULL) {
        return 0x80070057;
    }

    Iter32CF8 it = this->arr5C.begin();
    for (; it != this->arr5C.end(); it++) {
        if (*it.p == child) {
            s32 n;
            switch (child->f58) {
            case 2: {
                child->v14(SELECT_32CF8);
                s32 ids[0x190];
                const char *paths[0x191];
                s32 cnt = 0;
                sce_paf_private_memset(ids, 0, sizeof(ids));
                sce_paf_private_memset(paths, 0, sizeof(paths));
                s32 n = child->v28();
                for (s32 i = 0; i < n; i++) {
                    Item32CF8 *sub = child->v24(i);
                    if (sub != NULL && sub->f58 == 2) {
                        ids[cnt] = func_0003B014(sub);
                        paths[cnt] = sub->path();
                        cnt++;
                    }
                }
                paths[cnt] = NULL;
                const char *p1 = this->path();
                Mgr32CF8 mgr(p1);
                const char *f = func_0001B66C(&mgr, GPLIST_32CF8);
                if (f == NULL) {
                    return 0x8000FFFF;
                }
                s32 id = func_0003DE7C(child);
                s32 r = func_00033DB0(f, (const u32 *) &id, 1);
                if (r >= 0) {
                    erase5C(&this->arr5C, it);
                    r = child->v10();
                    if (r >= 0) {
                        if (cnt > 0) {
                            const char *p2 = this->path();
                            Mgr32CF8 mgr2(p2);
                            const char *f2 = func_0001B66C(&mgr2, D_0005E5E4);
                            if (f2 != NULL) {
                                r = func_00033DB0(f2, (const u32 *) ids, cnt);
                                if (r >= 0) {
                                    s32 err = func_0002185C(paths);
                                    if (err == 0) {
                                        s32 n2 = child->v28();
                                        for (s32 i = 0; i < n2; i++) {
                                            Item32CF8 *sub = child->v24(i);
                                            if (sub != NULL && sub->f58 == 2) {
                                                r = sub->v10();
                                                if (r < 0) break;
                                            }
                                        }
                                    } else {
                                        r = err | 0x80040000;
                                    }
                                }
                            } else {
                                r = 0x8000FFFF;
                            }
                        }
                    }
                    child->v04();
                    if (r >= 0) {
                        func_00034608(this->path());
                    }
                }
                return r;
            }
            case 3: {
                if (force == 0) {
                    s32 r = func_000347F0((void *)this->path());
                    if (r < 0) return r;
                    if (r != 0) return 0x80040002;
                }
                child->v14(SELECT_32CF8);
                s32 ids[0x190];
                const char *paths[0x191];
                s32 cnt = 0;
                sce_paf_private_memset(ids, 0, sizeof(ids));
                sce_paf_private_memset(paths, 0, sizeof(paths));
                n = child->v28();
                for (s32 i = 0; i < n; i++) {
                    Item32CF8 *sub = child->v24(i);
                    if (sub != NULL && sub->f58 == 2) {
                        ids[cnt] = func_0003B014(sub);
                        paths[cnt] = sub->path();
                        cnt++;
                    }
                }
                paths[cnt] = NULL;
                s32 r = func_00034274(child->path());
                if (r >= 0) {
                    if (cnt > 0) {
                        s32 err = func_0002185C(paths);
                        if (err == 0) {
                            s32 n2 = child->v28();
                            for (n = 0; n < n2; n++) {
                                Item32CF8 *sub = child->v24(n);
                                if (sub != NULL && sub->f58 == 2) {
                                    r = sub->v10();
                                    if (r < 0) goto done3;
                                }
                            }
                        } else {
                            r = err | 0x80040000;
                        }
                    }
                    if (r >= 0) {
                        func_00034608(this->path());
                        if (force != 0) {
                            r = func_000348C8(this->path());
                        }
                    }
                }
            done3:
                child->v14(SELECT_32CF8);
                return r;
            }
            case 4: {
                child->v14(-1);
                if (child->f80 == 1 && child->f84 != NULL && *child->f84 != '\0') {
                    s32 r = func_0003D3B0(child);
                    if (r < 0) return r;
                }
                s32 n4 = child->v28();
                for (s32 i = 0; i < n4; i++) {
                    Item32CF8 *sub = child->v24(i);
                    if (sub != NULL && sub->f58 == 1) {
                        s32 r = sub->v10();
                        if (r < 0) {
                            child->v14(-1);
                            return r;
                        }
                    }
                }
                s32 r = child->v10();
                if (r < 0) return r;
                erase5C(&this->arr5C, it);
                child->v04();
                return r;
            }
            default:
                return 0x8000FFFF;
            }
        }
    }

    Iter6C it2 = this->arr6C.begin();
    for (; it2 != this->arr6C.end(); it2++) {
        if (*it2.p == child) {
            s32 r = child->v10();
            if (r >= 0) {
                erase6C(&this->arr6C, it2);
                child->v04();
            }
            return r;
        }
    }
    return 0x80004005;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct PushArr;
#if FW_VERSION < 150
#define COPY_35CC8 func_00035110
#define INSERT_35CC8 func_000351A0
#elif FW_VERSION < 152
#define COPY_35CC8 func_00036114_v150
#define INSERT_35CC8 func_000361A4
#else
#define COPY_35CC8 func_00035D94
#define INSERT_35CC8 func_00035E24
#endif
extern "C" void COPY_35CC8(PushArr *dst, const PushArr *src);
extern "C" void INSERT_35CC8(void *ret, void *arr, void *pos, void *item);
extern "C" void func_0001AEFC(void *, void *);
struct Item35CC8 {
    u8 pad0[0x10];
    const char *longPath;
#if FW_VERSION < 150
    char path[0x44];
#else
    char path[0x48];
#endif
    s32 type;
    const char *GetPath() { return longPath != 0 ? longPath : path; }
};
struct Iter35CC8 {
    Item35CC8 **p;
    Iter35CC8() {}
    Iter35CC8(Item35CC8 **x) : p(x) {}
    ~Iter35CC8() {}
    Iter35CC8 operator++(int) {
        Iter35CC8 tmp = *this;
        p++;
        return tmp;
    }
    bool operator!=(const Iter35CC8 &o) const { return p != o.p; }
};
struct Arr35CC8 : public Arr_0001AEA8 {
    Iter35CC8 begin() { return Iter35CC8((Item35CC8 **) data); }
    Iter35CC8 end() { return Iter35CC8((Item35CC8 **) data + count); }
};
struct Self35CC8 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual s32 Compare(const char *a, const char *b);      /* +0x50 */
#if FW_VERSION < 150
    u8 pad4[0x58];
#else
    u8 pad4[0x5C];
#endif
    Arr35CC8 items;
    s32 SortPlaylists();
    s32 SortItems();                                        /* = func_0001AC18 */
};
/* sorts the playlists (type 4) by name; the other items keep their order */
s32 Self35CC8::SortPlaylists() {
    Arr35CC8 tmp;
    COPY_35CC8((PushArr *) &tmp, (const PushArr *) &this->items);
    this->items.Clear();
    for (Iter35CC8 it = tmp.begin(); it != tmp.end(); it++) {
        s32 inserted = 0;
        if ((*it.p)->type == 4) {
            for (Iter35CC8 it2 = this->items.begin(); it2 != this->items.end(); it2++) {
                if ((*it2.p)->type == 4) {
                    if (this->Compare((*it.p)->GetPath(), (*it2.p)->GetPath()) < 0) {
                        Iter35CC8 ret;
                        Iter35CC8 pos = it2;
                        INSERT_35CC8(&ret, &this->items, &pos, it.p);
                        inserted = 1;
                        break;
                    }
                }
            }
        }
        if (!inserted) {
            func_0001AEFC(&this->items, it.p);
        }
    }
    SortItems();
    func_0001ADC4((s32) &tmp);
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0002D7AC", func_00035AE0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0002D7AC", func_00035E60);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0002D7AC", func_00034E5C);
#endif

#if FW_VERSION < 201
extern "C" {
void func_0001AFE4(void *, void *);
void func_0001AEFC(void *, void *);
void func_0001B074(void *, void *, void *, void *);
}

struct Item33488 {
    u8 pad0[0x10];
    const char *p10;
    char buf14[0x44];
    s32 f58;
};

struct Iter33488 {
    Item33488 **p;
    Iter33488() {}
    Iter33488(Item33488 **x) : p(x) {}
    ~Iter33488() {}
    Iter33488 operator++(int) {
        Iter33488 tmp = *this;
        p++;
        return tmp;
    }
    bool operator!=(const Iter33488 &o) const { return p != o.p; }
};

struct Arr33488 : public Arr_0001AEA8 {
    Iter33488 begin() { return Iter33488((Item33488 **)data); }
    Iter33488 end() { return Iter33488((Item33488 **)data + count); }
};

struct Self33488 {
    u8 pad0[0x5C];
    Arr33488 arr5C;
    s32 Method_33488();
    s32 SortItems();
};
#endif

#if FW_VERSION == 100
s32 Self33488::Method_33488() {
    Arr33488 tmp;
    func_0001AFE4(&tmp, &this->arr5C);
    this->arr5C.Clear();
    for (Iter33488 it = tmp.begin(); it != tmp.end(); it++) {
        s32 inserted = 0;
        if ((*it.p)->f58 == 4) {
            for (Iter33488 it2 = this->arr5C.begin(); it2 != this->arr5C.end(); it2++) {
                if ((*it2.p)->f58 == 4) {
                    Item33488 *item = *it.p;
                    Item33488 *cur = *it2.p;
                    const char *s1 = (item->p10 != 0) ? item->p10 : item->buf14;
                    const char *s2 = (cur->p10 != 0) ? cur->p10 : cur->buf14;
                    s32 cmp = sce_paf_private_strcasecmp((s32)s1, (s32)s2);
                    if (cmp == 0) {
                        cmp = sce_paf_private_strcmp((s32)s1, (s32)s2);
                    }
                    if (cmp < 0) {
                        Iter33488 ret;
                        Iter33488 pos = it2;
                        func_0001B074(&ret, &this->arr5C, &pos, it.p);
                        inserted = 1;
                        break;
                    }
                }
            }
        }
        if (!inserted) {
            func_0001AEFC(&this->arr5C, it.p);
        }
    }
    SortItems();
    func_0001ADC4((s32)&tmp);
    return 0;
}
#endif

#if FW_VERSION < 201
struct V_33734 { void **d; int n; int cap; };
struct It_33734 { void **p; It_33734(void **q) : p(q) {} It_33734(const It_33734 &o) : p(o.p) {}
    int operator-(const It_33734 &o) const { return p - o.p; }
    It_33734 operator+(int n) const { return It_33734(p + n); } };
extern "C" void func_0001B324(void *, s32);
extern "C" It_33734 func_00033648(V_33734 *a, const It_33734 &first, const It_33734 &last);

extern "C" It_33734 func_00033648(V_33734 *a, const It_33734 &first, const It_33734 &last) {
    typedef void *T;
    It_33734 b(a->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->n; i++) {
        a->d[f + (i - l)] = a->d[i];
    }
    for (int i = a->n - n; i < a->n; i++) {
        a->d[i].~T();
    }
    a->n -= n;
    if (a->n < a->cap - 20) {
        func_0001B324(a, a->cap - 10);
    }
    return It_33734(a->d) + f;
}

extern "C" void func_0001B3E4(void *, s32);
extern "C" void func_0001B3E4(void *, s32);
extern "C" It_33734 func_00033734(V_33734 *a, const It_33734 &first, const It_33734 &last);

extern "C" It_33734 func_00033734(V_33734 *a, const It_33734 &first, const It_33734 &last) {
    typedef void *T;
    It_33734 b(a->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->n; i++) {
        a->d[f + (i - l)] = a->d[i];
    }
    for (int i = a->n - n; i < a->n; i++) {
        a->d[i].~T();
    }
    a->n -= n;
    if (a->n < a->cap - 20) {
        func_0001B3E4(a, a->cap - 10);
    }
    return It_33734(a->d) + f;
}
#endif

#if FW_VERSION < 201
struct VecIter_1B074 {
    void **p;
    VecIter_1B074() {}
    VecIter_1B074(void **p_) : p(p_) {}
    VecIter_1B074(const VecIter_1B074 &o) : p(o.p) {}
    ~VecIter_1B074() {}
    s32 operator-(const VecIter_1B074 &o) const { return p - o.p; }
};

struct Vec_1B074 {
    void **data;
    s32 size;
    s32 cap;
    VecIter_1B074 begin() { return VecIter_1B074(data); }
    VecIter_1B074 Method_1B074(VecIter_1B074 pos, void *const &val);
};
#endif

#if FW_VERSION == 152
extern "C" void func_00035D94(PushArr *d, const PushArr *o) {
    typedef void *T;

    d->data = (s32 *) sce_paf_private_malloc2(o->capacity * sizeof(T));
    d->count = o->count;
    d->capacity = o->capacity;
    for (s32 i = 0; i < d->count; i++) {
        T *p = &((T *) d->data)[i];
        if (p != 0) {
            *p = ((T *) o->data)[i];
        }
    }
}

VecIter_1B074 Vec_1B074::Method_1B074(VecIter_1B074 pos, void *const &val) {
    s32 idx;
    if (this->size == 0) {
        idx = 0;
    } else {
        VecIter_1B074 b = this->begin();
        VecIter_1B074 tmp;
        idx = pos - b;
    }
    if (this->cap < this->size + 1) {
        func_0001B324(this, this->cap + 10);
    }
    if (this->size > 0) {
        void **p = this->data + this->size;
        if (p != 0) *p = this->data[this->size - 1];
        for (s32 i = this->size - 1; i > idx; i--) this->data[i] = this->data[i - 1];
        this->data[idx] = val;
    } else {
        void **p = this->data;
        if (p != 0) *p = val;
    }
    this->size++;
    return VecIter_1B074(this->data + idx);
}
#endif

#if FW_VERSION == 150
extern "C" void func_00036114_v150(PushArr *d, const PushArr *o) {
    typedef void *T;

    d->data = (s32 *) sce_paf_private_malloc2(o->capacity * sizeof(T));
    d->count = o->count;
    d->capacity = o->capacity;
    for (s32 i = 0; i < d->count; i++) {
        T *p = &((T *) d->data)[i];
        if (p != 0) {
            *p = ((T *) o->data)[i];
        }
    }
}

VecIter_1B074 Vec_1B074::Method_1B074(VecIter_1B074 pos, void *const &val) {
    s32 idx;
    if (this->size == 0) {
        idx = 0;
    } else {
        VecIter_1B074 b = this->begin();
        VecIter_1B074 tmp;
        idx = pos - b;
    }
    if (this->cap < this->size + 1) {
        func_0001B324(this, this->cap + 10);
    }
    if (this->size > 0) {
        void **p = this->data + this->size;
        if (p != 0) *p = this->data[this->size - 1];
        for (s32 i = this->size - 1; i > idx; i--) this->data[i] = this->data[i - 1];
        this->data[idx] = val;
    } else {
        void **p = this->data;
        if (p != 0) *p = val;
    }
    this->size++;
    return VecIter_1B074(this->data + idx);
}
#endif

#if FW_VERSION == 103
extern "C" void func_00035110(PushArr *d, const PushArr *o) {
    typedef void *T;

    d->data = (s32 *) sce_paf_private_malloc2(o->capacity * sizeof(T));
    d->count = o->count;
    d->capacity = o->capacity;
    for (s32 i = 0; i < d->count; i++) {
        T *p = &((T *) d->data)[i];
        if (p != 0) {
            *p = ((T *) o->data)[i];
        }
    }
}

VecIter_1B074 Vec_1B074::Method_1B074(VecIter_1B074 pos, void *const &val) {
    s32 idx;
    if (this->size == 0) {
        idx = 0;
    } else {
        VecIter_1B074 b = this->begin();
        VecIter_1B074 tmp;
        idx = pos - b;
    }
    if (this->cap < this->size + 1) {
        func_0001B324(this, this->cap + 10);
    }
    if (this->size > 0) {
        void **p = this->data + this->size;
        if (p != 0) *p = this->data[this->size - 1];
        for (s32 i = this->size - 1; i > idx; i--) this->data[i] = this->data[i - 1];
        this->data[idx] = val;
    } else {
        void **p = this->data;
        if (p != 0) *p = val;
    }
    this->size++;
    return VecIter_1B074(this->data + idx);
}
#endif

#if FW_VERSION < 201
Class_0005E670::Class_0005E670() {
    this->unk58 = 0;
    this->unk4 = 2;
}

Class_0005E670::~Class_0005E670() {
}

Class_0005E708::Class_0005E708() {
}

Class_0005E708::~Class_0005E708() {
}
#endif

#if FW_VERSION == 100
extern const s32 kVtblHdr_5E618[2] = { 0, 0 };
#endif

#if FW_VERSION < 201
/* the first two words of the vtable */
#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_00061268);
#elif FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_00062F28);
#endif

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E618);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E670);

extern "C" {
const char *func_0001B66C(void *, const char *);

}

extern "C" s32 func_00033988(void *arg0, void *arg1) {
    Class_0005CFA0 path((s32) arg0);
    const char *p = func_0001B66C(&path, "/HIFI/PBLIST.MSF");
    if (p == 0) {
        return 0x8000FFFF;
    }
    SceIoStat st;
    if (sceIoGetstat(p, &st) != 0) {
        return 0x8000FFFF;
    }
    if (st.size != 0x4000) {
        return 1;
    }
    Class_0005E7C8 loader;
    s32 r = loader.Open(p);
    s32 ok = 0;
    if (r < 0) {
        return r;
    }
    r = loader.Load();
    if (r >= 0) {
        r = func_000367B4(&loader, (Arr_00013558 *) arg1);
        if (r >= 0) {
            ok = 1;
        }
    }
    loader.Close();
    if (r < 0) {
        return r;
    }
    return ok == 0;
}

extern char D_0005E6A4[], D_0005E6B8[];
struct Arr33AA8 {
    u32 *data;
    u32 count;
    u32 cap;
    u32 &operator[](u32 i) { return data[i]; }
};
struct Alloc33AA8 { ~Alloc33AA8() {} };
struct Tracks33AA8 {
    Arr_00013558 a;
    Tracks33AA8(const Alloc33AA8 &al = Alloc33AA8()) {
        ((void (*)(void *, const Alloc33AA8 &)) func_00013548)(&a, al);
    }
};

struct Arr_00013558;
extern "C" {
s32 func_000361BC(Class_0005E718 *, Arr_00013558 *);
s32 func_00035EF0(Class_0005E718 *, Arr_00013558 *);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00033AA8(void *root, Arr33AA8 *outList, s32 *outTotal) {
    Class_0005CFA0 path((s32) root);
    const char *p = func_0001B66C(&path, D_0005E6A4);
    if (p == NULL) {
        return 0x8000FFFF;
    }
    SceIoStat st;
    if (sceIoGetstat(p, &st) != 0) {
        return 0x80070005;
    }
    if (st.size != 0x4000) {
        return 1;
    }
    Class_0005E768 f;
    s32 ret = f.Open(p);
    s32 done = 0;
    if (ret < 0) {
        return ret;
    }
    ret = f.Class_0005E768::Load();
    if (ret >= 0) {
        ret = func_000361BC(&f, (Arr_00013558 *) outList);
        f.Close();
        if (ret >= 0) {
            Class_0005CFA0 dir((s32) root);
            const char *fmt = func_0001B66C(&dir, D_0005E6B8);
            if (fmt != NULL) {
                u32 ok = 0;
                s32 total = 0;
                for (u32 i = 0; i < outList->count; i++) {
                    char buf[0x410];
                    sce_paf_private_sprintf(buf, fmt, (*outList)[i]);
                    Class_0005E738 pl;
                    ret = pl.Open(buf);
                    if (ret >= 0) {
                        ret = pl.Class_0005E738::Load();
                        if (ret >= 0) {
                            Tracks33AA8 tracks;
                            ret = func_00035EF0(&pl, &tracks.a);
                            if (ret >= 0) {
                                ok++;
                                total += tracks.a.count;
                            }
                        }
                        pl.Close();
                        if (ok == outList->count) {
                            done = 1;
                            if (outTotal != NULL) {
                                *outTotal = total;
                            }
                        }
                    }
                }
            }
        }
    }
    f.Close();
    if (ret < 0) {
        return ret;
    }
    return (done == 0) ? 1 : 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_0002D7AC.c:4150
extern "C" s32 func_00033AA8(void *root, Arr33AA8 *outList, s32 *outTotal) {
    Class_0005CFA0 path((s32) root);
    const char *p = func_0001B66C(&path, D_0005E6A4);
    if (p == NULL) {
        return 0x8000FFFF;
    }
    SceIoStat st;
    if (sceIoGetstat(p, &st) != 0) {
        return 0x80070005;
    }
    if (st.size != 0x4000) {
        return 1;
    }
    Class_0005E768 f;
    s32 ret = f.Open(p);
    s32 done = 0;
    if (ret < 0) {
        return ret;
    }
    ret = f.Class_0005E768::Load();
    if (ret >= 0) {
        ret = func_000361BC(&f, (Arr_00013558 *) outList);
        f.Close();
        if (ret >= 0) {
            Class_0005CFA0 dir((s32) root);
            const char *fmt = func_0001B66C(&dir, D_0005E6B8);
            if (fmt != NULL) {
                u32 ok = 0;
                s32 total = 0;
                for (u32 i = 0; i < outList->count; i++) {
                    char buf[0x410];
                    sce_paf_private_sprintf(buf, fmt, (*outList)[i]);
                    Class_0005E738 pl;
                    ret = pl.Open(buf);
                    if (ret >= 0) {
                        ret = pl.Class_0005E738::Load();
                        if (ret >= 0) {
                            Tracks33AA8 tracks;
                            ret = func_00035EF0(&pl, &tracks.a);
                            if (ret >= 0) {
                                ok++;
                                total += tracks.a.count;
                            }
                        }
                        pl.Close();
                    }
                }
                if (ok == outList->count) {
                    done = 1;
                    if (outTotal != NULL) {
                        *outTotal = total;
                    }
                }
            }
        }
    }
    f.Close();
    if (ret < 0) {
        return ret;
    }
    return (done == 0) ? 1 : 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00033D30(const char *path) {
    u32 st[24];
    s32 r = sceIoGetstat(path, (SceIoStat *)st);
    if (r < 0) {
        return (s32)0x80070005;
    }
    if ((st[1] & 1) == 0) {
        return 0;
    }
    st[1] &= ~1U;
    r = sceIoChstat(path, (SceIoStat *)st, 2);
    if (r < 0) {
        return (s32)0x80070005;
    }
    return 0;
}

extern "C" s32 sceIoWrite(s32, const void *, u32);
extern "C" const char *func_0001B66C(void *, const char *);
extern "C" s32 func_0001B96C(s32);
extern "C" s32 func_00033D30(const char *);
extern char D_0005E6CC[];

static inline u16 swap16(u16 v) {
    return ((v << 8) & 0xFF00) | (v >> 8);
}
static inline u32 swap32(u32 v) {
    return (v << 24) | ((v << 8) & 0xFF0000) | ((v >> 8) & 0xFF00) | (v >> 24);
}
/* Rewrite a playlist without the given track ids (count < 0: without any track), through a temporary file. */
#endif

#if FW_VERSION == 100
extern "C" s32 func_00033DB0(const char *path, const u32 *delIds, s32 delCount) {
    s32 clearAll = 0;
    if (delCount == 0) {
        return 0;
    }
    if (delCount < 0) {
        clearAll = 1;
    } else if (delIds == NULL) {
        return 0x80070057;
    }
    Class_0005CFA0 p1((s32)path);
    const char *dir = (const char *)func_0001B96C((s32) &p1);
    if (dir == NULL) {
        return 0x8000FFFF;
    }
    Class_0005E798 f;
    s32 ret = f.Class_0005E718::Open(path);
    if (ret < 0) {
        return ret;
    }
    ret = f.Class_0005E798::Load();
    if (ret < 0) {
        return ret;
    }
    f.Class_0005E718::Close();
    u32 rev = f.Class_0005E718::GetU32(8) + 1;
    Class_0005CFA0 p2((s32)dir);
    char tmpName[0x20];
    const char *tmpPath;
    s32 fd;
    for (s32 i = 0; i < 100; i++) {
        sce_paf_private_sprintf(tmpName, D_0005E6CC, i);
        tmpPath = (const char *)func_0001B66C(&p2, tmpName);
        fd = sceIoOpen(tmpPath, 0xA03, 0x1B6);
        if (fd >= 0) {
            break;
        }
    }
    if (fd < 0) {
        return 0x80070005;
    }
    u8 *buf = (u8 *)sce_paf_private_memalign(0x40, 0x4000);
    if (buf == NULL) {
        ret = 0x8007000E;
    } else {
        sce_paf_private_memcpy(buf, (void *)f.unkC, 0x4000);
        u16 outCount = 0;
        u16 entries[0x190];
        sce_paf_private_memset(entries, 0, 0x320);
        if (!clearAll) {
            sce_paf_private_memcpy(entries, (u8 *)f.unkC + 0x350, 0x320);
            for (s32 j = 0; j < 0x190; j++) {
                if ((entries[j] = swap16(entries[j])) == 0) {
                    if (outCount < 0x190) {
                        sce_paf_private_memset(&entries[outCount], 0, (0x190 - outCount) * 2);
                    }
                    break;
                }
                for (s32 k = 0; k < delCount; k++) {
                    if (entries[j] == delIds[k]) {
                        entries[j] = 0;
                        break;
                    }
                }
                if (entries[j] != 0) {
                    entries[outCount] = entries[j];
                    outCount++;
                }
            }
        }
        u16 h0 = 0x23;
        sce_paf_private_memcpy(buf + 6, &h0, 2);
        sce_paf_private_memcpy(buf + 0x3FF6, &h0, 2);
        rev = swap32(rev);
        sce_paf_private_memcpy(buf + 8, &rev, 4);
        sce_paf_private_memcpy(buf + 0x3FF8, &rev, 4);
        outCount = swap16(outCount);
        sce_paf_private_memcpy(buf + 0x16, &outCount, 2);
        if (!clearAll) {
            for (u32 j = 0; j < 0x190; j++) {
                entries[j] = swap16(entries[j]);
            }
        }
        sce_paf_private_memcpy(buf + 0x350, entries, 0x320);
        s32 wr = sceIoWrite(fd, buf, 0x4000);
        if (wr < 0) {
            ret = (wr == (s32)0x8001001C) ? (s32)0x80040000 : (s32)0x80070005;
        }
        sce_paf_private_free(buf);
    }
    sceIoClose(fd);
    if (ret >= 0) {
        ret = func_00033D30(path);
        if (ret >= 0) {
            sceIoRemove(path);
            if (sceIoRename(tmpPath, path) < 0) {
                ret = 0x80070005;
            } else {
                SceIoStat st;
                if (sceIoGetstat(path, &st) < 0) {
                    ret = 0x80070005;
                } else {
                    if ((st.attr & 0x20) != 0) {
                        return ret;
                    }
                    st.attr |= 0x20;
                    if (sceIoChstat(path, &st, 2) < 0) {
                        ret = 0x80070005;
                    }
                }
                return ret;
            }
        }
    }
    sceIoRemove(tmpPath);
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* creates a new temporary file (its path in PATH) in DIR */
static inline s32 openTemp(char *path, const char *dir) {
    s32 fd;
    for (s32 i = 0; i < 100; i++) {
        sce_paf_private_sprintf(path, D_0005E6CC, dir, i);
        fd = sceIoOpen(path, 0xA03, 0x1B6);
        if (fd >= 0) {
            break;
        }
    }
    return fd;
}

#if FW_VERSION < 152
extern "C" s32 func_00033DB0(const char *path, const u32 *delIds, s32 delCount) {
    s32 clearAll = 0;
    if (delCount == 0) {
        return 0;
    }
    if (delCount < 0) {
        clearAll = 1;
    } else if (delIds == NULL) {
        return 0x80070057;
    }
    Class_0005CFA0 p1((s32)path);
    const char *dir = (const char *)func_0001B96C((s32) &p1);
    if (dir == NULL) {
        return 0x8000FFFF;
    }
    Class_0005E798 f;
    s32 ret = f.Class_0005E718::Open(path);
    if (ret < 0) {
        return ret;
    }
    ret = f.Class_0005E798::Load();
    if (ret < 0) {
        return ret;
    }
    f.Class_0005E718::Close();
    u32 rev = f.Class_0005E718::GetU32(8) + 1;
    char tmpPath[0x401];
    s32 fd = openTemp(tmpPath, dir);
    if (fd < 0) {
        return 0x80070005;
    }
    u8 *buf = (u8 *)sce_paf_private_memalign(0x40, 0x4000);
    if (buf == NULL) {
        ret = 0x8007000E;
    } else {
        sce_paf_private_memcpy(buf, (void *)f.unkC, 0x4000);
        u16 outCount = 0;
        u16 entries[0x190];
        sce_paf_private_memset(entries, 0, 0x320);
        if (!clearAll) {
            sce_paf_private_memcpy(entries, (u8 *)f.unkC + 0x350, 0x320);
            for (s32 j = 0; j < 0x190; j++) {
                if ((entries[j] = swap16(entries[j])) == 0) {
                    if (outCount < 0x190) {
                        sce_paf_private_memset(&entries[outCount], 0, (0x190 - outCount) * 2);
                    }
                    break;
                }
                for (s32 k = 0; k < delCount; k++) {
                    if (entries[j] == delIds[k]) {
                        entries[j] = 0;
                        break;
                    }
                }
                if (entries[j] != 0) {
                    entries[outCount] = entries[j];
                    outCount++;
                }
            }
        }
        u16 h0 = 0x23;
        sce_paf_private_memcpy(buf + 6, &h0, 2);
        sce_paf_private_memcpy(buf + 0x3FF6, &h0, 2);
        rev = swap32(rev);
        sce_paf_private_memcpy(buf + 8, &rev, 4);
        sce_paf_private_memcpy(buf + 0x3FF8, &rev, 4);
        outCount = swap16(outCount);
        sce_paf_private_memcpy(buf + 0x16, &outCount, 2);
        if (!clearAll) {
            for (u32 j = 0; j < 0x190; j++) {
                entries[j] = swap16(entries[j]);
            }
        }
        sce_paf_private_memcpy(buf + 0x350, entries, 0x320);
        s32 wr = sceIoWrite(fd, buf, 0x4000);
        if (wr < 0) {
            ret = (wr == (s32)0x8001001C) ? (s32)0x80040000 : (s32)0x80070005;
        }
        sce_paf_private_free(buf);
    }
    sceIoClose(fd);
    if (ret >= 0) {
        ret = func_00033D30(path);
        if (ret >= 0) {
            sceIoRemove(path);
            if (sceIoRename(tmpPath, path) < 0) {
                ret = 0x80070005;
            } else {
                SceIoStat st;
                if (sceIoGetstat(path, &st) < 0) {
                    ret = 0x80070005;
                } else {
                    if ((st.attr & 0x20) != 0) {
                        return ret;
                    }
                    st.attr |= 0x20;
                    if (sceIoChstat(path, &st, 2) < 0) {
                        ret = 0x80070005;
                    }
                }
                return ret;
            }
        }
    }
    sceIoRemove(tmpPath);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002D7AC", func_00033DB0);
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E6A4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E6B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E6CC);
#endif

#if FW_VERSION < 201
struct Stat34274 {
    u32 mode;
    u32 attr;
    u8 pad[0x50];
};
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0002D7AC", func_0003695C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
extern "C" s32 func_00034274(const char *path) {
    Class_0005CFA0 p1((s32) path);
    const char *dir = (const char *) func_0001B96C((s32) &p1);
    if (dir == NULL) {
        return 0x8000FFFF;
    }
    Class_0005E7C8 f;
    s32 ret = f.Class_0005E718::Open(path);
    if (ret >= 0) {
        ret = f.Class_0005E7C8::Load();
    }
    if (ret < 0) {
        return ret;
    }
    f.Class_0005E718::Close();
    u32 rev = f.Class_0005E718::GetU32(8) + 1;
    char tmpPath[0x401];
    s32 fd = openTemp(tmpPath, dir);
    if (fd < 0) {
        return 0x80070005;
    }
    u8 *buf = (u8 *) sce_paf_private_memalign(0x40, 0x4000);
    if (buf == NULL) {
        ret = 0x8007000E;
    } else {
        sce_paf_private_memcpy(buf, (void *) f.unkC, 0x4000);
        u16 h0 = 0x23;
        sce_paf_private_memcpy(buf + 6, &h0, 2);
        sce_paf_private_memcpy(buf + 0x3FF6, &h0, 2);
        rev = ((rev << 24) | ((rev << 8) & 0xFF0000) | ((rev >> 8) & 0xFF00) | (rev >> 24));
        sce_paf_private_memcpy(buf + 8, &rev, 4);
        sce_paf_private_memcpy(buf + 0x3FF8, &rev, 4);
        sce_paf_private_memset(buf + 0x10, 0, 2);
        sce_paf_private_memset(buf + 0x12, 0, 2);
        sce_paf_private_memset(buf + 0x14, 0, 2);
        sce_paf_private_memset(buf + 0x16, 0, 2);
        sce_paf_private_memset(buf + 0x20, 0, 0x100);
        sce_paf_private_memset(buf + 0x120, 0, 0x100);
        sce_paf_private_memset(buf + 0x350, 0, 0x320);
        sce_paf_private_memset(buf + 0x670, 0, 0x3980);
        s32 wr = sceIoWrite(fd, buf, 0x4000);
        if (wr < 0) {
            ret = (wr == (s32) 0x8001001C) ? (s32) 0x80040000 : (s32) 0x80070005;
        }
        sce_paf_private_free(buf);
    }
    sceIoClose(fd);
    if (ret < 0) {
        goto rm_tmp;
    }
    ret = func_00033D30(path);
    if (ret < 0) {
        goto rm_tmp;
    }
    sceIoRemove(path);
    if (sceIoRename(tmpPath, path) < 0) {
        ret = 0x80070005;
rm_tmp:
        sceIoRemove(tmpPath);
    } else {
        Stat34274 st;
        if (sceIoGetstat(path, (SceIoStat *) &st) < 0) {
            ret = 0x80070005;
        } else if (__builtin_expect((st.attr & 0x20) == 0, 1)) {
            st.attr |= 0x20;
            if (sceIoChstat(path, (SceIoStat *) &st, 2) < 0) {
                ret = 0x80070005;
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00034274(const char *path) {
    Class_0005CFA0 p1((s32) path);
    const char *dir = (const char *) func_0001B96C((s32) &p1);
    if (dir == NULL) {
        return 0x8000FFFF;
    }
    Class_0005E7C8 f;
    s32 ret = f.Class_0005E718::Open(path);
    if (ret >= 0) {
        ret = f.Class_0005E7C8::Load();
    }
    if (ret < 0) {
        return ret;
    }
    f.Class_0005E718::Close();
    u32 rev = f.Class_0005E718::GetU32(8) + 1;
    Class_0005CFA0 p2((s32) dir);
    char tmpName[0x20];
    const char *tmpPath;
    s32 fd;
    for (s32 i = 0; i < 100; i++) {
        sce_paf_private_sprintf(tmpName, D_0005E6CC, i);
        tmpPath = (const char *) func_0001B66C(&p2, tmpName);
        fd = sceIoOpen(tmpPath, 0xA03, 0x1B6);
        if (fd >= 0) {
            break;
        }
    }
    if (fd < 0) {
        return 0x80070005;
    }
    u8 *buf = (u8 *) sce_paf_private_memalign(0x40, 0x4000);
    if (buf == NULL) {
        ret = 0x8007000E;
    } else {
        sce_paf_private_memcpy(buf, (void *) f.unkC, 0x4000);
        u16 h0 = 0x23;
        sce_paf_private_memcpy(buf + 6, &h0, 2);
        sce_paf_private_memcpy(buf + 0x3FF6, &h0, 2);
        rev = ((rev << 24) | ((rev << 8) & 0xFF0000) | ((rev >> 8) & 0xFF00) | (rev >> 24));
        sce_paf_private_memcpy(buf + 8, &rev, 4);
        sce_paf_private_memcpy(buf + 0x3FF8, &rev, 4);
        sce_paf_private_memset(buf + 0x10, 0, 2);
        sce_paf_private_memset(buf + 0x12, 0, 2);
        sce_paf_private_memset(buf + 0x14, 0, 2);
        sce_paf_private_memset(buf + 0x16, 0, 2);
        sce_paf_private_memset(buf + 0x20, 0, 0x100);
        sce_paf_private_memset(buf + 0x120, 0, 0x100);
        sce_paf_private_memset(buf + 0x350, 0, 0x320);
        sce_paf_private_memset(buf + 0x670, 0, 0x3980);
        s32 wr = sceIoWrite(fd, buf, 0x4000);
        if (wr < 0) {
            ret = (wr == (s32) 0x8001001C) ? (s32) 0x80040000 : (s32) 0x80070005;
        }
        sce_paf_private_free(buf);
    }
    sceIoClose(fd);
    if (ret < 0) {
        goto rm_tmp;
    }
    ret = func_00033D30(path);
    if (ret < 0) {
        goto rm_tmp;
    }
    sceIoRemove(path);
    if (sceIoRename(tmpPath, path) < 0) {
        ret = 0x80070005;
rm_tmp:
        sceIoRemove(tmpPath);
    } else {
        Stat34274 st;
        if (sceIoGetstat(path, (SceIoStat *) &st) < 0) {
            ret = 0x80070005;
        } else if (__builtin_expect((st.attr & 0x20) == 0, 1)) {
            st.attr |= 0x20;
            if (sceIoChstat(path, (SceIoStat *) &st, 2) < 0) {
                ret = 0x80070005;
            }
        }
    }
    return ret;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E6A4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E6B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D7AC", D_0005E6CC);
#endif

#if FW_VERSION < 201
extern "C" s32 sceIoWrite(s32, const void *, u32);

extern "C" s32 func_00034608(const char *root) {
    Class_0005CFA0 path((s32) root);
    const char *full = func_0001B66C(&path, "/HIFI/MGCRL.MSF");
    if (full == 0) {
        return 0x8000FFFF;
    }
    SceIoStat st;
    if (sceIoGetstat(full, &st) == 0) {
        return 0;
    }
    s32 fd = sceIoOpen(full, 0xA03, 0x1B6);
    if (fd < 0) {
        return 0x80070005;
    }
    u8 *buf = (u8 *) sce_paf_private_memalign(0x40, 0x400);
    if (buf != 0) {
        sce_paf_private_memset(buf, 0, 0x400);
        char sig[4] = { 'C', 'R', 'L', 'F' };
        sce_paf_private_memcpy(buf, sig, 4);
        u16 v6 = 0x23;
        sce_paf_private_memcpy(buf + 6, &v6, 2);
        sce_paf_private_memset(buf + 0x10, 0xFF, 8);
        sce_paf_private_memset(buf + 0x20, 0xFF, 8);
        sce_paf_private_memset(buf + 0x30, 0xFF, 0x30);
        u16 v60 = 0x1800;
        sce_paf_private_memcpy(buf + 0x60, &v60, 2);
        sce_paf_private_memset(buf + 0x70, 0xFF, 1);
        sceIoWrite(fd, buf, 0x400);
        sce_paf_private_free(buf);
    }
    sceIoClose(fd);
    if (sceIoGetstat(full, &st) < 0) {
        return 0x80070005;
    }
    if ((st.attr & 0x23) != 0x23) {
        st.attr |= 0x23;
        if (sceIoChstat(full, &st, 2) < 0) {
            return 0x80070005;
        }
    }
    return 0;
}

extern "C" s32 func_00033988(void *, void *);
extern "C" s32 func_00033AA8(void *, Arr33AA8 *, s32 *);
struct Alloc_347F0 { ~Alloc_347F0() {} };
struct Arr_347F0 {
    Arr_00013558 arr;
    s32 wC;
    Arr_347F0(const Alloc_347F0 &a = Alloc_347F0()) { ((void (*)(void *, const void *)) func_00013548)(this, &a); }
};

extern "C" s32 func_000347F0(void *a0) {
    Arr_347F0 arr0;
    s32 r = func_00033988(a0, &arr0);
    if (r != 0) {
        return r;
    }
    Arr_347F0 arr1;
    s32 cnt = 0;
    if (func_00033AA8(a0, (Arr33AA8 *)&arr1, &cnt) == 0 && cnt == arr0.arr.count) {
        return 0;
    }
    return 1;
}

extern char D_0005E6A4[];
extern char D_0005E6B8[];

struct List34CA8;
struct Arr_00013558;

extern "C" {
const char *func_0001B66C(void *, const char *);
s32 sce_paf_private_sprintf(char *, const char *, ...);
s32 sceIoGetstat(const char *, void *);
s32 func_00033D30(const char *);
s32 func_00034CA8(const char *, List34CA8 *);
void func_00013598(Arr_00013558 *, const s32 *);
s32 func_00035030(const char *, List34CA8 *);
s32 func_000353B8(const char *, u32);
}

struct Alloc348C8 {
    ~Alloc348C8() {}
};

struct Arr348C8 {
    Arr_00013558 arr;
    u32 pad;
    Arr348C8(const Alloc348C8 &a = Alloc348C8()) {
        ((void (*)(void *, const Alloc348C8 *))func_00013548)(this, &a);
    }
    u32 size() const { return arr.count; }
    s32 operator[](u32 i) const { return *(const s32 *)((const u8 *)arr.data + (i << 2)); }
    void push_back(const s32 &v) { ((void (*)(void *, const s32 *))func_00013598)(this, &v); }
};

struct PathObj348C8 {
    Class_0005CFA0 path;
    PathObj348C8(const char *a0) : path((s32)a0) {}
    const char *get(const char *s) { return func_0001B66C(this, s); }
};

struct Stat348C8 {
    u8 pad[0x60];
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_000348C8(const char *arg0) {
    Arr348C8 arr0;
    s32 ret = func_00033988((void *)arg0, &arr0);
    if (ret < 0) {
        return ret;
    }
    if (ret != 0) {
        return 0x8000FFFF;
    }

    PathObj348C8 po1(arg0);
    const char *fmt = po1.get(D_0005E6B8);
    if (fmt == NULL) {
        return 0x8000FFFF;
    }

    s32 flag = 0;
    Arr348C8 arr1;
    char path[0x410];
    Stat348C8 st;
    if (func_00033AA8((void *)arg0, (Arr33AA8 *)&arr1, &flag) == 0 && arr1.size() < 400) {
        s32 slot = 0;
        s32 ok = 1;
        for (s32 i = 1; i <= 400; i++) {
            s32 found = 0;
            for (u32 j = 0; j < arr1.size(); j++) {
                if (arr1[j] == i) {
                    found = 1;
                    break;
                }
            }
            u32 s0 = (slot == 0);
            u32 nf = (found == 0);
            if (s0 & nf) {
                slot = i;
            }
            sce_paf_private_sprintf(path, fmt, i);
            s32 sr = sceIoGetstat(path, &st);
            u32 z = (sr == 0);
            if (z & nf) {
                ok = 0;
                break;
            }
            u32 nz = (sr != 0);
            if (nz & (u32)found) {
                ok = 0;
                break;
            }
        }
        if (ok) {
            sce_paf_private_sprintf(path, fmt, slot);
            ret = func_00034CA8(path, (List34CA8 *)&arr0);
            if (ret < 0) {
                return ret;
            }
            PathObj348C8 po2(arg0);
            const char *p2 = po2.get(D_0005E6A4);
            if (p2 != NULL) {
                ret = func_000353B8(p2, (u32)slot);
                if (ret < 0) {
                    return ret;
                }
            } else {
                return 0x8000FFFF;
            }
            for (u32 i = 0; i < arr1.size(); i++) {
                char path2[0x410];
                sce_paf_private_sprintf(path2, fmt, arr1[i]);
                ret = func_00033DB0(path2, 0, -1);
                if (ret < 0) {
                    return ret;
                }
            }
            return 0;
        }
    }

    char path1[0x410];
    sce_paf_private_sprintf(path1, fmt, 1);
    ret = func_00034CA8(path1, (List34CA8 *)&arr0);
    if (ret < 0) {
        return ret;
    }
    for (s32 i = 2; i < 400; i++) {
        sce_paf_private_sprintf(path, fmt, i);
        if (sceIoGetstat(path, &st) == 0) {
            func_00033D30(path);
            sceIoRemove(path);
        }
    }
    {
        PathObj348C8 po2(arg0);
        const char *p2 = po2.get(D_0005E6A4);
        if (p2 == NULL) {
            return 0x8000FFFF;
        }
        Arr348C8 arr2;
        ((void (*)(Arr348C8 *, const s32 &))func_00013598)(&arr2, 1);
        ret = func_00035030(p2, (List34CA8 *)&arr2);
        if (ret < 0) {
            return ret;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
extern "C" s32 func_000348C8(const char *arg0) {
    Arr348C8 arr0;
    s32 ret = func_00033988((void *)arg0, &arr0);
    if (ret < 0) {
        return ret;
    }
    if (ret != 0) {
        return 0x8000FFFF;
    }

    PathObj348C8 po1(arg0);
    const char *fmt = po1.get(D_0005E6B8);
    if (fmt == NULL) {
        return 0x8000FFFF;
    }

    s32 flag = 0;
    Arr348C8 arr1;
    char path[0x410];
    Stat348C8 st;
    if (func_00033AA8((void *)arg0, (Arr33AA8 *)&arr1, &flag) == 0 && arr1.size() < 400) {
        s32 slot = 0;
        s32 ok = 1;
        for (s32 i = 1; i <= 400; i++) {
            s32 found = 0;
            for (u32 j = 0; j < arr1.size(); j++) {
                if (arr1[j] == i) {
                    found = 1;
                    break;
                }
            }
            u32 s0 = (slot == 0);
            u32 nf = (found == 0);
            if (s0 & nf) {
                slot = i;
            }
            sce_paf_private_sprintf(path, fmt, i);
            s32 sr = sceIoGetstat(path, &st);
            u32 z = (sr == 0);
            if (z & nf) {
                ok = 0;
                break;
            }
            u32 nz = (sr != 0);
            if (nz & (u32)found) {
                ok = 0;
                break;
            }
        }
        if (ok) {
            sce_paf_private_sprintf(path, fmt, slot);
            ret = func_00034CA8(path, (List34CA8 *)&arr0);
            if (ret < 0) {
                return ret;
            }
            PathObj348C8 po2(arg0);
            const char *p2 = po2.get(D_0005E6A4);
            if (p2 != NULL) {
                ret = func_000353B8(p2, (u32)slot);
                if (ret < 0) {
                    return ret;
                }
            } else {
                return 0x8000FFFF;
            }
            for (u32 i = 0; i < arr1.size(); i++) {
                char path2[0x410];
                sce_paf_private_sprintf(path2, fmt, arr1[i]);
                ret = func_00033DB0(path2, 0, -1);
                if (ret < 0) {
                    return ret;
                }
            }
            return 0;
        }
    }

    char path1[0x410];
    sce_paf_private_sprintf(path1, fmt, 1);
    ret = func_00034CA8(path1, (List34CA8 *)&arr0);
    if (ret < 0) {
        return ret;
    }
    for (s32 i = 2; i <= 400; i++) {
        sce_paf_private_sprintf(path, fmt, i);
        if (sceIoGetstat(path, &st) == 0) {
            func_00033D30(path);
            sceIoRemove(path);
        }
    }
    {
        PathObj348C8 po2(arg0);
        const char *p2 = po2.get(D_0005E6A4);
        if (p2 == NULL) {
            return 0x8000FFFF;
        }
        Arr348C8 arr2;
        ((void (*)(Arr348C8 *, const s32 &))func_00013598)(&arr2, 1);
        ret = func_00035030(p2, (List34CA8 *)&arr2);
        if (ret < 0) {
            return ret;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_00037348(const char *, List34CA8 *);
extern "C" s32 func_00037690_v152(const char *, List34CA8 *);

extern "C" s32 func_000348C8(const char *arg0) {
    Arr348C8 arr0;
    s32 ret = func_00033988((void *)arg0, &arr0);
    if (ret < 0) {
        return ret;
    }
    if (ret != 0) {
        return 0x8000FFFF;
    }

    PathObj348C8 po1(arg0);
    const char *fmt = po1.get(D_0005E6B8);
    if (fmt == NULL) {
        return 0x8000FFFF;
    }

    s32 flag = 0;
    Arr348C8 arr1;
    char path[0x410];
    Stat348C8 st;
    if (func_00033AA8((void *)arg0, (Arr33AA8 *)&arr1, &flag) == 0 && arr1.size() < 400) {
        s32 slot = 0;
        s32 ok = 1;
        for (s32 i = 1; i <= 400; i++) {
            s32 found = 0;
            for (u32 j = 0; j < arr1.size(); j++) {
                if (arr1[j] == i) {
                    found = 1;
                    break;
                }
            }
            u32 s0 = (slot == 0);
            u32 nf = (found == 0);
            if (s0 & nf) {
                slot = i;
            }
            sce_paf_private_sprintf(path, fmt, i);
            s32 sr = sceIoGetstat(path, &st);
            u32 z = (sr == 0);
            if (z & nf) {
                ok = 0;
                break;
            }
            u32 nz = (sr != 0);
            if (nz & (u32)found) {
                ok = 0;
                break;
            }
        }
        if (ok) {
            sce_paf_private_sprintf(path, fmt, slot);
            ret = func_00037348(path, (List34CA8 *)&arr0);
            if (ret < 0) {
                return ret;
            }
            PathObj348C8 po2(arg0);
            const char *p2 = po2.get(D_0005E6A4);
            if (p2 != NULL) {
                ret = func_000353B8(p2, (u32)slot);
                if (ret < 0) {
                    return ret;
                }
            } else {
                return 0x8000FFFF;
            }
            for (u32 i = 0; i < arr1.size(); i++) {
                char path2[0x410];
                sce_paf_private_sprintf(path2, fmt, arr1[i]);
                ret = func_00033DB0(path2, 0, -1);
                if (ret < 0) {
                    return ret;
                }
            }
            return 0;
        }
    }

    char path1[0x410];
    sce_paf_private_sprintf(path1, fmt, 1);
    ret = func_00037348(path1, (List34CA8 *)&arr0);
    if (ret < 0) {
        return ret;
    }
    for (s32 i = 2; i <= 400; i++) {
        sce_paf_private_sprintf(path, fmt, i);
        if (sceIoGetstat(path, &st) == 0) {
            func_00033D30(path);
            sceIoRemove(path);
        }
    }
    {
        PathObj348C8 po2(arg0);
        const char *p2 = po2.get(D_0005E6A4);
        if (p2 == NULL) {
            return 0x8000FFFF;
        }
        Arr348C8 arr2;
        ((void (*)(Arr348C8 *, const s32 &))func_00013598)(&arr2, 1);
        ret = func_00037690_v152(p2, (List34CA8 *)&arr2);
        if (ret < 0) {
            return ret;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" const char *func_0001B66C(void *, const char *);
extern "C" s32 func_0001B96C(s32);
extern "C" s32 func_00033D30(const char *);
extern char D_0005E6CC[];
struct Magic4_34CA8 {
    char b[4];
};
extern const Magic4_34CA8 D_0005E6EC;
extern const Magic4_34CA8 D_0005E6F0;

struct Item34CA8 {
    u16 val;
    u16 pad;
};
struct List34CA8 {
    Item34CA8 *items;
    u32 count;
};
struct Stat34CA8 {
    u32 mode;
    u32 attr;
    u8 pad[0x50];
};

#define DEFINE_WRITE_34CA8(NAME, MAGIC)                                                         \
extern "C" s32 NAME(const char *path, List34CA8 *data) {                                        \
    if (path == NULL) {                                                                         \
        return 0x80070057;                                                                      \
    }                                                                                           \
    Class_0005CFA0 p1((s32) path);                                                              \
    const char *dir = (const char *) func_0001B96C((s32) &p1);                                  \
    if (dir == NULL) {                                                                          \
        return 0x8000FFFF;                                                                      \
    }                                                                                           \
    Class_0005CFA0 p2((s32) dir);                                                               \
    char tmpName[0x20];                                                                         \
    const char *tmpPath;                                                                        \
    s32 fd;                                                                                     \
    for (s32 i = 0; i < 100; i++) {                                                             \
        sce_paf_private_sprintf(tmpName, D_0005E6CC, i);                                        \
        tmpPath = (const char *) func_0001B66C(&p2, tmpName);                                   \
        fd = sceIoOpen(tmpPath, 0xA03, 0x1B6);                                                  \
        if (fd >= 0) {                                                                          \
            break;                                                                              \
        }                                                                                       \
    }                                                                                           \
    if (fd < 0) {                                                                               \
        return 0x80070005;                                                                      \
    }                                                                                           \
    s32 ret = 0;                                                                                \
    u8 *buf = (u8 *) sce_paf_private_memalign(0x40, 0x4000);                                    \
    if (buf == NULL) {                                                                          \
        ret = 0x8007000E;                                                                       \
    } else {                                                                                    \
        sce_paf_private_memset(buf, 0, 0x4000);                                                 \
        u16 *arr = new u16[0x190];                                                              \
        if (arr == NULL) {                                                                      \
            ret = 0x8007000E;                                                                   \
        } else {                                                                                \
            sce_paf_private_memset(arr, 0, 0x320);                                              \
            Magic4_34CA8 magic = MAGIC;                                                         \
            sce_paf_private_memcpy(buf, magic.b, 4);                                            \
            sce_paf_private_memcpy(buf + 0x3FF0, magic.b, 4);                                   \
            u16 h0 = 0x23;                                                                      \
            sce_paf_private_memcpy(buf + 6, &h0, 2);                                            \
            sce_paf_private_memcpy(buf + 0x3FF6, &h0, 2);                                       \
            u16 cnt = (u16) data->count;                                                        \
            u16 h1 = (cnt << 8) | (cnt >> 8);                                                   \
            sce_paf_private_memcpy(buf + 0x16, &h1, 2);                                         \
            u16 h2 = 0x102;                                                                     \
            sce_paf_private_memcpy(buf + 0x18, &h2, 2);                                         \
            for (u32 j = 0; j < data->count; j++) {                                             \
                u16 v = data->items[j].val;                                                     \
                arr[j] = ((v << 8) & 0xFF00) | (v >> 8);                                        \
            }                                                                                   \
            sce_paf_private_memcpy(buf + 0x350, arr, 0x320);                                    \
            s32 wr = sceIoWrite(fd, buf, 0x4000);                                               \
            if (wr < 0) {                                                                       \
                ret = (wr == (s32) 0x8001001C) ? (s32) 0x80040000 : (s32) 0x80070005;           \
            }                                                                                   \
            if (arr != NULL) {                                                                  \
                delete[] arr;                                                                   \
            }                                                                                   \
        }                                                                                       \
        sce_paf_private_free(buf);                                                              \
    }                                                                                           \
    sceIoClose(fd);                                                                             \
    if (ret < 0) {                                                                              \
        goto rm_tmp;                                                                            \
    }                                                                                           \
    func_00033D30(path);                                                                        \
    sceIoRemove(path);                                                                          \
    if (sceIoRename(tmpPath, path) < 0) {                                                       \
        ret = 0x80070005;                                                                       \
rm_tmp:                                                                                         \
        sceIoRemove(tmpPath);                                                                   \
    } else {                                                                                    \
        Stat34CA8 st;                                                                           \
        if (sceIoGetstat(path, (SceIoStat *) &st) < 0) {                                        \
            ret = 0x80070005;                                                                   \
        } else if (__builtin_expect((st.attr & 0x20) == 0, 1)) {                                \
            st.attr |= 0x20;                                                                    \
            if (sceIoChstat(path, (SceIoStat *) &st, 2) < 0) {                                  \
                ret = 0x80070005;                                                               \
            }                                                                                   \
        }                                                                                       \
    }                                                                                           \
    return ret;                                                                                 \
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
extern "C" s32 func_00034CA8(const char *path, List34CA8 *data) {
    if (path == NULL) {
        return 0x80070057;
    }
    Class_0005CFA0 p1((s32) path);
    const char *dir = (const char *) func_0001B96C((s32) &p1);
    if (dir == NULL) {
        return 0x8000FFFF;
    }
    char tmpPath[0x401];
    s32 fd = openTemp(tmpPath, dir);
    if (fd < 0) {
        return 0x80070005;
    }
    s32 ret = 0;
    u8 *buf = (u8 *) sce_paf_private_memalign(0x40, 0x4000);
    if (buf == NULL) {
        ret = 0x8007000E;
    } else {
        sce_paf_private_memset(buf, 0, 0x4000);
        u16 *arr = new u16[0x190];
        if (arr == NULL) {
            ret = 0x8007000E;
        } else {
            sce_paf_private_memset(arr, 0, 0x320);
            Magic4_34CA8 magic = D_0005E6EC;
            sce_paf_private_memcpy(buf, magic.b, 4);
            sce_paf_private_memcpy(buf + 0x3FF0, magic.b, 4);
            u16 h0 = 0x23;
            sce_paf_private_memcpy(buf + 6, &h0, 2);
            sce_paf_private_memcpy(buf + 0x3FF6, &h0, 2);
            u16 cnt = (u16) data->count;
            u16 h1 = (cnt << 8) | (cnt >> 8);
            sce_paf_private_memcpy(buf + 0x16, &h1, 2);
            u16 h2 = 0x102;
            sce_paf_private_memcpy(buf + 0x18, &h2, 2);
            for (u32 j = 0; j < data->count; j++) {
                u16 v = data->items[j].val;
                arr[j] = ((v << 8) & 0xFF00) | (v >> 8);
            }
            sce_paf_private_memcpy(buf + 0x350, arr, 0x320);
            s32 wr = sceIoWrite(fd, buf, 0x4000);
            if (wr < 0) {
                ret = (wr == (s32) 0x8001001C) ? (s32) 0x80040000 : (s32) 0x80070005;
            }
            if (arr != NULL) {
                delete[] arr;
            }
        }
        sce_paf_private_free(buf);
    }
    sceIoClose(fd);
    if (ret < 0) {
        goto rm_tmp;
    }
    func_00033D30(path);
    sceIoRemove(path);
    if (sceIoRename(tmpPath, path) < 0) {
        ret = 0x80070005;
rm_tmp:
        sceIoRemove(tmpPath);
    } else {
        Stat34CA8 st;
        if (sceIoGetstat(path, (SceIoStat *) &st) < 0) {
            ret = 0x80070005;
        } else if (__builtin_expect((st.attr & 0x20) == 0, 1)) {
            st.attr |= 0x20;
            if (sceIoChstat(path, (SceIoStat *) &st, 2) < 0) {
                ret = 0x80070005;
            }
        }
    }
    return ret;
}

extern "C" s32 func_00035030(const char *path, List34CA8 *data) {
    if (path == NULL) {
        return 0x80070057;
    }
    Class_0005CFA0 p1((s32) path);
    const char *dir = (const char *) func_0001B96C((s32) &p1);
    if (dir == NULL) {
        return 0x8000FFFF;
    }
    char tmpPath[0x401];
    s32 fd = openTemp(tmpPath, dir);
    if (fd < 0) {
        return 0x80070005;
    }
    s32 ret = 0;
    u8 *buf = (u8 *) sce_paf_private_memalign(0x40, 0x4000);
    if (buf == NULL) {
        ret = 0x8007000E;
    } else {
        sce_paf_private_memset(buf, 0, 0x4000);
        u16 *arr = new u16[0x190];
        if (arr == NULL) {
            ret = 0x8007000E;
        } else {
            sce_paf_private_memset(arr, 0, 0x320);
            Magic4_34CA8 magic = D_0005E6F0;
            sce_paf_private_memcpy(buf, magic.b, 4);
            sce_paf_private_memcpy(buf + 0x3FF0, magic.b, 4);
            u16 h0 = 0x23;
            sce_paf_private_memcpy(buf + 6, &h0, 2);
            sce_paf_private_memcpy(buf + 0x3FF6, &h0, 2);
            u16 cnt = (u16) data->count;
            u16 h1 = (cnt << 8) | (cnt >> 8);
            sce_paf_private_memcpy(buf + 0x16, &h1, 2);
            u16 h2 = 0x102;
            sce_paf_private_memcpy(buf + 0x18, &h2, 2);
            for (u32 j = 0; j < data->count; j++) {
                u16 v = data->items[j].val;
                arr[j] = ((v << 8) & 0xFF00) | (v >> 8);
            }
            sce_paf_private_memcpy(buf + 0x350, arr, 0x320);
            s32 wr = sceIoWrite(fd, buf, 0x4000);
            if (wr < 0) {
                ret = (wr == (s32) 0x8001001C) ? (s32) 0x80040000 : (s32) 0x80070005;
            }
            if (arr != NULL) {
                delete[] arr;
            }
        }
        sce_paf_private_free(buf);
    }
    sceIoClose(fd);
    if (ret < 0) {
        goto rm_tmp;
    }
    func_00033D30(path);
    sceIoRemove(path);
    if (sceIoRename(tmpPath, path) < 0) {
        ret = 0x80070005;
rm_tmp:
        sceIoRemove(tmpPath);
    } else {
        Stat34CA8 st;
        if (sceIoGetstat(path, (SceIoStat *) &st) < 0) {
            ret = 0x80070005;
        } else if (__builtin_expect((st.attr & 0x20) == 0, 1)) {
            st.attr |= 0x20;
            if (sceIoChstat(path, (SceIoStat *) &st, 2) < 0) {
                ret = 0x80070005;
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0002D7AC", func_00037348);

INCLUDE_ASM("nonmatchings/music_plugin_0002D7AC", func_00037690_v152);
#endif

#if FW_VERSION == 100
DEFINE_WRITE_34CA8(func_00034CA8, D_0005E6EC)
DEFINE_WRITE_34CA8(func_00035030, D_0005E6F0)
#endif

#if FW_VERSION < 201
#undef DEFINE_WRITE_34CA8

struct Arr_00013558;
extern "C" s32 func_000361BC(Class_0005E718 *, Arr_00013558 *);
extern "C" void func_00013598(Arr_00013558 *, const s32 *);

struct ArrAlloc353B8 {
    u8 pad[0x10];
};
struct Arr353B8 {
    Arr_00013558 arr;
    Arr353B8() {
        ArrAlloc353B8 a;
        ((void (*)(void *, void *)) func_00013548)(&arr, &a);
    }
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_000353B8(const char *path, u32 val) {
    Class_0005CFA0 p1((s32) path);
    const char *dir = (const char *) func_0001B96C((s32) &p1);
    if (dir == NULL) {
        return 0x8000FFFF;
    }
    Class_0005E768 f;
    s32 ret = f.Class_0005E718::Open(path);
    if (ret >= 0) {
        ret = f.Class_0005E768::Load();
    }
    if (ret < 0) {
        return ret;
    }
    f.Class_0005E718::Close();
    Arr353B8 arrList;
    ret = func_000361BC(&f, &arrList.arr);
    if (ret < 0) {
        return ret;
    }
    if ((u32) arrList.arr.count >= 0x190) {
        return 0x8000FFFF;
    }
    func_00013598(&arrList.arr, (const s32 *) &val);
    u32 rev = f.Class_0005E718::GetU32(8) + 1;
    Class_0005CFA0 p2((s32) dir);
    char tmpName[0x20];
    const char *tmpPath;
    s32 fd;
    for (s32 i = 0; i < 100; i++) {
        sce_paf_private_sprintf(tmpName, D_0005E6CC, i);
        tmpPath = (const char *) func_0001B66C(&p2, tmpName);
        fd = sceIoOpen(tmpPath, 0xA03, 0x1B6);
        if (fd >= 0) {
            break;
        }
    }
    if (fd < 0) {
        return 0x80070005;
    }
    u8 *buf = (u8 *) sce_paf_private_memalign(0x40, 0x4000);
    if (buf == NULL) {
        ret = 0x8007000E;
    } else {
        sce_paf_private_memcpy(buf, (void *) f.unkC, 0x4000);
        u16 *arr = new u16[0x190];
        if (arr == NULL) {
            ret = 0x8007000E;
        } else {
            sce_paf_private_memset(arr, 0, 0x320);
            u16 h0 = 0x23;
            sce_paf_private_memcpy(buf + 6, &h0, 2);
            sce_paf_private_memcpy(buf + 0x3FF6, &h0, 2);
            rev = ((rev << 24) | ((rev << 8) & 0xFF0000) | ((rev >> 8) & 0xFF00) | (rev >> 24));
            sce_paf_private_memcpy(buf + 8, &rev, 4);
            sce_paf_private_memcpy(buf + 0x3FF8, &rev, 4);
            u16 cnt = (u16) arrList.arr.count;
            u16 h1 = (cnt << 8) | (cnt >> 8);
            sce_paf_private_memcpy(buf + 0x16, &h1, 2);
            for (u32 j = 0; j < (u32) arrList.arr.count; j++) {
                u16 v = (u16) arrList.arr.data[j].v;
                arr[j] = ((v << 8) & 0xFF00) | (v >> 8);
            }
            sce_paf_private_memcpy(buf + 0x350, arr, 0x320);
            s32 wr = sceIoWrite(fd, buf, 0x4000);
            if (wr < 0) {
                ret = (wr == (s32) 0x8001001C) ? (s32) 0x80040000 : (s32) 0x80070005;
            }
            if (arr != NULL) {
                delete[] arr;
            }
        }
        sce_paf_private_free(buf);
    }
    sceIoClose(fd);
    if (ret < 0) {
        goto rm_tmp;
    }
    ret = func_00033D30(path);
    if (ret < 0) {
        goto rm_tmp;
    }
    sceIoRemove(path);
    if (sceIoRename(tmpPath, path) < 0) {
        ret = 0x80070005;
rm_tmp:
        sceIoRemove(tmpPath);
    } else {
        Stat34CA8 st;
        if (sceIoGetstat(path, (SceIoStat *) &st) < 0) {
            ret = 0x80070005;
        } else if (__builtin_expect((st.attr & 0x20) == 0, 1)) {
            st.attr |= 0x20;
            if (sceIoChstat(path, (SceIoStat *) &st, 2) < 0) {
                ret = 0x80070005;
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0002D7AC", func_000353B8);
#endif

#if FW_VERSION < 201
struct Dirent357DC {
    u32 attr;
    u8 pad4[0x54];
    char name[0x100];
    void *priv;
    u32 pad15C;
};

extern "C" {
s32 sceIoDopen(const char *);
s32 sceIoDclose(s32);
s32 sceIoRmdir(const char *);
s32 sce_paf_private_strcmp(const char *, const char *);
const char *func_0001B66C(void *, const char *);
s32 func_00033D30(const char *);
extern const char *D_00061B60[2];
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_000357DC(const char *path, s32 depth) {
    if (path == 0) {
        return 0x80070057;
    }
    s32 dfd = sceIoDopen(path);
    if (dfd < 0) {
        return 0x80070005;
    }
    Dirent357DC ent;
    while (true) {
        ent.priv = 0;
        s32 r = sceIoDread(dfd, &ent);
        if (r == 0) break;
        if (r < 0) break;
        bool skip = false;
        for (u32 i = 0; i < 2; i++) {
            if (sce_paf_private_strcmp(ent.name, D_00061B60[i]) == 0) {
                skip = true;
                break;
            }
        }
        if (skip) {
            continue;
        }
        if (ent.attr & 0x1000) {
            if (depth > 0) {
                Class_0005CFA0 *sub = new Class_0005CFA0((s32) path);
                if (sub != 0) {
                    const char *subpath = func_0001B66C(sub, ent.name);
                    if (subpath != 0) {
                        func_000357DC(subpath, depth - 1);
                    }
                    delete sub;
                }
            }
        } else if (ent.attr & 0x2000) {
            Class_0005CFA0 sub((s32) path);
            const char *subpath = func_0001B66C(&sub, ent.name);
            if (subpath != 0 && func_00033D30(subpath) >= 0) {
                sceIoRemove((void *) subpath);
            }
        }
    }
    sceIoDclose(dfd);
    return sceIoRmdir(path) == 0 ? 0 : 0x80070005;
}
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
extern const char *D_00064884[2];

extern "C" s32 func_000357DC(const char *path, s32 depth) {
    if (path == 0) {
        return 0x80070057;
    }
    s32 dfd = sceIoDopen(path);
    if (dfd < 0) {
        return 0x80070005;
    }
    Dirent357DC ent;
    while (true) {
        ent.priv = 0;
        s32 r = sceIoDread(dfd, &ent);
        if (r == 0) break;
        if (r < 0) break;
        bool skip = false;
        for (u32 i = 0; i < 2; i++) {
            if (sce_paf_private_strcmp(ent.name, D_00064884[i]) == 0) {
                skip = true;
                break;
            }
        }
        if (skip) {
            continue;
        }
        if (ent.attr & 0x1000) {
            if (depth > 0) {
                Class_0005CFA0 *sub = new Class_0005CFA0((s32) path);
                if (sub != 0) {
                    const char *subpath = func_0001B66C(sub, ent.name);
                    if (subpath != 0) {
                        func_000357DC(subpath, depth - 1);
                    }
                    delete sub;
                }
            }
        } else if (ent.attr & 0x2000) {
            Class_0005CFA0 sub((s32) path);
            const char *subpath = func_0001B66C(&sub, ent.name);
            if (subpath != 0 && func_00033D30(subpath) >= 0) {
                sceIoRemove((void *) subpath);
            }
        }
    }
    sceIoDclose(dfd);
    func_00033D30(path);
    return sceIoRmdir(path) == 0 ? 0 : 0x80070005;
}
#endif

#if FW_VERSION == 150
extern const char *D_00066568[2];

extern "C" s32 func_000357DC(const char *path, s32 depth) {
    if (path == 0) {
        return 0x80070057;
    }
    s32 dfd = sceIoDopen(path);
    if (dfd < 0) {
        return 0x80070005;
    }
    Dirent357DC ent;
    while (true) {
        ent.priv = 0;
        s32 r = sceIoDread(dfd, &ent);
        if (r == 0) break;
        if (r < 0) break;
        bool skip = false;
        for (u32 i = 0; i < 2; i++) {
            if (sce_paf_private_strcmp(ent.name, D_00066568[i]) == 0) {
                skip = true;
                break;
            }
        }
        if (skip) {
            continue;
        }
        if (ent.attr & 0x1000) {
            if (depth > 0) {
                Class_0005CFA0 *sub = new Class_0005CFA0((s32) path);
                if (sub != 0) {
                    const char *subpath = func_0001B66C(sub, ent.name);
                    if (subpath != 0) {
                        func_000357DC(subpath, depth - 1);
                    }
                    delete sub;
                }
            }
        } else if (ent.attr & 0x2000) {
            Class_0005CFA0 sub((s32) path);
            const char *subpath = func_0001B66C(&sub, ent.name);
            if (subpath != 0 && func_00033D30(subpath) >= 0) {
                sceIoRemove((void *) subpath);
            }
        }
    }
    sceIoDclose(dfd);
    func_00033D30(path);
    return sceIoRmdir(path) == 0 ? 0 : 0x80070005;
}
#endif

#if FW_VERSION < 201
Class_0005E718::Class_0005E718() : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0) {
}
#endif

#if FW_VERSION == 100
Class_0005E718::~Class_0005E718() {
    Close();
    Free();
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_0005E718::~Class_0005E718() {
    func_00035B00((s32) this);
    func_00035C84((s32) this);
}

extern "C" s32 func_00035A8C(u8 *arg0, const char *arg1) {
    s32 r = 0x80070057;
    if (arg1 != 0) {
        r = 0x8000FFFF;
        if (arg0[4] == 0) {
            s32 fd = sceIoOpen(arg1, 1, 0);
            *(s32 *)(arg0 + 8) = fd;
            r = 0x80070005;
            if (fd >= 0) {
                arg0[4] = 1;
                r = 0;
            }
        }
    }
    return r;
}

s32 func_00035B00(Class_0005E038_2 *arg0) {
    s32 ret = 0x8000FFFF;
    if (arg0->unk4 != 0) {
        sceIoClose(arg0->unk8);
        arg0->unk4 = 0;
        arg0->unk8 = 0;
        ret = 0;
    }
    return ret;
}

s32 func_00035B4C(MusicMainObj *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x8000FFFF;
    if ((((MusicFlags *)arg0)->unk04 != 0) && ((arg0->unk10 >= arg1) || (func_00035C84((s32) arg0), temp_v0 = func_00035C14((s32) arg0, arg1), var_v1 = temp_v0, (temp_v0 >= 0)))) {
        arg0->unk14 = sceIoRead(arg0->unk08, (void *)arg0->unk0C, (u32) arg1);
        var_v1 = 0;
    }
    return var_v1;
}

extern "C" s32 func_00035BD0(s32 *a0, s32 off, s32 whence) {
    return (sceIoLseek(a0[2], off, whence) < 0) ? (s32)0x80004005 : 0;
}

s32 func_00035C14(s32 *obj, s32 arg1) {
    void *p;
    s32 r;
    func_00035C84((MusicMainObj *)(obj));
    p = sce_paf_private_memalign(0x40, arg1);
    obj[3] = (s32)p;
    r = 0x8007000E;
    if (__builtin_expect(p != 0, 0)) {
        sce_paf_private_memset(p, 0, arg1);
        obj[4] = arg1;
        r = 0;
    }
    return r;
}

s32 func_00035C84(MusicMainObj *arg0) {
    s32 p = arg0->unk0C;
    if (__builtin_expect(p != 0, 0)) {
        sce_paf_private_free((void *)p);
        arg0->unk0C = 0;
        arg0->unk10 = 0;
        arg0->unk14 = 0;
    }
    return 0;
}

u8 func_00035CCC(s32 *arg0, s32 arg1) {
    u8 r = 0;
    if (arg1 >= 0 && arg0[5] >= arg1 + 1) {
        r = ((u8 *) arg0[3])[arg1];
    }
    return r;
}

s32 func_00035CFC(MusicMainObj *arg0, s32 arg1) {
    s32 var_v1;
    void *temp_v0;

    var_v1 = 0;
    if ((arg1 >= 0) && (arg0->unk14 >= (arg1 + 2))) {
        temp_v0 = arg0->unk0C + arg1;
        var_v1 = (((u8 *)temp_v0)[0] << 8) | ((u8 *)temp_v0)[1];
    }
    return var_v1;
}

s32 func_00035D38(MusicMainObj *arg0, s32 arg1) {
    s32 var_a2;
    void *temp_v1;

    var_a2 = 0;
    if ((arg1 >= 0) && (arg0->unk14 >= (arg1 + 4))) {
        temp_v1 = arg0->unk0C + arg1;
        var_a2 = (((u8 *)temp_v1)[0] << 0x18) | (((u8 *)temp_v1)[1] << 0x10) | (((u8 *)temp_v1)[2] << 8) | ((u8 *)temp_v1)[3];
    }
    return var_a2;
}
#endif

#if FW_VERSION == 100
s32 Class_0005E718::Open(const char *path) {
    s32 r = 0x80070057;
    if (path != 0) {
        r = 0x8000FFFF;
        if (unk4 == 0) {
            s32 fd = sceIoOpen(path, 1, 0);
            unk8 = fd;
            r = 0x80070005;
            if (fd >= 0) {
                unk4 = 1;
                r = 0;
            }
        }
    }
    return r;
}

s32 Class_0005E718::Close() {
    s32 ret = 0x8000FFFF;
    if (unk4 != 0) {
        sceIoClose(unk8);
        unk4 = 0;
        unk8 = 0;
        ret = 0;
    }
    return ret;
}

s32 Class_0005E718::Read(s32 size) {
    s32 r = 0x8000FFFF;
    if (unk4 != 0 && (unk10 >= size || (Free(), r = Alloc(size), r >= 0))) {
        unk14 = sceIoRead(unk8, (void *)unkC, (u32)size);
        r = 0;
    }
    return r;
}

s32 Class_0005E718::Seek(s32 off, s32 whence) {
    s64 r = sceIoLseek(unk8, off, whence);
    return r < 0 ? -0x7FFFBFFB : 0;
}

s32 Class_0005E718::Alloc(s32 size) {
    void *p;
    s32 r;
    Free();
    p = sce_paf_private_memalign(0x40, size);
    unkC = (u8 *)p;
    r = 0x8007000E;
    if (__builtin_expect(p != 0, 0)) {
        sce_paf_private_memset(p, 0, size);
        unk10 = size;
        r = 0;
    }
    return r;
}

s32 Class_0005E718::Free() {
    u8 *p = unkC;
    if (__builtin_expect(p != 0, 0)) {
        sce_paf_private_free((void *)p);
        unkC = 0;
        unk10 = 0;
        unk14 = 0;
    }
    return 0;
}

u8 Class_0005E718::GetU8(s32 off) {
    u8 r = 0;
    if (off >= 0 && unk14 >= off + 1) {
        r = ((u8 *)unkC)[off];
    }
    return r;
}

s32 Class_0005E718::GetU16(s32 off) {
    s32 v = 0;
    if (off >= 0 && unk14 >= off + 2) {
        u8 *p = (u8 *)unkC + off;
        v = (p[0] << 8) | p[1];
    }
    return v;
}

s32 Class_0005E718::GetU32(s32 off) {
    s32 v = 0;
    if (off >= 0 && unk14 >= off + 4) {
        u8 *p = (u8 *)unkC + off;
        v = (p[0] << 0x18) | (p[1] << 0x10) | (p[2] << 8) | p[3];
    }
    return v;
}
#endif

#if FW_VERSION < 201
s32 func_00035D8C(const char *arg0) {
    s32 buf[0x18];
    s32 r = sceIoGetstat(arg0, buf);
    if (r < 0) {
        return r;
    }
    return buf[2];
}
#endif

#if FW_VERSION == 100
Class_0005E738::Class_0005E738() : unk28(0) {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_0005E738::Class_0005E738() {
    this->unk28 = 0;
}
#endif

#if FW_VERSION < 201
Class_0005E738::~Class_0005E738() {
}

s32 Class_0005E738::Load() {
    s32 r;
    if ((r = Class_0005E798::Load()) < 0) {
        return r;
    }
    unk28 = GetU16(0x16);
    return 0;
}

extern "C" void func_00013598(Arr_00013558 *, const s32 *);

extern "C" s32 func_00035EF0(Class_0005E718 *arg0, Arr_00013558 *arg1) {
    arg1->Clear();
    s32 off = 0x350;
    for (s32 i = 0x190; i > 0; i--) {
        s32 val = arg0->GetU16(off);
        if (val >= 1 && val <= 0x190) {
            bool found = false;
            for (u32 j = 0; j < (u32)arg1->count; j++) {
                if (val == ((s32 *)arg1->data)[j]) {
                    found = true;
                    break;
                }
            }
            if (found) {
                continue;
            }
            func_00013598(arg1, &val);
        } else if (val == 0) {
            break;
        }
        off += 2;
    }
    return 0;
}

void Arr_00013558::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0003601C(MusicPluginVt **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn24)(arg0, 0x20, arg1, arg2);
}

void func_00036048(MusicPluginVt **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn24)(arg0, 0x120, arg1, arg2);
}
#endif

#if FW_VERSION == 100
void Class_0005E798::GetTitle(char *buf, s32 len) {
    GetString(0x20, buf, len);
}

void Class_0005E798::GetDescription(char *buf, s32 len) {
    GetString(0x120, buf, len);
}
#endif

#if FW_VERSION < 201
Class_0005E768::Class_0005E768() : unk28(0), unk2C(0x190) {
}

Class_0005E768::~Class_0005E768() {
}

s32 Class_0005E768::Load() {
    s32 r;
    if ((r = Class_0005E798::Load()) < 0) {
        return r;
    }
    unk28 = GetU16(0x16);
    return 0;
}

s32 Class_0005E718::Method_361BC(Arr_00013558 *arr) {
    arr->Clear();
    s32 off = 0x350;
    s32 cnt = *(s32 *)((u8 *)this + 0x2C);
    for (; cnt > 0; cnt--) {
        s32 v = this->GetU16(off);
        if (v > 0 && v <= *(s32 *)((u8 *)this + 0x2C)) {
            u32 n = arr->count;
            bool found = false;
            for (u32 i = 0; i < n; i++) {
                if (v == ((s32 *)arr->data)[i]) {
                    found = true;
                    break;
                }
            }
            if (found) continue;
            func_00013598(arr, &v);
            off += 2;
        } else {
            if (v == 0) break;
            off += 2;
        }
    }
    return 0;
}

Class_0005E798::Class_0005E798() : unk18(0), unk1C(0), unk20(0), unk24(0) {
}

Class_0005E798::~Class_0005E798() {
}
#endif
