/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

#if FW_VERSION == 100
void func_00038E64(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000371C8(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00038E64(s32 arg0, s32 arg1, s32 arg2) {
    ((void (*)(s32, s32, s32))func_000371C8)(arg0 - PAF_BASE_SIZE, arg1, arg2);
}
#endif

#if FW_VERSION < 201
s32 func_00038E80(s32 arg0) {
    return D_000463B8;
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00044F58);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00044F70);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00044FA0);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00044FB0);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00044FC0);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00044FCC);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00044FE8);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00045018);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00045024);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00045030);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_0004503C);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00045048);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00045054);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_0004505C);
#endif

#if FW_VERSION < 201
struct Au3C270;
extern "C" {
extern char D_00045018[], D_00045024[], D_00045030[], D_0004503C[], D_00045048[], D_00045054[], D_0004505C[];
#if FW_VERSION >= 150
extern char D_00049F70[], D_00049F7C[], D_00049F88[];
#endif
extern u8 *D_00045A6C;
extern s32 D_000463A8;
extern u8 *D_000463AC[3];
void func_0003E79C(CThread *);
void func_0003EED8(char *);
s32 sceMpegQueryMemSize(s32);
s32 sceMpegCreate(void *, void *, s32, void *, s32, s32, s32);
s32 sceMpegInitAu(void *, s32, Au3C270 *);
s32 sceMpeg_11CAB459(void *, s32 *, s32 *);
}

struct Base45158 {
    Cx_00043A98 m04; u8 pad10[8];
    Cx_00043A98 m18; u8 pad24[8];
    Cx_00043A98 m2C; u8 pad38[8];
    Cx_00043A98 m40; u8 pad4C[8];
    Base45158() : m04(D_00045018), m18(D_00045018), m2C(D_00045018), m40(D_00045018) {}
    virtual ~Base45158() {}
    virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
#if FW_VERSION >= 103
    virtual void v1C(); virtual void v1D();
#endif
#if FW_VERSION >= 150
    virtual void v1E();
#endif
};

#if FW_VERSION >= 150
class Class_00044140_NV {
public:
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3();
    Class_00044140_NV(const char *name);
    ~Class_00044140_NV();
    s32 unk4;
    s32 threadId;
    u8 lockC[8];
};
#else
class Class_00043FD0_NV {
public:
    virtual void w0(); virtual void w1(); virtual void w2();
    virtual void w3(); virtual void w4();
    Class_00043FD0_NV(M2C_UNK, M2C_UNK);
    ~Class_00043FD0_NV();
    u8 pad04[0x34 + PER_FW(0, 4, 4, 4)];
};
#endif

class Class_00043FF0_NV {
public:
    virtual void z0(); virtual void z1(); virtual void z2();
    ~Class_00043FF0_NV();
};

struct AvcBuf38E8C {
    u8 pad0[0x14];
    s32 f14;
    u8 pad18[0xC + PER_FW(0, 0, 8, 8)];
    void *au;
    s32 mpeg;
    u8 pad2C[0xC];
};

struct AtracBuf38E8C {
    u8 pad0[0xC + PER_FW(0, 0, 8, 8)];
    s32 fC;
    void *au;
    u8 pad14[8];
};

struct PcmBuf38E8C {
    u8 pad0[0xC + PER_FW(0, 4, 4, 4)];
    void *au;
    s32 pad10;
};

struct Au38E8C {
    u8 data[0x18];
};

#if FW_VERSION < 150
struct Thread38E8C : public CThread {
    u8 pad_t[0x54 + PER_FW(0, 4, 4, 4) - sizeof(CThread)];
    void *ringbuf54;
    u8 pad58[4];
    u8 obj5C[0x10];
    Thread38E8C() { func_0003E79C(this); }
    void *GetRingBuf() { return ringbuf54; }
};
#endif

struct FixedPoolAvc {
    AvcBuf38E8C buf[3];
    Cp_paf pool;
    FixedPoolAvc() : pool((void *)buf, 3, sizeof(AvcBuf38E8C)) {}
};
struct FixedPoolAtrac {
    AtracBuf38E8C buf[4];
    Cp_paf pool;
    FixedPoolAtrac() : pool((void *)buf, 4, sizeof(AtracBuf38E8C)) {}
};
struct FixedPoolPcm {
    PcmBuf38E8C buf[2];
    Cp_paf pool;
    FixedPoolPcm() : pool((void *)buf, 2, sizeof(PcmBuf38E8C)) {}
};

#if FW_VERSION >= 150
class Class_000450B0 : public Base45158, public Class_00044140_NV, public Class_00043FF0_NV {
public:
    s32 state90;
    s32 pad70[2];
    Class_00044158 m9C;
    u8 bufA4[0x28];
    Class_00044158 mCC;
    Class_00044158 mB0;
    Class_00045238 evfB8;
    Class_00045238 evfC0;
    u8 padC8[0xC];
    u8 bufE0[0x344];
    u8 buf424[0x344];
    s32 pad75C[3];
    s32 m774;
    s32 m770;
    s32 m76C;
    s32 m77C;
    u8 pad778[0x11];
    bool b78D_103;
    s32 idx788[3];
    s32 m798;
    s32 m79C;
    s32 m7A0;
    FixedPoolAvc avcPool;
    FixedPoolAtrac atracPool;
    FixedPoolAtrac atracPool2;
    FixedPoolPcm pcmPool;
    void *mpeg940;
    u8 *mpegBuf944;
    s32 mpegMemSize948;
    u8 *ddrTop94C;
    s32 pad950;
    void *ringbuf954;
    u8 buf958[0x24];
    u8 buf97C[0x20];
    u8 buf99C[0x80];
    Class_00045218 thread;
    Class_000450B0();
    virtual ~Class_000450B0();
};
#else
class Class_000450B0 : public Base45158, public Class_00043FD0_NV, public Class_00043FF0_NV {
public:
    s32 state90;
    s32 pad94;
    s32 pad98;
    Class_00044158 m9C;
    u8 bufA4[0x28];
    Class_00044158 mCC;
    u8 padD4[0xC];
    u8 bufE0[0x344];
    u8 buf424[0x344];
    s32 pad768;
    s32 m76C;
    s32 m770;
    s32 m774;
    s32 pad778;
    s32 m77C;
    s32 pad780;
    s32 pad784;
#if FW_VERSION >= 103
    u8 pad78C_103;
    bool b78D_103;
#endif
    s32 idx788[3];
    u8 pad794[0xC];
    FixedPoolAvc avcPool;
    FixedPoolAtrac atracPool;
    FixedPoolPcm pcmPool;
    void *mpeg940;
    u8 *mpegBuf944;
    s32 mpegMemSize948;
    u8 *ddrTop94C;
    s32 pad950;
    void *ringbuf954;
    u8 buf958[0x24];
    u8 buf97C[0x20];
    u8 buf99C[0x80];
    Thread38E8C thread;
    Class_000450B0();
    virtual ~Class_000450B0();
};
#endif

Class_000450B0::Class_000450B0()
    : Base45158(),
#if FW_VERSION >= 150
      Class_00044140_NV(D_00045030),
#else
      Class_00043FD0_NV((M2C_UNK)D_00045030, (M2C_UNK)D_00045024),
#endif
      Class_00043FF0_NV(),
      m9C(D_0004503C),
      mCC(D_00045048),
#if FW_VERSION >= 150
      mB0(D_00049F70),
      evfB8(D_00049F7C),
      evfC0(D_00049F88),
#endif
      avcPool(),
      atracPool(),
#if FW_VERSION >= 150
      atracPool2(),
#endif
      pcmPool(),
      thread() {
    ((void (*)(void *, const char *))func_0002C764)(&m9C, D_00045054);
    D_000463A8 = 0;
    m770 = 0;
    m76C = 0;
    m77C = 0;
    state90 = 0;
    m774 = 0;
#if FW_VERSION >= 103
    b78D_103 = false;
#endif
#if FW_VERSION >= 150
    m76C = 0;
    m798 = 0;
    m79C = 0;
    m7A0 = 0;
    func_0002E758((VideoStateObj *)&evfB8, 0x20000177);
    func_0002E778((VideoStateObj *)&evfB8, 0xC01F0700);
    func_0002E778((VideoStateObj *)&evfC0, 1);
#endif
    sce_paf_private_memset(bufE0, 0, 0x344);
    sce_paf_private_memset(buf424, 0, 0x344);
    sce_paf_private_memset(bufA4, 0, 0x28);
    sce_paf_private_memset(buf958, 0, 0x24);
    sce_paf_private_memset(buf97C, 0, 0x20);
    sce_paf_private_memset(buf99C, 0, 0x80);
    for (s32 i = 0; i < 3; i++) {
        idx788[i] = i;
    }
    func_0002B9C0((s32)(Class_00043FF0_NV *)this, (s32)PER_FW(thread.obj5C, thread.obj5C, &thread.m5C, &thread.m5C), (s32)this);
    func_0003EED8((char *)&thread);
    mpeg940 = new s32;
    ddrTop94C = D_00045A6C;
    D_000463AC[0] = ddrTop94C + 0x10000;
    D_000463AC[1] = ddrTop94C + 0x30000;
    D_000463AC[2] = ddrTop94C + 0x50000;
    if (ddrTop94C == 0) {
        state90 = 7;
        return;
    }
    ringbuf954 = thread.GetRingBuf();
    D_000463B8 = (s32)mpeg940;
    mpegMemSize948 = sceMpegQueryMemSize(3);
    mpegBuf944 = new u8[mpegMemSize948];
    if (sceMpegCreate(mpeg940, mpegBuf944, mpegMemSize948, ringbuf954, 0x300, 3, (s32)ddrTop94C) != 0) {
        state90 = 4;
        return;
    }
    for (s32 i = 0; i < 3; i++) {
        Au38E8C *au = new Au38E8C;
        avcPool.buf[i].au = au;
        if (au == 0) {
            state90 = 7;
            return;
        }
        avcPool.buf[i].f14 = 0;
        avcPool.buf[i].mpeg = (s32)mpeg940;
        if (sceMpegInitAu(mpeg940, (s32)D_000463AC[i], (Au3C270 *)au) != 0) {
            state90 = 4;
            return;
        }
    }
    s32 esSize, outSize;
    for (s32 i = 0; i < 4; i++) {
        Au38E8C *au = new Au38E8C;
        atracPool.buf[i].au = au;
        if (au == 0) {
            state90 = 7;
            return;
        }
        atracPool.buf[i].fC = 0;
        if (sceMpegQueryAtracEsSize((s32)mpeg940, &esSize, &outSize) != 0) {
            state90 = 4;
            return;
        }
        void *es = sce_paf_private_memalign(0x40, esSize);
        if (es == 0) {
            state90 = 7;
            return;
        }
        if (sceMpegInitAu(mpeg940, (s32)es, (Au3C270 *)atracPool.buf[i].au) != 0) {
            state90 = 4;
            return;
        }
    }
    for (s32 i = 0; i < 2; i++) {
        Au38E8C *au = new Au38E8C;
        pcmPool.buf[i].au = au;
        if (au == 0) {
            state90 = 7;
            return;
        }
        if (sceMpeg_11CAB459(mpeg940, &esSize, &outSize) != 0) {
            state90 = 4;
            return;
        }
        void *es = sce_paf_private_memalign(0x40, esSize);
        if (es == 0) {
            state90 = 7;
            return;
        }
        if (sceMpegInitAu(mpeg940, (s32)es, (Au3C270 *)pcmPool.buf[i].au) != 0) {
            state90 = 4;
            return;
        }
    }
    thread.Start(D_0004505C, 0x8000);
    func_0002C3C8((VideoStateObj *)(&thread), 0x23);
}
#endif

#if FW_VERSION < 201
extern "C" s32 sceMpegUnRegistStream(...);
extern "C" void sceMpegAvcDecodeStop(...);
extern "C" void sceMpegDelete(...);
extern "C" void func_0003E8F4(void *);
extern char D_00045158[];
#endif

#if FW_VERSION < 201
Class_000450B0::~Class_000450B0() {
#if FW_VERSION >= 150
    func_0002E758((VideoStateObj *)&evfB8, 0x40000000);
    if (threadId != 0) {
        func_0002D6D8(threadId);
        threadId = 0;
    }
#endif
    {
        s32 i = 0;
        void **q = (void **) buf958;
        do {
            void *v = *q;
            i++;
            q++;
            if (!v) break;
            sceMpegUnRegistStream(mpeg940, v);
        } while (i < 9);
    }
    {
        s32 i = 0;
        void **q = (void **) buf97C;
        do {
            void *v = *q;
            i++;
            q++;
            if (!v) break;
            sceMpegUnRegistStream(mpeg940, v);
        } while (i < 8);
    }
    {
        s32 i = 0;
        void **q = (void **) buf99C;
        do {
            void *v = *q;
            i++;
            q++;
            if (!v) break;
            sceMpegUnRegistStream(mpeg940, v);
        } while (i < 32);
    }
    char stk[4];
    sceMpegAvcDecodeStop(mpeg940, 0, 0, stk);
    sceMpegDelete(mpeg940);
    if (mpegBuf944) ::operator delete[](mpegBuf944);
    ::operator delete(mpeg940);
    {
        void **q = &avcPool.buf[0].au;
        s32 i = 2;
        do {
            ::operator delete(*q);
            i--;
            q = (void **)((char *) q + sizeof(AvcBuf38E8C));
        } while (i >= 0);
    }
    {
        void **r = &atracPool.buf[0].au;
        s32 n = 3;
        do {
            char *o = (char *) *r;
            n--;
            r = (void **)((char *) r + sizeof(AtracBuf38E8C));
            sce_paf_private_free(*(s32 *) (o + 0x10));
            ::operator delete(o);
        } while (n >= 0);
    }
    {
        void **r = &pcmPool.buf[0].au;
        s32 n = 1;
        do {
            char *o = (char *) *r;
            n--;
            r = (void **)((char *) r + sizeof(PcmBuf38E8C));
            sce_paf_private_free(*(s32 *) (o + 0x10));
            ::operator delete(o);
        } while (n >= 0);
    }
    if (*(volatile s32 *) &m770) sceIoClose(*(volatile s32 *) &m770);
#if FW_VERSION < 150
    func_0003E8F4(&thread);
#endif
}
#endif

#if FW_VERSION < 201
void func_0003A01C(s32 arg0) {
    D_000463A4 = arg0;
}

struct Obj3A028 {
    u8 pad0[0x128 + PER_FW(0, 4, -0xC, -0xC)];
    s32 a128[9];
    s32 a14C[8];
    s32 a16C[32];
    u8 pad1EC[0x280];
    s32 a46C[9];
    s32 a490[8];
    s32 a4B0[32];
    u8 pad530[0x234];
    u8 b764;
    u8 pad765[0x2C3 + PER_FW(0, 0, 0xF4, 0xF4)];
    u8 evA2C_103[4];
};
#endif

#if FW_VERSION == 100
extern "C" void func_0003A028(struct Obj3A028 *obj) {
    for (u32 i = 0; i < 9; i++) { if (obj->a128[i] == 0) break; }
    for (u32 i = 0; i < 8; i++) { if (obj->a14C[i] == 0) break; }
    for (u32 i = 0; i < 32; i++) { if (obj->a16C[i] == 0) break; }
    if (obj->b764 != 0) {
        for (u32 i = 0; i < 9; i++) { if (obj->a46C[i] == 0) break; }
        for (u32 i = 0; i < 8; i++) { if (obj->a490[i] == 0) break; }
        for (u32 i = 0; i < 32; i++) { if (obj->a4B0[i] == 0) break; }
    }
}

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00044F58);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00044F70);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00044FA0);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00044FB0);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00044FC0);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00044FCC);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00044FE8);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00045018);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00045024);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00045030);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_0004503C);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00045048);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00045054);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_0004505C);
#endif

#if FW_VERSION < 201
struct S3EE18;
struct Obj3B394;
struct Obj3C270;
extern "C" {
s32 func_0003B394(Obj3B394 *, s32);
s32 func_0003B624(void *);
s32 func_0003BCA4(struct Obj3BCA4 *);
s32 func_0003B8B0(void *);
s32 func_0003C270(Obj3C270 *);
struct VidIoWorker;
s32 func_0003EDB8(VidIoWorker *, s32);
s32 func_0002B164(void *, void *);
s32 func_0003C674(struct S_3C674 *obj, s32, s32);
s32 func_0003CB64(struct Obj3CB64 *obj, s32, s32);
s32 func_0003C73C(struct Obj3CB64 *obj, s32, s32);
#if FW_VERSION >= 150
s32 func_0003EE18(S3EE18 *);
#else
s32 func_0003EE18(S3EE18 *, u8);
#endif
void func_0003B878(void *);
s32 sceMpegFlushAllStream(s32);
s32 func_0003D8E0(Obj3B394 *);
}

struct Msg3A110 { s32 a, b, c, d; };

#if FW_VERSION >= 103
struct Event3A110 { s32 type, m4, m8, mC, m10, m14; };
struct Listener3A110 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 Notify(Event3A110 *event);
};
#endif

struct Obj3A110 {
    u8 pad0[0x68];
    u8 q68[0x2C + LAYOUT_103_P4];
    void *p94;
    u8 pad98[4];
    u8 lock9C[0x30];
    u8 lockCC[0x698];
    u8 b764;
    u8 pad765[7];
    volatile s32 w76C;
    u8 pad770[4];
    volatile s32 w774;
    volatile u32 w778;
    s32 w77C;
#if FW_VERSION >= 103
    s32 w784_103;
#endif
    volatile u32 w780;
#if FW_VERSION >= 103
    u8 pad78C_103;
    bool b78D_103;
    u8 pad784[0x1C2];
#else
    u8 pad784[0x1BC];
#endif
    void *mpeg940;
    u8 pad944[0xD8];
    u8 subA1C[4];
#if FW_VERSION >= 103
    u8 padA30[0x90];
    struct Listener3A110 *listenerAC0;
#endif
};
#endif

#if FW_VERSION < 201
struct Pool3C270 {
    void **arr;
    u32 cap;
    volatile u32 count;
    volatile u32 maxCount;
    u8 pad10[8];
    u8 lock[8];

    bool isFull() const {
        return count >= maxCount;
    }

    void *acquire() {
        ((void (*)(void *)) func_0002C600)(lock);
        void *res;
        if (count < maxCount) {
            res = arr[count++];
        } else {
            res = 0;
        }
        ((void (*)(void *)) func_0002C61C)(lock);
        return res;
    }

    void release(void *elem) {
        ((void (*)(void *)) func_0002C600)(lock);
        for (u32 i = 0; i < count; i++) {
            if (arr[i] == elem) {
                void *tmp = arr[i];
                arr[i] = arr[count - 1];
                count--;
                arr[count] = tmp;
                break;
            }
        }
        ((void (*)(void *)) func_0002C61C)(lock);
    }
};

struct P94_3CB64 {
    virtual void v00(); virtual void v04(); virtual s32 v08(); virtual s32 v0C(s32 title);
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual s32 v28(s32 idx, s32 pos, s32 *ofs); virtual s32 v2C(s32 pos, s32 *ofs);
    virtual s32 v30(s32 chapter, s32 *pos); virtual void v34(); virtual s32 v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58();
#if FW_VERSION >= 103
    virtual void v5B_103();
#endif
    virtual s32 v5C();
    virtual s32 v60();
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* what to play: title, start and the selected streams */
struct PlayReq {
    s32 title;
    s32 pos;
    s32 vid;
    s32 vidIdx;
    s32 aud;
    s32 audIdx;
    s32 sub;
    s32 subIdx;
    s32 seq;
    bool resume;
};

/* the demuxer object at 1.50: Obj3CB64 with an event flag and a lock for the reader thread */
struct Engine41E64 {
    u8 pad0[0x18];
    Cx_00043A98 que18;
    u8 pad24[0x14 - sizeof(Cx_00043A98)];
    Cx_00043A98 que2C;
    u8 pad38[0x14 - sizeof(Cx_00043A98)];
    Cx_00043A98 que40;
    u8 pad4C[0x30 - sizeof(Cx_00043A98)];
    P94_3CB64 *p94;
    u8 pad74[4];
    CMutex lock78;
    PlayReq req;
    CMutex lockA8;
    CMutex lockB0;
    Class_00045238 evfB8;
    Class_00045238 evfC0;
    u8 padC8[0xC];
    s32 wE0;
    s32 wE4;
    s32 wE8;
    u32 wEC;
    u32 wF0;
    u32 wF4;
    u32 wF8;
    s32 wFC;
    s32 w100;
    s32 w104;
    s32 w108;
    u32 w10C;
    s32 w110;
    bool b114;
    u8 pad109[3];
    u32 w118;
    s32 w11C;
    bool b120;
    u8 pad115[3];
    s32 w124;
    u8 pad11C[0x264];
    u8 b38C;
    bool b38D;
    bool b38E;
    long w390;
    s32 w394;
    s32 w398;
    s32 w39C;
    s32 pad394;
    long w3A4;
    u8 pad39C[0xC];
    s32 w3B4;
    u8 pad3AC[8];
    s32 vidIdx3B4;
    u8 pad3B8[8];
    s32 audIdx3C0;
    u8 pad3C4[8];
    s32 subIdx3CC;
    u8 pad3D0[0x398];
    volatile s32 w76C;
    s32 fd76C;
    volatile s32 w774;
    volatile s32 w77C;
    u8 pad778[8];
    s32 seek780;
    volatile s32 w780;
    volatile u8 b784;
    u8 pad789[3];
    s32 idx78C;                 /* the title being played, and the one after it */
    s32 idx790;
    s32 idx794;
    void *p794;
    void *p798;
    void *p79C;
    u8 pad7A4[0xC0];
    Pool3C270 pool864;
    u8 pad884[0x90];
    Pool3C270 pool914;
    u8 pad934[0xE0];
    Pool3C270 poolA14;
    void *mpeg;
    u8 padA38[0x14];
    void *streamsA4C[9];
    void *streamsA70[8];
    void *streamsA90[32];
    Class_00045218 reader;

    void DropUnits() {
        if (p794 != 0) {
            pool864.release(p794);
            p794 = 0;
        }
        if (p798 != 0) {
            pool914.release(p798);
            p798 = 0;
        }
        if (p79C != 0) {
            poolA14.release(p79C);
            p79C = 0;
        }
    }
    void StartEvents() {
        func_0002E758((VideoStateObj *)&evfB8, 0x20000177);
        func_0002E778((VideoStateObj *)&evfB8, 0xA01F0700);
    }
};

extern "C" s32 func_00043C8C(Class_00045218 *reader, s32 pos, s32 len, s32 next, s32 *seek);
extern "C" s32 func_0003EE18(S3EE18 *);
extern "C" s32 func_00041E64(Engine41E64 *obj, u8 flush);

extern "C" s32 func_00041E64(Engine41E64 *obj, u8 flush);
extern "C" s32 func_00041668(Engine41E64 *obj);
extern "C" s32 func_00041A4C(Engine41E64 *obj);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0003A110(struct Obj3A110 *obj, s32 cmd, s32 arg2, s32 arg3) {
    switch (cmd) {
        case 0:
        case 10:
            break;
        case 1: {
            u8 *l9C = obj->lock9C;
            ((void (*)(void *))func_0002C600)(l9C);
            u8 *lCC = obj->lockCC;
            ((void (*)(void *))func_0002C600)(lCC);
            obj->w778 = 0;
            obj->w780 = 0;
            obj->w76C = 0;
            func_0003B394((Obj3B394 *)obj, arg2);
            ((void (*)(void *))func_0002C61C)(lCC);
            ((void (*)(void *))func_0002C61C)(l9C);
            break;
        }
        case 2: {
            u8 *l9C = obj->lock9C;
            ((void (*)(void *))func_0002C600)(l9C);
            obj->w76C = 0;
            func_0003B624(obj);
            ((void (*)(void *))func_0002C61C)(l9C);
            break;
        }
        case 3: {
            if (obj->w77C != arg2) {
                break;
            }
            u8 *l9C = obj->lock9C;
            ((void (*)(void *))func_0002C600)(l9C);
            if (obj->w774 == 2) {
                ((void (*)(void *))func_0002C61C)(l9C);
                break;
            }
            s32 r = func_0003BCA4((Obj3BCA4 *)obj);
            ((void (*)(void *))func_0002C61C)(l9C);
            if (r != 0) {
                break;
            }
            ((void (*)(void *))func_0002C600)(l9C);
            r = func_0003B8B0(obj);
            ((void (*)(void *))func_0002C61C)(l9C);
            if (r != 0) {
                break;
            }
            ((void (*)(void *))func_0002C600)(l9C);
            r = func_0003C270((Obj3C270 *)obj);
            ((void (*)(void *))func_0002C61C)(l9C);
            if (r != 0) {
                break;
            }
            ((void (*)(void *))func_0002C600)(l9C);
            if ((obj->w778 & 0x11) == 0 || (obj->w778 & 0x22) == 0 || (obj->w778 & 0x44) == 0) {
                func_0003EDB8((s32)obj->subA1C, 0);
                Msg3A110 msg;
                s32 id = obj->w77C;
                msg.a = 3;
                msg.b = id;
                msg.c = 0;
                msg.d = 0;
                func_0002B164(obj->q68, &msg);
            }
            ((void (*)(void *))func_0002C61C)(l9C);
            break;
        }
        case 4: {
            u8 *l9C = obj->lock9C;
            ((void (*)(void *))func_0002C600)(l9C);
            switch (arg2) {
                case 0:
                    func_0003C674((s32)obj, 0, arg3);
                    break;
                case 1:
                    break;
                case 2:
                    func_0003CB64((s32)obj, 2, arg3);
                    break;
                case 3:
                    func_0003C73C((s32)obj, 3, arg3);
                    break;
            }
            ((void (*)(void *))func_0002C61C)(l9C);
            break;
        }
        case 5:
        case 6:
        case 7:
            func_00022110((Mp4StreamCtx *)(obj->p94), (u8)arg2, (u8)arg3);
            break;
        case 8:
            obj->w780 |= 1;
            if (obj->w780 == 3) {
                func_0003EE18((S3EE18 *)obj->subA1C, 1);
                if (obj->b764 != 0) {
                    func_0003B878(obj);
                }
            }
            break;
        case 9:
            obj->w780 |= 2;
            if (obj->w780 == 3) {
                func_0003EE18((S3EE18 *)obj->subA1C, 1);
                if (obj->b764 != 0) {
                    func_0003B878(obj);
                } else {
                    obj->w774 = 0;
                    sceMpegFlushAllStream((s32)obj->mpeg940);
                    func_0003D8E0((Obj3B394 *)obj);
                }
            }
            break;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0003E594(struct Obj3A028 *obj) {
    for (u32 i = 0; i < 9; i++) { if (obj->a128[i] == 0) break; }
    for (u32 i = 0; i < 8; i++) { if (obj->a14C[i] == 0) break; }
    for (u32 i = 0; i < 32; i++) { if (obj->a16C[i] == 0) break; }
    if (obj->b764 != 0) {
        for (u32 i = 0; i < 9; i++) { if (obj->a46C[i] == 0) break; }
        for (u32 i = 0; i < 8; i++) { if (obj->a490[i] == 0) break; }
        for (u32 i = 0; i < 32; i++) { if (obj->a4B0[i] == 0) break; }
    }
    ((void (*)(s32)) func_000439F8)((s32) obj->evA2C_103);
}

extern "C" bool func_0002E704_v150(VideoStateObj *evf, u32 bits, s32 mode, s32 timeout, s32 *out);
extern "C" s32 func_0003FA7C(EngineState *st, s32 mode);
extern "C" s32 func_0003FB18(EngineState *st, u32 events);
extern "C" s32 func_0003FBD0(Engine41E64 *obj, u32 events);

/* the demuxer thread */
extern "C" void func_0003A110(Engine41E64 *obj) {
    s32 events;
    while (func_0002E704_v150((VideoStateObj *) &obj->evfB8, 0xE0000000, 0x11, -1, &events)) {
        if (events & 0x40000000) {
            break;
        }
        obj->lock78.Lock();
        s32 ret = 0xFF;
        switch (obj->w774) {
        case 0:
            ret = func_0003FA7C((EngineState *) obj, events);
            break;
        case 1:
            ret = func_0003FBD0(obj, events);
            break;
        case 2:
            ret = func_0003FB18((EngineState *) obj, events);
            break;
        }
        if (ret != 0) {
            obj->lock78.Unlock();
            continue;
        }
        func_0002E758((VideoStateObj *) &obj->evfB8, 0x20000000);
        obj->lock78.Unlock();
    }
}

/* an event of the reader: request number in the upper half, kind in the lower one */
extern "C" void func_0003E798(Engine41E64 *obj, s32 a1, s32 a2, u32 cmd) {
    obj->lockB0.Lock();
    if ((cmd & 0xFFFF0000) != obj->seek780) {
        obj->lockB0.Unlock();
        return;
    }
    switch (cmd & 0xFFFF) {
    case 0:
        func_0002E758((VideoStateObj *) &obj->evfB8, 0x20000200);
        break;
    case 1:
        func_0002E758((VideoStateObj *) &obj->evfB8, 0x20000400);
        break;
    case 3:
        func_0002E758((VideoStateObj *) &obj->evfB8, 0x20000800);
        break;
    }
    obj->lockB0.Unlock();
}

/* plays a title from a position */
extern "C" s32 func_0003E83C(Engine41E64 *obj, s32 title, s32 pos, s32 vid, s32 vidIdx, s32 aud, s32 audIdx,
                             s32 sub, s32 subIdx) {
    s32 ret = 0;
    obj->p94->v5C();
    if (title == 0 || obj->p94->v08() < title) {
        ret = 1;
    }
    obj->p94->v60();
    if (ret != 0) {
        return ret;
    }
    obj->lockA8.Lock();
    obj->req.title = title;
    obj->req.seq++;
    obj->req.pos = pos;
    obj->req.vid = ((s32 (*)(void *, s32, s32)) func_00023890)(obj->p94, vid, vidIdx);
    s32 id = ((s32 (*)(void *, s32, s32)) func_00023890)(obj->p94, aud, audIdx);
    obj->req.aud = id;
    if ((id & 0xFFF0) == 0xBD10) {
        ret = 0x601;
    }
    obj->req.sub = ((s32 (*)(void *, s32, s32)) func_00023890)(obj->p94, sub, subIdx);
    obj->req.vidIdx = vid & 0xF;
    obj->req.audIdx = audIdx & 0xF;
    obj->req.subIdx = subIdx & 0x1F;
    obj->req.resume = false;
    obj->lockA8.Unlock();
    if (ret == 0) {
        func_0002E758((VideoStateObj *) &obj->evfB8, 0x80000000);
    }
    return ret;
}

/* plays a title from a chapter */
extern "C" s32 func_0003E9DC(Engine41E64 *obj, s32 title, s32 chapter, s32 vid, s32 vidIdx, s32 aud, s32 audIdx,
                             s32 sub, s32 subIdx, bool resume) {
    s32 ret = 0;
    s32 pos;
    obj->p94->v5C();
    func_00021BC0((s32) obj->p94, obj->idx794);
    if (title == 0 || obj->p94->v08() < title) {
        ret = 1;
    } else {
        obj->p94->v0C(title);
        if (chapter == 0) {
            ret = 1;
        } else if (obj->p94->v38() < chapter) {
            ret = 1;
        } else if (obj->p94->v30(chapter, &pos) != 0) {
            ret = 1;
        }
    }
    func_00021BC0((s32) obj->p94, obj->idx78C);
    obj->p94->v60();
    if (ret != 0) {
        return ret;
    }
    obj->lockA8.Lock();
    obj->req.title = title;
    obj->req.seq++;
    obj->req.pos = pos;
    obj->req.vid = ((s32 (*)(void *, s32, s32)) func_00023890)(obj->p94, vid, vidIdx);
    s32 id = ((s32 (*)(void *, s32, s32)) func_00023890)(obj->p94, aud, audIdx);
    obj->req.aud = id;
    if ((id & 0xFFF0) == 0xBD10) {
        ret = 0x601;
    }
    obj->req.sub = ((s32 (*)(void *, s32, s32)) func_00023890)(obj->p94, sub, subIdx);
    obj->req.vidIdx = vid & 0xF;
    obj->req.audIdx = audIdx & 0xF;
    obj->req.subIdx = subIdx & 0x1F;
    obj->req.resume = resume;
    obj->lockA8.Unlock();
    if (ret == 0) {
        func_0002E758((VideoStateObj *) &obj->evfB8, 0x80000000);
    }
    return ret;
}

extern "C" s32 func_0002E6C4(s32 *, s32, s32, s32);
#endif

#if FW_VERSION == 150
extern "C" s32 func_0003EBEC(EngineState *st) {
    func_0002C600((VideoStateObj *) st->cmdLock);
    if (st->state != 0) {
        func_0002E758((VideoStateObj *) st->events, 0x20100000);
        func_0002C61C((VideoStateObj *) st->cmdLock);
        func_0002E6C4(st->idleEvents, 1, 0x11, -1);
    } else {
        func_0002C61C((VideoStateObj *) st->cmdLock);
    }
    return 0;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0003EBEC(EngineState *st) {
    func_0002C600((VideoStateObj *) st->cmdLock);
    if (st->state != 0) {
        func_0002DC44((VideoStateObj *) st->events, 0x20100000);
        func_0002C61C((VideoStateObj *) st->cmdLock);
        func_0002E6C4(st->idleEvents, 1, 0x11, -1);
    } else {
        func_0002C61C((VideoStateObj *) st->cmdLock);
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Obj3A400 {
    u8 pad0[0x68];
    u8 q68[0x34];
    u8 lock9C[0x6D8];
    volatile s32 m774;
    volatile u32 m778;
    s32 m77C;
    s32 m780;
    volatile u8 m784;
    void Method_3A400(s32 a1, s32 a2, u32 cmd);
};

struct Sub3A518 {
    virtual void v0();
    virtual void v1();
    virtual s32 v2(); /* +0x08 */
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual s32 v23(); /* +0x5C */
    virtual s32 v24(); /* +0x60 */
};

struct Obj3A518 {
    u8 pad0[0x68];
    u8 m68[0x2C];
    Sub3A518 *m94;
    u8 pad98[0xC];
    s32 mA4;
    s32 mA8;
    s32 mAC;
    s32 mB0;
    s32 mB4;
    s32 mB8;
    s32 mBC;
    s32 mC0;
    s32 mC4;
    u8 mC8;
    u8 padC9[3];
    u8 mCC[4];
    s32 Method_3A518(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
};

struct Sub3A6B4 {
    virtual void v0();
    virtual void v1();
    virtual s32 v8();       /* +0x8 (2) */
    virtual void vC(s32);   /* +0xC (3) */
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8_(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual s32 v30(s32, s32 *); /* +0x30 (12) */
    virtual void v13();
    virtual s32 v38();      /* +0x38 (14) */
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual s32 v5C();      /* +0x5C (23) */
    virtual void v60();     /* +0x60 (24) */
};

struct Obj3A6B4 {
    u8 pad0[0x68];
    u8 m68[0x2C];
    Sub3A6B4 *m94;
    u8 pad98[0xC];
    s32 mA4;
    s32 mA8;
    s32 mAC;
    s32 mB0;
    s32 mB4;
    s32 mB8;
    s32 mBC;
    s32 mC0;
    s32 mC4;
    bool mC8;
    u8 padC9[3];
    u8 mCC[0x10];
    u8 padDC[0x788 - 0xDC];
    s32 m788;
    s32 m78C;
    s32 m790;
    s32 Method_3A6B4(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, bool a9);
};

extern "C" s32 func_00022C18(s32, s32, s32);

struct Obj3A8F8 {
    u8 pad0[0x94 + LAYOUT_103_P4 + LAYOUT_150_M40];
    void *p94;
    u8 pad98[4];
    u8 m9C[0x70 + LAYOUT_150_P24];
    s32 w10C;
    s32 w110;
    bool b114;
    u8 pad115[3];
    s32 w118;
    s32 w11C;
    bool b120;
    s32 Method_3A8F8(s32 idx, s32 a2);
};

s32 Obj3A8F8::Method_3A8F8(s32 idx, s32 a2) {
    Obj3A8F8 *self = this;
    s32 ret = 0;
    s32 tmp[4];
    func_0002C600((VideoStateObj *)((s32)&self->m9C));
    switch (idx) {
    case 0: {
        ((s32 (*)(void *))(*(void ***)self->p94)[(0x5C + LAYOUT_103_P4) / 4])(self->p94);
        ((s32 (*)(void *, s32, s32 *, s32 *))(*(void ***)self->p94)[0x24 / 4])(self->p94, a2, tmp, &self->w110);
        s32 w = self->w110;
        func_00022C18((s32)self->p94, w, (s32)&self->w10C);
        self->b114 = true;
        ((s32 (*)(void *))(*(void ***)self->p94)[(0x60 + LAYOUT_103_P4) / 4])(self->p94);
        break;
    }
    case 1: {
        ((s32 (*)(void *))(*(void ***)self->p94)[(0x5C + LAYOUT_103_P4) / 4])(self->p94);
        ((s32 (*)(void *, s32, s32 *, s32 *))(*(void ***)self->p94)[0x24 / 4])(self->p94, a2, tmp, &self->w11C);
        s32 w = self->w11C;
        func_00022C18((s32)self->p94, w, (s32)&self->w118);
        self->b120 = true;
        ((s32 (*)(void *))(*(void ***)self->p94)[(0x60 + LAYOUT_103_P4) / 4])(self->p94);
        break;
    }
    default:
        ret = 1;
        break;
    }
    func_0002C61C((VideoStateObj *)((s32)&self->m9C));
    return ret;
}

s32 func_0003ED94(VideoWorkerCtrl *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    switch (arg1) {                                 /* irregular */
    case 1:
        arg0->unk114 = 0;
        break;
    default:
        var_v1 = 1;
        break;
    case 0:
        arg0->unk108 = 0;
        break;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_0003EDBC(EngineState *st, s32 a1, s32 a2) {
    s32 *mtx = st->cmdLock;
    func_0002C600((VideoStateObj *) mtx);
    st->cmd = a1;
    st->cmdArg = a2;
    func_0002E758((VideoStateObj *) st->events, 0x20040000);
    func_0002C61C((VideoStateObj *) mtx);
    return 0;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0003EDBC(EngineState *st, s32 a1, s32 a2) {
    s32 *mtx = st->cmdLock;
    func_0002C600((VideoStateObj *) mtx);
    st->cmd = a1;
    st->cmdArg = a2;
    func_0002DC44((VideoStateObj *) st->events, 0x20040000);
    func_0002C61C((VideoStateObj *) mtx);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct VidMtx9C {
    u8 pad0[0x9C + LAYOUT_103_P4 + LAYOUT_150_M40];
    CMutex mutex;
};


extern "C" s32 func_0003AA88(VidMtx9C *a0, s32 *a1, s32 *a2);

s32 func_0003AA88(VidMtx9C *a0, s32 *a1, s32 *a2) {
    a0->mutex.Lock();
    if (*((u8 *)a0 + (0x420 + LAYOUT_103_P4 + LAYOUT_150_M16)) != 0) {
        s32 y = *(s32 *)((u8 *)a0 + (0xE8 + LAYOUT_103_P4 + LAYOUT_150_M16));
        *a2 = *(s32 *)((u8 *)a0 + (0xEC + LAYOUT_103_P4 + LAYOUT_150_M16));
        *a1 = y;
    } else {
        *a2 = 1;
        *a1 = 0;
    }
    a0->mutex.Unlock();
    return 0;
}

/* the key picture at the end of the title (mode 2, 3) */
struct KeyPos { s32 pos; s32 time; };
extern "C" s32 func_0003EEA8(Engine41E64 *obj, s32 mode, s32 *out) {
    if (out == 0) {
        return 1;
    }
    *out = 0;
    obj->p94->v5C();
    switch (mode) {
    case 1:
        break;
    case 2: {
        u32 idx;
        KeyPos key;
        if (obj->wE8 == 2) {
            idx = obj->wF4 - obj->wEC * 2 - 2;
            if (idx < obj->wF0) {
                idx = obj->wF0;
            }
        } else {
            idx = obj->wF4;
        }
        func_00022B38((s32) obj->p94, idx, (s32) &key);
        obj->p94->v2C(key.time, out);
        break;
    }
    case 3: {
        u32 idx;
        KeyPos key;
        if (obj->wE8 == 2) {
            idx = obj->wF4 - obj->wEC * 2 - 2;
            if (idx < obj->wF0) {
                idx = obj->wF0;
            }
        } else {
            idx = obj->wF4;
        }
        func_00022B38((s32) obj->p94, idx, (s32) &key);
        obj->p94->v2C(key.time, out);
        break;
    }
    default:
        break;
    }
    obj->p94->v60();
    return 0;
}

s32 VideoStateObj::Method_3AB08(s32 *out) {
    ((CMutex *)((u8 *) this + (0x9C + LAYOUT_103_P4 + LAYOUT_150_M40)))->Lock();
    s32 i0 = *(s32 *)((u8 *) this + (0x3C0 + LAYOUT_103_P4 + LAYOUT_150_M16));
    if (i0 != -1) {
        u32 v = ((u32 *)((u8 *) this + (0x128 + LAYOUT_103_P4 + LAYOUT_150_M16)))[i0];
        out[0] = (v >> 8) & 0xFF;
        out[1] = v & 0xFF;
    } else {
        out[0] = 0;
        out[1] = 0;
    }
    s32 i1 = *(s32 *)((u8 *) this + (0x3CC + LAYOUT_103_P4 + LAYOUT_150_M16));
    if (i1 != -1) {
        u32 v = ((u32 *)((u8 *) this + (0x14C + LAYOUT_103_P4 + LAYOUT_150_M16)))[i1];
        out[2] = (v >> 8) & 0xFF;
        out[3] = v & 0xFF;
    } else {
        out[2] = 0;
        out[3] = 0;
    }
    s32 i2 = *(s32 *)((u8 *) this + (0x3D8 + LAYOUT_103_P4 + LAYOUT_150_M16));
    if (i2 != -1) {
        u32 v = ((u32 *)((u8 *) this + (0x16C + LAYOUT_103_P4 + LAYOUT_150_M16)))[i2];
        out[4] = (v >> 8) & 0xFF;
        out[5] = v & 0xFF;
    } else {
        out[4] = 0;
        out[5] = 0;
    }
    ((CMutex *)((u8 *) this + (0x9C + LAYOUT_103_P4 + LAYOUT_150_M40)))->Unlock();
    return 0;
}

struct StreamInfo_3ABF0 {
    s32 langHi;
    s32 langLo;
    s32 cur;
    s32 total;
    s32 extra;
    u8 isFirst;
};

s32 VideoStateObj::Method_3ABF0(StreamInfo_3ABF0 *out) {
    s32 ret = 0;
    if (this->streamLang[1] == 0) {
        ret = 0x501;
        out->cur = 1;
        out->total = 0;
        out->langHi = 0;
        out->langLo = 0;
        out->isFirst = 0;
    } else {
        s32 idx = (this->unk3C0 + 1) & 0xF;
        if (this->streamLang[idx] == 0) {
            idx = 0;
        }
        s32 n = idx + 1;
        out->cur = n;
        out->total = n;
        out->langHi = ((u8 *)&this->streamLang[idx])[1];
        out->isFirst = (idx == 0);
        out->langLo = ((u8 *)&this->streamLang[idx])[0];
    }
    out->extra = 0x3031;
    return ret;
}
#endif

#if FW_VERSION < 201
struct Out3AC80 {
    s32 langHi;
    s32 langLo;
    s32 cur;
    s32 total;
    long extra;
    bool isFirst;
};
struct Entry3AC80 {
    s32 unk0;
    long f0;
    s32 f4;
    s32 f8;
    u8 flag;
};
struct Entry28C {
    long f0;
    s32 f4;
};
/* the stream tables of the player: subtitles (arr14C) and sound (arr16C), 0-terminated, with the selected entries */
struct StreamTables {
    u8 pad0[0x14C + PER_FW(0, 4, -0xC, -0xC)];
    u32 arr14C[8];
    s32 arr16C[32];
    Entry3AC80 entries[8];
    Entry28C entries28C[32];
    u8 pad38C[0x40];
    s32 curIdx;
    u8 pad3D0[8];
    s32 curIdx2;
    s32 Method_3AC80(Out3AC80 *out);
    s32 Method_3AE08(Out3AC80 *out);
    s32 Method_3AEB0(Out3AC80 *out);
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 StreamTables::Method_3AC80(Out3AC80 *out) {
    s32 ret = 0;
    if (arr14C[0] == 0 || arr14C[1] == 0) {
        ret = 0x501;
        out->cur = 1;
        out->total = 0;
        out->langHi = 0;
        out->langLo = 0;
        out->isFirst = false;
    } else {
        s32 start = 0;
        if (curIdx != -1) {
            start = (curIdx + 1) & 0xF;
            if (arr14C[start] == 0) {
                start = 0;
            }
        }
        out->langHi = 0;
        s32 i;
        for (i = start; i < 8; i++) {
            if (arr14C[i] == 0) {
                break;
            }
            if (entries[i].flag != 0) {
                out->langHi = (arr14C[i] & 0xFF00) >> 8;
                out->langLo = arr14C[i] & 0xFF;
                out->extra = entries[i].f0;
                out->isFirst = (i == 0);
                out->cur = entries[i].f4;
                out->total = entries[i].f8;
                break;
            }
        }
        if (out->langHi == 0) {
            for (i = 0; (u32)i < (u32)start; i++) {
                if (entries[i].flag != 0) {
                    out->langHi = (arr14C[i] & 0xFF00) >> 8;
                    out->langLo = arr14C[i] & 0xFF;
                    out->extra = entries[i].f0;
                    out->isFirst = (i == 0);
                    out->cur = entries[i].f4;
                    out->total = entries[i].f8;
                    break;
                }
            }
            if (out->langHi == 0) {
                ret = 0x501;
                out->cur = 0;
                out->total = 0;
                out->langHi = 0;
                out->langLo = 0;
                out->isFirst = false;
            }
        }
    }
    return ret;
}

s32 StreamTables::Method_3AE08(Out3AC80 *out) {
    s32 ret = 0;
    if (arr16C[0] == 0) {
        out->cur = 1;
        out->total = 0;
        out->langHi = 0;
        out->langLo = 0;
        ret = 0x501;
        out->isFirst = false;
    } else {
        s32 i = 0;
        if (curIdx2 != -1) {
            i = (curIdx2 + 1) & 0x1F;
            if (arr16C[i] == 0) {
                i = 0;
            }
        }
        out->langHi = (arr16C[i] >> 8) & 0xFF;
        out->isFirst = i == 0;
        out->extra = entries28C[i].f0;
        out->langLo = arr16C[i] & 0xFF;
        out->cur = i + 1;
        out->total = entries28C[i].f4;
    }
    return ret;
}

s32 StreamTables::Method_3AEB0(Out3AC80 *out) {
    s32 ret = 0;
    if (arr16C[0] == 0) {
        ret = 0x501;
        out->cur = 1;
        out->total = 0;
        out->langHi = 0;
        out->langLo = 0;
        out->isFirst = false;
    } else {
        s32 idx = 0;
        if (curIdx2 != -1) {
            idx = curIdx2;
        }
        out->langHi = (arr16C[idx] >> 8) & 0xFF;
        out->langLo = arr16C[idx] & 0xFF;
        out->extra = entries28C[idx].f0;
        out->cur = idx + 1;
        out->total = entries28C[idx].f4;
        out->isFirst = (idx == 0);
    }
    return ret;
}

s32 func_0003F3EC(void) {
    return 0;
}

s32 func_0003F3F4(void) {
    return 0;
}

s32 func_0003F3FC(void) {
    return 0;
}

s32 func_0003F404(VideoStateObj *arg0, s32 arg1) {
    arg0->unkC8 = arg1;
    return 0;
}

s32 func_0003F410(VideoStateObj *arg0, s32 arg1) {
    arg0->unkCC = arg1;
    return 0;
}

s32 func_0003F41C(VideoStateObj *arg0, s32 arg1) {
    arg0->unkD0 = arg1;
    return 0;
}

s32 func_0003F428(VideoCoreEngine *arg0, s32 arg1) {
    arg0->unk778 = arg1;
    func_0002E758((VideoStateObj *)((u8 *)arg0 + 0xB8), 0x10000U);
    return 0;
}

s32 func_0003F450(VideoCoreEngine *arg0, s32 arg1) {
    arg0->unk77C = arg1;
    func_0002E758((VideoStateObj *)((u8 *)arg0 + 0xB8), 0x20000U);
    return 0;
}

struct Unit3F478 {
    u8 pad0[0x10];
    s32 gen10;
};

/* gives an access unit back, and wakes the demuxer if it waits for one */
extern "C" s32 func_0003F478(Engine41E64 *obj, Unit3F478 *elem) {
    obj->lock78.Lock();
    obj->pool864.release(elem);
    func_0002E758((VideoStateObj *) &obj->evfB8, 1);
    s32 ready;
    if (obj->w77C == elem->gen10) {
        ready = func_0002E6C4((s32 *) &obj->evfB8, 0x11, 0, 0);
    } else {
        ready = func_0002E6C4((s32 *) &obj->evfB8, 0x111, 0, 0);
    }
    if (ready) {
        func_0002E758((VideoStateObj *) &obj->evfB8, 0x20000000);
    }
    obj->lock78.Unlock();
    return 0;
}

/* gives an access unit back, and wakes the demuxer if it waits for one */
extern "C" s32 func_0003F59C(Engine41E64 *obj, Unit3F478 *elem) {
    obj->lock78.Lock();
    obj->pool914.release(elem);
    func_0002E758((VideoStateObj *) &obj->evfB8, 2);
    s32 ready;
    if (obj->w77C == elem->gen10) {
        ready = func_0002E6C4((s32 *) &obj->evfB8, 0x22, 0, 0);
    } else {
        ready = func_0002E6C4((s32 *) &obj->evfB8, 0x122, 0, 0);
    }
    if (ready) {
        func_0002E758((VideoStateObj *) &obj->evfB8, 0x20000000);
    }
    obj->lock78.Unlock();
    return 0;
}

extern "C" s32 func_0002E6C4(s32 *, s32, s32, s32);
#endif

#if FW_VERSION == 150
extern "C" s32 func_0003F6C0(EngineState *st, s32 *item) {
    func_0002C600((VideoStateObj *) st->cmdLock);
    EngineItemQueue *queue = &st->queue;
    func_0002C600((VideoStateObj *) st->queue.lock);
    for (u32 i = 0; i < queue->count; i++) {
        if (queue->data[i] == item) {
            s32 *last = queue->data[queue->count - 1];
            queue->count--;
            queue->data[i] = last;
            queue->data[queue->count] = item;
            break;
        }
    }
    func_0002C61C((VideoStateObj *) queue->lock);
    func_0002E758((VideoStateObj *) st->events, 4);
    if (st->seq == item[3]) {
        if (func_0002E6C4(st->events, 0x44, 0, 0) != 0) {
            func_0002E758((VideoStateObj *) st->events, 0x20000000);
        }
    }
    func_0002C61C((VideoStateObj *) st->cmdLock);
    return 0;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0003F6C0(EngineState *st, s32 *item) {
    func_0002C600((VideoStateObj *) st->cmdLock);
    EngineItemQueue *queue = &st->queue;
    func_0002C600((VideoStateObj *) st->queue.lock);
    for (u32 i = 0; i < queue->count; i++) {
        if (queue->data[i] == item) {
            s32 *last = queue->data[queue->count - 1];
            queue->count--;
            queue->data[i] = last;
            queue->data[queue->count] = item;
            break;
        }
    }
    func_0002C61C((VideoStateObj *) queue->lock);
    func_0002DC44((VideoStateObj *) st->events, 4);
    if (st->seq == item[3]) {
        if (func_0002E6C4(st->events, 0x44, 0, 0) != 0) {
            func_0002DC44((VideoStateObj *) st->events, 0x20000000);
        }
    }
    func_0002C61C((VideoStateObj *) st->cmdLock);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0003F7D4(VideoStateObj *arg0, s32 arg1) {
    arg0->unk70 = arg1;
    return 0;
}

s32 func_0003F7E0(VideoCoreState *arg0, s32 arg1) {
    arg0->unkB88 = arg1;
    return 0;
}

s32 func_0003F7EC(VideoStateObj *arg0, s32 arg1) {
    arg0->unk74 = arg1;
    return 0;
}

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00044F58);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00044F70);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00044FA0);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00044FB0);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00044FC0);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00049ED4);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00049EE4);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00049EEC);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00049EF4);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00044FCC);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00044FE8);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00045018);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00045030);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_0004503C);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00045048);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00049F70);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00049F7C);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00049F88);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00045054);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_0004505C);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00049FA8);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00049FB0);

INCLUDE_RODATA("nonmatchings/video_plugin_00038E64", D_00049FB8);
#endif

#if FW_VERSION < 201
struct Msg3A400 { s32 a, b, c, d; };
#endif

#if FW_VERSION < 150
struct Obj3A400 {
    u8 pad0[0x68];
    u8 q68[0x34 + PER_FW(0, 4, 4, 4)];
    u8 lock9C[0x6D8];
    volatile s32 m774;
    volatile u32 m778;
    s32 m77C;
#if FW_VERSION >= 103
    u32 m784_103;
#endif
    s32 m780;
    volatile u8 m784;
    void Method_3A400(s32 a1, s32 a2, u32 cmd);
};
#endif

#if FW_VERSION == 100
void Obj3A400::Method_3A400(s32 a1, s32 a2, u32 cmd) {
    Obj3A400 *self = this;
    func_0002C600((VideoStateObj *)((s32)self->lock9C));
    switch (cmd) {
    case 0:
        if (self->m774 == 1) {
            self->m778 &= ~0x70;
            Msg3A400 m;
            m.a = 3;
            m.b = self->m77C;
            m.c = 0;
            m.d = 0;
            func_0002B164(self->q68, &m);
        }
        break;
    case 1:
        if (self->m774 == 2) {
            self->m774 = 1;
            Msg3A400 m;
            m.a = 3;
            m.b = self->m77C;
            m.c = 0;
            m.d = 0;
            func_0002B164(self->q68, &m);
        }
        break;
    case 3:
        self->m784 = 1;
        if (self->m774 == 2) {
            self->m774 = 1;
            Msg3A400 m;
            m.a = cmd;
            m.b = self->m77C;
            m.c = 0;
            m.d = 0;
            func_0002B164(self->q68, &m);
        } else if (self->m774 == 1) {
            Msg3A400 m;
            m.a = cmd;
            m.b = self->m77C;
            m.c = 0;
            m.d = 0;
            func_0002B164(self->q68, &m);
        }
        break;
    }
    func_0002C61C((VideoStateObj *)((s32)self->lock9C));
}
#endif

#if FW_VERSION < 150
struct Sub3A518 {
    virtual void v0();
    virtual void v1();
    virtual s32 v2(); /* +0x08 */
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
#if FW_VERSION >= 103
    virtual void v22_103();
#endif
    virtual s32 v23(); /* +0x5C */
    virtual s32 v24(); /* +0x60 */
};
struct Obj3A518 {
    u8 pad0[0x68];
    u8 m68[0x2C + LAYOUT_103_P4];
    Sub3A518 *m94;
    u8 pad98[0xC];
    s32 mA4;
    s32 mA8;
    s32 mAC;
    s32 mB0;
    s32 mB4;
    s32 mB8;
    s32 mBC;
    s32 mC0;
    s32 mC4;
    u8 mC8;
    u8 padC9[3];
    u8 mCC[4];
    s32 Method_3A518(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
};
#endif

#if FW_VERSION < 201
struct Msg3A518 {
    s32 m0, m4, m8, mC;
    Msg3A518(s32 a, s32 b, s32 c, s32 d) : m0(a), m4(b), m8(c), mC(d) {}
};
#endif

#if FW_VERSION == 100
s32 Obj3A518::Method_3A518(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    Obj3A518 *self = this;
    self->m94->v23();
    s32 ret = 0;
    if (a1 == 0 || self->m94->v2() < a1) {
        ret = 1;
    }
    self->m94->v24();
    if (ret != 0) return ret;
    ((void (*)(void *))func_0002C600)(&self->mCC);
    self->mA4 = a1;
    self->mC4++;
    self->mA8 = a2;
    self->mAC = ((s32 (*)(void *, s32, s32))func_00023890)(self->m94, a3, a4);
    self->mB4 = ((s32 (*)(void *, s32, s32))func_00023890)(self->m94, a5, a6);
    self->mBC = ((s32 (*)(void *, s32, s32))func_00023890)(self->m94, a7, a8);
    self->mB0 = a3 & 0xF;
    self->mB8 = a6 & 0xF;
    self->mC0 = a8 & 0xF;
    self->mC8 = 0;
    Msg3A518 msg(1, self->mC4, 0, 0);
    ((void (*)(void *))func_0002C61C)(&self->mCC);
    func_0002B164(&self->m68, &msg);
    return 0;
}
#endif

#if FW_VERSION < 150
struct Sub3A6B4 {
    virtual void v0();
    virtual void v1();
    virtual s32 v8();       /* +0x8 (2) */
    virtual void vC(s32);   /* +0xC (3) */
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8_(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual s32 v30(s32, s32 *); /* +0x30 (12) */
    virtual void v13();
    virtual s32 v38();      /* +0x38 (14) */
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
#if FW_VERSION >= 103
    virtual void v22_103();
#endif
    virtual s32 v5C();      /* +0x5C (23) */
    virtual void v60();     /* +0x60 (24) */
};
#endif

#if FW_VERSION < 201
struct Msg3A6B4 { s32 m0, m4, m8, mC; };
#endif

#if FW_VERSION < 150
struct Obj3A6B4 {
    u8 pad0[0x68];
    u8 m68[0x2C + LAYOUT_103_P4];
    Sub3A6B4 *m94;
    u8 pad98[0xC];
    s32 mA4;
    s32 mA8;
    s32 mAC;
    s32 mB0;
    s32 mB4;
    s32 mB8;
    s32 mBC;
    s32 mC0;
    s32 mC4;
    bool mC8;
    u8 padC9[3];
    u8 mCC[0x10];
    u8 padDC[0x788 - 0xDC + LAYOUT_103_P4];
    s32 m788;
    s32 m78C;
    s32 m790;
    s32 Method_3A6B4(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, bool a9);
};
#endif

#if FW_VERSION == 100
s32 Obj3A6B4::Method_3A6B4(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, bool a9) {
    Obj3A6B4 *self = this;
    s32 err = 0;
    s32 tmp10;
    self->m94->v5C();
    func_00021BC0((s32)self->m94, self->m790);
    if (a1 != 0) {
        if (self->m94->v8() < a1) {
            err = 1;
        } else {
            self->m94->vC(a1);
            if (a2 == 0 || self->m94->v38() < a2 || self->m94->v30(a2, &tmp10) != 0) {
                err = 1;
            }
        }
    } else {
        err = 1;
    }
    func_00021BC0((s32)self->m94, self->m788);
    self->m94->v60();
    if (err != 0) return err;
    ((void (*)(void *))func_0002C600)(&self->mCC);
    self->mA4 = a1;
    self->mC4++;
    self->mA8 = tmp10;
    self->mAC = ((s32 (*)(Sub3A6B4 *, s32, s32))func_00023890)(self->m94, a3, a4);
    self->mB4 = ((s32 (*)(Sub3A6B4 *, s32, s32))func_00023890)(self->m94, a5, a6);
    self->mBC = ((s32 (*)(Sub3A6B4 *, s32, s32))func_00023890)(self->m94, a7, a8);
    self->mB0 = a3 & 0xF;
    self->mB8 = a6 & 0xF;
    self->mC0 = a8 & 0xF;
    self->mC8 = a9;
    Msg3A6B4 msg;
    msg.m0 = 1;
    msg.m4 = self->mC4;
    msg.m8 = 0;
    msg.mC = 0;
    ((void (*)(void *))func_0002C61C)(&self->mCC);
    func_0002B164(&self->m68, &msg);
    return 0;
}

s32 func_0003A8C4(s32 arg0) {
    s32 temp_s0;

    temp_s0 = arg0 + 0x9C;
    func_0002C600((VideoStateObj *)(temp_s0));
    func_0002C61C((VideoStateObj *)(temp_s0));
    return 0;
}
#endif

#if FW_VERSION < 150
extern "C" s32 func_00022C18(s32, s32, s32);
struct Obj3A8F8 {
    u8 pad0[0x94 + LAYOUT_103_P4 + LAYOUT_150_M40];
    void *p94;
    u8 pad98[4];
    u8 m9C[0x70 + LAYOUT_150_P24];
    s32 w10C;
    s32 w110;
    bool b114;
    u8 pad115[3];
    s32 w118;
    s32 w11C;
    bool b120;
    s32 Method_3A8F8(s32 idx, s32 a2);
};
#endif

#if FW_VERSION == 103
extern "C" void func_0003CBF8(struct Obj3A028 *obj) {
    for (u32 i = 0; i < 9; i++) { if (obj->a128[i] == 0) break; }
    for (u32 i = 0; i < 8; i++) { if (obj->a14C[i] == 0) break; }
    for (u32 i = 0; i < 32; i++) { if (obj->a16C[i] == 0) break; }
    if (obj->b764 != 0) {
        for (u32 i = 0; i < 9; i++) { if (obj->a46C[i] == 0) break; }
        for (u32 i = 0; i < 8; i++) { if (obj->a490[i] == 0) break; }
        for (u32 i = 0; i < 32; i++) { if (obj->a4B0[i] == 0) break; }
    }
    func_00041B1C((s32) obj->evA2C_103);
}

extern "C" {
s32 func_0003E720(struct Obj3A110 *);
s32 func_00041F0C(VidIoWorker *, s32);
s32 func_0003F544(struct Obj3CB64 *, s32, s32);
}

/* commands of the player; an error goes to the listener */
extern "C" s32 func_0003A110(struct Obj3A110 *obj, s32 cmd, s32 arg2, s32 arg3) {
    s32 r = 0;
    switch (cmd) {
    case 0:
    case 10:
        break;
    case 1: {
        u8 *l9C = obj->lock9C;
        ((void (*)(void *))func_0002C600)(l9C);
        u8 *lCC = obj->lockCC;
        ((void (*)(void *))func_0002C600)(lCC);
        obj->w778 = 0;
        obj->w780 = 0;
        obj->w76C = 0;
        r = func_0003B394((Obj3B394 *) obj, arg2);
        ((void (*)(void *))func_0002C61C)(lCC);
        ((void (*)(void *))func_0002C61C)(l9C);
        break;
    }
    case 2: {
        u8 *l9C = obj->lock9C;
        ((void (*)(void *))func_0002C600)(l9C);
        obj->w76C = 0;
        r = func_0003B624(obj);
        obj->b78D_103 = 0;
        ((void (*)(void *))func_0002C61C)(l9C);
        break;
    }
    case 3: {
        u8 *l9C = obj->lock9C;
        ((void (*)(void *))func_0002C600)(l9C);
        if (obj->w77C != arg2 || obj->b78D_103) {
            ((void (*)(void *))func_0002C61C)(l9C);
            break;
        }
        if (obj->w774 == 2) {
            if (arg3 != 1) {
                ((void (*)(void *))func_0002C61C)(l9C);
                break;
            }
            obj->w774 = arg3;
        }
        r = func_0003BCA4((Obj3BCA4 *) obj);
        ((void (*)(void *))func_0002C61C)(l9C);
        if (r != 0) {
            break;
        }
        ((void (*)(void *))func_0002C600)(l9C);
        r = func_0003E720(obj);
        ((void (*)(void *))func_0002C61C)(l9C);
        if (r != 0) {
            break;
        }
        ((void (*)(void *))func_0002C600)(l9C);
        r = func_0003C270((Obj3C270 *) obj);
        ((void (*)(void *))func_0002C61C)(l9C);
        if (r != 0) {
            break;
        }
        ((void (*)(void *))func_0002C600)(l9C);
        if ((obj->w778 & 0x11) == 0 || (obj->w778 & 0x22) == 0 || (obj->w778 & 0x44) == 0) {
            func_00041F0C((VidIoWorker *) obj->subA1C, 0);
            Msg3A110 msg;
            msg.a = 3;
            msg.b = obj->w77C;
            msg.c = 0;
            msg.d = 0;
            func_0002B164(obj->q68, &msg);
        }
        ((void (*)(void *))func_0002C61C)(l9C);
        break;
    }
    case 4: {
        u8 *l9C = obj->lock9C;
        ((void (*)(void *))func_0002C600)(l9C);
        switch (arg2) {
        case 0:
            r = func_0003F544((struct Obj3CB64 *) obj, 0, arg3);
            break;
        case 1:
            break;
        case 2:
            r = func_0003CB64((struct Obj3CB64 *) obj, 2, arg3);
            break;
        case 3:
            r = func_0003C73C((struct Obj3CB64 *) obj, 3, arg3);
            break;
        }
        ((void (*)(void *))func_0002C61C)(l9C);
        break;
    }
    case 5:
    case 6:
    case 7:
        func_00022110((Mp4StreamCtx *) (obj->p94), (u8) arg2, (u8) arg3);
        break;
    case 8:
        if (arg2 == obj->w77C) {
            obj->w780 |= 1;
            if (obj->w780 == 3) {
                func_0003EE18((S3EE18 *) obj->subA1C, 1);
                if (obj->b764 != 0) {
                    func_0003B878(obj);
                }
            }
        }
        break;
    case 9:
        if (arg2 == obj->w77C) {
            obj->w780 |= 2;
            if (obj->w780 == 3) {
                func_0003EE18((S3EE18 *) obj->subA1C, 1);
                if (obj->b764 != 0) {
                    func_0003B878(obj);
                } else {
                    obj->w774 = 0;
                    sceMpegFlushAllStream((s32) obj->mpeg940);
                    func_0003D8E0((Obj3B394 *) obj);
                }
            }
        }
        break;
    }
    if (r != 0) {
        if (obj->listenerAC0 != 0) {
            Event3A110 ev = {3, 0, 0, 0, 6, r};
            obj->listenerAC0->Notify(&ev);
        }
    }
    /* no return value: reproduces the original source */
}

/* an event of the reader: seek number in the upper half, kind in the lower one */
void Obj3A400::Method_3A400(s32 a1, s32 a2, u32 cmd) {
    func_0002C600((VideoStateObj *)((s32)lock9C));
    if ((cmd & 0xFFFF0000) == m784_103) {
        switch (cmd & 0xFFFF) {
        case 0:
            if (m774 == 1) {
                m778 &= ~0x70;
                Msg3A400 m;
                m.a = 3;
                m.b = m77C;
                m.c = 0;
                m.d = 0;
                func_0002B164(q68, &m);
            }
            break;
        case 1:
            if (m774 == 2) {
                Msg3A400 m;
                m.a = 3;
                m.b = m77C;
                m.c = 1;
                m.d = 0;
                func_0002B164(q68, &m);
            }
            break;
        case 3:
            m784 = 1;
            if (m774 == 2) {
                Msg3A400 m;
                m.a = 3;
                m.b = m77C;
                m.c = 1;
                m.d = 0;
                func_0002B164(q68, &m);
            } else if (m774 == 1) {
                Msg3A400 m;
                m.a = 3;
                m.b = m77C;
                m.c = 0;
                m.d = 0;
                func_0002B164(q68, &m);
            }
            break;
        }
    }
    func_0002C61C((VideoStateObj *)((s32)lock9C));
}

s32 Obj3A518::Method_3A518(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    m94->v23();
    s32 ret = 0;
    if (a1 == 0 || m94->v2() < a1) {
        ret = 1;
    }
    m94->v24();
    if (ret != 0) return ret;
    ((void (*)(void *))func_0002C600)(&mCC);
    mA4 = a1;
    mC4++;
    mA8 = a2;
    mAC = ((s32 (*)(void *, s32, s32))func_00023890)(m94, a3, a4);
    s32 id = ((s32 (*)(void *, s32, s32))func_00023890)(m94, a5, a6);
    mB4 = id;
    if ((id & 0xFFF0) == 0xBD10) {
        ret = 0x601;
    }
    mBC = ((s32 (*)(void *, s32, s32))func_00023890)(m94, a7, a8);
    mB0 = a3 & 0xF;
    mB8 = a6 & 0xF;
    mC0 = a8 & 0x1F;
    mC8 = 0;
    Msg3A518 msg(1, mC4, 0, 0);
    ((void (*)(void *))func_0002C61C)(&mCC);
    if (ret == 0) {
        func_0002B164(&m68, &msg);
    }
    return ret;
}

s32 Obj3A6B4::Method_3A6B4(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, bool a9) {
    s32 err = 0;
    s32 tmp10;
    m94->v5C();
    func_00021BC0((s32)m94, m790);
    if (a1 == 0 || m94->v8() < a1) {
        err = 1;
    } else {
        m94->vC(a1);
        if (a2 == 0) {
            err = 1;
        } else if (m94->v38() < a2) {
            err = 1;
        } else if (m94->v30(a2, &tmp10) != 0) {
            err = 1;
        }
    }
    func_00021BC0((s32)m94, m788);
    m94->v60();
    if (err != 0) return err;
    ((void (*)(void *))func_0002C600)(&mCC);
    mA4 = a1;
    mC4++;
    mA8 = tmp10;
    mAC = ((s32 (*)(Sub3A6B4 *, s32, s32))func_00023890)(m94, a3, a4);
    s32 id = ((s32 (*)(Sub3A6B4 *, s32, s32))func_00023890)(m94, a5, a6);
    mB4 = id;
    if ((id & 0xFFF0) == 0xBD10) {
        err = 0x601;
    }
    mBC = ((s32 (*)(Sub3A6B4 *, s32, s32))func_00023890)(m94, a7, a8);
    mB0 = a3 & 0xF;
    mB8 = a6 & 0xF;
    mC0 = a8 & 0x1F;
    mC8 = a9;
    Msg3A6B4 msg;
    msg.m0 = 1;
    msg.m4 = mC4;
    msg.m8 = 0;
    msg.mC = 0;
    ((void (*)(void *))func_0002C61C)(&mCC);
    if (err == 0) {
        func_0002B164(&m68, &msg);
    }
    return err;
}

s32 func_0003A8C4(s32 arg0) {
    s32 temp_s0;

    temp_s0 = arg0 + 0xA0;
    func_0002C600((VideoStateObj *)(temp_s0));
    func_0002C61C((VideoStateObj *)(temp_s0));
    return 0;
}
#endif

#if FW_VERSION < 150
s32 Obj3A8F8::Method_3A8F8(s32 idx, s32 a2) {
    Obj3A8F8 *self = this;
    s32 ret = 0;
    s32 tmp[4];
    func_0002C600((VideoStateObj *)((s32)&self->m9C));
    switch (idx) {
    case 0: {
        ((s32 (*)(void *))(*(void ***)self->p94)[(0x5C + LAYOUT_103_P4) / 4])(self->p94);
        ((s32 (*)(void *, s32, s32 *, s32 *))(*(void ***)self->p94)[0x24 / 4])(self->p94, a2, tmp, &self->w110);
        s32 w = self->w110;
        func_00022C18((s32)self->p94, w, (s32)&self->w10C);
        self->b114 = true;
        ((s32 (*)(void *))(*(void ***)self->p94)[(0x60 + LAYOUT_103_P4) / 4])(self->p94);
        break;
    }
    case 1: {
        ((s32 (*)(void *))(*(void ***)self->p94)[(0x5C + LAYOUT_103_P4) / 4])(self->p94);
        ((s32 (*)(void *, s32, s32 *, s32 *))(*(void ***)self->p94)[0x24 / 4])(self->p94, a2, tmp, &self->w11C);
        s32 w = self->w11C;
        func_00022C18((s32)self->p94, w, (s32)&self->w118);
        self->b120 = true;
        ((s32 (*)(void *))(*(void ***)self->p94)[(0x60 + LAYOUT_103_P4) / 4])(self->p94);
        break;
    }
    default:
        ret = 1;
        break;
    }
    func_0002C61C((VideoStateObj *)((s32)&self->m9C));
    return ret;
}

s32 func_0003AA24(VideoWorker103 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    switch (arg1) {                                 /* irregular */
    case 1:
        arg0->unk120 = 0;
        break;
    default:
        var_v1 = 1;
        break;
    case 0:
        arg0->unk114 = 0;
        break;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100
// symbol: func_0003AA4C
#endif

#if FW_VERSION < 150
s32 VidQueOwner_68::Post_0003AA4C(s32 a1, s32 a2) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

struct VidMtx9C {
    u8 pad0[0x9C + LAYOUT_103_P4 + LAYOUT_150_M40];
    CMutex mutex;
};

extern "C" s32 func_0003AA88(VidMtx9C *a0, s32 *a1, s32 *a2);
#endif

#if FW_VERSION == 100
s32 func_0003AA88(VidMtx9C *a0, s32 *a1, s32 *a2) {
    a0->mutex.Lock();
    if (*((u8 *)a0 + (0x420 + LAYOUT_103_P4 + LAYOUT_150_M16)) != 0) {
        s32 y = *(s32 *)((u8 *)a0 + (0xE8 + LAYOUT_103_P4 + LAYOUT_150_M16));
        *a2 = *(s32 *)((u8 *)a0 + (0xEC + LAYOUT_103_P4 + LAYOUT_150_M16));
        *a1 = y;
    } else {
        *a2 = 1;
        *a1 = 0;
    }
    a0->mutex.Unlock();
    return 0;
}
#endif

#if FW_VERSION < 150
struct StreamInfo_3ABF0 {
    s32 langHi;
    s32 langLo;
    s32 cur;
    s32 total;
    s32 extra;
    u8 isFirst;
};
#endif

#if FW_VERSION == 103
s32 func_0003AA88(VidMtx9C *a0, s32 *a1, s32 *a2) {
    a0->mutex.Lock();
    if (*((u8 *)a0 + (0x420 + LAYOUT_103_P4 + LAYOUT_150_M4)) != 0) {
        s32 y = *(s32 *)((u8 *)a0 + (0xE8 + LAYOUT_103_P4 + LAYOUT_150_M4));
        *a2 = *(s32 *)((u8 *)a0 + (0xEC + LAYOUT_103_P4 + LAYOUT_150_M4));
        *a1 = y;
    } else {
        *a2 = 1;
        *a1 = 0;
    }
    a0->mutex.Unlock();
    return 0;
}

struct KeyPos { s32 pos; s32 time; };
struct Obj3D7E4 {
    u8 pad0[0x98];
    P94_3CB64 *p94;
    u8 pad9C[0xF8 - 0x9C];
    s32 wF4;
};

/* the time of the last key picture (mode 2, 3) */
extern "C" s32 func_0003D7E4(Obj3D7E4 *obj, s32 mode, s32 *out) {
    if (out == 0) {
        return 1;
    }
    *out = 0;
    obj->p94->v5C();
    switch (mode) {
    case 1:
        break;
    case 2: {
        KeyPos key;
        obj->p94->v2C(obj->wF4, out);
        func_00022B38((s32) obj->p94, obj->wF4, (s32) &key);
        obj->p94->v2C(key.time, out);
        break;
    }
    case 3: {
        KeyPos key;
        obj->p94->v2C(obj->wF4, out);
        func_00022B38((s32) obj->p94, obj->wF4, (s32) &key);
        obj->p94->v2C(key.time, out);
        break;
    }
    default:
        break;
    }
    obj->p94->v60();
    return 0;
}
#endif

#if FW_VERSION < 150
s32 VideoStateObj::Method_3AB08(s32 *out) {
    ((CMutex *)((u8 *) this + (0x9C + LAYOUT_103_P4 + LAYOUT_150_M40)))->Lock();
    s32 i0 = *(s32 *)((u8 *) this + (0x3C0 + LAYOUT_103_P4 + LAYOUT_150_M16));
    if (i0 != -1) {
        u32 v = ((u32 *)((u8 *) this + (0x128 + LAYOUT_103_P4 + LAYOUT_150_M16)))[i0];
        out[0] = (v >> 8) & 0xFF;
        out[1] = v & 0xFF;
    } else {
        out[0] = 0;
        out[1] = 0;
    }
    s32 i1 = *(s32 *)((u8 *) this + (0x3CC + LAYOUT_103_P4 + LAYOUT_150_M16));
    if (i1 != -1) {
        u32 v = ((u32 *)((u8 *) this + (0x14C + LAYOUT_103_P4 + LAYOUT_150_M16)))[i1];
        out[2] = (v >> 8) & 0xFF;
        out[3] = v & 0xFF;
    } else {
        out[2] = 0;
        out[3] = 0;
    }
    s32 i2 = *(s32 *)((u8 *) this + (0x3D8 + LAYOUT_103_P4 + LAYOUT_150_M16));
    if (i2 != -1) {
        u32 v = ((u32 *)((u8 *) this + (0x16C + LAYOUT_103_P4 + LAYOUT_150_M16)))[i2];
        out[4] = (v >> 8) & 0xFF;
        out[5] = v & 0xFF;
    } else {
        out[4] = 0;
        out[5] = 0;
    }
    ((CMutex *)((u8 *) this + (0x9C + LAYOUT_103_P4 + LAYOUT_150_M40)))->Unlock();
    return 0;
}

s32 VideoStateObj::Method_3ABF0(StreamInfo_3ABF0 *out) {
    s32 ret = 0;
    if (this->streamLang[1] == 0) {
        ret = 0x501;
        out->cur = 1;
        out->total = 0;
        out->langHi = 0;
        out->langLo = 0;
        out->isFirst = 0;
    } else {
#if FW_VERSION >= 103
        s32 idx = (this->unk3C0 + 1) & 0xF;
#else
        s32 idx = this->unk3C0 + 1;
#endif
        if (this->streamLang[idx] == 0) {
            idx = 0;
        }
        s32 n = idx + 1;
        out->cur = n;
        out->total = n;
        out->langHi = ((u8 *)&this->streamLang[idx])[1];
        out->isFirst = (idx == 0);
        out->langLo = ((u8 *)&this->streamLang[idx])[0];
    }
    out->extra = 0x3031;
    return ret;
}

s32 StreamTables::Method_3AC80(Out3AC80 *out) {
    s32 ret = 0;
    if (arr14C[0] == 0 || arr14C[1] == 0) {
        ret = 0x501;
        out->cur = 1;
        out->total = 0;
        out->langHi = 0;
        out->langLo = 0;
        out->isFirst = false;
    } else {
        s32 start = 0;
        if (curIdx != -1) {
#if FW_VERSION >= 103
            start = (curIdx + 1) & 0xF;
#else
            start = curIdx + 1;
#endif
            if (arr14C[start] == 0) {
                start = 0;
            }
        }
        out->langHi = 0;
        s32 i;
#if FW_VERSION >= 103
        for (i = start; i < 8; i++) {
            if (arr14C[i] == 0) {
                break;
            }
#else
        for (i = start; arr14C[start] != 0; i++) {
#endif
            if (entries[i].flag != 0) {
                out->langHi = (arr14C[i] & 0xFF00) >> 8;
                out->langLo = arr14C[i] & 0xFF;
                out->extra = entries[i].f0;
                out->isFirst = (i == 0);
                out->cur = entries[i].f4;
                out->total = entries[i].f8;
                break;
            }
        }
        if (out->langHi == 0) {
            for (i = 0; (u32)i < (u32)start; i++) {
                if (entries[i].flag != 0) {
                    out->langHi = (arr14C[i] & 0xFF00) >> 8;
                    out->langLo = arr14C[i] & 0xFF;
                    out->extra = entries[i].f0;
                    out->isFirst = (i == 0);
                    out->cur = entries[i].f4;
                    out->total = entries[i].f8;
                    break;
                }
            }
            if (out->langHi == 0) {
                ret = 0x501;
                out->cur = 0;
                out->total = 0;
                out->langHi = 0;
                out->langLo = 0;
                out->isFirst = false;
            }
        }
    }
    return ret;
}

s32 StreamTables::Method_3AE08(Out3AC80 *out) {
    s32 ret = 0;
    if (arr16C[0] == 0) {
        out->cur = 1;
        out->total = 0;
        out->langHi = 0;
        out->langLo = 0;
        ret = 0x501;
        out->isFirst = false;
    } else {
        s32 i = 0;
        if (curIdx2 != -1) {
#if FW_VERSION >= 103
            i = (curIdx2 + 1) & 0x1F;
#else
            i = curIdx2 + 1;
#endif
            if (arr16C[i] == 0) {
                i = 0;
            }
        }
        out->langHi = (arr16C[i] >> 8) & 0xFF;
        out->isFirst = i == 0;
        out->extra = entries28C[i].f0;
        out->langLo = arr16C[i] & 0xFF;
        out->cur = i + 1;
        out->total = entries28C[i].f4;
    }
    return ret;
}

s32 StreamTables::Method_3AEB0(Out3AC80 *out) {
    s32 ret = 0;
    if (arr16C[0] == 0 || arr16C[1] == 0) {
        ret = 0x501;
#if FW_VERSION >= 103
        out->cur = 1;
#endif
        out->total = 0;
        out->langHi = 0;
        out->langLo = 0;
        out->isFirst = false;
    } else {
        s32 idx = 0;
        if (curIdx2 != -1) {
            idx = curIdx2;
        }
        out->langHi = (arr16C[idx] >> 8) & 0xFF;
        out->langLo = arr16C[idx] & 0xFF;
        out->extra = entries28C[idx].f0;
#if FW_VERSION >= 103
        out->cur = idx + 1;
#endif
        out->total = entries28C[idx].f4;
        out->isFirst = (idx == 0);
    }
    return ret;
}

s32 VidQueOwner_68::Post_0003AF34(s32 a1, s32 a2) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION == 100
// symbol: func_0003AF70
#endif

#if FW_VERSION < 150
s32 VidQueOwner_68::Post_0003AF70(s32 a1, s32 a2) {
    CMsg msg;

    msg.type = 6;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION == 100
// symbol: func_0003AFAC
#endif

#if FW_VERSION < 150
s32 VidQueOwner_68::Post_0003AFAC(s32 a1, s32 a2) {
    CMsg msg;

    msg.type = 7;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_0003AFE8(VideoStateObj *arg0, s32 arg1) {
    arg0->unkD4 = arg1;
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_0003AFF4(VideoStateObj *arg0, s32 arg1) {
    arg0->unkD8 = arg1;
    return 0;
}

s32 func_0003B000(VideoStateObj *arg0, s32 arg1) {
    arg0->unkDC = arg1;
    return 0;
}
#endif

#if FW_VERSION == 100
// symbol: func_0003B00C

s32 VidQueOwner_68::Post_0003B00C() {
    CMsg msg;

    msg.type = 8;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_0003B044

s32 VidQueOwner_68::Post_0003B044() {
    CMsg msg;

    msg.type = 9;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION < 201
struct PsArr { s32 *data; s32 cap; volatile s32 count; u8 pad[0xC]; CMutex mx; };
#define PS_ARR_REMOVE(NAME, AOFF, MASK, MOFF) \
extern "C" s32 NAME(char *t, char *m) { \
    CMutex *mx = (CMutex *)(t + 0x9C); \
    mx->Lock(); \
    PsArr *arr = (PsArr *)(t + AOFF); \
    arr->mx.Lock(); \
    for (u32 i = 0; i < (u32)arr->count; i++) { \
        if (arr->data[i] == (s32)m) { \
            s32 n = arr->count; \
            arr->count--; \
            s32 c = arr->count; \
            s32 last = arr->data[n - 1]; \
            arr->data[i] = last; \
            arr->data[c] = (s32)m; \
            break; \
        } \
    } \
    arr->mx.Unlock(); \
    *(u32 *)(t + 0x778) &= ~(u32)MASK; \
    mx->Unlock(); \
    CMsg msg; \
    msg.type = 3; \
    msg.arg0 = *(s32 *)(m + MOFF); \
    msg.arg1 = 0; \
    msg.arg2 = 0; \
    ((CMsgQue *)(t + 0x68))->Push(&msg); \
    return 0; \
}
#endif

#if FW_VERSION == 100
PS_ARR_REMOVE(func_0003B07C, 0x848, 1, 0x10)

PS_ARR_REMOVE(func_0003B17C, 0x8D8, 2, 0x8)

PS_ARR_REMOVE(func_0003B27C, 0x920, 4, 0x8)

s32 func_0003B37C(VideoStateObj *arg0, s32 arg1) {
    arg0->unk94 = arg1;
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_0003DDE4(VideoStateObj *arg0, s32 arg1) {
    arg0->unkE0 = arg1;
    return 0;
}

extern "C" s32 func_0003B00C(VidQueOwner_68 *owner, s32 arg) {
    CMsg msg;
    msg.type = 8;
    msg.arg0 = arg;
    msg.arg1 = 0;
    msg.arg2 = 0;
    owner->que.Push(&msg);
    return 0;
}

extern "C" s32 func_0003B044(VidQueOwner_68 *owner, s32 arg) {
    CMsg msg;
    msg.type = 9;
    msg.arg0 = arg;
    msg.arg1 = 0;
    msg.arg2 = 0;
    owner->que.Push(&msg);
    return 0;
}

struct Obj3B07C {
    u8 pad0[0x68];
    CMsgQue que;
    u8 pad8C[0xA0 - 0x68 - sizeof(CMsgQue)];
    CMutex lockA0;
    u8 padA8[0xEC - 0xA0 - sizeof(CMutex)];
    s32 wE8;
    u8 padF0[0x77C - 0xF0];
    volatile u32 w778;
    s32 w77C;
    u8 pad784[0x850 - 0x784];
    Pool3C270 pool850;
    u8 pad870[0x8E0 - 0x870];
    Pool3C270 pool8E0;
    u8 pad900[0x930 - 0x900];
    Pool3C270 pool930;
};
struct Unit3B07C { u8 pad0[0x10]; s32 gen10; };
struct Unit3B17C { u8 pad0[8]; s32 gen8; };
struct Unit3B27C { u8 pad0[0xC]; s32 genC; };

/* gives a unit of the video stream back, and lets the demuxer go on */
extern "C" s32 func_0003B07C(Obj3B07C *obj, Unit3B07C *elem) {
    obj->lockA0.Lock();
    obj->pool850.release(elem);
    obj->w778 &= ~1;
    CMsg msg;
    msg.type = 3;
    if (obj->wE8 != 0) {
        msg.arg0 = obj->w77C;
    } else {
        msg.arg0 = elem->gen10;
    }
    msg.arg1 = 0;
    msg.arg2 = 0;
    obj->lockA0.Unlock();
    obj->que.Push(&msg);
    return 0;
}

/* gives a unit of the audio stream back, and lets the demuxer go on */
extern "C" s32 func_0003B17C(Obj3B07C *obj, Unit3B17C *elem) {
    obj->lockA0.Lock();
    obj->pool8E0.release(elem);
    obj->w778 &= ~2;
    CMsg msg;
    msg.type = 3;
    if (obj->wE8 != 0) {
        msg.arg0 = obj->w77C;
    } else {
        msg.arg0 = elem->gen8;
    }
    msg.arg1 = 0;
    msg.arg2 = 0;
    obj->lockA0.Unlock();
    obj->que.Push(&msg);
    return 0;
}

/* gives a unit of the subtitle stream back, and lets the demuxer go on */
extern "C" s32 func_0003B27C(Obj3B07C *obj, Unit3B27C *elem) {
    obj->lockA0.Lock();
    obj->pool930.release(elem);
    obj->w778 &= ~4;
    CMsg msg;
    msg.type = 3;
    if (obj->wE8 != 0) {
        msg.arg0 = obj->w77C;
    } else {
        msg.arg0 = elem->genC;
    }
    msg.arg1 = 0;
    msg.arg2 = 0;
    obj->lockA0.Unlock();
    obj->que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_0003B388(VideoStateObj *arg0, s32 arg1) {
    arg0->unk98 = arg1;
    return 0;
}
#endif

#if FW_VERSION < 201
struct Sub3B394 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual u32 v10(); /* +0x10 (4) */
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10_(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void v22();
#if FW_VERSION >= 103
    virtual void v22_103();
#endif
    virtual s32 v5C(); /* +0x5C (23) */
    virtual void v60(); /* +0x60 (24) */
};
/* a request to open a track; the reader keeps the pending one */
struct Req3B394 {
    s32 w0;
    long w4;
    s32 w8;
    s32 wC;
    s32 w10;
    s32 w14;
    s32 w18;
    s32 w1C;
    s32 seq;
    bool b24;
};
/* what is known about an opened track (filled in by func_0003D364) */
struct Track3B394 {
    s32 w0;
    u32 w4;
    s32 pad8[(0x2B8 - 8) / 4];
    s32 start;
    s32 pad2BC[(0x2C8 - 0x2BC) / 4];
    long w2C8;
    s32 pad2CC[(0x2D4 - 0x2CC) / 4];
    s32 end;
    s32 pad2D8[(0x300 - 0x2D8) / 4];
    char path[0x40];
    bool valid;
};
/* a pool of buffers (0x48 bytes) */
struct Pool3B394 {
    s32 *data;
    s32 cap;
    volatile s32 count;
    void Clear() { count = 0; }
};
struct Obj3B394 {
    u8 pad0[0x94 + LAYOUT_103_P4];
    Sub3B394 *m94;
    u8 pad98[4];
    u8 m9C[8];
    Req3B394 req;
    u8 padCC[0xE0 - 0xCC];
    Track3B394 cur;
    Track3B394 next;
    u8 pad768[8];
    volatile s32 m770;
    volatile s32 m774;
    volatile s32 m778;
    s32 m77C;
#if FW_VERSION >= 103
    s32 m784_103;
#endif
    volatile s32 m780;
    volatile bool m784;
    bool b78D_103;
    u8 pad786[2];
    long m788;
    long m78C;
    u8 pad790[0x848 - 0x790];
    Pool3B394 pool848;
    u8 pad854[0x8D8 - 0x854];
    Pool3B394 pool8D8;
    u8 pad8E4[0x920 - 0x8E4 + LAYOUT_103_P8];
    Pool3B394 pool920;
    u8 pad92C[0x940 - 0x92C];
    s32 mpeg;
    u8 pad944[0x958 - 0x944];
    void *streams958[9];
    void *streams97C[8];
    void *streams99C[0x20];
    u8 mA1C[4];
    s32 Method_3B394(s32 seq);
    s32 Method_3B624();
    s32 Method_3D8E0();
};
struct S3EE18;
struct Obj3D714;
struct Param3D714;
extern "C" s32 func_0003D364(struct Obj3D364 *, struct Req3D364 *, struct Out3D364 *);
extern "C" s32 func_0003D714(Obj3D714 *, Param3D714 *);
extern "C" s32 sceIoOpen(const char *, s32, s32);
struct VidIoWorker;
extern "C" s32 func_0003ED1C(VidIoWorker *, s32, s32, s32);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0003EE18(S3EE18 *);
#endif

#if FW_VERSION < 150
extern "C" s32 func_0003EE18(S3EE18 *, u8);
#endif

#if FW_VERSION == 100
s32 Obj3B394::Method_3B394(s32 seq) {
    if (req.seq != seq) return 0;
    if (m774 == 1) {
        m94->v5C();
        func_00021BC0((s32)m94, m78C);
        next = cur;
        s32 r = func_0003D364((Obj3D364 *)this, (Req3D364 *)&req, (Out3D364 *)&next);
        if (r != 0) {
            func_00021BC0((s32)m94, m788);
            m94->v60();
            return r;
        }
        func_00021BC0((s32)m94, m788);
        m94->v60();
        ((void (*)(void *))func_0002C61C)(m9C);
        func_0003EE18((S3EE18 *)mA1C, 1);
        ((void (*)(void *))func_0002C600)(m9C);
        func_0003B878(this);
        return 0;
    }
    if (m774 != 0) return 0;
    m94->v5C();
    func_00021BC0((s32)m94, m788);
    s32 r = func_0003D364((Obj3D364 *)this, (Req3D364 *)&req, (Out3D364 *)&cur);
    if (r != 0) {
        m94->v60();
        return r;
    }
    u32 cnt = m94->v10();
    if (cur.w4 + 1 < cnt) {
        Req3B394 rq;
        rq.w0 = req.w0;
        rq.w4 = cur.w2C8;
        rq.w8 = 0xFFFF;
        rq.w10 = 0xFFFF;
        rq.w18 = 0xFFFF;
        rq.seq = 0;
        func_00021BC0((s32)m94, m78C);
        r = func_0003D364((Obj3D364 *)this, (Req3D364 *)&rq, (Out3D364 *)&next);
        if (r != 0) {
            m94->v60();
            return r;
        }
        func_00021BC0((s32)m94, m788);
    }
    r = func_0003D714((Obj3D714 *)this, (Param3D714 *)&cur);
    if (r != 0) {
        m94->v60();
        return r;
    }
    m94->v60();
    m770 = sceIoOpen(cur.path, 1, 0x1B6);
    if (m770 <= 0) return -1;
    m784 = false;
    func_0003ECCC((VideoStateObj *)mA1C, m770);
    func_0003ED1C((VidIoWorker *) mA1C, cur.start, cur.end - cur.start, -1);
    m774 = 2;
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003D9A4(struct Obj3D9A4 *, struct Param3D9A4 *);
extern "C" s32 sce_paf_private_strcmp(const char *, const char *);
extern "C" s32 sceIoClose(s32);

// symbol: func_0003B624
#endif

#if FW_VERSION == 100
s32 Obj3B394::Method_3B624() {
    s32 ret = sceMpegFlushAllStream(mpeg);
    if (ret != 0) {
        return ret;
    }
    if (sce_paf_private_strcmp(cur.path, next.path) != 0) {
        Method_3D8E0();
        m94->v5C();
        func_00021BC0((s32)m94, m78C);
        func_0003D714((Obj3D714 *)this, (Param3D714 *)&next);
        sceIoClose(m770);
        m770 = sceIoOpen(next.path, 1, 0x1B6);
        if (m770 <= 0) {
            func_00021BC0((s32)m94, m788);
            m94->v60();
            next.valid = false;
            return 0;
        }
        func_0003ECCC((VideoStateObj *)mA1C, m770);
    } else {
        func_0003D9A4((Obj3D9A4 *)this, (Param3D9A4 *)&next);
    }
    m77C++;
    cur = next;
    s32 track = m788;
    m788 = m78C;
    m78C = track;
    u32 cnt = m94->v10();
    if (cur.w4 + 1 < cnt) {
        Req3B394 rq;
        rq.w0 = cur.w0;
        rq.w8 = 0xFFFF;
        rq.w10 = 0xFFFF;
        rq.w18 = 0xFFFF;
        rq.w4 = cur.w2C8;
        rq.seq = 0;
        func_00021BC0((s32)m94, m78C);
        ret = func_0003D364((Obj3D364 *)this, (Req3D364 *)&rq, (Out3D364 *)&next);
        if (ret != 0) {
            next.valid = false;
        }
        func_00021BC0((s32)m94, m788);
    } else {
        next.valid = false;
    }
    m94->v60();
    pool848.Clear();
    pool8D8.Clear();
    pool920.Clear();
    m780 = 0;
    m778 = 0;
    m774 = 2;
    m784 = false;
    func_0003ED1C((VidIoWorker *)mA1C, cur.start, cur.end - cur.start, -1);
    return ret;
}

// symbol: func_0003B878
#endif

#if FW_VERSION == 103
s32 func_0003F7E0(VideoCoreState *arg0, s32 arg1) {
    arg0->unkB88 = arg1;
    return 0;
}

s32 func_0003E1C8(VideoStateObj *arg0, s32 arg1) {
    arg0->unk9C = arg1;
    return 0;
}

struct VidIoWorker;
extern "C" s32 func_00041E40(VidIoWorker *, s32, s32, s32, s32 *);
s32 Obj3B394::Method_3B394(s32 seq) {
    s32 r;

    if (req.seq != seq) return 0;
    if (m774 == 2 || m774 == 1) {
        m774 = 1;
        m94->v5C();
        func_00021BC0((s32)m94, m78C);
        next = cur;
        r = func_0003D364((Obj3D364 *)this, (Req3D364 *)&req, (Out3D364 *)&next);
        func_00021BC0((s32)m94, m788);
        if (r != 0) {
            m94->v60();
            return r;
        }
        m94->v60();
        b78D_103 = true;
        ((void (*)(void *))func_0002C61C)(m9C);
        func_0003EE18((S3EE18 *)mA1C, 1);
        ((void (*)(void *))func_0002C600)(m9C);
        func_0003B878(this);
        return 0;
    }
    if (m774 == 0) {
        m94->v5C();
        func_00021BC0((s32)m94, m788);
        r = func_0003D364((Obj3D364 *)this, (Req3D364 *)&req, (Out3D364 *)&cur);
        if (r != 0) {
            m94->v60();
            return r;
        }
        u32 cnt = m94->v10();
        if (cur.w4 + 1 < cnt) {
            Req3B394 rq;
            rq.w0 = req.w0;
            rq.w4 = cur.w2C8;
            rq.w8 = 0xFFFF;
            rq.w10 = 0xFFFF;
            rq.w18 = 0xFFFF;
            rq.seq = 0;
            func_00021BC0((s32)m94, m78C);
            r = func_0003D364((Obj3D364 *)this, (Req3D364 *)&rq, (Out3D364 *)&next);
            func_00021BC0((s32)m94, m788);
            if (r != 0) {
                m94->v60();
                return r;
            }
        }
        r = func_0003D714((Obj3D714 *)this, (Param3D714 *)&cur);
        if (r != 0) {
            m94->v60();
            return r;
        }
        m94->v60();
        m770 = sceIoOpen(cur.path, 1, 0x1B6);
        if (m770 <= 0) return -1;
        m784 = false;
        func_0003ECCC((IoWorker3ECCC *)mA1C, m770);
        func_00041E40((VidIoWorker *) mA1C, cur.start, cur.end - cur.start, -1, &m784_103);
        m774 = 2;
    }
    return 0;
}

extern "C" s32 func_0003D8E0(Obj3B394 *);
s32 Obj3B394::Method_3B624() {
    s32 ret = sceMpegFlushAllStream(mpeg);
    if (ret != 0) {
        return ret;
    }
    if (sce_paf_private_strcmp(cur.path, next.path) != 0) {
        func_0003D8E0(this);
        m94->v5C();
        func_00021BC0((s32)m94, m78C);
        ret = func_0003D714((Obj3D714 *)this, (Param3D714 *)&next);
        if (ret != 0) {
            func_00021BC0((s32)m94, m788);
            return ret;
        }
        sceIoClose(m770);
        m770 = sceIoOpen(next.path, 1, 0x1B6);
        if (m770 <= 0) {
            func_00021BC0((s32)m94, m788);
            m94->v60();
            next.valid = false;
            return 0;
        }
        func_0003ECCC((IoWorker3ECCC *)mA1C, m770);
    } else {
        func_0003D9A4((Obj3D9A4 *)this, (Param3D9A4 *)&next);
    }
    m77C++;
    cur = next;
    s32 track = m788;
    m788 = m78C;
    m78C = track;
    func_00021BC0((s32)m94, m788);
    u32 cnt = m94->v10();
    if (cur.w4 + 1 < cnt) {
        Req3B394 rq;
        rq.w0 = cur.w0;
        rq.w8 = 0xFFFF;
        rq.w10 = 0xFFFF;
        rq.w18 = 0xFFFF;
        rq.w4 = cur.w2C8;
        rq.seq = 0;
        func_00021BC0((s32)m94, m78C);
        ret = func_0003D364((Obj3D364 *)this, (Req3D364 *)&rq, (Out3D364 *)&next);
        func_00021BC0((s32)m94, m788);
        if (ret != 0) {
            next.valid = false;
        }
    } else {
        next.valid = false;
    }
    m94->v60();
    pool848.Clear();
    pool8D8.Clear();
    pool920.Clear();
    m780 = 0;
    m778 = 0;
    m774 = 2;
    m784 = false;
    func_00041E40((VidIoWorker *)mA1C, cur.start, cur.end - cur.start, -1, &m784_103);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 VidQueOwner_68::Post_0003B878() {
    CMsg msg;

    msg.type = 2;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION < 201
/* step of the trick play modes: every (n * 2 + 2)th entry. The names are inferred and the constants are placeholders:
   the code only shows that it is an enum type of its own */
enum PlayStep { PLAY_STEP_0, PLAY_STEP_1, PLAY_STEP_2 };

struct Obj3CB64 {
    u8 pad0[0x18];
    u8 que18[0x7C + LAYOUT_103_P4 + LAYOUT_150_M4];
    P94_3CB64 *p94;
    u8 pad98[0x4];
    u8 lock9C[8];
    u8 padA4[0xE0 - 0xA4];
    s32 wE0;
    s32 wE4;
    s32 wE8;
    u32 wEC;
    u32 wF0;
    u32 wF4;
    s32 wF8;
    s32 wFC;
    s32 w100;
    s32 w104;
    s32 w108;
    u32 w10C;
    s32 w110;
    bool b114;
    u8 pad115[3];
    u32 w118;
    s32 w11C;
    bool b120;
    u8 pad121[3];
    long w124;
    u8 pad128[0x264];
    u8 b38C;
    u8 b38D;
    u8 b38E;
    long w390;
    s32 w394;
    s32 w398;
    s32 w39C;
    u8 pad3A0[4];
    s32 w3A4;
    u8 pad3A8[0xC];
    s32 w3B4;
    u8 pad3B8[8];
    s32 vidIdx3C0;
    u8 pad3C4[0x3A8];
    volatile s32 w76C;
    s32 w770;
    volatile s32 w774;
    volatile u32 w778;
    s32 w77C;
#if FW_VERSION >= 103
    s32 w784_103;
#endif
    volatile s32 w780;
    volatile u8 b784;
    u8 pad785[0xF];
    void *p794;
    void *p798;
    void *p79C;
    u8 pad7A0[0xA8];
    Pool3C270 pool848;
    u8 pad868[0x70];
    Pool3C270 pool8D8;
    u8 pad8F8[0x28 + LAYOUT_103_P8 + LAYOUT_150_M8];
    Pool3C270 pool920;
    void *mpeg940;
    u8 pad944[0x14];
    void *streams958[9];
    u8 pad97C[0xA0];
    u8 subA1C[4];
    s32 Method_3B8B0();
    s32 Method_3CF20();
};

/* an access unit of the video stream */
struct Au3B8B0 {
    s32 w0;
    long pts4;
};
/* one entry of pool848: a compressed picture on its way to the decoder */
struct Elem3B8B0 {
    bool b0;                    /* key picture */
    bool b1;                    /* first one after a seek */
    bool b2;
    bool b3;                    /* end of the stream */
    long w4;
    PlayStep w8;
    long wC;
    s32 gen10;
    s32 w14;
    s32 w18;
    s32 w1C;
    s32 pts20;
    Au3B8B0 *au24;
    s32 w28[2];
    long seq30;
};
struct Msg3B8B0 {
    long skip0;
    long diff4;
    Elem3B8B0 *elem8;
};
extern "C" s32 sceMpegGetAvcAu(void *, void *, Au3B8B0 *, s32 *);
extern "C" s32 func_0002BF9C(u8 *, s32);
extern "C" s32 sceMpeg_B27711A8(void *, void *, s32, s32 *);
extern "C" s32 func_0003D0D8(struct Obj3CB64 *obj);
extern "C" s32 func_0003D2A0(struct Obj3CB64 *obj);

// symbol: func_0003B8B0

/* fetches the next picture of the video stream and passes it on */
#endif

#if FW_VERSION == 100
s32 Obj3CB64::Method_3B8B0() {
    Msg3B8B0 msg;
    s32 picInfo[0x204];
    s32 attr;
    if (w778 & 1) {
        return 0;
    }
    if (w778 & 0x10) {
        return 0;
    }
    Elem3B8B0 *elem;
    if (w778 & 0x100) {
        elem = (Elem3B8B0 *)p794;
        p794 = 0;
    } else {
        if (pool848.isFull()) {
            w778 |= 1;
            return 0;
        }
        elem = (Elem3B8B0 *)pool848.acquire();
    }
    Au3B8B0 *au = elem->au24;
    s32 ret = sceMpegGetAvcAu(mpeg940, streams958[vidIdx3C0], au, &attr);
    elem->b2 = false;
    elem->b0 = false;
    elem->w4 = wE8;
    msg.skip0 = 0;
    elem->w8 = (PlayStep) wEC;
    elem->w18 = wE0;
    elem->w1C = wE4;
    elem->gen10 = w77C;
    elem->pts20 = -1;
    elem->b1 = false;
    msg.diff4 = 0;
    elem->b3 = false;
    msg.elem8 = elem;
    elem->wC = 0;
    elem->seq30 = -1;
    if (ret == 0) {
        elem->seq30 = D_000463A8++;
        if (au->pts4 != -1) {
            sceMpeg_B27711A8(mpeg940, streams958[vidIdx3C0], 0, picInfo);
            elem->b0 = picInfo[0] == 0;
            s32 pts = au->pts4;
            elem->pts20 = pts;
            w124 = pts;
        }
        if (b38C) {
            elem->b1 = true;
            D_000463A8 = 1;
            elem->wC = w76C;
            b38C = 0;
            elem->seq30 = 0;
            if (wE8 == 0) {
                if (w108 & 1) {
                    w108 &= ~1;
                    msg.skip0 = 0;
                } else {
                    msg.skip0 = w390 - w39C;
                }
                msg.diff4 = w3A4 - elem->pts20 - msg.skip0;
            }
        }
        w778 &= ~0x100;
        p794 = elem;
        func_0002BF9C(que18, (s32)&msg);
    } else if ((u32)ret == 0x80618001) {
        if (b784) {
            if (wE8 == 0) {
                elem->b3 = true;
                func_0002BF9C(que18, (s32)&msg);
                b784 = false;
            } else {
                pool848.release(elem);
                if (wE8 == 2) {
                    if (Method_3CF20() == 2) {
                        func_0003D2A0(this);
                    }
                } else if (wE8 == 3) {
                    if (func_0003D0D8(this) == 2) {
                        func_0003D2A0(this);
                    }
                }
            }
        } else {
            p794 = elem;
            w778 |= 0x110;
        }
    } else {
        pool848.release(elem);
        w778 |= 1;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
struct Au3C270 {
    s32 w0;
    unsigned long pts4;
    s32 w8;
    s32 wC;
    u8 *buf10;
    s32 w14;
};


struct Elem3BCA4 {
    bool b0;
    u8 pad1[3];
    unsigned long pts4;
    s32 gen8;
    s32 wC;
    Au3C270 *au10;
};

struct Msg3BCA4 {
    unsigned long skip0;
    unsigned long diff4;
    Elem3BCA4 *elem8;
};

struct Obj3BCA4 {
    u8 pad0[0x2C];
    u8 que2C[0xBC + LAYOUT_103_P4];
    s32 wE8;
    u8 padEC[0x1C];
    unsigned long w108;
    u8 pad10C[0x281];
    bool b38D;
    u8 pad38E[2];
    u32 w390;
    u8 pad394[0x10];
    u32 w3A4;
    u8 pad3A8[0x24];
    s32 audIdx3CC;
    u8 pad3D0[0x3A8];
    volatile u32 w778;
    s32 w77C;
    u8 pad780[0x18 + LAYOUT_103_P4];
    Elem3BCA4 *p798;
    u8 pad79C[0x13C];
    Pool3C270 pool8D8;
    u8 pad8F8[0x48 + LAYOUT_103_P8];
    void *mpeg940;
    u8 pad944[0x38];
    void *streams97C[8];
    s32 Method_3BCA4();
};

extern "C" s32 sceMpegGetAtracAu(void *, void *, Au3C270 *, s32);
extern "C" s32 sceMpegInitAu(void *, s32, Au3C270 *);
extern "C" s32 func_0002BF9C(u8 *a0, s32);
#endif

#if FW_VERSION == 100
s32 Obj3BCA4::Method_3BCA4() {
    Obj3BCA4 *self = this;
    Au3C270 dummyAu;
    Msg3BCA4 msg;
    s32 ret;

    if (self->w778 & 2) {
        return 0;
    }
    if (self->w778 & 0x20) {
        return 0;
    }
    if (self->audIdx3CC == -1) {
        if (self->streams97C[0] == 0) {
            self->w778 |= 2;
            return 0;
        }
        sceMpegInitAu(self->mpeg940, 0, &dummyAu);
        ret = (s32)0x80618001;
        for (s32 i = 0; i < 8; i++) {
            void *st = self->streams97C[i];
            if (st == 0) {
                break;
            }
            if ((u32) sceMpegGetAtracAu(self->mpeg940, st, &dummyAu, 0) != 0x80618001) {
                ret = 0;
            }
        }
        if ((u32)ret == 0x80618001) {
            self->w778 |= 0x220;
        }
        return 0;
    }

    if (self->w108 & 2) {
        if (self->p798 != 0) {
            self->pool8D8.release(self->p798);
            self->p798 = 0;
            self->w778 &= ~0x200;
        }
        if (self->wE8 != 0) {
            self->w778 |= 2;
            return 0;
        }
    }

    Elem3BCA4 *elem;
    if (self->w778 & 0x200) {
        elem = self->p798;
    } else {
        if (self->pool8D8.isFull()) {
            self->w778 |= 2;
            return 0;
        }
        elem = (Elem3BCA4 *) self->pool8D8.acquire();
    }

    Au3C270 *au = elem->au10;
    ret = sceMpegGetAtracAu(self->mpeg940, self->streams97C[self->audIdx3CC], au, 0);
    if (ret == 0) {
        if (self->wE8 != 0) {
            self->pool8D8.release(elem);
            sceMpegInitAu(self->mpeg940, 0, &dummyAu);
            for (u32 i = 0; i < 8; i++) {
                void *st = self->streams97C[i];
                if (st == 0) {
                    break;
                }
                if ((s32) i != self->audIdx3CC) {
                    sceMpegGetAtracAu(self->mpeg940, st, &dummyAu, 0);
                }
            }
            self->p798 = 0;
            self->w778 &= ~0x200;
            return 0;
        }
        msg.skip0 = 0;
        msg.diff4 = 0;
        msg.elem8 = elem;
        elem->gen8 = self->w77C;
        elem->wC = 0;
        elem->pts4 = au->pts4;
        if (self->b38D) {
            elem->b0 = 1;
            self->b38D = 0;
            u32 pts;
            if (self->w108 & 2) {
                self->w108 &= ~2;
                pts = elem->pts4;
            } else {
                pts = elem->pts4;
                if (pts < self->w390) {
                    msg.skip0 = self->w390 - pts;
                }
            }
            u32 diff = self->w3A4 - pts - msg.skip0;
            msg.diff4 = diff;
            if (diff > 0xF00) {
                msg.diff4 = diff - 0xF00;
            }
        } else {
            elem->b0 = 0;
            msg.diff4 = 0;
            msg.skip0 = 0;
        }
        sceMpegInitAu(self->mpeg940, 0, &dummyAu);
        for (u32 i = 0; i < 8; i++) {
            void *st = self->streams97C[i];
            if (st == 0) {
                break;
            }
            if ((s32) i != self->audIdx3CC) {
                sceMpegGetAtracAu(self->mpeg940, st, &dummyAu, 0);
            }
        }
        self->p798 = elem;
        self->w778 &= ~0x200;
        func_0002BF9C((s32) self->que2C, (s32) &msg);
    } else if ((u32) ret == 0x80618001) {
        if (self->wE8 != 0) {
            self->p798 = 0;
            self->w778 &= ~0x200;
            self->w778 |= 2;
            self->pool8D8.release(elem);
        } else {
            self->p798 = elem;
            self->w778 |= 0x220;
        }
    } else {
        self->w778 |= 2;
        self->pool8D8.release(elem);
    }
    return 0;
}
#endif

#if FW_VERSION < 201
struct Elem3C270 {
#if FW_VERSION >= 103
    u8 first;                   /* first one after a seek */
    u8 pad1[3];
#endif
    u32 pts0;
    u32 end4;
    s32 gen8;
    Au3C270 *auC;
};

struct Obj3C270 {
    u8 pad0[0x40];
    u8 que40[0xA8 + LAYOUT_103_P4];
    s32 wE8;
    u8 padEC[0x1C];
    u32 w108;
    u8 pad10C[0x282];
    bool b38E;
    u8 pad38F[0x49];
    s32 subIdx3D8;
    u8 pad3DC[0x39C];
    volatile u32 w778;
    s32 w77C;
    u8 pad780[0x1C + LAYOUT_103_P4];
    Elem3C270 *p79C;
    u8 pad7A0[0x180 + LAYOUT_103_P8];
    Pool3C270 pool920;
    void *mpeg940;
    u8 pad944[0x58];
    void *streams99C[32];
    s32 Method_3C270();
};

extern "C" s32 sceMpeg_D4DD6E75(void *, void *, Au3C270 *, s32);
extern "C" s32 sceMpegInitAu(void *, s32, Au3C270 *);
extern "C" s32 func_0002BF9C(u8 *a0, s32);
#endif

#if FW_VERSION == 100
s32 Obj3C270::Method_3C270() {
    Obj3C270 *self = this;
    Au3C270 dummyAu;
    s32 ret;

    if (self->w778 & 4) {
        return 0;
    }
    if (self->w778 & 0x40) {
        return 0;
    }
    if (self->subIdx3D8 == -1) {
        if (self->streams99C[0] == 0) {
            self->w778 |= 4;
            return 0;
        }
        sceMpegInitAu(self->mpeg940, 0, &dummyAu);
        ret = (s32)0x80618001;
        for (s32 i = 0; i < 32; i++) {
            void *st = self->streams99C[i];
            if (st == 0) {
                break;
            }
            if ((u32) sceMpeg_D4DD6E75(self->mpeg940, st, &dummyAu, 0) != 0x80618001) {
                ret = 0;
            }
        }
        if ((u32)ret == 0x80618001) {
            self->w778 |= 0x440;
        }
        return 0;
    }

    if (self->w108 & 4) {
        if (self->p79C != 0) {
            self->pool920.release(self->p79C);
            self->p79C = 0;
            self->w778 &= ~0x400;
        }
        if (self->wE8 != 0) {
            self->w778 |= 4;
            return 0;
        }
    }

    Elem3C270 *elem;
    if (self->w778 & 0x400) {
        elem = self->p79C;
    } else {
        if (self->pool920.isFull()) {
            self->w778 |= 4;
            return 0;
        }
        elem = (Elem3C270 *) self->pool920.acquire();
    }

    Au3C270 *au = elem->auC;
    ret = sceMpeg_D4DD6E75(self->mpeg940, self->streams99C[self->subIdx3D8], au, 0);
    sceMpegInitAu(self->mpeg940, 0, &dummyAu);
    for (u32 i = 0; i < 32; i++) {
        void *st = self->streams99C[i];
        if (st == 0) {
            break;
        }
        if ((s32) i != self->subIdx3D8) {
            sceMpeg_D4DD6E75(self->mpeg940, st, &dummyAu, 0);
        }
    }
    if (ret == 0) {
        u8 *b = au->buf10;
        if (self->b38E) {
            if (self->w108 & 4) {
                self->w108 &= ~4;
            }
            self->b38E = 0;
        }
        elem->gen8 = self->w77C;
        u32 pts = au->pts4;
        elem->pts0 = pts;
        u32 dur = (b[8] << 24) + (b[9] << 16) + (b[10] << 8) + b[11];
        elem->end4 = pts + dur;
        self->p79C = elem;
        self->w778 &= ~0x400;
        func_0002BF9C((s32) self->que40, (s32) elem);
    } else if ((u32) ret == 0x80618001) {
        self->p79C = elem;
        self->w778 |= 0x440;
    } else {
        self->w778 |= 4;
        self->pool920.release(elem);
    }
    return 0;
}
#endif

#if FW_VERSION < 201
struct S3EE18;
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0003EE18(S3EE18 *);
#endif

#if FW_VERSION < 150
extern "C" s32 func_0003EE18(S3EE18 *, u8);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003D2A0(struct Obj3CB64 *obj);
struct P94_3C674 {
    void **vt;
};
struct S_3C674 {
    u8 pad0[0x94];
    P94_3C674 *p94;
    u8 pad98[4];
    s32 lock9C;
    u8 padA0[0x48];
    s32 wE8;
    s32 wEC;
    u8 padF0[8];
    s32 wF8;
    s32 wFC;
    u8 pad100[0x91C];
    s32 subA1C;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_0003C674(struct S_3C674 *obj, s32 a1, s32 a2) {
    switch (obj->wE8) {
    case 1:
        break;
    case 2:
        func_0002C61C((VideoStateObj *)((s32) &obj->lock9C));
        func_0003EE18((S3EE18 *) &obj->subA1C, 1);
        func_0002C600((VideoStateObj *)((s32) &obj->lock9C));
        func_0003D2A0((s32) obj);
        ((void (*)(P94_3C674 *)) obj->p94->vt[0x5C / 4])(obj->p94);
        obj->wE8 = a1;
        obj->wEC = a2;
        ((void (*)(P94_3C674 *)) obj->p94->vt[0x60 / 4])(obj->p94);
        break;
    case 3:
        func_0002C61C((VideoStateObj *)((s32) &obj->lock9C));
        func_0003EE18((S3EE18 *) &obj->subA1C, 1);
        func_0002C600((VideoStateObj *)((s32) &obj->lock9C));
        func_0003D2A0((s32) obj);
        ((void (*)(P94_3C674 *)) obj->p94->vt[0x5C / 4])(obj->p94);
        obj->wE8 = a1;
        obj->wEC = a2;
        ((void (*)(P94_3C674 *)) obj->p94->vt[0x60 / 4])(obj->p94);
        break;
    default:
        break;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 sceMpegFlushAllStream(s32);
#endif

#if FW_VERSION == 103
extern "C" s32 sceMpegInitAu(void *, s32, Au3C270 *);
extern "C" s32 func_0003FE24(struct Obj3CB64 *obj);
extern "C" s32 func_00040004(struct Obj3CB64 *obj);
extern "C" s32 func_00040218(struct Obj3CB64 *obj, u8 flush);
/* fetches the next picture of the video stream and passes it on */
s32 Obj3CB64::Method_3B8B0() {
    Au3C270 dummyAu;
    Msg3B8B0 msg;
    s32 picInfo[0x204];
    s32 attr;
    if (w778 & 1) {
        return 0;
    }
    if (w778 & 0x10) {
        return 0;
    }
    Elem3B8B0 *elem;
    if (w778 & 0x100) {
        elem = (Elem3B8B0 *)p794;
        p794 = 0;
    } else {
        if (pool848.isFull()) {
            w778 |= 1;
            return 0;
        }
        elem = (Elem3B8B0 *)pool848.acquire();
    }
    Au3B8B0 *au = elem->au24;
    s32 ret = sceMpegGetAvcAu(mpeg940, streams958[vidIdx3C0], au, &attr);
    sceMpegInitAu(mpeg940, 0, &dummyAu);
    for (u32 i = 0; i < 9; i++) {
        void *st = streams958[i];
        if (st == 0) {
            break;
        }
        if ((s32) i != vidIdx3C0) {
            sceMpegGetAvcAu(mpeg940, st, (Au3B8B0 *)&dummyAu, 0);
        }
    }
    elem->b2 = false;
    elem->b0 = false;
    elem->w4 = wE8;
    msg.skip0 = 0;
    elem->w8 = (PlayStep) wEC;
    elem->w18 = wE0;
    elem->w1C = wE4;
    elem->gen10 = w77C;
    elem->pts20 = -1;
    elem->b1 = false;
    msg.diff4 = 0;
    elem->b3 = false;
    msg.elem8 = elem;
    elem->wC = 0;
    elem->seq30 = -1;
    if (ret == 0) {
        elem->seq30 = D_000463A8++;
        if (au->pts4 != -1) {
            sceMpeg_B27711A8(mpeg940, streams958[vidIdx3C0], 0, picInfo);
            elem->b0 = picInfo[0] == 0;
            s32 pts = au->pts4;
            elem->pts20 = pts;
            w124 = pts;
        }
        if (b38C) {
            elem->b1 = true;
            D_000463A8 = 1;
            elem->wC = w76C;
            b38C = 0;
            elem->seq30 = 0;
            if (wE8 == 0) {
                if (w108 & 1) {
                    w108 &= ~1;
                }
                s32 start = w390;
                s32 end = w3A4;
                start -= w39C;
                end -= elem->pts20;
                end -= start;
                msg.skip0 = start;
                msg.diff4 = end;
            }
        }
        w778 &= ~0x100;
        p794 = elem;
        func_0002BF9C(que18, (s32)&msg);
    } else if ((u32)ret == 0x80618001) {
        if (b784) {
            if (wE8 == 0) {
                elem->b3 = true;
                func_0002BF9C(que18, (s32)&msg);
                b784 = false;
            } else {
                pool848.release(elem);
                if (wE8 == 2) {
                    if (func_0003FE24(this) == 2) {
                        func_00040218(this, 0);
                    }
                } else if (wE8 == 3) {
                    if (func_00040004(this) == 2) {
                        func_00040218(this, 0);
                    }
                }
            }
        } else {
            p794 = elem;
            w778 |= 0x110;
        }
    } else {
        pool848.release(elem);
        w778 |= 1;
    }
    return 0;
}

s32 Obj3BCA4::Method_3BCA4() {
    Au3C270 dummyAu;
    Msg3BCA4 msg;
    u32 ret;

    if (w778 & 2) {
        return 0;
    }
    if (w778 & 0x20) {
        return 0;
    }
    if (audIdx3CC == -1) {
        if (streams97C[0] == 0) {
            w778 |= 2;
            return 0;
        }
        sceMpegInitAu(mpeg940, 0, &dummyAu);
        ret = 0x80618001;
        for (s32 i = 0; i < 8; i++) {
            void *st = streams97C[i];
            if (st == 0) {
                break;
            }
            ret &= sceMpegGetAtracAu(mpeg940, st, &dummyAu, 0) == 0x80618001 ? 0xFFFFFFFF : 0;
        }
        if (ret == 0x80618001) {
            w778 |= 0x220;
        }
        return 0;
    }

    if (w108 & 2) {
        if (p798 != 0) {
            pool8D8.release(p798);
            p798 = 0;
            w778 &= ~0x200;
        }
        if (wE8 != 0) {
            w778 |= 2;
            return 0;
        }
    }

    Elem3BCA4 *elem;
    if (w778 & 0x200) {
        elem = p798;
    } else {
        if (pool8D8.isFull()) {
            w778 |= 2;
            return 0;
        }
        elem = (Elem3BCA4 *) pool8D8.acquire();
    }

    Au3C270 *au = elem->au10;
    ret = sceMpegGetAtracAu(mpeg940, streams97C[audIdx3CC], au, 0);
    if (ret == 0) {
        if (wE8 != 0) {
            pool8D8.release(elem);
            sceMpegInitAu(mpeg940, 0, &dummyAu);
            for (u32 i = 0; i < 8; i++) {
                void *st = streams97C[i];
                if (st == 0) {
                    break;
                }
                if ((s32) i != audIdx3CC) {
                    sceMpegGetAtracAu(mpeg940, st, &dummyAu, 0);
                }
            }
            p798 = 0;
            w778 &= ~0x200;
            return 0;
        }
        msg.skip0 = 0;
        msg.diff4 = 0;
        msg.elem8 = elem;
        elem->gen8 = w77C;
        elem->wC = 0;
        elem->pts4 = au->pts4;
        if (b38D) {
            elem->b0 = 1;
            b38D = 0;
            if (w108 & 2) {
                w108 &= ~2;
            }
            u32 start = w390;
            u32 pts = elem->pts4;
            if (pts < start) {
                msg.skip0 = start - pts;
            }
            u32 diff = w3A4 - pts - msg.skip0;
            msg.diff4 = diff;
            if (diff > 0xF00) {
                msg.diff4 = diff - 0xF00;
            }
        } else {
            elem->b0 = 0;
            msg.diff4 = 0;
            msg.skip0 = 0;
        }
        sceMpegInitAu(mpeg940, 0, &dummyAu);
        for (u32 i = 0; i < 8; i++) {
            void *st = streams97C[i];
            if (st == 0) {
                break;
            }
            if ((s32) i != audIdx3CC) {
                sceMpegGetAtracAu(mpeg940, st, &dummyAu, 0);
            }
        }
        p798 = elem;
        w778 &= ~0x200;
        func_0002BF9C((s32) que2C, (s32) &msg);
    } else if (ret == 0x80618001) {
        if (wE8 != 0) {
            p798 = 0;
            w778 &= ~0x200;
            w778 |= 2;
            pool8D8.release(elem);
        } else {
            p798 = elem;
            w778 |= 0x220;
        }
    } else {
        w778 |= 2;
        pool8D8.release(elem);
    }
    return 0;
}

/* fetches the next access unit of the subtitle stream and passes it on */
s32 Obj3C270::Method_3C270() {
    Au3C270 dummyAu;
    u32 ret;

    if (w778 & 4) {
        return 0;
    }
    if (w778 & 0x40) {
        return 0;
    }
    if (subIdx3D8 == -1) {
        if (streams99C[0] == 0) {
            w778 |= 4;
            return 0;
        }
        sceMpegInitAu(mpeg940, 0, &dummyAu);
        ret = 0x80618001;
        for (s32 i = 0; i < 32; i++) {
            if (streams99C[i] == 0) {
                break;
            }
            ret &= sceMpeg_D4DD6E75(mpeg940, streams99C[i], &dummyAu, 0) == 0x80618001 ? 0xFFFFFFFF : 0;
        }
        if (ret == 0x80618001) {
            w778 |= 0x440;
        }
        return 0;
    }
    sceMpegInitAu(mpeg940, 0, &dummyAu);
    for (u32 i = 0; i < 32; i++) {
        void *st = streams99C[i];
        if (st == 0) {
            break;
        }
        if ((s32) i != subIdx3D8) {
            sceMpeg_D4DD6E75(mpeg940, st, &dummyAu, 0);
        }
    }
    if (w108 & 4) {
        if (p79C != 0) {
            pool920.release(p79C);
            p79C = 0;
            w778 &= ~0x400;
        }
        if (wE8 != 0) {
            w778 |= 4;
            return 0;
        }
    }

    Elem3C270 *elem;
    if (w778 & 0x400) {
        elem = p79C;
    } else {
        if (pool920.isFull()) {
            w778 |= 4;
            return 0;
        }
        elem = (Elem3C270 *) pool920.acquire();
    }

    Au3C270 *au = elem->auC;
    ret = sceMpeg_D4DD6E75(mpeg940, streams99C[subIdx3D8], au, 0);
    if (ret == 0) {
        elem->first = 0;
        u8 *b = au->buf10;
        if (b38E) {
            if (w108 & 4) {
                w108 &= ~4;
            }
            b38E = 0;
            elem->first = 1;
        }
        elem->gen8 = w77C;
        u32 pts = au->pts4;
        elem->pts0 = pts;
        u32 dur = (b[8] << 24) + (b[9] << 16) + (b[10] << 8) + b[11];
        elem->end4 = pts + dur;
        p79C = elem;
        w778 &= ~0x400;
        func_0002BF9C(que40, (s32) elem);
    } else if (ret == 0x80618001) {
        p79C = elem;
        w778 |= 0x440;
    } else {
        w778 |= 4;
        pool920.release(elem);
    }
    return 0;
}

extern "C" s32 func_00040218(struct Obj3CB64 *obj, u8 flush);
extern "C" s32 func_0003F544(struct Obj3CB64 *obj, s32 a1, s32 a2) {
    switch (obj->wE8) {
    case 1:
        break;
    case 2:
        ((void (*)(void *)) func_0002C61C)(&obj->lock9C);
        func_0003EE18((S3EE18 *) &obj->subA1C, 1);
        ((void (*)(void *)) func_0002C600)(&obj->lock9C);
        obj->p94->v5C();
        func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->wFC);
        obj->w39C = obj->w100;
        obj->w398 = obj->wFC;
        obj->w390 = obj->w39C;
        obj->p94->v28(obj->wE4, obj->w390, &obj->w394);
        obj->p94->v60();
        func_00040218(obj, 1);
        break;
    case 3:
        ((void (*)(void *)) func_0002C61C)(&obj->lock9C);
        func_0003EE18((S3EE18 *) &obj->subA1C, 1);
        ((void (*)(void *)) func_0002C600)(&obj->lock9C);
        obj->p94->v5C();
        func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->wFC);
        obj->w39C = obj->w100;
        obj->w398 = obj->wFC;
        obj->w390 = obj->w39C;
        obj->p94->v28(obj->wE4, obj->w390, &obj->w394);
        obj->p94->v60();
        func_00040218(obj, 1);
        break;
    default:
        break;
    }
    return 0;
}

extern "C" s32 func_00041E40(VidIoWorker *, s32, s32, s32, s32 *);
#define SEEK_3CB64(obj, pos, len, next) \
    func_00041E40((VidIoWorker *)(obj)->subA1C, pos, len, next, &(obj)->w784_103)
#else
#define SEEK_3CB64(obj, pos, len, next) \
    func_0003ED1C((VidIoWorker *)(obj)->subA1C, pos, len, next)
#endif

#if FW_VERSION < 150
extern "C" s32 func_0003C73C(struct Obj3CB64 *obj, s32 a1, s32 a2) {
    s32 ret = 0;
    s32 atStart = 0;

    switch (obj->wE8) {
    case 1:
        break;
    case 3:
        if (obj->wEC != a2) {
            obj->p94->v5C();
            obj->wEC = a2;
            obj->p94->v60();
        }
        break;
    case 0:
    case 2: {
        ((void (*)(void *)) func_0002C61C)(&obj->lock9C);
        func_0003EE18((S3EE18 *) &obj->subA1C, 1);
        ((void (*)(void *)) func_0002C600)(&obj->lock9C);
        obj->w77C++;
        ret = sceMpegFlushAllStream((s32) obj->mpeg940);
        if (ret != 0) {
            ((void (*)(void *)) func_0002C61C)(&obj->lock9C);
            return ret;
        }
        obj->p94->v5C();
        u32 idx;
        func_00022C18((s32) obj->p94, obj->w124, (s32) &idx);
        if (!obj->b114 && idx <= obj->wF0 + PER_FW(1, 0, 0, 0)) {
            atStart = 1;
            obj->wF8 = obj->wF0;
            obj->w76C = 1;
        } else if (obj->b114 && idx <= obj->w10C + PER_FW(1, 0, 0, 0)) {
            atStart = 1;
            obj->wF8 = obj->w10C;
            obj->w76C = 3;
        } else {
            obj->wE8 = a1;
            obj->wEC = a2;
            obj->w108 = 7;
            obj->wF8 = idx - PER_FW(2, 0, 0, 0);
            obj->w76C = 0;
        }
        func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->wFC);
        func_00022BF0((Mp4StreamCtx *)((s32) obj->p94), obj->wF8, (s32) &obj->w104);
        if (obj->w104 != 0x7FF) {
#if FW_VERSION >= 103
            if (obj->w104 == 0) {
                obj->w104 = 1;
            }
#endif
            obj->w780 = 0;
            if (obj->w778 & 0x100) {
                obj->pool848.release(obj->p794);
                obj->p794 = 0;
            }
            if (obj->w778 & 0x200) {
                obj->pool8D8.release(obj->p798);
                obj->p798 = 0;
            }
            if (obj->w778 & 0x400) {
                obj->pool920.release(obj->p79C);
                obj->p79C = 0;
            }
            obj->w778 = 0;
            obj->w774 = 2;
            obj->b38C = 1;
            obj->b38D = 1;
            obj->b38E = 1;
            obj->b784 = 0;
            if (atStart != 0) {
                SEEK_3CB64(obj, obj->wFC, obj->w3B4 - obj->wFC, -1);
            } else {
                SEEK_3CB64(obj, obj->wFC, obj->w104, -1);
            }
        }
        obj->p94->v60();
        break;
    }
    default:
        break;
    }
    return ret;
}

#endif

#if FW_VERSION == 103
extern "C" s32 func_0003CB64(struct Obj3CB64 *obj, s32 a1, s32 a2) {
    s32 ret = 0;

    switch (obj->wE8) {
    case 1:
        break;
    case 2:
        if (obj->wEC != a2) {
            obj->p94->v5C();
            obj->wEC = a2;
            obj->p94->v60();
        }
        break;
    case 0:
    case 3: {
        ((void (*)(void *)) func_0002C61C)(&obj->lock9C);
        func_0003EE18((S3EE18 *) &obj->subA1C, 1);
        ((void (*)(void *)) func_0002C600)(&obj->lock9C);
        obj->w77C++;
        ret = sceMpegFlushAllStream((s32) obj->mpeg940);
        if (ret != 0) {
            ((void (*)(void *)) func_0002C61C)(&obj->lock9C);
            return ret;
        }
        obj->w76C = 0;
        obj->p94->v5C();
        obj->wE8 = a1;
        obj->wEC = a2;
        obj->w108 = 7;
        u32 idx;
        func_00022C18((s32) obj->p94, obj->w124, (s32) &idx);
        if (idx >= obj->wF4) {
            obj->p94->v60();
            ret = 2;
            break;
        }
        obj->wF8 = idx + 1;
        func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->wFC);
        func_00022BF0((Mp4StreamCtx *)((s32) obj->p94), obj->wF8, (s32) &obj->w104);
        if (obj->w104 != 0x7FF) {
            if (obj->w104 == 0) {
                obj->w104 = 1;
            }
            if (obj->w778 & 0x100) {
                obj->pool848.release(obj->p794);
                obj->p794 = 0;
            }
            if (obj->w778 & 0x200) {
                obj->pool8D8.release(obj->p798);
                obj->p798 = 0;
            }
            if (obj->w778 & 0x400) {
                obj->pool920.release(obj->p79C);
                obj->p79C = 0;
            }
            obj->w780 = 0;
            obj->w778 = 0;
            obj->w774 = 2;
            obj->b38C = 1;
            obj->b38D = 1;
            obj->b38E = 1;
            obj->b784 = 0;
            SEEK_3CB64(obj, obj->wFC, obj->w104, -1);
            obj->p94->v60();
        } else {
            obj->p94->v60();
        }
        break;
    }
    default:
        break;
    }
    return ret;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0003CB64(struct Obj3CB64 *obj, s32 a1, s32 a2) {
    s32 ret = 0;

    switch (obj->wE8) {
    case 1:
        break;
    case 2:
        if (obj->wEC != a2) {
            obj->p94->v5C();
            obj->wEC = a2;
            obj->p94->v60();
        }
        break;
    case 0:
    case 3: {
        ((void (*)(void *)) func_0002C61C)(&obj->lock9C);
        func_0003EE18((S3EE18 *) &obj->subA1C, 1);
        ((void (*)(void *)) func_0002C600)(&obj->lock9C);
        obj->w77C++;
        ret = sceMpegFlushAllStream((s32) obj->mpeg940);
        if (ret != 0) {
            ((void (*)(void *)) func_0002C61C)(&obj->lock9C);
            return ret;
        }
        obj->w76C = 0;
        obj->p94->v5C();
        obj->wE8 = a1;
        obj->wEC = a2;
        obj->w108 = 7;
        u32 idx;
        func_00022C18((s32) obj->p94, obj->w124, (s32) &idx);
        if (idx >= obj->wF4) {
            obj->p94->v60();
            ret = 2;
            break;
        }
        obj->wF8 = idx + 1;
        func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->wFC);
        func_00022BF0((Mp4StreamCtx *)((s32) obj->p94), obj->wF8, (s32) &obj->w104);
        if (obj->w104 != 0x7FF) {
            if (obj->w778 & 0x100) {
                obj->pool848.release(obj->p794);
                obj->p794 = 0;
            }
            if (obj->w778 & 0x200) {
                obj->pool8D8.release(obj->p798);
                obj->p798 = 0;
            }
            if (obj->w778 & 0x400) {
                obj->pool920.release(obj->p79C);
                obj->p79C = 0;
            }
            obj->w780 = 0;
            obj->w778 = 0;
            obj->w774 = 2;
            obj->b38C = 1;
            obj->b38D = 1;
            obj->b38E = 1;
            obj->b784 = 0;
            func_0003ED1C((VidIoWorker *) obj->subA1C, obj->wFC, obj->w104, -1);
        }
        obj->p94->v60();
        break;
    }
    default:
        break;
    }
    return ret;
}

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* the same object, with the tracks as a whole */
struct Obj3F7F8 {
    u8 pad0[0x70];
    Sub3B394 *m70;
    u8 pad74[0xC];
    Req3B394 req;
    u8 padA8[8];
    CMutex lockB0;
    Class_00045238 evfB8;
    u8 padC0[0x14];
    Track3B394 cur;
    Track3B394 next;
    u8 pad75C[0x10];
    volatile s32 m76C;
    volatile s32 m770;
    volatile s32 m774;
    u8 pad778[8];
    s32 seek780;
    volatile s32 m784;
    volatile bool m788;
    long m78C;
    long m790;
    u8 pad794[4];
    void *p798;
    void *p79C;
    void *p7A0;
    u8 pad7A4[0xC0];
    Pool3B394 pool864;
    u8 pad870[0xA4];
    Pool3B394 pool914;
    u8 pad920[0xF4];
    Pool3B394 poolA14;
    u8 padA20[0xF0];
    Class_00045218 reader;
};
extern "C" s32 func_00043C8C(Class_00045218 *reader, s32 pos, s32 len, s32 next, s32 *seek);

/* opens the requested track, and looks up the one after it */
extern "C" s32 func_0003F7F8(Obj3F7F8 *obj) {
    s32 r;

    if (obj->m770 == 0) {
        obj->m70->v5C();
        if (obj->cur.valid) {
            s32 idx = obj->m78C;
            func_00021BC0((s32) obj->m70, obj->m790);
            r = func_0003D364((Obj3D364 *) obj, (Req3D364 *) &obj->req, (Out3D364 *) &obj->next);
            obj->cur = obj->next;
            obj->next.valid = 0;
            obj->m78C = obj->m790;
            obj->m790 = idx;
            func_00021BC0((s32) obj->m70, obj->m78C);
        } else {
            func_00021BC0((s32) obj->m70, obj->m78C);
            r = func_0003D364((Obj3D364 *) obj, (Req3D364 *) &obj->req, (Out3D364 *) &obj->cur);
        }
        if (r != 0) {
            obj->m70->v60();
            return r;
        }
        s32 cnt = obj->m70->v10();
        if ((s32) (obj->cur.w4 + 1) < cnt) {
            Req3B394 rq;
            rq.w0 = obj->req.w0;
            rq.w4 = obj->cur.w2C8;
            rq.w8 = 0xFFFF;
            rq.w10 = 0xFFFF;
            rq.w18 = 0xFFFF;
            rq.seq = 0;
            func_00021BC0((s32) obj->m70, obj->m790);
            r = func_0003D364((Obj3D364 *) obj, (Req3D364 *) &rq, (Out3D364 *) &obj->next);
            func_00021BC0((s32) obj->m70, obj->m78C);
            if (r != 0) {
                obj->m70->v60();
                return r;
            }
        }
        r = func_0003D714((Obj3D714 *) obj, (Param3D714 *) &obj->cur);
        if (r != 0) {
            obj->m70->v60();
            return r;
        }
        obj->m70->v60();
        obj->m76C = sceIoOpen(obj->cur.path, 1, 0x1B6);
        if (obj->m76C <= 0) {
            return -1;
        }
        obj->m788 = false;
        obj->pool864.Clear();
        obj->pool914.Clear();
        obj->poolA14.Clear();
        obj->p798 = 0;
        obj->p79C = 0;
        obj->p7A0 = 0;
        func_0003ECCC((VideoStateObj *) &obj->reader, obj->m76C);
        obj->m770 = 2;
        func_0002E778((VideoStateObj *) &obj->evfB8, 0x100);
        obj->lockB0.Lock();
        func_00043C8C(&obj->reader, obj->cur.start, obj->cur.end - obj->cur.start, -1, &obj->seek780);
        obj->lockB0.Unlock();
    }
    return 0;
}

s32 func_00020A48(void) {
    return 0;
}

extern "C" s32 func_0003F7F8(struct Obj3F7F8 *);
#endif

#if FW_VERSION == 150
extern "C" s32 func_0003FA7C(EngineState *st, s32 mode) {
    s32 ret = 0xFF;
    if (mode < 0) {
        func_0002C600((VideoStateObj *) st->stateLock);
        func_0002E758((VideoStateObj *) st->events, 0x20000177);
        func_0002E778((VideoStateObj *) st->events, 0x801F0700);
        st->ready = 0;
        st->unk768 = 0;
        ret = func_0003F7F8((Obj3F7F8 *) st);
        func_0002C61C((VideoStateObj *) st->stateLock);
    }
    return ret;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0003FA7C(EngineState *st, s32 mode) {
    s32 ret = 0xFF;
    if (mode < 0) {
        func_0002C600((VideoStateObj *) st->stateLock);
        func_0002DC44((VideoStateObj *) st->events, 0x20000177);
        func_0002E778((VideoStateObj *) st->events, 0x801F0700);
        st->ready = 0;
        st->unk768 = 0;
        ret = func_0003F7F8((Obj3F7F8 *) st);
        func_0002C61C((VideoStateObj *) st->stateLock);
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0003FEE8(EngineState *);
#endif

#if FW_VERSION == 150
extern "C" s32 func_0003FB18(EngineState *st, u32 events) {
    s32 ret = 0xFF;
    if (events & 0x100000) {
        func_0002E778((VideoStateObj *) st->events, 0x100000);
        func_0003FEE8(st);
    } else if (events & 0x800) {
        st->resume = true;
        func_0002E778((VideoStateObj *) st->events, 0x800);
        func_0002E758((VideoStateObj *) st->events, 0x170);
        st->state = 1;
        ret = 0;
    } else if (events & 0x400) {
        func_0002E778((VideoStateObj *) st->events, 0x400);
        func_0002E758((VideoStateObj *) st->events, 0x170);
        st->state = 1;
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0003FB18(EngineState *st, u32 events) {
    s32 ret = 0xFF;
    if (events & 0x100000) {
        func_0002E778((VideoStateObj *) st->events, 0x100000);
        func_0003FEE8(st);
    } else if (events & 0x800) {
        st->resume = true;
        func_0002E778((VideoStateObj *) st->events, 0x800);
        func_0002DC44((VideoStateObj *) st->events, 0x170);
        st->state = 1;
        ret = 0;
    } else if (events & 0x400) {
        func_0002E778((VideoStateObj *) st->events, 0x400);
        func_0002DC44((VideoStateObj *) st->events, 0x170);
        st->state = 1;
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" bool func_0003FD80(EngineState *st);
extern "C" bool func_0003FDF0(EngineState *st);
extern "C" bool func_0003FE60(EngineState *st);
extern "C" s32 func_0003FEE8(EngineState *st);
extern "C" s32 func_0003FF4C(Engine41E64 *obj);
extern "C" s32 func_000403A8(Engine41E64 *obj);
extern "C" s32 func_000408B0(Engine41E64 *obj);
extern "C" s32 func_00043D50(s32 reader);

/* handles the events of the decoder threads; 0xFF: nothing more to do */
extern "C" s32 func_0003FBD0(Engine41E64 *obj, u32 events) {
    s32 ret = 0xFF;

    if (events & 0x100000) {
        func_0002E778((VideoStateObj *) &obj->evfB8, 0x100000);
        func_0003FEE8((EngineState *) obj);
        return 0;
    }
    if (events & 0x40000) {
        func_0002E778((VideoStateObj *) &obj->evfB8, 0x40000);
        if (func_0003FE60((EngineState *) obj)) {
            return ret;
        }
    }
    if (events & 0x10000) {
        func_0002E778((VideoStateObj *) &obj->evfB8, 0x10000);
        if (func_0003FD80((EngineState *) obj)) {
            return ret;
        }
    }
    if (events & 0x20000) {
        func_0002E778((VideoStateObj *) &obj->evfB8, 0x20000);
        if (func_0003FDF0((EngineState *) obj)) {
            return ret;
        }
    }
    if (events & 0x800) {
        obj->b784 = 1;
        func_0002E778((VideoStateObj *) &obj->evfB8, 0x800);
        func_0002E758((VideoStateObj *) &obj->evfB8, 0x170);
    }
    if (events & 0x200) {
        func_0002E778((VideoStateObj *) &obj->evfB8, 0x200);
        func_0002E758((VideoStateObj *) &obj->evfB8, 0x70);
    }
    if ((events & (events >> 4) & 0xF) != 0) {
        ret = func_000403A8(obj);
        if (ret != 0) {
            obj->w774 = 0;
            return ret;
        }
        ret = func_0003FF4C(obj);
        if (ret != 0) {
            obj->w774 = 0;
            return ret;
        }
        ret = func_000408B0(obj);
        if (ret != 0) {
            obj->w774 = 0;
            return ret;
        }
        func_00043D50((s32) &obj->reader);
        return 0;
    }
    return ret;
}

extern "C" bool func_0003FD80(EngineState *st) {
    bool ret = false;
    if (st->seq == st->seqA) {
        st->ready |= 1;
        if (st->ready == 3) {
            st->seq++;
            func_0003EE18((S3EE18 *) &st->evB10);
            ret = true;
        }
        return ret;
    }
    return false;
}

extern "C" bool func_0003FDF0(EngineState *st) {
    bool ret = false;
    if (st->seq == st->seqB) {
        st->ready |= 2;
        if (st->ready == 3) {
            st->seq++;
            func_0003EE18((S3EE18 *) &st->evB10);
            ret = true;
        }
        return ret;
    }
    return false;
}

extern "C" s32 func_00040E34(struct Engine41E64 *, s32, s32);
extern "C" s32 func_00041288(struct Engine41E64 *, s32, s32);
extern "C" s32 func_00040D30(struct Engine41E64 *, s32, s32);

extern "C" bool func_0003FE60(EngineState *st) {
    s32 err = 0;
    switch (st->cmd) {
    case 0:
        err = func_00040D30((Engine41E64 *) st, st->cmd, st->cmdArg);
        break;
    case 1:
        break;
    case 2:
        err = func_00041288((Engine41E64 *) st, st->cmd, st->cmdArg);
        break;
    case 3:
        err = func_00040E34((Engine41E64 *) st, st->cmd, st->cmdArg);
        break;
    }
    return err == 0;
}

struct Obj3FEE8 {
    u8 pad00[0xC0]; s32 evC0; u8 padC4[0x76C - 0xC4]; s32 fd; volatile s32 unk770; volatile s32 unk774; u8 pad778[0xA34 - 0x778]; s32 mpeg; u8 padA38[0xB10 - 0xA38]; s32 unkB10;
};

extern "C" s32 func_0003FEE8(EngineState *arg0) {
    ((Obj3FEE8 *)arg0)->unk770 = 0;
    ((Obj3FEE8 *)arg0)->unk774++;
    func_0003EE18((S3EE18 *)&((Obj3FEE8 *)arg0)->unkB10);
    sceMpegFlushAllStream(((Obj3FEE8 *)arg0)->mpeg);
    func_0003D8E0((Obj3B394 *)arg0);
    sceIoClose(((Obj3FEE8 *)arg0)->fd);
    func_0002E758((VideoStateObj *)&((Obj3FEE8 *)arg0)->evC0, 1);
    return 1;
}

struct VidUnit3FF4C {
    bool b0;                    /* key picture */
    bool b1;                    /* first one after a seek */
    bool b2;
    bool b3;                    /* end of the stream */
    long w4;
    long w8;
    long wC;
    s32 gen10;
    s32 w14;
    s32 w18;
    s32 w1C;
    long pts20;
    long skip24;
    long diff28;
    Au3B8B0 *au2C;
    s32 w30[2];
    long seq38;
};

/* fetches the next picture of the video stream and passes it on */
extern "C" s32 func_0003FF4C(Engine41E64 *obj) {
    Au3C270 dummyAu;
    s32 picInfo[0x204];
    s32 attr;
    VidUnit3FF4C *msg;

    if (!func_0002E6C4((s32 *) &obj->evfB8, 0x11, 0, 0)) {
        return 0;
    }
    if (obj->w780 & 1) {
        func_0002E778((VideoStateObj *) &obj->evfB8, 0x10);
        return 0;
    }
    VidUnit3FF4C *elem;
    if (obj->p794 != 0) {
        elem = (VidUnit3FF4C *) obj->p794;
        obj->p794 = 0;
    } else {
        if (obj->pool864.isFull()) {
            func_0002E778((VideoStateObj *) &obj->evfB8, 1);
            return 0;
        }
        elem = (VidUnit3FF4C *) obj->pool864.acquire();
    }
    Au3B8B0 *au = elem->au2C;
    s32 ret = sceMpegGetAvcAu(obj->mpeg, obj->streamsA4C[obj->vidIdx3B4], au, &attr);
    sceMpegInitAu(obj->mpeg, 0, &dummyAu);
    for (u32 i = 0; i < 9; i++) {
        void *st = obj->streamsA4C[i];
        if (st == 0) {
            break;
        }
        if ((s32) i != obj->vidIdx3B4) {
            sceMpegGetAvcAu(obj->mpeg, st, (Au3B8B0 *) &dummyAu, 0);
        }
    }
    elem->b2 = false;
    elem->b0 = false;
    elem->w4 = obj->wE8;
    elem->w8 = obj->wEC;
    elem->w18 = obj->wE0;
    elem->w1C = obj->wE4;
    elem->pts20 = -1;
    elem->b1 = false;
    elem->b3 = false;
    elem->skip24 = 0;
    elem->diff28 = 0;
    msg = elem;
    elem->wC = 0;
    elem->seq38 = -1;
    elem->gen10 = obj->w77C;
    if (ret == 0) {
        elem->seq38 = D_000463A8++;
        if (au->pts4 != -1) {
            sceMpeg_B27711A8(obj->mpeg, obj->streamsA4C[obj->vidIdx3B4], 0, picInfo);
            elem->b0 = picInfo[0] == 0;
            s32 pts = au->pts4;
            elem->pts20 = pts;
            obj->w124 = pts;
        }
        if (obj->b38C) {
            elem->b1 = true;
            D_000463A8 = 1;
            elem->wC = obj->w76C;
            obj->b38C = 0;
            elem->seq38 = 0;
            if (obj->wE8 == 0) {
                if (obj->w108 & 1) {
                    obj->w108 &= ~1;
                }
                elem->skip24 = obj->w390 - obj->w39C;
                elem->diff28 = obj->w3A4 - elem->pts20 - elem->skip24;
            }
        }
        obj->que18.Method_2BF9C((s32) &msg);
    } else if ((u32) ret == 0x80618001) {
        if (obj->b784) {
            if (obj->wE8 == 0) {
                elem->b3 = true;
                obj->que18.Method_2BF9C((s32) &msg);
                obj->b784 = false;
            } else {
                obj->pool864.release(elem);
                if (obj->wE8 == 2) {
                    if (func_00041668(obj) == 2) {
                        func_00041E64(obj, 0);
                    }
                } else if (obj->wE8 == 3) {
                    if (func_00041A4C(obj) == 2) {
                        func_00041E64(obj, 0);
                    }
                }
            }
        } else {
            func_0002E778((VideoStateObj *) &obj->evfB8, 0x10);
            obj->p794 = elem;
        }
    } else {
        obj->pool864.release(elem);
        func_0002E778((VideoStateObj *) &obj->evfB8, 1);
    }
    return 0;
}

struct AudUnit403A8 {
    bool b0;
    u8 pad1[3];
    unsigned long pts4;
    unsigned long skip8;
    unsigned long diffC;
    s32 gen10;
    s32 w14;
    Au3C270 *au18;
};

/* fetches the next access unit of the audio stream and passes it on */
extern "C" s32 func_000403A8(Engine41E64 *obj) {
    Au3C270 dummyAu;
    AudUnit403A8 *msg;
    u32 ret;

    if (!func_0002E6C4((s32 *) &obj->evfB8, 0x22, 0, 0)) {
        return 0;
    }
    if (obj->w780 & 2) {
        func_0002E778((VideoStateObj *) &obj->evfB8, 0x20);
        return 0;
    }
    if (obj->audIdx3C0 == -1) {
        if (obj->streamsA70[0] == 0) {
            func_0002E778((VideoStateObj *) &obj->evfB8, 2);
            return 0;
        }
        sceMpegInitAu(obj->mpeg, 0, &dummyAu);
        ret = 0x80618001;
        for (s32 i = 0; i < 8; i++) {
            void *st = obj->streamsA70[i];
            if (st == 0) {
                break;
            }
            ret &= sceMpegGetAtracAu(obj->mpeg, st, &dummyAu, 0) == 0x80618001 ? 0xFFFFFFFF : 0;
        }
        if (ret == 0x80618001) {
            func_0002E778((VideoStateObj *) &obj->evfB8, 0x20);
        }
        return 0;
    }
    sceMpegInitAu(obj->mpeg, 0, &dummyAu);
    for (u32 i = 0; i < 8; i++) {
        void *st = obj->streamsA70[i];
        if (st == 0) {
            break;
        }
        if ((s32) i != obj->audIdx3C0) {
            sceMpegGetAtracAu(obj->mpeg, st, &dummyAu, 0);
        }
    }
    if (obj->w108 & 2) {
        if (obj->p798 != 0) {
            obj->pool914.release(obj->p798);
            obj->p798 = 0;
        }
        if (obj->wE8 != 0) {
            func_0002E778((VideoStateObj *) &obj->evfB8, 2);
            return 0;
        }
    }

    AudUnit403A8 *elem;
    if (obj->p798 != 0) {
        elem = (AudUnit403A8 *) obj->p798;
        obj->p798 = 0;
    } else {
        if (obj->pool914.isFull()) {
            func_0002E778((VideoStateObj *) &obj->evfB8, 2);
            return 0;
        }
        elem = (AudUnit403A8 *) obj->pool914.acquire();
    }

    Au3C270 *au = elem->au18;
    ret = sceMpegGetAtracAu(obj->mpeg, obj->streamsA70[obj->audIdx3C0], au, 0);
    if (ret == 0) {
        if (obj->wE8 != 0) {
            obj->pool914.release(elem);
            return 0;
        }
        elem->skip8 = 0;
        elem->diffC = 0;
        msg = elem;
        elem->gen10 = obj->w77C;
        elem->w14 = 0;
        elem->pts4 = au->pts4;
        if (obj->b38D) {
            elem->b0 = 1;
            obj->b38D = 0;
            if (obj->w108 & 2) {
                obj->w108 &= ~2;
            }
            u32 start = obj->w390;
            u32 pts = elem->pts4;
            if (pts < start) {
                elem->skip8 = start - pts;
            }
            u32 diff = obj->w3A4 - pts - elem->skip8;
            elem->diffC = diff;
            if (diff > 0xF00) {
                elem->diffC = diff - 0xF00;
            }
        } else {
            elem->b0 = 0;
            elem->diffC = 0;
            elem->skip8 = 0;
        }
        obj->que2C.Method_2BF9C((s32) &msg);
    } else if (ret == 0x80618001) {
        if (obj->wE8 == 0) {
            func_0002E778((VideoStateObj *) &obj->evfB8, 0x20);
            obj->p798 = elem;
        } else {
            func_0002E778((VideoStateObj *) &obj->evfB8, 2);
            obj->pool914.release(elem);
        }
    } else {
        func_0002E778((VideoStateObj *) &obj->evfB8, 2);
        obj->pool914.release(elem);
    }
    return 0;
}

/* fetches the next access unit of the subtitle stream and passes it on */
extern "C" s32 func_000408B0(Engine41E64 *obj) {
    Au3C270 dummyAu;
    u32 ret;

    if (!func_0002E6C4((s32 *) &obj->evfB8, 0x44, 0, 0)) {
        return 0;
    }
    if (obj->subIdx3CC == -1) {
        if (obj->streamsA90[0] == 0) {
            func_0002E778((VideoStateObj *) &obj->evfB8, 4);
            return 0;
        }
        sceMpegInitAu(obj->mpeg, 0, &dummyAu);
        ret = 0x80618001;
        for (s32 i = 0; i < 32; i++) {
            if (obj->streamsA90[i] == 0) {
                break;
            }
            ret &= sceMpeg_D4DD6E75(obj->mpeg, obj->streamsA90[i], &dummyAu, 0) == 0x80618001 ? 0xFFFFFFFF : 0;
        }
        if (ret == 0x80618001) {
            func_0002E778((VideoStateObj *) &obj->evfB8, 0x40);
        }
        return 0;
    }
    sceMpegInitAu(obj->mpeg, 0, &dummyAu);
    for (u32 i = 0; i < 32; i++) {
        void *st = obj->streamsA90[i];
        if (st == 0) {
            break;
        }
        if ((s32) i != obj->subIdx3CC) {
            sceMpeg_D4DD6E75(obj->mpeg, st, &dummyAu, 0);
        }
    }
    if (obj->w108 & 4) {
        if (obj->p79C != 0) {
            obj->poolA14.release(obj->p79C);
            obj->p79C = 0;
        }
        if (obj->wE8 != 0) {
            func_0002E778((VideoStateObj *) &obj->evfB8, 4);
            return 0;
        }
    }

    Elem3C270 *elem;
    if (obj->p79C != 0) {
        elem = (Elem3C270 *) obj->p79C;
        obj->p79C = 0;
    } else {
        if (obj->poolA14.isFull()) {
            func_0002E778((VideoStateObj *) &obj->evfB8, 4);
            return 0;
        }
        elem = (Elem3C270 *) obj->poolA14.acquire();
    }

    Au3C270 *au = elem->auC;
    ret = sceMpeg_D4DD6E75(obj->mpeg, obj->streamsA90[obj->subIdx3CC], au, 0);
    if (ret == 0) {
        elem->first = 0;
        u8 *b = au->buf10;
        if (obj->b38E) {
            if (obj->w108 & 4) {
                obj->w108 &= ~4;
            }
            obj->b38E = 0;
            elem->first = 1;
        }
        elem->gen8 = obj->w77C;
        u32 pts = au->pts4;
        elem->pts0 = pts;
        u32 dur = (b[8] << 24) + (b[9] << 16) + (b[10] << 8) + b[11];
        elem->end4 = pts + dur;
        obj->que40.Method_2BF9C((s32) elem);
    } else if (ret == 0x80618001) {
        if (obj->wE8 == 0) {
            func_0002E778((VideoStateObj *) &obj->evfB8, 0x40);
            obj->p79C = elem;
        } else {
            func_0002E778((VideoStateObj *) &obj->evfB8, 4);
            obj->poolA14.release(elem);
        }
    } else {
        func_0002E778((VideoStateObj *) &obj->evfB8, 4);
        obj->poolA14.release(elem);
    }
    return 0;
}

extern "C" s32 func_00040D30(Engine41E64 *obj, s32 a1, s32 a2) {
    s32 ret = 0;

    switch (obj->wE8) {
    case 0:
    case 1:
        ret = 0xFF;
        break;
    case 2:
        if (obj->wF8 == obj->wF4) {
            ret = 0xFF;
            break;
        }
    case 3:
        obj->w77C++;
        func_0003EE18((S3EE18 *) &obj->reader);
        obj->p94->v5C();
        func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->wFC);
        obj->w398 = obj->wFC;
        obj->w39C = obj->w100;
        obj->w390 = obj->w39C;
        obj->p94->v28(obj->wE4, obj->w390, &obj->w394);
        obj->p94->v60();
        func_00041E64(obj, 1);
        break;
    }
    return ret;
}

extern "C" s32 func_00040E34(Engine41E64 *obj, s32 a1, s32 a2) {
    s32 ret;
    s32 atStart = 0;

    switch (obj->wE8) {
    case 1:
        ret = 2;
        break;
    case 3:
        if (obj->wEC != a2) {
            obj->p94->v5C();
            obj->wEC = a2;
            obj->p94->v60();
        }
        return 0xFF;
    case 0:
    case 2: {
        obj->w77C++;
        func_0003EE18((S3EE18 *) &obj->reader);
        ret = sceMpegFlushAllStream((s32) obj->mpeg);
        if (ret != 0) {
            obj->lock78.Unlock();
            return ret;
        }
        obj->p94->v5C();
        u32 idx;
        func_00022C18((s32) obj->p94, obj->w124, (s32) &idx);
        if (!obj->b114 && idx <= obj->wF0) {
            atStart = 1;
            obj->wF8 = obj->wF0;
            obj->w76C = 1;
        } else if (obj->b114 && idx <= obj->w10C) {
            atStart = 1;
            obj->wF8 = obj->w10C;
            obj->w76C = 3;
        } else {
            obj->wE8 = a1;
            obj->wEC = a2;
            obj->w108 = 7;
            obj->w76C = 0;
            obj->wF8 = idx;
        }
        if (atStart == 0 && obj->wF8 > obj->wF4) {
            obj->wF8 = obj->wF4;
        }
        func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->wFC);
        func_00022BF0((Mp4StreamCtx *)((s32) obj->p94), obj->wF8, (s32) &obj->w104);
        if (obj->w104 != 0x7FF) {
            if (obj->w104 == 0) {
                obj->w104 = 1;
            }
            obj->w780 = 0;
            obj->DropUnits();
            obj->StartEvents();
            obj->w774 = 2;
            obj->b38C = 1;
            obj->b38D = 1;
            obj->b38E = 1;
            obj->b784 = 0;
            obj->lockB0.Lock();
            if (atStart != 0) {
                func_00043C8C(&obj->reader, obj->wFC, obj->w3B4 - obj->wFC, -1, &obj->seek780);
            } else {
                func_00043C8C(&obj->reader, obj->wFC, obj->w104, -1, &obj->seek780);
            }
            obj->lockB0.Unlock();
            obj->p94->v60();
            ret = 0;
        } else {
            ret = 2;
            obj->p94->v60();
        }
        break;
    }
    default:
        ret = 2;
        break;
    }
    return ret;
}

extern "C" s32 func_00041288(Engine41E64 *obj, s32 a1, s32 a2) {
    s32 ret;

    switch (obj->wE8) {
    case 1:
        ret = 2;
        break;
    case 2:
        if (obj->wEC != a2) {
            obj->p94->v5C();
            obj->wEC = a2;
            obj->p94->v60();
        }
        return 0xFF;
    case 0:
    case 3: {
        obj->w77C++;
        func_0003EE18((S3EE18 *) &obj->reader);
        ret = sceMpegFlushAllStream((s32) obj->mpeg);
        if (ret != 0) {
            obj->lock78.Unlock();
            return ret;
        }
        obj->w76C = 0;
        obj->p94->v5C();
        obj->wE8 = a1;
        obj->wEC = a2;
        obj->w108 = 7;
        u32 idx;
        func_00022C18((s32) obj->p94, obj->w124, (s32) &idx);
        if (idx < obj->wF4) {
            obj->wF8 = idx + 1;
            func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->wFC);
            func_00022BF0((Mp4StreamCtx *)((s32) obj->p94), obj->wF8, (s32) &obj->w104);
            if (obj->w104 != 0x7FF) {
                if (obj->w104 == 0) {
                    obj->w104 = 1;
                }
                obj->DropUnits();
                obj->w780 = 0;
                obj->StartEvents();
                obj->w774 = 2;
                obj->b38C = 1;
                obj->b38D = 1;
                obj->b38E = 1;
                obj->b784 = 0;
                obj->lockB0.Lock();
                func_00043C8C(&obj->reader, obj->wFC, obj->w104, -1, &obj->seek780);
                obj->lockB0.Unlock();
                ret = 0;
                obj->p94->v60();
            } else {
                ret = 2;
                obj->p94->v60();
            }
        } else {
            ret = 2;
            obj->p94->v60();
        }
        break;
    }
    default:
        ret = 2;
        break;
    }
    return ret;
}

extern "C" s32 func_00041668(Engine41E64 *obj) {
    obj->w77C++;
    s32 ret = sceMpegFlushAllStream((s32) obj->mpeg);
    if (ret != 0) {
        return ret;
    }
    obj->p94->v5C();
    obj->wF8 += obj->wEC * 2 + 2;
    if (!obj->b120 && obj->wF8 >= obj->wF4) {
        obj->w76C = 2;
        obj->wF8 = obj->wF4;
        func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->w398);
        obj->w390 = obj->w39C;
        obj->p94->v28(obj->wE4, obj->w390, &obj->w394);
        obj->p94->v60();
        return 2;
    }
    if (obj->b120 && obj->wF8 >= obj->w118) {
        obj->w76C = 4;
        obj->wF8 = obj->w118;
        func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->w398);
        obj->w390 = obj->w39C;
        obj->p94->v28(obj->wE4, obj->w390, &obj->w394);
        obj->p94->v60();
        return 2;
    }
    s32 nextPos;
    u32 next = obj->wF8 + obj->wEC * 2 + 2;
    if (!obj->b120 && next >= obj->wF4) {
        nextPos = -1;
    } else if (obj->b120 && next >= obj->w118) {
        nextPos = -1;
    } else {
        s32 pos;
        func_00022B38((s32) obj->p94, next, (s32) &pos);
        nextPos = pos;
    }
    func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->wFC);
    func_00022BF0((Mp4StreamCtx *)((s32) obj->p94), obj->wF8, (s32) &obj->w104);
    if (obj->w104 != 0x7FF) {
        if (obj->w104 == 0) {
            obj->w104 = 1;
        }
        obj->w780 = 0;
        obj->DropUnits();
        obj->StartEvents();
        obj->w774 = 2;
        obj->b38C = 1;
        obj->b38D = 1;
        obj->b38E = 1;
        obj->b784 = 0;
        obj->lockB0.Lock();
        func_00043C8C(&obj->reader, obj->wFC, obj->w104, nextPos, &obj->seek780);
        obj->lockB0.Unlock();
        obj->p94->v60();
    } else {
        /* unlocked in both arms: reproduces the original source */
        obj->p94->v60();
    }
    return ret;
}

extern "C" s32 func_00041A4C(Engine41E64 *obj) {
    obj->w77C++;
    s32 ret = sceMpegFlushAllStream((s32) obj->mpeg);
    if (ret != 0) {
        return ret;
    }
    obj->p94->v5C();
    if (obj->wF8 >= obj->wEC * 2 + 2) {
        obj->wF8 -= obj->wEC * 2 + 2;
    } else {
        obj->wF8 = 0;
    }
    if (!obj->b114 && obj->wF8 <= obj->wF0) {
        obj->wF8 = obj->wF0;
        obj->w76C = 1;
        func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->w398);
        obj->w390 = func_00021F04((Mp4StreamCtx *) obj->p94);
        obj->w394 = 0;
        obj->p94->v60();
        return 2;
    }
    if (obj->b114 && obj->wF8 <= obj->w10C) {
        obj->wF8 = obj->w10C;
        func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->w398);
        obj->w390 = obj->w110;
        obj->p94->v28(obj->wE4, obj->w390, &obj->w394);
        obj->w76C = 3;
        obj->p94->v60();
        return 2;
    }
    u32 prev;
    if (obj->wF8 >= obj->wEC * 2 + 2) {
        prev = obj->wF8 - (obj->wEC * 2 + 2);
    } else {
        prev = 0;
    }
    s32 prevPos = -1;
    if (prev > obj->wF0) {
        s32 pos;
        func_00022B38((s32) obj->p94, prev, (s32) &pos);
        prevPos = pos;
    }
    func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->wFC);
    func_00022BF0((Mp4StreamCtx *)((s32) obj->p94), obj->wF8, (s32) &obj->w104);
    if (obj->w104 != 0x7FF) {
        if (obj->w104 == 0) {
            obj->w104 = 1;
        }
        obj->w780 = 0;
        obj->DropUnits();
        obj->StartEvents();
        obj->w774 = 2;
        obj->b38C = 1;
        obj->b38D = 1;
        obj->b38E = 1;
        obj->b784 = 0;
        obj->lockB0.Lock();
        func_00043C8C(&obj->reader, obj->wFC, obj->w104, prevPos, &obj->seek780);
        obj->lockB0.Unlock();
        obj->p94->v60();
    } else {
        /* unlocked in both arms: reproduces the original source */
        obj->p94->v60();
    }
    return ret;
}

extern "C" s32 func_00041E64(Engine41E64 *obj, u8 flush) {
    obj->w77C++;
    if (flush) {
        s32 ret = sceMpegFlushAllStream((s32) obj->mpeg);
        if (ret != 0) {
            return ret;
        }
    }
    obj->p94->v5C();
    func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->wFC);
    obj->p94->v60();
    obj->w780 = 0;
    obj->DropUnits();
    obj->lockB0.Lock();
    obj->StartEvents();
    obj->w774 = 2;
    obj->wEC = 1;
    obj->b38C = 1;
    obj->b38D = 1;
    obj->b38E = 1;
    obj->wE8 = 0;
    obj->w108 = 0;
    obj->b784 = 0;
    func_00043C8C(&obj->reader, obj->w398, obj->w3B4 - obj->w398, -1, &obj->seek780);
    obj->lockB0.Unlock();
    return 0;
}
#endif

#if FW_VERSION == 103
/* fast forward: moves on by wEC * 2 + 2 key pictures (func_00040004 is the rewind) */
extern "C" s32 func_0003FE24(struct Obj3CB64 *obj) {
    s32 ret = sceMpegFlushAllStream((s32) obj->mpeg940);
    if (ret != 0) {
        return ret;
    }
    obj->p94->v5C();
    obj->wF8 += obj->wEC * 2 + 2;
    if (!obj->b120 && obj->wF8 >= obj->wF4) {
        obj->w76C = 2;
        obj->wF8 = obj->wF4;
        func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->w398);
        obj->w390 = obj->w39C;
        obj->p94->v28(obj->wE4, obj->w390, &obj->w394);
        obj->p94->v60();
        return 2;
    }
    if (obj->b120 && obj->wF8 >= obj->w118) {
        obj->w76C = 4;
        obj->wF8 = obj->w118;
        func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->w398);
        obj->w390 = obj->w39C;
        obj->p94->v28(obj->wE4, obj->w390, &obj->w394);
        obj->p94->v60();
        return 2;
    }
    s32 nextPos;
    u32 next = obj->wF8 + obj->wEC * 2 + 2;
    if (!obj->b120 && next >= obj->wF4) {
        nextPos = -1;
    } else if (obj->b120 && next >= obj->w118) {
        nextPos = -1;
    } else {
        s32 pos;
        func_00022B38((s32) obj->p94, next, (s32) &pos);
        nextPos = pos;
    }
    func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->wFC);
    func_00022BF0((Mp4StreamCtx *)((s32) obj->p94), obj->wF8, (s32) &obj->w104);
    if (obj->w104 != 0x7FF) {
        if (obj->w104 == 0) {
            obj->w104 = 1;
        }
        obj->w780 = 0;
        obj->w778 = 0;
        obj->w774 = 2;
        obj->b38C = 1;
        obj->b38D = 1;
        obj->b38E = 1;
        obj->b784 = 0;
        SEEK_3CB64(obj, obj->wFC, obj->w104, nextPos);
        obj->p94->v60();
    } else {
        /* unlocked in both arms: reproduces the original source */
        obj->p94->v60();
    }
    return ret;
}

extern "C" s32 func_00040004(struct Obj3CB64 *obj) {
    s32 ret = sceMpegFlushAllStream((s32) obj->mpeg940);
    if (ret != 0) {
        return ret;
    }
    obj->p94->v5C();
    if (obj->wF8 >= obj->wEC * 2 + 2) {
        obj->wF8 -= obj->wEC * 2 + 2;
    } else {
        obj->wF8 = 0;
    }
    if (!obj->b114 && obj->wF8 <= obj->wF0) {
        obj->wF8 = obj->wF0;
        obj->w76C = 1;
        func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->w398);
        obj->w390 = func_00021F04((Mp4StreamCtx *) obj->p94);
        obj->w394 = 0;
        obj->p94->v60();
        return 2;
    }
    if (obj->b114 && obj->wF8 <= obj->w10C) {
        obj->wF8 = obj->w10C;
        func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->w398);
        obj->w390 = obj->w110;
        obj->p94->v28(obj->wE4, obj->w390, &obj->w394);
        obj->w76C = 3;
        obj->p94->v60();
        return 2;
    }
    u32 prev;
    if (obj->wF8 >= obj->wEC * 2 + 2) {
        prev = obj->wF8 - (obj->wEC * 2 + 2);
    } else {
        prev = 0;
    }
    s32 prevPos = -1;
    if (prev > obj->wF0) {
        s32 pos;
        func_00022B38((s32) obj->p94, prev, (s32) &pos);
        prevPos = pos;
    }
    func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->wFC);
    func_00022BF0((Mp4StreamCtx *)((s32) obj->p94), obj->wF8, (s32) &obj->w104);
    if (obj->w104 != 0x7FF) {
        if (obj->w104 == 0) {
            obj->w104 = 1;
        }
        obj->w780 = 0;
        obj->w778 = 0;
        obj->w774 = 2;
        obj->b38C = 1;
        obj->b38D = 1;
        obj->b38E = 1;
        obj->b784 = 0;
        SEEK_3CB64(obj, obj->wFC, obj->w104, prevPos);
        obj->p94->v60();
    } else {
        /* unlocked in both arms: reproduces the original source */
        obj->p94->v60();
    }
    return ret;
}

extern "C" s32 func_00040218(struct Obj3CB64 *obj, u8 flush) {
    if (flush) {
        s32 ret = sceMpegFlushAllStream((s32) obj->mpeg940);
        if (ret != 0) {
            return ret;
        }
    }
    obj->w77C++;
    obj->p94->v5C();
    func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->wFC);
    obj->p94->v60();
    obj->w780 = 0;
    obj->w778 = 0;
    obj->w774 = 2;
    obj->wEC = 1;
    obj->b38C = 1;
    obj->b38D = 1;
    obj->b38E = 1;
    obj->wE8 = 0;
    obj->w108 = 0;
    obj->b784 = 0;
    SEEK_3CB64(obj, obj->w398, obj->w3B4 - obj->w398, -1);
    return 0;
}
#endif

#if FW_VERSION == 100
// symbol: func_0003CF20

/* fast forward: moves on by wEC * 2 + 2 key pictures (func_0003D0D8 is the rewind) */
s32 Obj3CB64::Method_3CF20() {
    s32 ret = sceMpegFlushAllStream((s32) mpeg940);
    if (ret != 0) {
        return ret;
    }
    p94->v5C();
    wF8 += wEC * 2 + 2;
    if (!b120 && wF8 >= wF4) {
        wF8 = wF4;
        p94->v60();
        w76C = 2;
        return 2;
    }
    if (b120 && wF8 >= w118) {
        wF8 = w118;
        p94->v60();
        w76C = 4;
        return 2;
    }
    s32 nextPos;
    u32 next = wF8 + wEC * 2 + 2;
    if (!b120 && next >= wF4) {
        nextPos = -1;
    } else if (b120 && next >= w118) {
        nextPos = -1;
    } else {
        s32 pos;
        func_00022B38((s32) p94, next, (s32) &pos);
        nextPos = pos;
    }
    func_00022B38((s32) p94, wF8, (s32) &wFC);
    func_00022BF0((Mp4StreamCtx *)((s32) p94), wF8, (s32) &w104);
    if (w104 != 0x7FF) {
        w780 = 0;
        w778 = 0;
        w774 = 2;
        b38C = 1;
        b38D = 1;
        b38E = 1;
        b784 = 0;
        func_0003ED1C((VidIoWorker *) subA1C, wFC, w104, nextPos);
        p94->v60();
    } else {
        /* unlocked in both arms: reproduces the original source */
        p94->v60();
    }
    return ret;
}

extern "C" s32 func_0003D0D8(struct Obj3CB64 *obj) {
    s32 ret = sceMpegFlushAllStream((s32) obj->mpeg940);
    if (ret != 0) {
        return ret;
    }
    obj->p94->v5C();
    if (obj->wF8 >= obj->wEC * 2 + 2) {
        obj->wF8 -= obj->wEC * 2 + 2;
    } else {
        obj->wF8 = 0;
    }
    if (!obj->b114 && obj->wF8 <= obj->wF0) {
        obj->wF8 = obj->wF0;
        obj->p94->v60();
        obj->w76C = 1;
        return 2;
    }
    if (obj->b114 && obj->wF8 <= obj->w10C) {
        obj->wF8 = obj->w10C;
        obj->p94->v60();
        obj->w76C = 3;
        return 2;
    }
    u32 prev;
    if (obj->wF8 < obj->wEC * 2 + 2) {
        obj->wF8 = 0;
        prev = 0;
    } else {
        prev = obj->wF8 - (obj->wEC * 2 + 2);
    }
    s32 prevPos = -1;
    if (prev > obj->wF0) {
        s32 pos;
        func_00022B38((s32) obj->p94, prev, (s32) &pos);
        prevPos = pos;
    }
    func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->wFC);
    func_00022BF0((Mp4StreamCtx *)((s32) obj->p94), obj->wF8, (s32) &obj->w104);
    if (obj->w104 != 0x7FF) {
        obj->w780 = 0;
        obj->w778 = 0;
        obj->w774 = 2;
        obj->b38C = 1;
        obj->b38D = 1;
        obj->b38E = 1;
        obj->b784 = 0;
        func_0003ED1C((VidIoWorker *) obj->subA1C, obj->wFC, obj->w104, prevPos);
        obj->p94->v60();
    } else {
        /* unlocked in both arms: reproduces the original source */
        obj->p94->v60();
    }
    return ret;
}

extern "C" s32 func_0003D2A0(struct Obj3CB64 *obj) {
    s32 ret = sceMpegFlushAllStream((s32) obj->mpeg940);
    if (ret != 0) {
        return ret;
    }
    obj->w77C++;
    obj->p94->v5C();
    func_00022B38((s32) obj->p94, obj->wF8, (s32) &obj->wFC);
    obj->p94->v60();
    obj->w780 = 0;
    obj->w778 = 0;
    obj->w774 = 2;
    obj->wEC = 1;
    obj->b38C = 1;
    obj->b38D = 1;
    obj->b38E = 1;
    obj->wE8 = 0;
    obj->b784 = 0;
    func_0003ED1C((VidIoWorker *) obj->subA1C, obj->wFC, obj->w3B4 - obj->wFC, -1);
    return 0;
}

#endif

#if FW_VERSION < 201
struct Dev3D364 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual s32 v0C(u8);
    virtual void v10();
    virtual void v14();
    virtual void v18(u32);
    virtual void v1C(u32 *);
    virtual void v20();
    virtual void v24(u32, u32 *, u32 *);
    virtual void v28(u32, s32, void *);
    virtual void v2C(s32, void *);
    virtual void v30();
    virtual s32 v34(s32, u32 *, u32 *);
    virtual s32 v38();
};
struct Obj3D364 {
    u8 pad0[PER_FW(0x94, 0x98, 0x70, 0x70)];
    Dev3D364 *m94;
    const char *m98;
    u8 pad9C[PER_FW(0x768 - 0x9C, 0x76C - 0xA0, 0x764 - 0x78, 0x764 - 0x78)];
    u32 m768;
    s32 Method_3D364(struct Req3D364 *req, struct Out3D364 *out);
};
struct Req3D364 {
    union {
        u8 b0;
        u32 w0;
    };
    u32 w4;
    u8 pad8[0x1C];
    bool b24;
};
struct Out3D364 {
    u32 w0;
    u32 w4;
    u32 w8;
    u32 wC;
    u32 w10;
    u32 w14;
    u8 pad18[0x14];
    u32 w2C;
    u32 w30;
    bool b34;
    u8 pad35[3];
    u32 w38;
    u32 w3C;
    bool b40;
    u8 pad41[0x6C - 0x41];
    u32 audio6C;
    u8 pad70[0x2AC - 0x70];
    bool b2AC;
    bool b2AD;
    bool b2AE;
    u8 pad2AF;
    u32 w2B0;
    u32 w2B4;
    u32 w2B8;
    u32 w2BC;
    bool b2C0;
    bool b2C1;
    bool b2C2;
    u8 pad2C3;
    s32 w2C4;
    u32 w2C8;
    u32 w2CC;
    u32 w2D0;
    u32 w2D4;
    u32 w2D8;
    u32 w2DC;
    u8 pad2E0[8];
    u32 w2E8;
    u8 pad2EC[8];
    u32 w2F4;
    u8 pad2F8[8];
    char path300[0x40];
    bool b340;
};
struct Obj3DB84;
struct TitleInfo3DB84;
struct A3DF10;
struct B3DF10;
struct C3DF10;
struct A3E018;
struct B3E018;
struct C3E018;
struct A3E2BC;
struct B3E2BC;
struct C3E2BC;
extern "C" {
s32 sce_paf_private_sprintf(char *, const char *, ...);
void func_0003DB84(Obj3DB84 *, TitleInfo3DB84 *);
void func_0003DF10(A3DF10 *, B3DF10 *, C3DF10 *);
void func_0003E018(A3E018 *, B3E018 *, C3E018 *);
void func_0003E2BC(A3E2BC *, B3E2BC *, C3E2BC *);
void func_000230C8(void *, u32, u32 *);
}

extern const char kMpsFmt_3D364[0x1C] = "%s/STREAM/%s.MPS";

s32 Obj3D364::Method_3D364(Req3D364 *req, Out3D364 *out) {
    Obj3D364 *self = this;
    if (self->m94->v0C(req->b0) != 0) {
        return -1;
    }
    out->w0 = req->w0;
    u32 sp10, sp14, sp18;
    self->m94->v1C(&sp10);
#if FW_VERSION >= 103
    u32 last = sp10 - 0x1776;
    if (last < req->w4) {
        req->w4 = last;
    }
#else
    if (sp10 < req->w4) {
        req->w4 = sp10 - 0xBBB;
    }
#endif
    self->m94->v24(req->w4, &sp14, &sp18);
    self->m94->v18(sp14);
    out->w4 = sp14;
    const char *name = ((const char *(*)(void *))func_00021EB4)(self->m94);
    sce_paf_private_sprintf(out->path300, kMpsFmt_3D364, self->m98, name);
    self->m768 = req->w4;
    func_0003DB84((Obj3DB84 *)self, (TitleInfo3DB84 *)out);
    func_0003DF10((A3DF10 *)self, (B3DF10 *)req, (C3DF10 *)out);
    func_0003E018((A3E018 *)self, (B3E018 *)req, (C3E018 *)out);
    func_0003E2BC((A3E2BC *)self, (B3E2BC *)req, (C3E2BC *)out);
    func_000220E8((Mp4StreamCtx *)(self->m94), out->w2DC);
    if (out->w2E8 != 0) {
        func_000220E8((Mp4StreamCtx *)(self->m94), out->w2E8);
    }
#if FW_VERSION >= 103
    else if ((out->audio6C & 0xFFF0) == 0xBD10) {
        return 0x601;
    }
#endif
    if (out->w2F4 != 0) {
        func_000220E8((Mp4StreamCtx *)(self->m94), out->w2F4);
    }
    func_000230C8(self->m94, sp18, &out->w2B8);
    s32 n = ((s32 (*)(void *))func_00021F2C)(self->m94);
    u32 sp1C;
    func_00022C18((s32)self->m94, n - 1, (s32)&sp1C);
#if FW_VERSION >= 103
    func_00022C18((s32)self->m94, func_00021F04((Mp4StreamCtx *)self->m94), (s32)&out->w10);
#else
    func_00022C18((s32)self->m94, 0, (s32)&out->w10);
#endif
    out->w14 = sp1C;
    func_00022B38((s32)self->m94, sp1C, (s32)&out->w2CC);
    if (out->w2CC < out->w2B8) {
        out->w2B8 = out->w2CC;
        out->w2BC = out->w2D0;
    }
    func_00022A54((Mp4StreamCtx *)(self->m94));
    volatile u32 sp0[2];
    sp0[0] = 0;
    sp0[1] = 0;
    func_00022B38((s32)self->m94, sp1C + 2, (s32)sp0);
    out->w2D4 = sp0[0];
    if (req->b24 != 0) {
        s32 ch = 1;
        s32 cnt = self->m94->v38();
        for (s32 i = cnt; i > 0; i--) {
            u32 sp20;
            self->m94->v34(i, &sp20, &out->w30);
            if (sp20 == sp14 && out->w30 <= sp18) {
                ch = i;
                func_00022C18((s32)self->m94, out->w30, (s32)&out->w2C);
                break;
            }
        }
        out->b34 = 1;
        if (ch == self->m94->v38()) {
#if FW_VERSION >= 150
            out->w38 = out->w14;
#else
            out->w38 = ((u32 (*)(void *))func_00022A54)(self->m94) - 1;
#endif
        } else {
            u32 sp24;
            self->m94->v34(ch + 1, &sp24, &out->w3C);
            out->w3C -= 0xBBC;
            func_00022C18((s32)self->m94, out->w3C, (s32)&out->w38);
        }
        out->b40 = 1;
    } else {
        out->b34 = 0;
        out->b40 = 0;
    }
    out->w2B0 = sp18;
    out->b2AC = 1;
    out->w2B4 = req->w4;
    out->b2AD = 1;
    out->b2AE = 1;
    out->w2C4 = n;
    self->m94->v28(sp14, n, &out->w2C8);
    out->b2C0 = 1;
    out->b2C1 = 1;
    out->b2C2 = 1;
    out->w8 = 0;
    out->wC = 1;
    self->m94->v2C(n, &out->w2D8);
    out->b340 = 1;
    return 0;
}
#endif

#if FW_VERSION < 201
struct Param3D714 {
    u8 pad0[0x48];
    u32 m48[9];
    u32 m6C[8];
    u32 m8C[32];
    u8 pad10C[0x2DC - 0x10C];
    u32 m2DC;
    s32 m2E0;
    s32 m2E4;
    u32 m2E8;
    s32 m2EC;
    s32 m2F0;
    u32 m2F4;
    s32 m2F8;
};
struct Obj3D714 {
    u8 pad0[PER_FW(0x94, 0x98, 0x70, 0x70)];
    s32 m94;
    u8 pad98[PER_FW(0x940 - 0x98, 0x950 - 0x9C, 0xA34 - 0x74, 0xA34 - 0x74)];
    s32 m940;
    u8 pad944[0x14];
    void *m958[9];
    void *m97C[8];
    void *m99C[32];
    s32 Method_3D714(Param3D714 *p);
#if FW_VERSION >= 103
    s32 Method_3D8E0();
#endif
};

extern "C" void *sceMpegRegistStream(s32, s32, s32);
extern "C" s32 sceMpegChangeGetAuMode(s32, void *, s32);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 Obj3D714::Method_3D714(Param3D714 *p) {
    p->m2E0 = -1;
    for (s32 i = 0; i < 9; i++) {
        if (p->m48[i] == 0) {
            m958[i] = 0;
            break;
        }
        func_000221DC((Mp4StreamCtx *)m94, 0x1B, i, (s32)&p->m48[i]);
        void *s = sceMpegRegistStream(m940, 0, (p->m48[i] >> 8) & 0xF);
        m958[i] = s;
        if (s == 0) {
            return 4;
        }
        if (p->m48[i] == p->m2DC) {
            p->m2E0 = i;
        } else {
            sceMpegChangeGetAuMode(m940, s, 1);
        }
    }
    p->m2EC = -1;
    for (s32 i = 0; i < 8; i++) {
        if (p->m6C[i] == 0) {
            m97C[i] = 0;
            break;
        }
        func_000221DC((Mp4StreamCtx *)m94, 0xA0, i, (s32)&p->m6C[i]);
        void *s = sceMpegRegistStream(m940, 1, p->m6C[i] & 0xF);
        m97C[i] = s;
        if (s == 0) {
            return 4;
        }
        if (p->m6C[i] == p->m2E8) {
            p->m2EC = i;
        } else {
            sceMpegChangeGetAuMode(m940, s, 1);
        }
    }
    p->m2F8 = -1;
    for (s32 i = 0; i < 32; i++) {
        if (p->m8C[i] == 0) {
            m99C[i] = 0;
            break;
        }
        void *s = sceMpegRegistStream(m940, 5, p->m8C[i] & 0x1F);
        m99C[i] = s;
        if (s == 0) {
            return 4;
        }
        if (p->m8C[i] == p->m2F4) {
            p->m2F8 = i;
        } else {
            sceMpegChangeGetAuMode(m940, s, 1);
        }
    }
    return 0;
}

s32 Obj3D714::Method_3D8E0() {
    for (s32 i = 0; i < 9; i++) {
        if (m958[i] == 0) break;
        sceMpegUnRegistStream(m940, m958[i]);
        m958[i] = 0;
    }
    for (s32 i = 0; i < 8; i++) {
        if (m97C[i] == 0) break;
        sceMpegUnRegistStream(m940, m97C[i]);
        m97C[i] = 0;
    }
    for (s32 i = 0; i < 32; i++) {
        if (m99C[i] == 0) break;
        sceMpegUnRegistStream(m940, m99C[i]);
        m99C[i] = 0;
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 Obj3D714::Method_3D714(Param3D714 *p) {
    Obj3D714 *self = this;
    p->m2E0 = -1;
    for (s32 i = 0; i < 9; i++) {
        if (p->m48[i] == 0) {
            self->m958[i] = 0;
            break;
        }
        func_000221DC((Mp4StreamCtx *)(self->m94), 0x1B, i, (s32)&p->m48[i]);
        void *s = sceMpegRegistStream(self->m940, 0, (p->m48[i] >> 8) & 0xF);
        self->m958[i] = s;
        if (p->m48[i] == p->m2DC) {
            p->m2E0 = i;
        } else {
            sceMpegChangeGetAuMode(self->m940, s, 1);
        }
    }
    p->m2EC = -1;
    for (s32 i = 0; i < 8; i++) {
        if (p->m6C[i] == 0) {
            self->m97C[i] = 0;
            break;
        }
        func_000221DC((Mp4StreamCtx *)(self->m94), 0xA0, i, (s32)&p->m6C[i]);
        void *s = sceMpegRegistStream(self->m940, 1, p->m6C[i] & 0xF);
        self->m97C[i] = s;
        if (p->m6C[i] == p->m2E8) {
            p->m2EC = i;
        } else {
            sceMpegChangeGetAuMode(self->m940, s, 1);
        }
    }
    p->m2F8 = -1;
    for (s32 i = 0; i < 32; i++) {
        if (p->m8C[i] == 0) {
            self->m99C[i] = 0;
            break;
        }
        void *s = sceMpegRegistStream(self->m940, 5, p->m8C[i] & 0xF);
        self->m99C[i] = s;
        if (p->m8C[i] == p->m2F4) {
            p->m2F8 = i;
        } else {
            sceMpegChangeGetAuMode(self->m940, s, 1);
        }
    }
    return 0;
}

s32 Obj3B394::Method_3D8E0() {
    for (s32 i = 0; i < 9; i++) {
        if (streams958[i] == 0) break;
        sceMpegUnRegistStream(mpeg, streams958[i]);
    }
    for (s32 i = 0; i < 8; i++) {
        if (streams97C[i] == 0) break;
        sceMpegUnRegistStream(mpeg, streams97C[i]);
    }
    for (s32 i = 0; i < 0x20; i++) {
        if (streams99C[i] == 0) break;
        sceMpegUnRegistStream(mpeg, streams99C[i]);
    }
    return 0;
}
#endif

#if FW_VERSION < 201
struct Param3D9A4 {
    u8 pad0[0x48];
    u32 m48[9];
    u32 m6C[8];
    u32 m8C[32];
    u8 pad10C[0x2DC - 0x10C];
    u32 m2DC;
    s32 m2E0;
    s32 m2E4;
    u32 m2E8;
    s32 m2EC;
    s32 m2F0;
    u32 m2F4;
    s32 m2F8;
};
/* 1.03: four more in front; 1.50: twelve bytes less in front, 0x100 more in the middle */
#define LAYOUT_9A4_A PER_FW(0, 4, -0xC, -0xC)
#define LAYOUT_9A4_B PER_FW(0, 0xC, 0x100, 0x100)
struct Obj3D9A4 {
    u8 pad0[0x3BC + LAYOUT_9A4_A];
    u32 m3BC;
    s32 m3C0;
    s32 m3C4;
    u32 m3C8;
    s32 m3CC;
    s32 m3D0;
    u32 m3D4;
    s32 m3D8;
    u8 pad3DC[0x940 - 0x3DC + LAYOUT_9A4_B];
    s32 m940;
    u8 pad944[0x14];
    void *m958[9];
    void *m97C[8];
    void *m99C[32];
    s32 Method_3D9A4(struct Param3D9A4 *p);
};
#endif

#if FW_VERSION == 100
s32 Obj3D9A4::Method_3D9A4(Param3D9A4 *p) {
    Obj3D9A4 *self = this;
    if (p->m2DC == self->m3BC) {
        p->m2E0 = self->m3C0;
    } else {
        sceMpegChangeGetAuMode(self->m940, self->m958[self->m3C0], 1);
        p->m2E0 = -1;
        for (s32 i = 0; i < 9; i++) {
            if (p->m48[i] == 0) break;
            if (p->m48[i] == p->m2DC) {
                sceMpegChangeGetAuMode(self->m940, self->m958[i], 0);
                p->m2E0 = i;
                break;
            }
        }
    }
    if (p->m2E8 == self->m3C8) {
        p->m2E0 = self->m3C0;
    } else {
        if (self->m3C8 != 0) {
            sceMpegChangeGetAuMode(self->m940, self->m97C[self->m3CC], 1);
        }
        p->m2EC = -1;
        if (p->m2E8 != 0) {
            for (s32 i = 0; i < 8; i++) {
                if (p->m6C[i] == 0) break;
                if (p->m6C[i] == p->m2E8) {
                    sceMpegChangeGetAuMode(self->m940, self->m97C[i], 0);
                    p->m2EC = i;
                    break;
                }
            }
        }
    }
    if (p->m2F4 != self->m3D4) {
        if (self->m3D4 != 0) {
            sceMpegChangeGetAuMode(self->m940, self->m99C[self->m3D8], 1);
        }
        p->m2F8 = -1;
        if (p->m2F4 != 0) {
            for (s32 i = 0; i < 32; i++) {
                if (p->m8C[i] == 0) break;
                if (p->m8C[i] == p->m2F4) {
                    sceMpegChangeGetAuMode(self->m940, self->m99C[i], 0);
                    p->m2F8 = i;
                    break;
                }
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
struct AudInfo3DB84 {
    s32 f0;
    s32 lang;
    s32 f8;
    s32 dupIdx;
    u8 isAc3;
    u8 pad11[3];
};
struct SubInfo3DB84 {
    s32 lang;
    s32 dupIdx;
};
struct TitleInfo3DB84 {
    s32 f0;
    s32 titleIdx;
    u8 pad8[0x40];
    s32 vidIds[9];
    s32 audIds[8];
    s32 subIds[32];
    AudInfo3DB84 aud[8];
    SubInfo3DB84 sub[32];
};
struct Obj3DB84 {
    u8 pad0[PER_FW(0x94, 0x98, 0x70, 0x70)];
    void *f94;
    void Method_3DB84(TitleInfo3DB84 *info);
};

extern "C" s32 func_00022014(void *, s32, s32);
extern "C" void func_000224F8(void *, s32, s32 *);
extern "C" s32 func_00022204(void *, s32, u8 *);
#endif

#if FW_VERSION == 100
void Obj3DB84::Method_3DB84(TitleInfo3DB84 *info) {
    Obj3DB84 *self = this;
    u8 langBuf[0x10];
    s32 n;

    n = func_00022014(self->f94, info->titleIdx, 0x1B);
    for (s32 i = 0; i < n; i++) {
        ((s32 (*)(void *, s32, s32, s32 *)) func_000221DC)(self->f94, 0x1B, i, &info->vidIds[i]);
    }
    if (n < 9) {
        info->vidIds[n] = 0;
    }

    n = func_00022014(self->f94, info->titleIdx, 0xA0);
    s32 ac3Idx = 1;
    for (s32 i = 0; i < n; i++) {
        ((s32 (*)(void *, s32, s32, s32 *)) func_000221DC)(self->f94, 0xA0, i, &info->audIds[i]);
        func_000224F8(self->f94, info->audIds[i], &info->aud[i].f0);
        func_00022204(self->f94, info->audIds[i], langBuf);
        info->aud[i].lang = (langBuf[0] << 8) + langBuf[1];
        info->aud[i].isAc3 = (info->aud[i].f0 == 2);
        if (info->aud[i].isAc3) {
            info->aud[i].f8 = ac3Idx++;
        }
        info->aud[i].dupIdx = 1;
        for (s32 j = 0; j < i; j++) {
            if (info->aud[j].isAc3 && info->aud[i].lang == info->aud[j].lang) {
                info->aud[i].dupIdx++;
            }
        }
    }
    for (s32 i = 0; i < n; i++) {
        if (info->aud[i].dupIdx == 1) {
            for (s32 j = i; j < n; j++) {
                if (info->aud[i].lang == info->aud[j].lang) {
                    info->aud[i].dupIdx = 0;
                    break;
                }
            }
        }
    }
    if (n < 8) {
        info->audIds[n] = 0;
    }

    n = func_00022014(self->f94, info->titleIdx, 0xB1);
    for (s32 i = 0; i < n; i++) {
        ((s32 (*)(void *, s32, s32, s32 *)) func_000221DC)(self->f94, 0xB1, i, &info->subIds[i]);
        func_00022204(self->f94, info->subIds[i], langBuf);
        info->sub[i].dupIdx = 1;
        info->sub[i].lang = (langBuf[0] << 8) + langBuf[1];
        for (s32 j = 0; j < i; j++) {
            if (info->sub[i].lang == info->sub[j].lang) {
                info->sub[i].dupIdx++;
            }
        }
    }
    for (s32 i = 0; i < n; i++) {
        if (info->sub[i].dupIdx == 1) {
            for (s32 j = i; j < n; j++) {
                if (info->sub[i].lang == info->sub[j].lang) {
                    info->sub[i].dupIdx = 0;
                    break;
                }
            }
        }
    }
    if (n < 32) {
        info->subIds[n] = 0;
    }
}
#endif

#if FW_VERSION < 201
struct A3DF10 {
    u8 pad0[PER_FW(0xE0, 0xE4, 0xD4, 0xD4)];
    s32 wE0;
    u8 padE4[0x44];
    u32 a128[16];
    u8 pad168[0x258];
    s32 w3C0;
    u8 pad3C4[0x5C];
    u8 b420;
};
struct B3DF10 { s32 w0; s32 w4; u32 w8; };
struct C3DF10 {
    u8 pad0[0x48];
    u32 a48[9];
    u8 pad6C[0x270];
    u32 w2DC;
    s32 w2E0;
    u32 w2E4;
};
#endif

#if FW_VERSION == 100
extern "C" void func_0003DF10(A3DF10 *a, B3DF10 *b, C3DF10 *c) {
    u32 v = b->w8;
    if (v != 0xFFFE && v != 0xFFFF) {
        for (s32 i = 0; i < 9; i++) {
            u32 x = c->a48[i];
            if (x == 0) {
                b->w8 = 0xFFFF;
                break;
            }
            if (x == v) break;
        }
    }
    if (a->b420 != 0) {
        if (b->w8 == 0xFFFF || (b->w8 == 0xFFFE && b->w0 == a->wE0)) {
            b->w8 = 0xFFFE;
            u32 want = a->a128[a->w3C0];
            for (s32 i = 0; i < 9; i++) {
                u32 x = c->a48[i];
                if (x == 0) break;
                if (x == want) {
                    b->w8 = want;
                    break;
                }
            }
        }
    } else {
        if (b->w8 == 0xFFFF) {
            b->w8 = 0xFFFE;
        }
    }
    if (b->w8 == 0xFFFE) {
        c->w2DC = c->a48[0];
    } else {
        c->w2DC = b->w8;
    }
    c->w2E4 = c->w2DC & 0xF;
}
#endif

#if FW_VERSION < 201
struct Ent110 { u32 w0; s32 w4; s32 w8; u8 bC; u8 padD[7]; };
struct A3E018 {
    u8 pad0[PER_FW(0xD8, 0xDC, 0xCC, 0xCC)];
    u32 wD8;
    u32 wDC;
    s32 wE0;
    u8 padE4[0x68];
    u32 a14C[8];
    u8 pad16C[0x84];
    Ent110 a1F0[8];
    u8 pad290[0x13C];
    s32 w3CC;
    u8 pad3D0[0x50];
    u8 b420;
};
struct B3E018 { s32 w0; u8 pad4[0xC]; u32 w10; };
struct C3E018 {
    u8 pad0[0x6C];
    u32 a6C[8];
    u8 pad8C[0x84];
    Ent110 a110[8];
    u8 pad1B0[0x138];
    u32 w2E8;
    s32 w2EC;
    u32 w2F0;
};
#endif

#if FW_VERSION == 100
extern "C" void func_0003E018(A3E018 *a, B3E018 *b, C3E018 *c) {
    if (b->w10 != 0xFFFE && b->w10 != 0xFFFF) {
        for (s32 i = 0; i < 8; i++) {
            u32 x = c->a6C[i];
            if (x == 0) {
                b->w10 = 0xFFFE;
                break;
            }
            if (x == b->w10) {
                if (c->a110[i].bC != 0) break;
                b->w10 = 0xFFFE;
                u32 lang = c->a110[i].w0;
                for (s32 j = 0; j < 8; j++) {
                    u32 y = c->a6C[j];
                    if (y == 0) break;
                    if (c->a110[j].w0 == lang && c->a110[j].bC != 0) {
                        b->w10 = y;
                        break;
                    }
                }
            }
        }
    }
    if (a->b420 != 0) {
        if (b->w10 == 0xFFFF || (b->w10 == 0xFFFE && b->w0 == a->wE0)) {
            u32 want = a->a14C[a->w3CC];
            if (want == 0) {
                b->w10 = 0;
            } else {
                b->w10 = 0xFFFE;
                for (s32 i = 0; i < 8; i++) {
                    u32 x = c->a6C[i];
                    if (x == 0) break;
                    if (x == want) {
                        if (c->a110[i].bC != 0) b->w10 = want;
                        break;
                    }
                }
                if (b->w10 == 0xFFFE) {
                    u32 lang = a->a1F0[a->w3CC].w0;
                    for (s32 i = 0; i < 8; i++) {
                        u32 x = c->a6C[i];
                        if (x == 0) break;
                        if (c->a110[i].w0 == lang && c->a110[i].bC != 0) {
                            b->w10 = x;
                            break;
                        }
                    }
                }
            }
        }
    } else {
        if (b->w10 == 0xFFFF) {
            b->w10 = 0xFFFE;
        }
    }
    if (b->w10 == 0xFFFE) {
        u32 want = a->wD8;
        for (s32 i = 0; i < 8; i++) {
            u32 x = c->a6C[i];
            if (x == 0) break;
            if (c->a110[i].w0 == want && c->a110[i].bC != 0) {
                b->w10 = x;
                break;
            }
        }
    }
    if (b->w10 == 0xFFFE) {
        for (s32 i = 0; i < 8; i++) {
            u32 x = c->a6C[i];
            if (x == 0) break;
            if (c->a110[i].bC != 0) {
                b->w10 = x;
                break;
            }
        }
    }
    if (b->w10 == 0xFFFE) {
        c->w2E8 = 0;
    } else {
        c->w2E8 = b->w10;
    }
    c->w2F0 = c->w2E8 & 0xF;
}
#endif

#if FW_VERSION < 201
struct A3E2BC {
    u8 pad0[PER_FW(0xDC, 0xE0, 0xD0, 0xD0)];
    u32 wDC;
    s32 wE0;
    u8 padE4[0x2F0];
    u32 w3D4;
    u8 pad3D8[0x48];
    u8 b420;
};
struct B3E2BC { s32 w0; u8 pad4[0x14]; u32 w18; };
struct Ent1AC { u32 w0; s32 w4; };
struct C3E2BC {
    u8 pad0[0x8C];
    u32 a8C[32];
    u8 pad10C[0xA0];
    Ent1AC a1AC[32];
    u8 pad2AC[0x48];
    u32 w2F4;
    s32 w2F8;
    u32 w2FC;
};
#endif

#if FW_VERSION == 100
extern "C" void func_0003E2BC(A3E2BC *a, B3E2BC *b, C3E2BC *c) {
    u32 v = b->w18;
    if (v != 0xFFFE && v != 0xFFFF) {
        for (s32 i = 0; i < 32; i++) {
            u32 x = c->a8C[i];
            if (x == 0) {
                b->w18 = 0xFFFE;
                break;
            }
            if (x == v) break;
        }
    }
    if (a->b420 != 0) {
        if (b->w18 == 0xFFFF || (b->w18 == 0xFFFE && b->w0 == a->wE0)) {
            u32 want = a->w3D4;
            if (want == 0) {
                b->w18 = 0;
            } else {
                b->w18 = 0xFFFE;
                for (s32 i = 0; i < 32; i++) {
                    u32 x = c->a8C[i];
                    if (x == 0) break;
                    if (x == want) {
                        b->w18 = x;
                        break;
                    }
                }
            }
        }
    } else {
        if (b->w18 == 0xFFFF) {
            b->w18 = 0xFFFE;
        }
    }
    if (b->w18 == 0xFFFE) {
        u32 want = a->wDC;
        for (s32 i = 0; i < 32; i++) {
            u32 x = c->a8C[i];
            if (x == 0) break;
            if (c->a1AC[i].w0 == want) {
                b->w18 = x;
                break;
            }
        }
    }
    if (b->w18 == 0xFFFE) {
        c->w2F4 = 0;
    } else {
        c->w2F4 = b->w18;
    }
    c->w2FC = c->w2F4 & 0xF;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 Obj3D9A4::Method_3D9A4(Param3D9A4 *p) {
    Obj3D9A4 *self = this;
    if (p->m2DC == self->m3BC) {
        p->m2E0 = self->m3C0;
    } else {
        sceMpegChangeGetAuMode(self->m940, self->m958[self->m3C0], 1);
        p->m2E0 = -1;
        for (s32 i = 0; i < 9; i++) {
            if (p->m48[i] == 0) break;
            if (p->m48[i] == p->m2DC) {
                sceMpegChangeGetAuMode(self->m940, self->m958[i], 0);
                p->m2E0 = i;
                break;
            }
        }
    }
    if (p->m2E8 == self->m3C8) {
        p->m2EC = self->m3CC;
    } else {
        if (self->m3C8 != 0) {
            sceMpegChangeGetAuMode(self->m940, self->m97C[self->m3CC], 1);
        }
        p->m2EC = -1;
        if (p->m2E8 != 0) {
            for (s32 i = 0; i < 8; i++) {
                if (p->m6C[i] == 0) break;
                if (p->m6C[i] == p->m2E8) {
                    sceMpegChangeGetAuMode(self->m940, self->m97C[i], 0);
                    p->m2EC = i;
                    break;
                }
            }
        }
    }
    if (p->m2F4 == self->m3D4) {
        p->m2F8 = self->m3D8;
    } else {
        if (self->m3D4 != 0) {
            sceMpegChangeGetAuMode(self->m940, self->m99C[self->m3D8], 1);
        }
        p->m2F8 = -1;
        if (p->m2F4 != 0) {
            for (s32 i = 0; i < 32; i++) {
                if (p->m8C[i] == 0) break;
                if (p->m8C[i] == p->m2F4) {
                    sceMpegChangeGetAuMode(self->m940, self->m99C[i], 0);
                    p->m2F8 = i;
                    break;
                }
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* like 1.00, but the 0xA0 and the 0x10 audio streams are counted separately */
void Obj3DB84::Method_3DB84(TitleInfo3DB84 *info) {
    u8 langBuf[0x10];
    s32 n;

    n = func_00022014(f94, info->titleIdx, 0x1B);
    for (s32 i = 0; i < n; i++) {
        ((s32 (*)(void *, s32, s32, s32 *)) func_000221DC)(f94, 0x1B, i, &info->vidIds[i]);
    }
    if (n < 9) {
        info->vidIds[n] = 0;
    }

    s32 nA0 = func_00022014(f94, info->titleIdx, 0xA0);
    s32 n10 = func_00022014(f94, info->titleIdx, 0x10);
    s32 ac3Idx = 1;
    for (s32 i = 0; i < nA0; i++) {
        ((s32 (*)(void *, s32, s32, s32 *)) func_000221DC)(f94, 0xA0, i, &info->audIds[i]);
        func_000224F8(f94, info->audIds[i], &info->aud[i].f0);
        func_00022204(f94, info->audIds[i], langBuf);
        info->aud[i].lang = (langBuf[0] << 8) + langBuf[1];
        info->aud[i].isAc3 = (info->aud[i].f0 == 2);
        if (info->aud[i].isAc3) {
            info->aud[i].f8 = ac3Idx++;
        }
        info->aud[i].dupIdx = 1;
        for (s32 j = 0; j < i; j++) {
            if (info->aud[j].isAc3 && info->aud[i].lang == info->aud[j].lang) {
                info->aud[i].dupIdx++;
            }
        }
    }
    n = nA0 + n10;
    for (s32 i = nA0; i < n; i++) {
        ((s32 (*)(void *, s32, s32, s32 *)) func_000221DC)(f94, 0x10, i, &info->audIds[i]);
        func_000224F8(f94, info->audIds[i], &info->aud[i].f0);
        func_00022204(f94, info->audIds[i], langBuf);
        info->aud[i].lang = (langBuf[0] << 8) + langBuf[1];
        info->aud[i].isAc3 = 0;
        info->aud[i].dupIdx = 0;
        info->aud[i].f8 = 0;
    }
    for (s32 i = 0; i < n; i++) {
        if (info->aud[i].dupIdx == 1) {
            bool unique = true;
            for (s32 j = i; j < n; j++) {
                if (info->aud[j].isAc3 && info->aud[i].lang == info->aud[j].lang) {
                    unique = false;
                    break;
                }
            }
            if (unique) {
                info->aud[i].dupIdx = 0;
            }
        }
    }
    if (n < 8) {
        info->audIds[n] = 0;
    }

    n = func_00022014(f94, info->titleIdx, 0xB1);
    for (s32 i = 0; i < n; i++) {
        ((s32 (*)(void *, s32, s32, s32 *)) func_000221DC)(f94, 0xB1, i, &info->subIds[i]);
        func_00022204(f94, info->subIds[i], langBuf);
        info->sub[i].dupIdx = 1;
        info->sub[i].lang = (langBuf[0] << 8) + langBuf[1];
        for (s32 j = 0; j < i; j++) {
            if (info->sub[i].lang == info->sub[j].lang) {
                info->sub[i].dupIdx++;
            }
        }
    }
    for (s32 i = 0; i < n; i++) {
        if (info->sub[i].dupIdx == 1) {
            for (s32 j = i; j < n; j++) {
                if (info->sub[i].lang == info->sub[j].lang) {
                    info->sub[i].dupIdx = 0;
                    break;
                }
            }
        }
    }
    if (n < 32) {
        info->subIds[n] = 0;
    }
}

extern "C" void func_0003DF10(A3DF10 *a, B3DF10 *b, C3DF10 *c) {
    u32 v = b->w8;
    if (v != 0xFFFE && v != 0xFFFF) {
        s32 i;
        for (i = 0; i < 9; i++) {
            u32 x = c->a48[i];
            if (x == 0) {
                b->w8 = 0xFFFF;
                break;
            }
            if (x == v) break;
        }
        if (i == 9) {
            b->w8 = 0xFFFF;
        }
    }
    if (a->b420 != 0) {
        if (b->w8 == 0xFFFF || (b->w8 == 0xFFFE && b->w0 == a->wE0)) {
            b->w8 = 0xFFFE;
            u32 want = a->a128[a->w3C0];
            for (s32 i = 0; i < 9; i++) {
                u32 x = c->a48[i];
                if (x == 0) break;
                if (x == want) {
                    b->w8 = x;
                    break;
                }
            }
        }
    } else {
        if (b->w8 == 0xFFFF) {
            b->w8 = 0xFFFE;
        }
    }
    if (b->w8 == 0xFFFE) {
        c->w2DC = c->a48[0];
    } else {
        c->w2DC = b->w8;
    }
    c->w2E4 = c->w2DC & 0xF;
}

extern "C" void func_0003E018(A3E018 *a, B3E018 *b, C3E018 *c) {
    if (b->w10 != 0xFFFE && b->w10 != 0xFFFF) {
        s32 i;
        for (i = 0; i < 8; i++) {
            u32 x = c->a6C[i];
            if (x == 0) {
                b->w10 = 0xFFFE;
                break;
            }
            if (x == b->w10) {
                if (c->a110[i].bC != 0) break;
                b->w10 = 0xFFFE;
                u32 lang = c->a110[i].w0;
                for (s32 j = 0; j < 8; j++) {
                    u32 y = c->a6C[j];
                    if (y == 0) break;
                    if (c->a110[j].w0 == lang && c->a110[j].bC != 0) {
                        b->w10 = y;
                        break;
                    }
                }
            }
        }
        if (i == 8) {
            b->w10 = 0xFFFE;
        }
    }
    if (a->b420 != 0) {
        if (b->w10 == 0xFFFF || (b->w10 == 0xFFFE && b->w0 == a->wE0)) {
            u32 want = a->a14C[a->w3CC];
            if (want == 0) {
                b->w10 = 0;
            } else {
                b->w10 = 0xFFFE;
                for (s32 i = 0; i < 8; i++) {
                    u32 x = c->a6C[i];
                    if (x == 0) break;
                    if (x == want) {
                        if (c->a110[i].bC != 0) b->w10 = want;
                        break;
                    }
                }
                if (b->w10 == 0xFFFE) {
                    u32 lang = a->a1F0[a->w3CC].w0;
                    for (s32 i = 0; i < 8; i++) {
                        u32 x = c->a6C[i];
                        if (x == 0) break;
                        if (c->a110[i].w0 == lang && c->a110[i].bC != 0) {
                            b->w10 = x;
                            break;
                        }
                    }
                }
            }
        }
    } else {
        if (b->w10 == 0xFFFF) {
            b->w10 = 0xFFFE;
        }
    }
    if (b->w10 == 0xFFFE) {
        u32 want = a->wD8;
        for (s32 i = 0; i < 8; i++) {
            u32 x = c->a6C[i];
            if (x == 0) break;
            if (c->a110[i].w0 == want && c->a110[i].bC != 0) {
                b->w10 = x;
                break;
            }
        }
    }
    if (b->w10 == 0xFFFE) {
        for (s32 i = 0; i < 8; i++) {
            u32 x = c->a6C[i];
            if (x == 0) break;
            if (c->a110[i].bC != 0) {
                b->w10 = x;
                break;
            }
        }
    }
    if (b->w10 == 0xFFFE) {
        c->w2E8 = 0;
    } else {
        c->w2E8 = b->w10;
    }
    c->w2F0 = c->w2E8 & 0xF;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_0003E2BC(A3E2BC *a, B3E2BC *b, C3E2BC *c) {
    u32 v = b->w18;
    if (v != 0xFFFE && v != 0xFFFF) {
        s32 i;
        for (i = 0; i < 32; i++) {
            u32 x = c->a8C[i];
            if (x == 0) {
                b->w18 = 0xFFFE;
                break;
            }
            if (x == v) break;
        }
        if (i == 32) {
            b->w18 = 0xFFFE;
        }
    }
    if (a->b420 != 0) {
        if (b->w18 == 0xFFFF || (b->w18 == 0xFFFE && b->w0 == a->wE0)) {
            u32 want = a->w3D4;
            if (want == 0) {
                b->w18 = 0;
            } else {
                b->w18 = 0xFFFE;
                for (s32 i = 0; i < 32; i++) {
                    u32 x = c->a8C[i];
                    if (x == 0) break;
                    if (x == want) {
                        b->w18 = x;
                        break;
                    }
                }
            }
        }
    } else {
        if (b->w18 == 0xFFFF) {
            b->w18 = 0xFFFE;
        }
    }
    if (b->w18 == 0xFFFE) {
        u32 want = a->wDC;
        for (s32 i = 0; i < 32; i++) {
            u32 x = c->a8C[i];
            if (x == 0) break;
            if (c->a1AC[i].w0 == want) {
                b->w18 = x;
                break;
            }
        }
    }
    if (b->w18 == 0xFFFE) {
#if FW_VERSION >= 152
        c->w2F4 = c->a8C[0];
#else
        if (c->a8C[0] == 0) {
            c->w2F4 = 0;
        } else {
            c->w2F4 = c->a8C[0];
        }
#endif
    } else {
        c->w2F4 = b->w18;
    }
    c->w2FC = c->w2F4 & 0x1F;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_0003E414(s32 arg0) {
    func_00039AE4((char *)(arg0 - (0x8C + LAYOUT_150_M36)));
}
#endif

#if FW_VERSION == 103
void func_0003E414(s32 arg0) {
    func_00039AE4((char *)(arg0 - 0x90));
}
#endif

#if FW_VERSION < 201
void func_0003E430(s32 arg0) {
    func_00039AE4((char *)(arg0 - 0x54));
}

void func_0003E44C(s32 arg0) {
#if FW_VERSION == 103
    func_00039D7C((char *)(arg0 - 0x90));
#else
    func_00039D7C((char *)(arg0 - (0x8C + LAYOUT_150_M36)));
#endif
}

void func_0003E468(s32 arg0) {
    func_00039D7C((char *)(arg0 - 0x54));
}

void func_0003E484(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
#if FW_VERSION >= 150
    func_0003A110((Engine41E64 *)(arg0 - 0x54));
#else
    func_0003A110(arg0 - 0x54, arg1, arg2, arg3);
#endif
}
#endif

#if FW_VERSION == 100
void func_0003E4A0(VideoStateObj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0003A400((Obj3A400 *)((u8 *)arg0 - 0x8C), arg1, arg2, arg3);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0003E4A0(VideoStateObj *arg0, s32 arg1, s32 arg2, u32 arg3) {
    func_0003E798((Engine41E64 *) (((u8 *)arg0) - (0x68 + LAYOUT_103_P40 + LAYOUT_150_M40)), arg1, arg2, arg3);
}
#endif

#if FW_VERSION < 201
struct Obj_00045158 {
    void *vt;
    Cx_00043A98 m04;
    u8 p10[0x18 - 0x04 - sizeof(Cx_00043A98)];
    Cx_00043A98 m18;
    u8 p24[0x2C - 0x18 - sizeof(Cx_00043A98)];
    Cx_00043A98 m2C;
    u8 p38[0x40 - 0x2C - sizeof(Cx_00043A98)];
    Cx_00043A98 m40;
    void DestroyD1();
    void DestroyD0();
};

void Obj_00045158::DestroyD1() {
    Obj_00045158 *self = this;
    self->vt = &D_00045158;
    self->m40.Cx_00043A98::~Cx_00043A98();
    self->m2C.Cx_00043A98::~Cx_00043A98();
    self->m18.Cx_00043A98::~Cx_00043A98();
    self->m04.Cx_00043A98::~Cx_00043A98();
}

void Obj_00045158::DestroyD0() {
    Obj_00045158 *self = this;
    self->vt = &D_00045158;
    self->m40.Cx_00043A98::~Cx_00043A98();
    self->m2C.Cx_00043A98::~Cx_00043A98();
    self->m18.Cx_00043A98::~Cx_00043A98();
    self->m04.Cx_00043A98::~Cx_00043A98();
    ::operator delete(self);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0004350C(void) {

}
#endif

#if FW_VERSION < 201
s32 func_0003E61C(void) {
    return 0;
}

s32 func_0003E624(void) {
    return 0;
}

s32 func_0003E62C(void) {
    return 0;
}

s32 func_0003E634(void) {
    return 0;
}

s32 func_0003E63C(void) {
    return 0;
}

s32 func_0003E644(void) {
    return 0;
}

s32 func_0003E64C(void) {
    return 0;
}

s32 func_0003E654(void) {
    return 0;
}

s32 func_0003E65C(void) {
    return 0;
}

s32 func_0003E664(void) {
    return 0;
}

s32 func_0003E66C(void) {
    return 0;
}

s32 func_0003E674(void) {
    return 0;
}

s32 func_0003E67C(void) {
    return 0;
}

s32 func_0003E684(void) {
    return 0;
}

s32 func_0003E68C(void) {
    return 0;
}

s32 func_0003E694(void) {
    return 0;
}

s32 func_0003E69C(void) {
    return 0;
}

s32 func_0003E6A4(void) {
    return 0;
}

s32 func_0003E6AC(void) {
    return 0;
}

s32 func_0003E6B4(void) {
    return 0;
}

s32 func_0003E6BC(void) {
    return 0;
}

s32 func_0003E6C4(void) {
    return 0;
}

s32 func_0003E6CC(void) {
    return 0;
}

s32 func_0003E6D4(void) {
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_000435D4(void) {
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000435DC(void) {
    return 0;
}

extern char D_000451CC[], D_000451D8[], D_000451E4[], D_000451F4[], D_0004A13C[];

extern "C" s32 sceMpegRingbufferDestruct(...);

Class_00045218::Class_00045218()
    : Class_00044140(D_000451CC),
      m3C(D_000451D8),
      m44(D_000451E4),
      m4C(D_000451F4),
      m5C(D_0004A13C) {
    m74 = 0;
    m88 = 0;
    m8C = 0;
    func_0002E778((VideoStateObj *) &m4C, -1);
    m70 = 0;
    m54 = 0;
    m58 = 0;
}

Class_00045218::~Class_00045218() {
    m74 = 1;
    func_0002E758((VideoStateObj *) &m4C, 0x80000002);
    if (threadId != 0) {
        func_0002D6D8(threadId);
        threadId = 0;
    }
    sceMpegRingbufferDestruct(m54);
    if (m54 != 0) {
        operator delete(m54);
    }
}

void func_00028A14(s32 arg0) {
    D_00045B98 = arg0;
}

void func_000439F8(void) {

}
#endif

#if FW_VERSION == 103
s32 func_00041798(void) {
    return 0;
}

extern char D_000451C0[];
extern char D_000451CC[];
extern char D_000451D8[];
extern char D_000451E4[];
extern char D_000451F4[];
extern char D_00045204[];

Class_00045218::Class_00045218()
    : Class_00043FD0((M2C_UNK) D_000451CC, (M2C_UNK) D_000451C0),
      m3C(D_000451D8),
      m44(D_000451E4),
      m4C(D_000451F4),
      m5C(D_00045204) {
    m74 = 0;
    m88 = 0;
    m8C = 0;
    m70 = 0;
    func_0003F130((VideoStateObj *)&m4C, 1);
    func_0003F130((VideoStateObj *)&m4C, 2);
    m54 = 0;
    m58 = 0;
}

extern "C" s32 sceMpegRingbufferDestruct(...);

Class_00045218::~Class_00045218() {
    sceMpegRingbufferDestruct(m54);
    if (m54 != 0) {
        operator delete(m54);
    }
}

void func_00035630(s32 arg0) {
    D_00046380 = arg0;
}

void func_00041B1C(s32 arg0) {

}
#endif

#if FW_VERSION < 201
extern char D_000451C0[], D_000451CC[], D_000451D8[], D_000451E4[], D_000451F4[], D_00045204[];
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" s32 sceMpegRingbufferDestruct(...);
#endif

#if FW_VERSION == 100
Class_00045218::Class_00045218()
    : Class_00043FD0((M2C_UNK) D_000451CC, (M2C_UNK) D_000451C0),
      m3C(D_000451D8),
      m44(D_000451E4),
      m4C(D_000451F4),
      m5C(D_00045204) {
    m74 = 0;
    m75 = 0;
    m70 = 0;
    func_0003F130((VideoStateObj *)&m4C, 1);
    m54 = 0;
    m58 = 0;
}

Class_00045218::~Class_00045218() {
    sceMpegRingbufferDestruct(m54);
    if (m54 != 0) {
        operator delete(m54);
    }
}

void func_0003EA2C(s32 arg0) {
    D_000463BC = arg0;
}
#endif

#if FW_VERSION < 201
struct Msg3EA38 {
    Msg3EA38() {}
    Msg3EA38(s32 a) : m0(a), m4(0), m8(0), mC(0) {}
    s32 m0, m4, m8, mC;
};
struct Obj3EA38 {
    u8 pad0[0x14];
    u8 m14[0x28 + LAYOUT_103_P4];
    u8 m3C[0x10];
    u8 m4C[8];
    s32 m54;
    s32 m58;
    u8 m5C[0x14];
#if FW_VERSION >= 103
    volatile s32 m70;
    volatile bool m74;
    u8 pad75[3];
    s32 m78;
    volatile u32 m7C;
    volatile u32 m80;
    volatile s32 m84;
    volatile s32 m8C_103;       /* number of the last request, in the upper half */
    volatile s32 m90_103;       /* number of the request being read */
#else
    s32 m70;
    bool m74;
    u8 pad75[3];
    s32 m78;
    u32 m7C;
    u32 m80;
    s32 m84;
#endif
    void Method_3EA38(s32 cmd, u32 a2, u32 a3, s32 a4);
};
extern "C" s32 sceMpegRingbufferAvailableSize(s32);
extern "C" s32 sceMpegRingbufferPut(s32, u32, s32);
extern "C" s64 sceIoLseek(s32, s64, s32);
#endif

#if FW_VERSION == 100
void Obj3EA38::Method_3EA38(s32 cmd, u32 a2, u32 a3, s32 a4) {
    Obj3EA38 *self = this;
    s32 avail = sceMpegRingbufferAvailableSize(self->m54);
    ((void (*)(void *))func_0002C600)(&self->m3C);
    if (self->m74) {
        self->m70 = 0;
        self->m74 = false;
        ((void (*)(void *))func_0002C61C)(&self->m3C);
        func_0003F110((VideoStateObj *)(&self->m4C), 1);
        return;
    }
    if (cmd == 1) {
        self->m7C = a2;
        self->m84 = a4;
        if (a3 != 0) {
            self->m80 = a3;
        }
        self->m70 = cmd;
        ((void (*)(void *))func_0002C61C)(&self->m3C);
        sceIoLseek(self->m78, (u64)(self->m7C << 11), 0);
    } else if (cmd == 2) {
        if (self->m70 == 0) {
            ((void (*)(void *))func_0002C61C)(&self->m3C);
            return;
        }
        if (a2 != 0) {
            self->m80 = a2;
        }
        ((void (*)(void *))func_0002C61C)(&self->m3C);
    } else {
        ((void (*)(void *))func_0002C61C)(&self->m3C);
        return;
    }
    u32 to_put = self->m80;
    if (to_put > 0x20) to_put = 0x20;
    if (avail >= (s32)to_put) {
        s32 put = sceMpegRingbufferPut(self->m54, to_put, avail);
        if (put != 0) {
            self->m80 -= put;
            self->m7C += put;
            if (self->m80 != 0) {
                ((void (*)(void *, s32))func_0002BF9C)(&self->m5C, 0);
                ((s32 (*)(void *, const Msg3EA38 &))func_0002B164)(&self->m14, Msg3EA38(2));
            } else {
                self->m70 = 0;
                func_0002BF9C((s32)&self->m5C, 3);
                if (self->m84 != -1) {
                    sceIoLseek(self->m78, (u64)((u32)self->m84 << 11), 0);
                }
            }
        } else {
            self->m70 = 0;
            func_0002BF9C((s32)&self->m5C, 3);
        }
    } else {
        func_0002BF9C((s32)&self->m5C, 1);
    }
}
#endif

#if FW_VERSION < 201
struct VidIoWorker {
    u8 pad0[0x14 + LAYOUT_150_M4];
    CMsgQue que;
    u8 pad38[0x4 + LAYOUT_103_P4];
    CMutex mutex;
    u8 pad44[8];
    s32 evf4C[2];
    u8 pad54[0x1C];
    volatile s32 state70;
    s32 pad74;
#if FW_VERSION == 100
    s32 fd78;
#else
    volatile s32 fd78;
    u8 pad80[0xC];
    volatile u32 gen8C;          /* seek counter in the upper half */
#endif
};

extern "C" s32 sceIoRead(s32, void *, s32);
#endif

#if FW_VERSION == 103
void Obj3EA38::Method_3EA38(s32 cmd, u32 a2, u32 a3, s32 a4) {
    s32 avail = sceMpegRingbufferAvailableSize(m54);
    ((void (*)(void *))func_0002C600)(&m3C);
    if (m74) {
        m70 = 0;
        m74 = false;
        ((void (*)(void *))func_0002C61C)(&m3C);
        func_0002E758((VideoStateObj *)(&m4C), 1);
        return;
    }
    if (cmd == 1) {
        m7C = a2;
        m90_103 = m8C_103;
        m84 = a4;
        if (a3 != 0) {
            m80 = a3;
        }
        m70 = cmd;
        ((void (*)(void *))func_0002C61C)(&m3C);
        sceIoLseek(m78, (u64)(m7C << 11), 0);
    } else if (cmd == 2) {
        func_0003F130((VideoStateObj *)(&m4C), 2);
        if (m70 == 0) {
            ((void (*)(void *))func_0002C61C)(&m3C);
            return;
        }
        if (a2 != 0) {
            m80 = a2;
        }
        ((void (*)(void *))func_0002C61C)(&m3C);
    } else {
        ((void (*)(void *))func_0002C61C)(&m3C);
        return;
    }
    u32 to_put = m80 > 0x20 ? 0x20 : m80;
    if (avail >= (s32)to_put) {
        s32 put = sceMpegRingbufferPut(m54, to_put, avail);
        if (put != 0) {
            m80 -= put;
            m7C += put;
            if (m80 != 0) {
                func_0002BF9C((s32)&m5C, m90_103);
                ((s32 (*)(void *, const Msg3EA38 &))func_0002B164)(&m14, Msg3EA38(2));
            } else {
                m70 = 0;
                func_0002BF9C((s32)&m5C, m90_103 | 3);
                if (m84 != -1) {
                    sceIoLseek(m78, (u64)((u32)m84 << 11), 0);
                }
            }
        } else {
            m70 = 0;
            func_0002BF9C((s32)&m5C, m90_103 | 3);
        }
    } else {
        func_0002BF9C((s32)&m5C, m90_103 | 1);
    }
}
#endif

#if FW_VERSION < 150
extern "C" s32 func_0003EC28(u8 *buf, s32 blocks, VidIoWorker *s) {
    s32 n = blocks << 11;
    s->mutex.Lock();
    while (n > 0) {
        s32 r = sceIoRead(s->fd78, buf, n);
        if (r <= 0) break;
        buf += r;
        n -= r;
    }
    s32 res = blocks - n / 2048;
    s->mutex.Unlock();
    return res;
}
#endif

#if FW_VERSION == 100
s32 func_0003ECCC(VideoStateObj *arg0, s32 arg1) {
    s32 temp_s2;

    temp_s2 = ((u8 *)arg0) + (0x3C + LAYOUT_103_P4 + LAYOUT_150_M4);
    func_0002C600((VideoStateObj *)(temp_s2));
    arg0->unk78 = arg1;
    func_0002C61C((VideoStateObj *)(temp_s2));
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" bool func_0002E704_v150(VideoStateObj *evf, u32 bits, s32 mode, s32 timeout, s32 *out);
extern "C" s32 func_00043E88(Class_00045218 *reader, s32 pos);
extern "C" s32 func_00043EC4(Class_00045218 *reader, s32 *got);

/* the reader thread: takes requests and fills the ring buffer */
/* the reader thread: takes requests and fills the ring buffer */
extern "C" void func_00043A00(Class_00045218 *reader) {
    s32 got;
    s32 ev;
    s32 ret;
    while (func_0002E704_v150((VideoStateObj *)&reader->m4C, 0xC0000000, 0x11, -1, &ev) && ev >= 0) {
        reader->m3C.Lock();
        reader->curPos = reader->reqPos;
        reader->curLen = reader->reqLen;
        reader->curNext = reader->reqNext;
        reader->m8C = reader->m88;
        reader->m70 = 1;
        ret = func_00043E88(reader, reader->curPos);
        if (ret != 0) {
            continue;
        }
        func_0002E758((VideoStateObj *)&reader->m4C, 2);
        reader->m3C.Unlock();
        while (func_0002E704_v150((VideoStateObj *)&reader->m4C, 0x40000002, 1, -1, &ev)) {
            got = 0;
            reader->m3C.Lock();
            if (reader->m74 != 0) {
                reader->m70 = 0;
                reader->m74 = 0;
                func_0002E778((VideoStateObj *)&reader->m4C, 2);
                func_0002E758((VideoStateObj *)&reader->m4C, 1);
                reader->m3C.Unlock();
                break;
            }
            if (ev & 0x40000000) {
                reader->m3C.Unlock();
                break;
            }
            ret = func_00043EC4(reader, &got);
            if (ret != 0) {
                reader->m3C.Unlock();
                if (got != 0 && ret == 0xFF) {
                    reader->m5C.Method_2BF9C(got);
                }
                break;
            }
            reader->m3C.Unlock();
            if (got != 0) {
                reader->m5C.Method_2BF9C(got);
            }
        }
    }
}
#endif

#if FW_VERSION == 150
struct StreamFile43BBC {
    u8 pad00[0x54];
    volatile s32 fd;
};

extern "C" s32 func_00043BBC(u8 *buf, s32 blocks, StreamFile43BBC *s) {
    s32 n = blocks << 11;
    while (n > 0) {
        s32 r = sceIoRead(s->fd, buf, n);
        if (r <= 0) break;
        buf += r;
        n -= r;
    }
    return blocks - n / 2048;
}
#endif

#if FW_VERSION == 152
struct StreamFile43BBC {
    u8 pad00[0x54];
    volatile s32 fd;
};

extern "C" s32 func_00043BBC(u8 *buf, s32 blocks, StreamFile43BBC *s) {
    s32 n = blocks << 11;
    while (n > 0) {
        s32 r = sceIoRead(s->fd, buf, n);
        if (r <= 0) break;
        buf += r;
        n -= r;
    }
    return blocks - n / 2048;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0003ECCC(VideoStateObj *arg0, s32 arg1) {
    s32 temp_s2;

    temp_s2 = (s32)((u8 *)arg0 + 0x18);
    func_0002C600((VideoStateObj *)(temp_s2));
    *(s32 *)((u8 *)arg0 + 0x54) = arg1;
    func_0002C61C((VideoStateObj *)(temp_s2));
    return 0;
}

/* asks the reader thread for len sectors at pos; *seek gets the number of this request */
extern "C" s32 func_00043C8C(Class_00045218 *reader, s32 pos, s32 len, s32 next, s32 *seek) {
    s32 ret = 0;
    reader->m3C.Lock();
    reader->m88 += 0x10000;
    if (seek != 0) {
        *seek = reader->m88;
    }
    if (reader->m70 == 0) {
        reader->reqPos = pos;
        reader->reqLen = len;
        reader->reqNext = next;
        func_0002E758((VideoStateObj *)&reader->m4C, 0x40000000);
    } else {
        ret = 6;
    }
    reader->m3C.Unlock();
    return ret;
}

s32 func_00043D50(s32 arg0) {
    func_0002E758(arg0 + 0x28, 2U);
    return 0;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0003ED1C(VidIoWorker *th, s32 a1, s32 a2, s32 a3) {
    CMsg m;
    s32 r = 0;
    th->mutex.Lock();
    if (th->state70 == 0) {
        m.type = 1;
        m.arg0 = a1;
        m.arg1 = a2;
        m.arg2 = a3;
        th->que.Push(&m);
    } else {
        r = -1;
    }
    th->mutex.Unlock();
    return r;
}

extern "C" s32 func_0003EDB8(VidIoWorker *a0, s32 a1) {
    CMsg msg;
    s32 r = 0;
    if (a0->state70 != 1) {
        r = -1;
    } else {
        msg.type = 2;
        msg.arg0 = a1;
        msg.arg1 = 0;
        msg.arg2 = 0;
        a0->que.Push(&msg);
    }
    return r;
}
#endif

#if FW_VERSION < 201
struct S3EE18 {
    u8 p0[0x14];
    u8 f14[0x28 + LAYOUT_103_P4 + LAYOUT_150_M4];
    u8 f3C[8];
    u8 f44[8];
    u8 f4C[0x24];
    s32 f70;
    u8 f74;
    u8 f75;
    s32 Method_3EE18(u8 flag);
};
#endif

#if FW_VERSION == 100
s32 S3EE18::Method_3EE18(u8 flag) {
    S3EE18 *self = this;
    func_0002C600((s32)self->f44);
    func_0002C600((VideoStateObj *)((s32)self->f3C));
    if (self->f70 != 0) goto active;
    func_0002C61C((VideoStateObj *)((s32)self->f3C));
out:
    func_0002C61C((s32)self->f44);
    return 0;
active:
    self->f74 = 1;
    self->f75 = flag;
    u32 msg[4];
    msg[0] = 2;
    msg[1] = 0;
    msg[2] = 0;
    msg[3] = 0;
    func_0002B164(self->f14, msg);
    func_0002C61C((VideoStateObj *)((s32)self->f3C));
    func_0003F0D0((s32 *)self->f4C, 1, 0x11, -1);
    goto out;
}
#endif

#if FW_VERSION < 201
extern "C" s32 sceMpegRingbufferQueryMemSize(s32);
extern "C" s32 sceMpegRingbufferConstruct(void *, s32, s32, s32, void *, void *);
extern "C" s32 func_00009920(s32);

extern "C" void func_0003EED8(char *a0);
#endif

#if FW_VERSION == 103
extern "C" s32 func_0003ECCC(IoWorker3ECCC *worker, s32 fd) {
    s32 *lock = worker->lock;
    func_0002C600((VideoStateObj *) lock);
    worker->fd = fd;
    func_0002C61C((VideoStateObj *) lock);
    return 0;
}

/* starts reading at a1; *gen gets the number of this seek */
extern "C" s32 func_00041E40(VidIoWorker *th, s32 a1, s32 a2, s32 a3, s32 *gen) {
    CMsg m;
    s32 r = 0;
    th->mutex.Lock();
    th->gen8C += 0x10000;
    if (gen != 0) {
        *gen = th->gen8C;
    }
    if (th->state70 == 0) {
        m.type = 1;
        m.arg0 = a1;
        m.arg1 = a2;
        m.arg2 = a3;
        th->que.Push(&m);
    } else {
        r = -1;
    }
    th->mutex.Unlock();
    return r;
}

/* wakes the reader for more data, unless it was already asked */
extern "C" s32 func_00041F0C(VidIoWorker *a0, s32 a1) {
    s32 r = 0;
    if (a0->state70 != 1) {
        r = -1;
    } else if (func_0003F0D0(a0->evf4C, 2, 1, 0) == 0) {
        func_0002E758((VideoStateObj *) a0->evf4C, 2);
        CMsg msg;
        msg.type = 2;
        msg.arg0 = a1;
        msg.arg1 = 0;
        msg.arg2 = 0;
        a0->que.Push(&msg);
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION >= 150
s32 Class_00045218::Method_3EE18() {
    m44.Lock();
    m3C.Lock();
    if (m70 == 0) {
        m3C.Unlock();
    } else {
        m74 = 1;
        func_0002E758((VideoStateObj *) &m4C, 2);
        m3C.Unlock();
        func_0002E6C4((s32 *) &m4C, 1, 0x11, -1);
    }
    m44.Unlock();
    return 0;
}
#else
s32 Class_00045218::Method_3EE18() {
    m44.Lock();
    m3C.Lock();
    if (m70 == 0) {
        m3C.Unlock();
    } else {
        m74 = 1;
        CMsg msg;
        msg.type = 2;
        msg.arg0 = 0;
        msg.arg1 = 0;
        msg.arg2 = 0;
        que.Push(&msg);
        m3C.Unlock();
        func_0002DC04((s32 *) &m4C, 1, 0x11, -1);
    }
    m44.Unlock();
    return 0;
}
#endif

extern "C" s32 func_0003EC28(u8 *buf, s32 blocks, VidIoWorker *s);
#endif

#if FW_VERSION < 201
extern "C" void func_0003EED8(char *a0) {
    s32 sz = sceMpegRingbufferQueryMemSize(0x400);
    *(void **)(a0 + (0x54 + LAYOUT_103_P4 + LAYOUT_150_M40)) = operator new(0x2C);
    *(s32 *)(a0 + (0x58 + LAYOUT_103_P4 + LAYOUT_150_M40)) = func_00009920(sz);
    sceMpegRingbufferConstruct(*(void **)(a0 + (0x54 + LAYOUT_103_P4 + LAYOUT_150_M40)), 0x400, *(s32 *)(a0 + (0x58 + LAYOUT_103_P4 + LAYOUT_150_M40)), sz, (void *)func_0003EC28, a0);
}
#endif

#if FW_VERSION == 100
Class_00045238::Class_00045238() {
    func_0002C948(&this->evfId);
    func_0002CA10(this->evfId, 0U);

}

Class_00045238::Class_00045238(void *arg1) {
    func_0002C998(&this->evfId, arg1);
    func_0002CA10(this->evfId, 0U);

}

Class_00045238::~Class_00045238() {
    func_0002C9E4(this->evfId);
}

s32 func_0003F0D0(s32 *a0, s32 a1, s32 a2, s32 a3) {
    s32 buf;
    s32 r;
    if (a3 == -1) r = func_0002CA68(a0[1], a1, a2, &buf);
    else r = func_0002CAC4(a0[1], a1, a2, a3, &buf);
    return r == 0;
}

s32 func_0003F110(VideoStateObj *arg0, u32 arg1) {
    return func_0002CA10(arg0->unk04, arg1) == 0;
}

s32 func_0003F130(VideoStateObj *arg0, s32 arg1) {
    return func_0002CA3C(arg0->unk04, ~arg1) == 0;
}

s32 func_0003F154(s32 arg0) {
    s32 sp;
    func_0002CBA8(*(s32 *)(arg0 + 4), &sp);
    return sp;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00043E88(Class_00045218 *reader, s32 sector) {
    s32 ret = 0;
    if ((s32)sceIoLseek(reader->fd, (u32)(sector << 11), 0) < 0) {
        ret = 9;
    }
    return ret;
}

/* puts up to 0x20 sectors into the ring buffer; *got is the event for the demuxer */
extern "C" s32 func_00043EC4(Class_00045218 *reader, s32 *got) {
    s32 avail = sceMpegRingbufferAvailableSize((s32) reader->m54);
    s32 n = reader->curLen;
    if ((u32) n > 0x20) {
        n = 0x20;
    }
    if (avail >= n) {
        s32 put = sceMpegRingbufferPut((s32) reader->m54, n, avail);
        if (put == 0) {
            func_0002E778((VideoStateObj *)&reader->m4C, 2);
            reader->m70 = 0;
            *got = reader->m8C | 3;
            return 9;
        }
        reader->curLen -= put;
        reader->curPos += put;
        if (reader->curLen == 0) {
            reader->m70 = 0;
            func_0002E778((VideoStateObj *)&reader->m4C, 2);
            *got = reader->m8C | 3;
            if (reader->curNext != -1) {
                func_00043E88(reader, reader->curNext);
            }
            return 0xFF;
        }
        *got = reader->m8C;
    } else {
        func_0002E778((VideoStateObj *)&reader->m4C, 2);
        *got = reader->m8C | 1;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
void PrimHolder::DrawSelf() { draw(w); }

s32 func_0003F1E0(s32 arg0, s32 *arg1) {
    func_00004FD4(arg0 + 0x84, *arg1);
    return 0;
}

struct RC_3F204 { void (**vt)(RC_3F204 *); int cnt; };
struct O_3F204 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_3F204 *p84; };
extern s32 D_00045248;

extern "C" void func_0003F204(O_3F204 *t) {
    void **b = &t->vt20;
    t->vt0 = &D_00045248;
    RC_3F204 *r = t->p84;
    *b = (char *)&PRX_ZERO + 8;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = &D_00044818;
    t->vt0 = &D_00044780;
    t->vt8 = &D_00044830;
}

struct RC_3F2A0 { void (**vt)(RC_3F2A0 *); int cnt; };
struct O_3F2A0 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_3F2A0 *p84; };

extern "C" void func_0003F2A0(O_3F2A0 *t) {
    void **b = &t->vt20;
    t->vt0 = &D_00045248;
    RC_3F2A0 *r = t->p84;
    *b = (char *)&PRX_ZERO + 8;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = &D_00044818;
    t->vt0 = &D_00044780;
    t->vt8 = &D_00044830;
    ::operator delete((void *)t);
}

void func_0003F344(VideoStateObj *arg0, VideoQuad4 *arg1) {
    arg0->unk50 = arg1->w[0];
    arg0->unk54 = arg1->w[1];
    arg0->unk58 = arg1->w[2];
    arg0->unk5C = arg1->w[3];
}
#endif
