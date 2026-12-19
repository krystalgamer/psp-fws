/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
/* the base dtor is out of line in another TU and inline here */
inline Class_00024EC8::~Class_00024EC8() {
}

// symbol: func_0001FA64_v100
Str_0000389C func_0001FA64_v100(PhImgItem *it) {
    if (it->entry != 0 && it->entry->unk20 == 0) {
        return it->entry->GetName();
    }
    if (it->nobjs != 0) {
        return it->objs[0]->GetName();
    }
    return Str_0000389C("NO IMAGE");
}

Class_000250D0::~Class_000250D0() {
    delete this->map0;
    if (this->map1 != NULL) {
        delete this->map1;
        this->map1 = NULL;
    }
    if (this->map2 != NULL) {
        delete this->map2;
        this->map2 = NULL;
    }
}

extern "C" void func_0001FD28(PhLoadState *self_) {
    Class_000250D0 *self = (Class_000250D0 *) self_;
    void *fp = sce_paf_private_fopen(self->GetName().buf, "rb");
    if (fp != NULL) {
        u8 hdr[2];
        sce_paf_private_fread(hdr, 2, 1, fp);
        if (((hdr[0] << 8) | hdr[1]) != 0xFFD8) goto close_fp;
        {
            u8 seg[2];
            for (;;) {
                sce_paf_private_fread(seg, 2, 1, fp);
                u32 marker = (seg[0] << 8) | seg[1];
                sce_paf_private_fread(seg, 2, 1, fp);
                u32 len = ((seg[0] << 8) | seg[1]) - 2;
                if (marker == 0xFFE1) {
                    s32 pos = sce_paf_private_ftell(fp);
                    u8 *buf = new u8[len];
                    sce_paf_private_fread(buf, len, 1, fp);
                    self->unk10 = pos + 6;
                    len = buf[6];
                    len <<= 8;
                    len |= buf[7];
                    u8 big = (len == 0x4D4D);
                    func_00020738(buf + 8, 2, big);
                    u32 ifd0 = func_00020738(buf + 10, 4, big);
                    PhOwnedMap *m0 = new PhOwnedMap();
                    self->map0 = m0;
                    u32 ifd1 = func_0001FFE4(m0, ifd0, buf + 6, big);
                    PhMapVal *exif = PhMapGetI(self->map0, 0x8769);
                    if (exif != NULL) {
                        u32 exifOff = func_0002CAA8((struct Unk_func_0002CAA8_0 *) exif);
                        PhOwnedMap *m2 = new PhOwnedMap();
                        self->map2 = m2;
                        func_0001FFE4(m2, exifOff, buf + 6, big);
                    }
                    if (ifd1 != 0) {
                        PhOwnedMap *m1 = new PhOwnedMap();
                        self->map1 = m1;
                        func_0001FFE4(m1, ifd1, buf + 6, big);
                    }
                    delete[] buf;
                    break;
                }
                sce_paf_private_fseek(fp, len, 1);
                if (marker == 0xFFDA) break;
            }
        }
    close_fp:
        sce_paf_private_fclose(fp);
    }
}

// symbol: func_0001FFE4
u32 func_0001FFE4(PhOwnedMap *m, u32 off, const u8 *base, u8 big) {
    const u8 *p = base + off;
    s32 n = func_00020738(p, 2, big);
    s32 i;

    p += 2;
    for (i = 0; i < n; i++) {
        u32 tag = func_00020738(p, 2, big);
        p += 2;
        s32 type = func_00020738(p, 2, big);
        p += 2;
        s32 count = func_00020738(p, 4, big);
        p += 4;
        PhMapVal *v = new PhMapVal(type, count, p, base, big);
        func_000177B4(m, tag) = v;
        p += 4;
    }
    return func_00020738(p, 2, big);
}

struct PhPair2010C {
    u32 first;
    u32 second;
    PhPair2010C(u32 a, u32 b) : first(a), second(b) {}
};
static inline PhPair2010C MakePair2010C(u32 a, u32 b) {
    return PhPair2010C(a, b);
}

extern "C" PhPair2010C func_0002010C(Class_000250D0 *self) {
    PhOwnedMap *m1 = self->map1;
    if (m1 == NULL) {
        self->LoadExif();
        m1 = self->map1;
    }
    if (__builtin_expect(self->map2 != NULL, 1)) {
        PhMapVal *mn = PhMapGetI(self->map2, 0x927C);
        if (mn != NULL) {
            const char *s = (const char *) func_0002CAFC((struct Unk_func_0002CAFC_0 *) mn);
            if (sce_paf_private_strcmp((s32 *) s, (M2C_UNK *) "SONY DSC ") == 0) {
                PhOwnedMap *m = new PhOwnedMap();
                s += 0xC;
                func_0001FFE4(m, 0, (const u8 *) s, 0);
                s8 flag = 0;
                PhMapVal *v = PhMapGetI(m, 0x1000);
                if (v != NULL) {
                    flag = *(const s8 *) func_0002CAFC((struct Unk_func_0002CAFC_0 *) v);
                }
                if (__builtin_expect(m != NULL, 0)) {
                    delete m;
                }
                if (flag == 1) {
                    return MakePair2010C(0, 0);
                }
            }
        }
    }
    if (m1 != NULL) {
        PhMapVal *vOff = PhMapGetI(m1, 0x201);
        PhMapVal *vSize = PhMapGetI(m1, 0x202);
        if (vOff != NULL && vSize != NULL) {
            u32 off = func_0002CAA8((struct Unk_func_0002CAA8_0 *) vOff);
            u32 size = func_0002CAA8((struct Unk_func_0002CAA8_0 *) vSize);
            return PhPair2010C(self->unk10 + off, size);
        }
    }
    return MakePair2010C(0, 0);
}

INCLUDE_ASM("nonmatchings/photo_plugin_100_1FA64", func_00020378);
#endif
