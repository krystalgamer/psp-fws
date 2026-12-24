/* cflags[100]: -O2 -ffunction-sections */
/* lang: c++ */
/* cflags: -O2 */

#if FW_VERSION == 100
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#endif
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" s32 func_0001E554(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF && arg0 == 1) {
        new (&D_00062058) Class_0005D138_2();
    }
    if (arg1 == 0xFFFF && arg0 == 0) {
        ((Class_0005D138_2 *)&D_00062058)->Class_0005D138_2::~Class_0005D138_2();
    }
}

void func_0001E5D0(void) {
    func_0001E554(1, 0xFFFF);
}

void func_0001E5F0(void) {
    func_0001E554(0, 0xFFFF);
}

s32 func_0001E610(void) {
    return func_0001F144();
}

void func_0001E62C(u8 *buf, s32 val, s32 *off, s32 n) {
    for (n--; n >= 0; n--) {
        buf[*off] = val >> (n * 8);
        (*off)++;
    }
}

s32 func_0001E668(void) {
    return -(D_00062094 == 0) & 0x5002;
}

void func_0001E680(void) {
    if (sceKernelDeleteEventFlag(D_00062090) == 0) {
        D_00062090 = -1;
    }
    if (sceKernelTerminateDeleteThread(D_0006208C) == 0) {
        D_0006208C = -1;
    }
    if (sceKernelDeleteMbx(D_00062088) == 0) {
        D_00062088 = -1;
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_0001E7E0", D_0005D138);


extern "C" s32 sceKernelCreateThread(void *, void *, s32, s32, u32, void *);

extern "C" s32 func_0001E6FC(void) {
    s32 ret = 0;
    D_00062088 = sceKernelCreateMbx((void *)"SCE_VWM_MAILBOX", 0x100, 0);
    if (D_00062088 <= 0) goto fail;
    D_0006208C = sceKernelCreateThread((void *)"SCE_VWM_MAIN_THREAD", (void *)func_0001E610, 0x3F, 0x4000, 0x200000, 0);
    if (D_0006208C <= 0) goto cleanup;
    if (sceKernelStartThread(D_0006208C, 0, 0) != 0) goto cleanup;
    D_00062090 = sceKernelCreateEventFlag((void *)"FLG_VWM_CB_CTRL", 0x200, 0, 0);
    if (D_00062090 <= 0) goto cleanup;
    func_000204EC(D_00062090, 1);
    D_00062094 = 1;
    goto done;
cleanup:
    func_0001E680();
fail:
    ret = 0x500C;
done:
    return ret;
}
#endif
#endif

#if FW_VERSION < 260
s32 func_0001E7E0(void) {
    s32 bits;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        ret = func_00020564(&bits, D_00062090, 1, 0x11, -1);
        func_0001E680();
        D_00062094 = 0;
    }
    return ret;
}

s32 func_0001E840(void) {
    u8 buf[0x100];
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        ret = func_0001F18C(0x0, 0, 0, buf);
    }
    return ret;
}

s32 func_0001E880(void) {
    u8 buf[0x100];
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        ret = func_0001F18C(0x1, 0, 0, buf);
    }
    return ret;
}

s32 func_0001E8C0(s32 a0) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        ret = func_0001F18C(0x19, 0, off, buf);
    }
    return ret;
}

s32 func_0001E91C(s32 a0) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        ret = func_0001F18C(0x1a, 0, off, buf);
    }
    return ret;
}

s32 func_0001E978(s32 a0) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        ret = func_0001F18C(0x1b, 0, off, buf);
    }
    return ret;
}

s32 func_0001E9D4(void) {
    u8 buf[0x100];
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        ret = func_0001F18C(0x2, 0, 0, buf);
    }
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_0001EA14(s32 a0, s32 a1, s32 a2) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        func_0001E62C(buf, a1, &off, 4);
        func_0001E62C(buf, a2, &off, 4);
        ret = func_0001F18C(0x3, 0, off, buf);
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001EA14);
#endif

#if FW_VERSION < 260
s32 func_0001EAB0(s32 a0, s32 a1, s32 a2) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        func_0001E62C(buf, a1, &off, 4);
        func_0001E62C(buf, a2, &off, 4);
        ret = func_0001F18C(0x4, 0, off, buf);
    }
    return ret;
}

s32 func_0001EB4C(s32 a0, s32 a1) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        func_0001E62C(buf, a1, &off, 4);
        ret = func_0001F18C(0x5, 0, off, buf);
    }
    return ret;
}

s32 func_0001EBC8(void) {
    u8 buf[0x100];
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        ret = func_0001F18C(0x6, 0, 0, buf);
    }
    return ret;
}

s32 func_0001EC08(void) {
    u8 buf[0x100];
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        ret = func_0001F18C(0x7, 0, 0, buf);
    }
    return ret;
}

s32 func_0001EC48(void) {
    u8 buf[0x100];
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        ret = func_0001F18C(0x8, 0, 0, buf);
    }
    return ret;
}

s32 func_0001EC88(s32 a0, s32 a1) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        func_0001E62C(buf, a1, &off, 4);
        ret = func_0001F18C(0x9, 0, off, buf);
    }
    return ret;
}

s32 func_0001ED04(s32 a0) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        ret = func_0001F18C(0xa, 0, off, buf);
    }
    return ret;
}

s32 func_0001ED60(s32 a0) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        ret = func_0001F18C(0xb, 0, off, buf);
    }
    return ret;
}

s32 func_0001EDBC(void) {
    u8 buf[0x100];
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        ret = func_0001F18C(0xc, 0, 0, buf);
    }
    return ret;
}

s32 func_0001EDFC(void) {
    u8 buf[0x100];
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        ret = func_0001F18C(0xd, 0, 0, buf);
    }
    return ret;
}

s32 func_0001EE3C(void) {
    u8 buf[0x100];
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        ret = func_0001F18C(0xe, 0, 0, buf);
    }
    return ret;
}

s32 func_0001EE7C(s32 a0) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        ret = func_0001F18C(0xf, 0, off, buf);
    }
    return ret;
}

s32 func_0001EED8(s32 a0) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        ret = func_0001F18C(0x1c, 0, off, buf);
    }
    return ret;
}

s32 func_0001EF34(s32 a0) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        ret = func_0001F18C(0x10, 0, off, buf);
    }
    return ret;
}

s32 func_0001EF90(s32 a0, s32 a1, s32 a2) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        func_0001E62C(buf, a1, &off, 4);
        func_0001E62C(buf, a2, &off, 4);
        ret = func_0001F18C(0x11, 0, off, buf);
    }
    return ret;
}

s32 func_0001F02C(s32 a0, s32 a1) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        func_0001E62C(buf, a1, &off, 4);
        ret = func_0001F18C(0x12, 0, off, buf);
    }
    return ret;
}

s32 func_0001F0A8(void) {
    u8 buf[0x100];
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        ret = func_0001F18C(0x13, 0, 0, buf);
    }
    return ret;
}

s32 func_0001F0E8(s32 a0) {
    u8 buf[0x100];
    s32 off;
    s32 ret;

    ret = func_0001E668();
    if (ret == 0) {
        off = 0;
        func_0001E62C(buf, a0, &off, 4);
        ret = func_0001F18C(0x14, 0, off, buf);
    }
    return ret;
}

s32 func_0001F144(void) {
    MusicRpcMsg *msg;

    func_0001F390();
    for (;;) {
        while (func_00020C08(&msg, D_00062088, -1) != 0) {
        }
        func_0001F3B0(msg->unk8);
        func_0001F3EC(msg);
    }
}

#if FW_VERSION == 100
struct Hdr1F18C {
    u16 len;
    u32 kind : 2;
    u32 id : 14;
    u16 type;
    u8 data[1];
};

struct Pkt1F18C {
    u32 f00;
    u32 f04;
    Hdr1F18C *f08;
};

extern "C" s32 func_0001F18C(s32 arg0, s32 type, s32 len, u8 *buf) {
    s32 ret = 0;
    if (*(s32 *)&D_00062088 < 0) {
        ret = 0x500C;
    } else {
        s32 id = func_0001F284(arg0);
        if (id == 0xFF) {
            ret = 0x5010;
        } else {
            Pkt1F18C *p = (Pkt1F18C *)func_0001F2E8(len + 6);
            if (p == 0) {
                ret = 0x500C;
            } else {
                Hdr1F18C *h = p->f08;
                h->len = len + 4;
                h->id = id;
                h->kind = 2;
                h->type = type;
                sce_paf_private_memcpy(h->data, buf, len);
                func_00020BAC(*(s32 *)&D_00062088, (MusicRpcMsg *)p);
            }
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001F18C);
#endif

s32 func_0001F284(s32 id) {
    s32 i;
    s32 ret;

    ret = 0xFF;
    for (i = 0; ret != -1 && D_00061590[i].id != -1; i++) {
        if (D_00061590[i].id == id) {
            ret = D_00061590[i].val;
            break;
        }
    }
    return ret;
}

MusicRpcMsg *func_0001F2E8(s32 size) {
    MusicRpcMsg *msg;

    msg = NULL;
    if (func_00021094((s32 *) &msg, sizeof(MusicRpcMsg)) == 0) {
        sce_paf_private_memset(msg, 0, sizeof(MusicRpcMsg));
        msg->unk16 = 0;
        msg->unk8 = 0;
        msg->unkC = 0;
        msg->unk10 = 0;
        if (size != 0) {
            if (func_00021094(&msg->unk8, size) == 0) {
                msg->unkC = 1;
                msg->unk10 = 1;
            } else {
                func_000210E0((s32) msg);
                sce_paf_private_free(msg);
                msg = NULL;
            }
        }
    }
    return msg;
}

void func_0001F390(void) {
    func_0002DE04((s32) &func_0001F18C);
}

void func_0001F3B0(s32 msg) {
    func_0001F468(*(u32 *)msg >> 18, D_0005D174)(msg);
}
#endif

#if FW_VERSION < 152
s32 func_0001F3EC(MusicRpcMsg *msg) {
    s32 err;
    s32 r;
    s32 ret;

    err = 0;
    if (msg->unkC == 1 && msg->unk10 == 1) {
        err = func_000210E0(msg->unk8);
    }
    r = func_000210E0((s32) msg);
    ret = 0;
    if (err != 0 || r != 0) {
        if (err != 0) {
            ret = err;
        } else {
            ret = r;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001F3EC);
#endif

#if FW_VERSION < 260
MusicRpcHandler func_0001F468(s32 id, const MusicRpcEntry *e) {
    while (e->id != -1 && e->id != id) {
        e++;
    }
    return e->fn;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_00016CD8);
#endif

#if FW_VERSION == 100
s32 func_0001F4A4(MusicRpcRes res, s32 code) {
    MusicRpcEvent ev;

    if (D_00062098 != 0) {
        ev.code = code;
        ev.info.unk0 = res.info.unk0;
        ev.info.unk4 = res.info.unk4;
        ev.info.unk8 = res.info.unk8;
        ev.info.unkC = res.info.unkC;
        ev.info.unk10 = res.info.unk10;
        ev.info.unk14 = res.info.unk14;
        ev.info.unk18 = res.info.unk18;
        ev.info.unk1C = res.info.unk1C;
        ev.info.unk20 = res.info.unk20;
        ev.info.unk24 = res.info.unk24;
        ev.info.unk28 = res.info.unk28;
        ((void (*)(MusicRpcEvent *))D_00062098)(&ev);
    }
    switch (func_0002E54C()) {
    case 1:
        func_000204EC(D_00062090, 1);
        break;
    case 2:
        func_00020528(D_00062090, -2);
        break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001F4A4);
#endif

#if FW_VERSION < 260
s32 func_0001F5CC(u8 *arg0, u32 arg1) {
    u32 i;
    u32 r = 0;
    for (i = 0; i < arg1; i++) {
        r <<= 8;
        r |= *arg0++;
    }
    return r;
}
#endif

#if FW_VERSION == 100
void func_0001F5FC(void) {
    MusicRpcRes res;

    D_00062098 = 0;
    D_0006209C = 0;
    D_000620A0 = 0;
    D_000620A4 = 0;
    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002DE20(&res);
    func_0001F4A4(res, 0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001F5FC);
#endif

#if FW_VERSION < 260
s32 func_0001F654(s32 arg0) {
    D_00062098 = func_0001F5CC(arg0 + 6, 4);
    return 0;
}

s32 func_0001F680(s32 arg0) {
    D_0006209C = func_0001F5CC(arg0 + 6, 4);
    return 0;
}

s32 func_0001F6AC(s32 arg0) {
    D_000620A0 = func_0001F5CC(arg0 + 6, 4);
    return 0;
}
#endif

#if FW_VERSION == 100
void func_0001F6D8(void) {
    MusicRpcRes res;

    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002DE58(&res);
    func_000201EC(1000000);
    func_0001F4A4(res, 1);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001F6D8);
#endif

#if FW_VERSION == 100
void func_0001F71C(s32 msg) {
    MusicRpcRes res;

    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002DE90(&res);
    func_0001F4A4(res, 0x2);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001F71C);
#endif

#if FW_VERSION == 100
void func_0001F754(s32 msg) {
    MusicRpcRes res;
    s32 v0, v1, v2;

    v0 = func_0001F5CC(msg + 6, 4);
    v1 = func_0001F5CC(msg + 10, 4);
    v2 = func_0001F5CC(msg + 14, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002DEC8(v0, v1, v2, &res);
    func_0001F4A4(res, 0x3);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001F754);
#endif

#if FW_VERSION == 100
s32 func_0001F7E8(s32 msg) {
    MusicRpcRes res;
    s32 v0, v1, v2;
    s32 ret;

    v0 = func_0001F5CC(msg + 6, 4);
    v1 = func_0001F5CC(msg + 10, 4);
    v2 = func_0001F5CC(msg + 14, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    ret = func_0002DF30(v0, v1, v2, &res);
    if (D_000620A0 != 0 && res.unk2C == 1) {
        if (res.unk30 != 0) {
            res.info.unk20 = 0x5012;
        }
        ret = ((s32 (*)(s32))D_000620A0)(res.unk30);
    }
    ret = func_0001F4A4(res, 4);
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001F7E8);
#endif

#if FW_VERSION == 100
void func_0001F8B4(s32 msg) {
    MusicRpcRes res;
    s32 v0, v1;

    v0 = func_0001F5CC(msg + 6, 4);
    v1 = func_0001F5CC(msg + 10, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002DF9C(v0, v1, &res);
    func_0001F4A4(res, 0x5);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001F8B4);
#endif

#if FW_VERSION == 100
s32 func_0001F92C(void) {
    MusicRpcRes res;
    s32 before;
    s32 after;
    s32 ret;
    s32 save;

    before = func_0002E54C();
    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E000(&res);
    after = func_0002E54C();
    if (before == 8 && after == 2) {
        save = res.info.unk0;
        res.info.unk0 = 3;
        ret = func_0001F4A4(res, 6);
        res.info.unk0 = save;
    } else {
        ret = func_0001F4A4(res, 6);
    }
    if (before != after && (after == 1 || after == 2)) {
        ret = func_0001F4A4(res, 0x16);
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001F92C);
#endif

#if FW_VERSION == 100
void func_0001F9F8(s32 msg) {
    MusicRpcRes res;

    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E038(&res);
    func_0001F4A4(res, 0x7);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001F9F8);
#endif

#if FW_VERSION == 100
void func_0001FA30(s32 msg) {
    MusicRpcRes res;

    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E078(&res);
    func_0001F4A4(res, 0x8);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FA30);
#endif

#if FW_VERSION == 100
void func_0001FA68(s32 msg) {
    MusicRpcRes res;
    s32 v0, v1;

    v0 = func_0001F5CC(msg + 6, 4);
    v1 = func_0001F5CC(msg + 10, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E0B8(v0, v1, &res);
    func_0001F4A4(res, 0x9);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FA68);
#endif

#if FW_VERSION == 100
s32 func_0001FAE0(s32 msg) {
    MusicRpcRes res;
    s32 v0;
    s32 ret;

    v0 = func_0001F5CC(msg + 6, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    ret = func_0002E128(v0, &res);
    if (D_000620A0 != 0 && res.unk2C == 1) {
        if (res.unk30 != 0) {
            res.info.unk20 = 0x5012;
        }
        ret = ((s32 (*)(s32))D_000620A0)(res.unk30);
    }
    ret = func_0001F4A4(res, 10);
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FAE0);
#endif

#if FW_VERSION == 100
void func_0001FB6C(s32 msg) {
    MusicRpcRes res;
    s32 v0;

    v0 = func_0001F5CC(msg + 6, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E170(v0, &res);
    func_0001F4A4(res, 0xB);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FB6C);
#endif

#if FW_VERSION == 100
void func_0001FBC0(s32 msg) {
    MusicRpcRes res;

    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E1B8(&res);
    func_0001F4A4(res, 0xC);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FBC0);
#endif

#if FW_VERSION == 100
void func_0001FBF8(s32 msg) {
    MusicRpcRes res;

    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E1F0(&res);
    func_0001F4A4(res, 0xD);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FBF8);
#endif

#if FW_VERSION == 100
void func_0001FC30(s32 msg) {
    MusicRpcRes res;

    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E228(&res);
    func_0001F4A4(res, 0xE);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FC30);
#endif

#if FW_VERSION == 100
void func_0001FC68(s32 msg) {
    MusicRpcRes res;
    s32 v0;

    v0 = func_0001F5CC(msg + 6, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E260(v0, &res);
    func_0001F4A4(res, 0xF);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FC68);
#endif

#if FW_VERSION < 260
s32 func_0001FCBC(s32 arg0) {
    D_000620A4 = func_0001F5CC(arg0 + 6, 4);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_0001FCE8(s32 msg) {
    MusicRpcRes res;
    s32 v0;
    s32 ret;

    v0 = func_0001F5CC(msg + 6, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    ret = func_0002E2A8(v0, &res);
    if (D_000620A4 != 0) {
        ret = ((s32 (*)(s32, s32, s32))D_000620A4)(res.unk2C, res.unk30, res.unk34);
    }
    ret = func_0001F4A4(res, 0x10);
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FCE8);
#endif

#if FW_VERSION == 100
void func_0001FD60(s32 msg) {
    MusicRpcRes res;
    s32 v0, v1, v2;

    v0 = func_0001F5CC(msg + 6, 4);
    v1 = func_0001F5CC(msg + 10, 4);
    v2 = func_0001F5CC(msg + 14, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E2F4(v0, v1, v2, &res);
    func_0001F4A4(res, 0x11);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FD60);
#endif

#if FW_VERSION == 100
void func_0001FDF4(s32 msg) {
    MusicRpcRes res;
    s32 v0, v1;

    v0 = func_0001F5CC(msg + 6, 4);
    v1 = func_0001F5CC(msg + 10, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E360(v0, v1, &res);
    func_0001F4A4(res, 0x12);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FDF4);
#endif

#if FW_VERSION == 100
void func_0001FE6C(s32 msg) {
    MusicRpcRes res;

    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E4CC(&res);
    func_0001F4A4(res, 0x13);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FE6C);
#endif

#if FW_VERSION == 100
void func_0001FEA4(s32 msg) {
    MusicRpcRes res;
    s32 v0;

    v0 = func_0001F5CC(msg + 6, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E504(v0, &res);
    func_0001F4A4(res, 0x14);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FEA4);
#endif

#if FW_VERSION < 260
void func_0001FEF8(void) {
    MusicRpcRes res;

    func_0002E404(&res);
}
#endif

#if FW_VERSION == 100
s32 func_0001FF14(s32 msg) {
    MusicRpcRes res;
    s32 v0;
    s32 ret;

    v0 = func_0001F5CC(msg + 6, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    ret = func_0002E3BC(v0, &res);
    if (D_0006209C != 0) {
        ret = ((s32 (*)(s32))D_0006209C)(res.info.unk8);
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FF14);
#endif

#if FW_VERSION == 100
void func_0001FF84(s32 msg) {
    MusicRpcRes res;

    sce_paf_private_memset(&res, 0, sizeof(res));
    func_0002E494(&res);
    func_0001F4A4(res, 0x15);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FF84);
#endif

#if FW_VERSION == 100
s32 func_0001FFBC(s32 msg) {
    MusicRpcRes res;
    s32 v0, v1;
    s32 ret;
    s32 st;

    v0 = func_0001F5CC(msg + 6, 4);
    v1 = func_0001F5CC(msg + 10, 4);
    sce_paf_private_memset(&res, 0, sizeof(res));
    ret = func_0002E43C(v0, v1, &res);
    if (D_000620A0 != 0 && res.unk2C == 1) {
        if (res.unk30 != 0) {
            res.info.unk20 = 0x5012;
        }
        ret = ((s32 (*)(s32))D_000620A0)(res.unk30);
    }
    st = func_0002E54C();
    if (st == 1 || st == 2 || st == 0xC || st == 0xD || st == 8 || st == 0x13 || st == 0x17) {
        ret = func_0001F4A4(res, 0x16);
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0001FFBC);
#endif

#if FW_VERSION < 260
s32 func_000200D0(void) {
    return 0;
}

s32 func_000200D8(void) {
    return 1;
}

s32 func_000200E0(s32 thid) {
    s32 ret;

    ret = sceKernelDeleteThread(thid);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x80020198:
        ret = 0x80020197;
        break;
    case 0x800201A4:
        ret = 0x800201A2;
        break;
    }
    return ret;
}

s32 func_00020150(s32 thid) {
    s32 ret;

    ret = sceKernelStartThread(thid, 0, 0);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x80020197:
    case 0x80020198:
        ret = 0x80020197;
        break;
    case 0x800201A4:
        ret = 0x800201A2;
        break;
    }
    return ret;
}

void func_000201D0(void) {
    sceKernelExitThread(1);
}

s32 func_000201EC(s32 usec) {
    s32 ret;

    ret = sceKernelDelayThread(usec);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x800201A7:
        ret = 0x80020191;
        break;
    }
    return ret;
}

s32 func_00020240(void) {
    s32 ret;

    ret = sceKernelSleepThread();
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x800201A7:
    case 0x800201AA:
        ret = 0x800201AA;
        break;
    }
    return ret;
}

s32 func_000202AC(s32 thid) {
    s32 ret;

    ret = sceKernelWakeupThread(thid);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x80020198:
        ret = 0x80020197;
        break;
    }
    return ret;
}

s32 func_00020300(MusicThreadStatus *st, s32 thid) {
    SceKernelThreadInfo info;
    s32 ret;

    info.size = sizeof(info);
    ret = sceKernelReferThreadStatus(thid, &info);
    st->priority = info.initPriority;
    return ret;
}

s32 func_0002033C(s32 thid) {
    s32 ret;

    ret = sceKernelTerminateThread(thid);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020197:
    case 0x80020198:
        ret = 0x80020197;
        break;
    case 0x800201A2:
        ret = 0x800201A2;
        break;
    }
    return ret;
}

s32 func_00020394(s32 thid, s32 prio) {
    s32 ret;

    ret = sceKernelChangeThreadPriority(thid, prio);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x80020193:
    case 0x80020197:
    case 0x80020198:
        ret = 0x80020197;
        break;
    }
    return ret;
}

s32 func_00020400(s32 *arg0) {
    s32 temp_v0;

    temp_v0 = sceKernelGetThreadId();
    if (temp_v0 > 0) {
        *arg0 = temp_v0;
    }
    return 0;
}

s32 func_00020430(void *name, MusicOsParam *p) {
    s32 ret;

    ret = sceKernelCreateEventFlag(name, p->attr, p->init, NULL);
    switch (ret) {
    case 0x80020064:
    case 0x80020190:
    case 0x80020191:
        ret = 0x80020197;
        break;
    }
    return ret;
}

s32 func_00020490(s32 evf) {
    s32 ret;

    ret = sceKernelDeleteEventFlag(evf);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
        ret = 0x80020197;
        break;
    case 0x8002019A:
        ret = 0x80020198;
        break;
    }
    return ret;
}

s32 func_000204EC(s32 evf, s32 bits) {
    s32 ret;

    ret = sceKernelSetEventFlag(evf, bits);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x8002019A:
        ret = 0x80020198;
        break;
    }
    return ret;
}

s32 func_00020528(s32 evf, s32 bits) {
    s32 ret;

    ret = sceKernelClearEventFlag(evf, bits);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x8002019A:
        ret = 0x80020198;
        break;
    }
    return ret;
}

s32 func_00020564(s32 *bits, s32 evf, s32 pattern, s32 mode, s32 timeout) {
    s32 ret;

    if (timeout == -1) {
        ret = sceKernelWaitEventFlag(evf, pattern, mode, (u32 *) bits, NULL);
    } else {
        ret = sceKernelWaitEventFlag(evf, pattern, mode, (u32 *) bits, (u32 *) &timeout);
    }
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x80020195:
    case 0x800201A7:
    case 0x800201A9:
    case 0x800201AA:
    case 0x800201B0:
    case 0x800201B1:
    case 0x800201B5:
        ret = 0x80020191;
        break;
    case 0x8002019A:
        ret = 0x80020198;
        break;
    case 0x800201A8:
    case 0x800201AF:
        ret = 0x800201A8;
        break;
    }
    return ret;
}

s32 func_0002067C(s32 *bits, s32 evf, s32 pattern, s32 mode) {
    s32 ret;

    ret = sceKernelPollEventFlag(evf, pattern, mode, (u32 *) bits);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x80020195:
    case 0x800201A7:
    case 0x800201A9:
    case 0x800201AA:
    case 0x800201B0:
    case 0x800201B1:
    case 0x800201B5:
        ret = 0x80020191;
        break;
    case 0x8002019A:
        ret = 0x80020198;
        break;
    case 0x800201A8:
    case 0x800201AF:
        ret = 0x800201A8;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_00021CA0);
#endif

#if FW_VERSION < 152
s32 func_00020774(MusicEvfStatus *st, s32 evf) {
    SceKernelEventFlagInfo info;
    s32 ret;

    ret = sceKernelReferEventFlagStatus(evf, &info);
    st->pattern = info.currPattern;
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x8002019A:
        ret = 0x80020198;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_00020774);
#endif

#if FW_VERSION < 152
s32 func_000207C8(void *name, MusicOsParam *p) {
    s32 ret;

    ret = sceKernelCreateSema(name, p->attr, p->init, p->max, NULL);
    switch (ret) {
    case 0x80020064:
    case 0x80020190:
    case 0x80020191:
        ret = 0x80020191;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION < 260
s32 func_00020830(s32 sema) {
    s32 ret;

    ret = sceKernelDeleteSema(sema);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
        ret = 0x80020197;
        break;
    case 0x80020199:
        ret = 0x80020198;
        break;
    }
    return ret;
}

s32 func_0002088C(s32 sema) {
    s32 ret;

    ret = sceKernelSignalSema(sema, 1);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
        ret = 0x80020197;
        break;
    case 0x80020199:
        ret = 0x80020198;
        break;
    }
    return ret;
}

s32 func_000208E8(s32 sema, s32 timeout) {
    s32 ret;

    if (timeout == -1) {
        ret = sceKernelWaitSema(sema, 1, NULL);
    } else {
        ret = sceKernelWaitSema(sema, 1, (u32 *) &timeout);
    }
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x800201A7:
    case 0x800201A9:
    case 0x800201B5:
    case 0x800201BD:
        ret = 0x80020197;
        break;
    case 0x80020199:
        ret = 0x80020198;
        break;
    case 0x800201A8:
    case 0x800201AD:
        ret = 0x800201A8;
        break;
    case 0x800201AA:
        ret = 0x800201AA;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_00021EF4);

INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_00021FBC);
#endif

#if FW_VERSION < 152
s32 func_000209D0(s32 sema) {
    s32 ret;

    ret = sceKernelPollSema(sema, 1);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x800201A7:
    case 0x800201A9:
    case 0x800201B5:
    case 0x800201BD:
        ret = 0x80020197;
        break;
    case 0x80020199:
        ret = 0x80020198;
        break;
    case 0x800201A8:
    case 0x800201AD:
        ret = 0x800201A8;
        break;
    case 0x800201AA:
        ret = 0x800201AA;
        break;
    }
    return ret;
}

s32 func_00020A98(MusicSemaStatus *st, s32 sema) {
    SceKernelSemaInfo info;
    s32 ret;

    ret = sceKernelReferSemaStatus(sema, &info);
    st->count = info.currentCount;
    st->max = info.maxCount;
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020199:
        ret = 0x80020198;
        break;
    }
    return ret;
}

s32 func_00020AF4(void *name, MusicOsParam *p) {
    s32 ret;

    ret = sceKernelCreateMbx(name, p->attr, NULL);
    switch (ret) {
    case 0x80020064:
    case 0x80020190:
    case 0x80020191:
        ret = 0x80020197;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_00022010);
#endif

#if FW_VERSION < 260
s32 func_00020B50(s32 mbx) {
    s32 ret;

    ret = sceKernelDeleteMbx(mbx);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
        ret = 0x80020197;
        break;
    case 0x8002019B:
        ret = 0x80020198;
        break;
    }
    return ret;
}

s32 func_00020BAC(s32 mbx, MusicRpcMsg *msg) {
    s32 ret;

    ret = sceKernelSendMbx(mbx, msg);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
        ret = 0x80020197;
        break;
    case 0x8002019B:
        ret = 0x80020198;
        break;
    }
    return ret;
}

s32 func_00020C08(MusicRpcMsg **out, s32 mbx, s32 timeout) {
    MusicRpcMsg *msg;
    s32 ret;

    if (timeout == -1) {
        ret = sceKernelReceiveMbx(mbx, (void **) &msg, NULL);
    } else {
        ret = sceKernelReceiveMbx(mbx, (void **) &msg, (u32 *) &timeout);
    }
    *out = msg;
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x800201A7:
    case 0x800201A9:
    case 0x800201B5:
        ret = 0x80020197;
        break;
    case 0x8002019B:
        ret = 0x80020198;
        break;
    case 0x800201A8:
    case 0x800201B2:
        ret = 0x800201A8;
        break;
    case 0x800201AA:
        ret = 0x800201AA;
        break;
    }
    return ret;
}

s32 func_00020CF8(MusicRpcMsg **out, s32 mbx) {
    MusicRpcMsg *msg;
    s32 ret;

    ret = sceKernelPollMbx(mbx, (void **) &msg);
    *out = msg;
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
    case 0x800201A7:
    case 0x800201A9:
    case 0x800201B5:
        ret = 0x80020197;
        break;
    case 0x8002019B:
        ret = 0x80020198;
        break;
    case 0x800201A8:
    case 0x800201B2:
        ret = 0x800201A8;
        break;
    case 0x800201AA:
        ret = 0x800201AA;
        break;
    }
    return ret;
}

s32 func_00020DC8(void *name, MusicOsParam *p) {
    s32 ret;

    ret = sceKernelCreateVpl(name, 0, p->attr, p->size, NULL);
    switch (ret) {
    case 0x80020064:
    case 0x80020191:
    case 0x800201B7:
        ret = 0x80020191;
        break;
    case 0x80020190:
        ret = 0x80020190;
        break;
    }
    return ret;
}

s32 func_00020E3C(s32 vpl) {
    s32 ret;

    ret = sceKernelDeleteVpl(vpl);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
        ret = 0x80020197;
        break;
    case 0x8002019C:
        ret = 0x80020198;
        break;
    }
    return ret;
}

s32 func_00020E98(s32 vpl, void *p) {
    s32 ret;

    ret = sceKernelFreeVpl(vpl, p);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
        ret = 0x80020197;
        break;
    case 0x8002019C:
        ret = 0x80020198;
        break;
    case 0x800201B6:
        ret = 0x80020191;
        break;
    }
    return ret;
}

s32 func_00020F10(void *name, MusicOsParam *p) {
    s32 ret;

    ret = sceKernelCreateFpl(name, 0, p->attr, p->init, p->unk2C, NULL);
    switch (ret) {
    case 0x80020064:
    case 0x80020191:
    case 0x800201B7:
        ret = 0x80020191;
        break;
    case 0x80020190:
        ret = 0x80020190;
        break;
    }
    return ret;
}

s32 func_00020F88(s32 fpl) {
    s32 ret;

    ret = sceKernelDeleteFpl(fpl);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
        ret = 0x80020197;
        break;
    case 0x8002019D:
        ret = 0x80020198;
        break;
    }
    return ret;
}

s32 func_00020FE4(s32 fpl, void *p) {
    s32 ret;

    ret = sceKernelFreeFpl(fpl, p);
    switch (ret) {
    case 0:
        ret = 0;
        break;
    case 0x80020064:
        ret = 0x80020197;
        break;
    case 0x8002019D:
        ret = 0x80020198;
        break;
    case 0x800201B6:
        ret = 0x80020191;
        break;
    }
    return ret;
}

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_0001E7E0", D_0005D174);
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_0001E7E0", func_0002105C);
#endif
