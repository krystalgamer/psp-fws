/* cflags[100]: -O2 -ffunction-sections */
/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0002B790", func_0002B790);

struct Info2C124;
struct Self2C124 {
    u8 pad0[0x10];
    const char *f10;
    char f14[0x74];
    s32 f88;
    s32 f8C;
    s32 Method_2C124(Info2C124 *info, Class_0005E538_b2 **out);
};

struct Info2C124 {
    u8 pad0[9];
    u8 f9;
    u8 fA[7];
    u8 f11[0x73];
    u8 f84;
    u8 f85;
    u8 f86;
};

extern "C" const char *func_0001B66C(void *, const char *);
extern "C" s32 func_0002CCF0(void *, const char *);

s32 Self2C124::Method_2C124(Info2C124 *info, Class_0005E538_b2 **out) {
    if (this == NULL) {
        return 0x80070057;
    }
    if (info == NULL) {
        return 0x80070057;
    }
    if (out == NULL) {
        return 0x80070057;
    }
    s32 ret = 0x80004005;
    if (this->f88 > 0 && info->f9 == 2) {
        info->f84 = 0;
        info->f85 = 0;
        info->f86 = 0;
        char magic[6] = { 0x00, 0x30, 0x00, 0x31, 0x00, 0x3B };
        if (sce_paf_private_memcmp(info->fA, magic, 6) == 0) {
            char buf[0x10];
            sce_paf_private_memset(buf, 0, 0x10);
            for (s32 i = 0; i < 4; i++) {
                u8 c = info->f11[i * 2];
                buf[i] = c;
                if (c == 0) {
                    break;
                }
            }
            buf[4] = 0;
            s32 idx = sce_paf_private_strtol(buf, NULL, 16);
            if (idx > 0) {
                s32 off = this->f88 + (idx - 1) * this->f8C;
                s32 hdrOff = off + 0x10;
                const char *root = (this->f10 != NULL) ? this->f10 : this->f14;
                struct PathWrap {
                    u8 data[sizeof(Class_0005CFA0)];
                    PathWrap(const char *r) { func_0001B518((MusicMainObj *)(this), (s32) r); }
                    ~PathWrap() { ((Class_0005CFA0 *) this)->Class_0005CFA0::~Class_0005CFA0(); }
                } path(root);
                const char *full = func_0001B66C(&path, "/UMD_AUDIO/06DTCH01.DAT");
                if (full != NULL) {
                    Class_0005E058 reader;
                    ret = func_0002CCF0(&reader, full);
                    if (ret >= 0) {
                        ret = func_0002CE88((s32) &reader, hdrOff, 0);
                        if (ret >= 0) {
                            ret = func_0002CDB0(&reader, 4);
                            if (ret >= 0) {
                                s32 sz = func_0002CFF0((MusicMainObj *)(&reader), 0);
                                Class_0005E538_b2 *obj = new Class_0005E538_b2((s32) full, sce_paf_private_strlen((s32) full), 1, off + 0x20, sz);
                                *out = obj;
                                if (obj == NULL) {
                                    ret = 0x8007000E;
                                }
                            }
                        }
                        func_0002CD64((s32) &reader);
                    }
                }
            }
        }
    }
    return ret;
}

struct VItem2C38C {
    virtual void v0();
    virtual ~VItem2C38C();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v18();
};
struct VObj2C38C {
    virtual ~VObj2C38C();
};
struct VecIter2C38C {
    VItem2C38C **p;
    VecIter2C38C(VItem2C38C **q) : p(q) {}
    VecIter2C38C(const VecIter2C38C &o) : p(o.p) {}
    VecIter2C38C operator++(int) { VecIter2C38C t(*this); p++; return t; }
    bool operator!=(const VecIter2C38C &o) const { return p != o.p; }
    VItem2C38C *&operator*() { return *p; }
};
struct Vec2C38C {
    VItem2C38C **data;
    s32 count;
    VecIter2C38C begin() { return VecIter2C38C(data); }
    VecIter2C38C end() { return VecIter2C38C(data + count); }
};
struct Self2C38C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual void vC(); virtual void vD(); virtual void vE(); virtual void vF();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v4C();
    u8 pad4[0x58];
    Vec2C38C vec;
    u8 pad64[0x2C];
    s32 unk90;
    VObj2C38C *unk94;
    VObj2C38C *unk98;
    VObj2C38C *unk9C;
    VObj2C38C *unkA0;
    VObj2C38C *unkA4;
    s32 Method_2C38C();
};
s32 Self2C38C::Method_2C38C() {
    for (VecIter2C38C it = this->vec.begin(); it != this->vec.end(); it++) {
        (*it)->v18();
    }
    this->unk90 = -1;
    if (this->unk94 != 0) { delete this->unk94; this->unk94 = 0; }
    if (this->unk98 != 0) { delete this->unk98; this->unk98 = 0; }
    if (this->unk9C != 0) { delete this->unk9C; this->unk9C = 0; }
    if (this->unkA0 != 0) { delete this->unkA0; this->unkA0 = 0; }
    if (this->unkA4 != 0) { delete this->unkA4; this->unkA4 = 0; }
    this->v4C();
    return 0;
}
#endif
