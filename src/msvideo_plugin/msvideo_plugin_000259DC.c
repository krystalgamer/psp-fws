/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"
#if FW_VERSION == 100
extern "C" {
s32 sceAudiocodecCheckNeedMem(void *, s32);
s32 sceAudiocodecGetEDRAM(void *, s32);
s32 sceAudiocodecInit(void *, s32);
s32 sceAudiocodecReleaseEDRAM(void *);
s32 sceAudiocodecDecode(void *, s32);
void func_000257D8(void *, void *);
void func_000247F4(void *, void *);
}
extern u8 D_0004ECC0[];
extern u8 D_0004ED40[];

struct MvSlot {
    void *buf;
    s32 size;
    s32 cap;
    s32 used;
    u8 pad10[0x28 - 0x10];
};

struct Mv259DC {
    u8 pad0[0x44];
    CMutex mtx;
    u8 pad64[0x78 - 0x64];
    MvSlot slots[4];
};

extern "C" s32 func_000259DC(Mv259DC *self) {
    s32 ret = 0;
    u8 *codec;
    s32 i;
    self->mtx.Lock();
    if (*((u8 *) self + 0x4C) == 0) {
        *((u8 *) self + 0x4C) = 1;
        codec = D_0004ECC0;
        sceAudiocodecCheckNeedMem(codec, 0x1003);
        if (sceAudiocodecGetEDRAM(codec, 0x1003) < 0) {
            sceAudiocodecReleaseEDRAM(codec);
        }
        *(s32 *) (codec + 0x28) = 0x5DC0;
        ret = sceAudiocodecInit(codec, 0x1003);
        if (ret < 0) {
            ret = sceAudiocodecReleaseEDRAM(codec);
        }
        for (i = 0; i < 4; i++) {
            self->slots[i].buf = sce_paf_private_memalign(0x40, 0x4000);
            self->slots[i].size = 0x4000;
            self->slots[i].cap = 0x4000;
            self->slots[i].used = 0;
        }
    }
    self->mtx.Unlock();
    return ret;
}

struct Mv25AE4Node {
    u8 pad0[0x18];
    Mv25AE4Node *next;
};

struct Mv25AE4VObj {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50();
    virtual s32 v54();
    virtual void v58();
    virtual void v5C(Mv25AE4Node *);
};

struct Mv25AE4Out {
    bool b0;
    bool b1;
    u8 pad2[2];
    s32 f4;
    long f8;
    s32 fC;
    void *f10;
    u8 pad14[0xC];
    long f20;
};

struct Mv25AE4Src {
    u8 pad0[0x10];
    void *f10;
};

struct Mv25AE4In {
    bool b0;
    u8 pad1[3];
    s32 f4;
    s32 f8;
    s32 fC;
    Mv25AE4Src *p10;
};

struct Mv25AE4Pool {
    Mv25AE4Out **arr;
    s32 f4;
    volatile u32 used;
    u32 cap;
    u8 pad10[8];
    u8 mtx[0x8];
    Mv25AE4Out *Alloc() {
        Mv25AE4Out *r;
        ((void (*)(void *))func_000250D4)(mtx);
        if (used < cap) {
            r = arr[used++];
        } else {
            r = 0;
        }
        ((void (*)(void *))func_000250F0)(mtx);
        return r;
    }
    void Free(Mv25AE4Out *p) {
        ((void (*)(void *))func_000250D4)(mtx);
        for (u32 i = 0; i < used; i++) {
            if (arr[i] == p) {
                Mv25AE4Out *last = arr[used - 1];
                used--;
                arr[i] = last;
                arr[used] = p;
                break;
            }
        }
        ((void (*)(void *))func_000250F0)(mtx);
    }
};

struct Mv25AE4Obj {
    u8 pad0[0x40];
    Mv25AE4VObj *p40;
    u8 pad44[0xC];
    u32 f50;
    u32 f54;
    u32 f58;
    bool f5C;
    bool f5D;
    u8 pad5E[2];
    Mv25AE4Node *head60;
    Mv25AE4Node **tail64;
    u8 pad68[0xA0];
    Mv25AE4Pool pool108;
    u8 q128[0x10];
};

extern "C" s32 func_00025AE4(Mv25AE4Obj *self, Mv25AE4In *in) {
    Mv25AE4Src *src = in->p10;
    Mv25AE4Out *out = self->pool108.Alloc();
    if (in->b0) {
        self->f5C = false;
        out->f4 = in->f4;
        self->f58 = in->f4;
        if (self->f50 < 0xF00) {
            self->f50 = 0xF00;
        }
    } else {
        self->f58 += 0xF00;
        out->f4 = in->f4;
    }
    out->b1 = false;
    out->b0 = in->b0;
    out->f8 = in->f8;
    out->fC = 0xBB80;
    out->f20 = 0xF00;
    u8 *codec = D_0004ECC0;
    *(u32 *)(codec + 0x20) = (u32)D_0004ED40;
    *(u32 *)(codec + 0x18) = (u32)src->f10;
    if (sceAudiocodecDecode(codec, 0x1003) < 0) {
        *(s32 *)(codec + 0x28) = 0x5DC0;
        if (sceAudiocodecInit(codec, 0x1003) < 0) {
            sceAudiocodecReleaseEDRAM(codec);
        }
        return 0;
    }
    func_000257D8(*(void **)(codec + 0x20), out->f10);
    if (self->f50 < 0xBBB) {
        if (self->f5D) {
            self->f5D = false;
            out->b0 = true;
        }
        if (self->f54 == 0) {
            return 0;
        }
        if (self->f54 <= 0xF00) {
            out->b1 = true;
            self->p40->v54();
            while (self->head60 != 0) {
                self->p40->v5C(self->head60);
                self->head60 = self->head60->next;
            }
            self->tail64 = &self->head60;
            self->f54 = 0;
        } else {
            self->f54 -= 0xF00;
        }
        func_000247F4(self->q128, out);
    } else {
        self->f5D = true;
        self->pool108.Free(out);
        if (self->f50 < 0xF00) {
            self->f50 = 0;
        } else {
            self->f50 -= 0xF00;
        }
    }
    return 0;
}
#endif
