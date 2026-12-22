/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-gcse */
/* cflags[100]: -O2 -ffunction-sections -fno-gcse -fno-cse-skip-blocks */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

/* 1.00: the int-map/EXIF reader is an object of its own, built without -fgcse (17114/171A0 only match so) */

#if FW_VERSION == 100
// symbol: func_0002BF84

PhExif *func_0002BF84(const char *path) {
    void *fp = sce_paf_private_fopen(path, "rb");
    PhExif *exif;

    if (fp == 0) {
        return 0;
    }
    u8 soi[2];
    sce_paf_private_fread(soi, 2, 1, fp);
    if (((soi[0] << 8) | soi[1]) != 0xFFD8) {
        sce_paf_private_fclose(fp);
        return 0;
    }
    exif = 0;
    u8 w[2];
    for (;;) {
        sce_paf_private_fread(w, 2, 1, fp);
        s32 marker = (w[0] << 8) | w[1];
        sce_paf_private_fread(w, 2, 1, fp);
        s32 len = ((w[0] << 8) | w[1]) - 2;
        if (marker == 0xFFE1) {
            s32 pos = sce_paf_private_ftell(fp);
            u8 *data = new u8[len];
            sce_paf_private_fread(data, len, 1, fp);
            exif = new PhExif(pos, data);
            delete[] data;
            break;
        }
        sce_paf_private_fseek(fp, len, 1);
        if (marker == 0xFFDA) {
            break;
        }
    }
    sce_paf_private_fclose(fp);
    return exif;
}

__asm__("_ZN8PhMapValD1Ev = func_0002CA60\n_ZN8PhIntMapD2Ev = func_0002CC5C\n");

inline PhOwnedMap::~PhOwnedMap() {
    PhMapIt it((PhIntMapNode *) func_0002CCEC((void **) this));

    for (; it != PhMapIt(0); it++) {
        delete it.Value();
    }
    func_0002CD94(this);
}

inline PhIntMap::PhIntMap(const VAlloc &a) {
    ((void (*)(PhIntMap *, const VAlloc *)) func_0002CC40)(this, &a);
}

/* the C2/C1 pair */

PhExif::PhExif(s32 pos, const u8 *data) : big(1), tiffPos(pos + 6) {
    const u8 *p = data + 6;
    const u8 *base = p;

    big = (((data[6] << 8) | data[7]) == 0x4D4D);
    p += 2;
    func_0002CB04(p, 2, big);
    p += 2;
    u32 ifd0 = func_0002CB04(p, 4, big);
    u32 ifd1 = ReadIfd(ifd0, base);
    PhMapVal *sub = func_0001722C(&map, 0x8769);
    if (sub != NULL) {
        ReadIfd(func_0002CAA8((Unk_func_0002CAA8_0 *) sub), base);
    }
    if (ifd1 != 0) {
        ReadIfd(ifd1, base);
    }
}

/* the D2/D1 pair */

PhExif::~PhExif() {
}

// symbol: func_0001722C

extern "C" PhMapVal *func_0001722C(PhIntMap *m, s32 key) {
    PhMapIt it = PhMapFind(m, key);

    if (it != PhMapIt(NULL)) {
        return it.Value();
    }
    return 0;
}

u32 PhExif::ReadIfd(u32 off, const u8 *base) {
    const u8 *p = base + off;
    s32 n = func_0002CB04(p, 2, big);
    s32 i;

    p += 2;
    for (i = 0; i < n; i++) {
        u32 tag = func_0002CB04(p, 2, big);
        p += 2;
        s32 type = func_0002CB04(p, 2, big);
        p += 2;
        s32 count = func_0002CB04(p, 4, big);
        p += 4;
        PhMapVal *v = new PhMapVal(type, count, p, base, big);
        func_000177B4(&map, tag) = v;
        p += 4;
    }
    return func_0002CB04(p, 2, big);
}

/* the C2/C1 pair */

PhMapVal::PhMapVal(s32 type, s32 count, const u8 *p, const u8 *base, u8 big) {
    s32 size;

    this->type = type;
    switch (type) {
    case 1:
    case 2:
    case 7:
        size = count;
        break;
    case 3:
        size = count * 2;
        break;
    case 4:
    case 9:
        size = count * 4;
        break;
    case 5:
    case 10:
        size = count * 8;
        break;
    default:
        data = 0;
        return;
    }
    if (size <= 0) {
        data = 0;
        return;
    }
    u8 *buf;
    switch (size) {
    case 1:
        buf = new u8[1];
        *buf = func_0002CB04(p, 1, big);
        break;
    case 2:
        buf = new u8[2];
        *(u16 *) buf = func_0002CB04(p, 2, big);
        break;
    case 3:
    case 4:
        buf = new u8[4];
        *(u32 *) buf = func_0002CB04(p, size, big);
        break;
    default:
        buf = new u8[size];
        sce_paf_private_memcpy(buf, base + func_0002CB04(p, 4, big), size);
        break;
    }
    data = buf;
}

void func_00017660(void *arg0) {
    s32 temp_v0;

    temp_v0 = ((PhotoRawObj *)arg0)->unk04.s;
    if (temp_v0 == 0) {

    } else {
        operator delete[]((void *) (temp_v0));
    }
}

void func_0002CA60(void *arg0) {
    s32 temp_v0;

    temp_v0 = ((PhotoRawObj *)arg0)->unk04.s;
    if (temp_v0 == 0) {

    } else {
        operator delete[]((void *) (temp_v0));
    }
}

s32 func_000176C0(void *arg0) {
    return *((PhotoRawObj *)arg0)->unk04.sp;
}

u16 func_0002CA9C(struct Unk_func_0002CA9C_0 *arg0) {
    return *arg0->unk4;
}

s32 func_0002CAA8(struct Unk_func_0002CAA8_0 *arg0) {
    return *arg0->unk4;
}

s32 func_0002CAB4(struct Unk_func_0002CAB4_0 *arg0) {
    return *arg0->unk4;
}

Str_0000389C func_0002CAC0(const PhMapVal *v) {
    return Str_0000389C((const char *) v->data);
}

s32 func_0002CAFC(struct Unk_func_0002CAFC_0 *arg0) {
    return arg0->unk4;
}

u32 func_0002CB04(const u8 *p, s32 n, u8 big) {
    u32 v = *p++;
    s32 i;

    if (big) {
        for (i = 0; i < n - 1; i++) {
            v = (v << 8) | *p++;
        }
    } else {
        u32 mask = 0xFF;

        for (i = 0; i < n - 1; i++) {
            mask <<= 8;
            v |= ((s8) *p++ << ((i + 1) * 8)) & mask;
        }
    }
    return v;
}

// symbol: func_000177B4

extern "C" PhMapVal *&func_000177B4(PhIntMap *m, const s32 &key) {
    PhMapIt it = PhMapFind(m, key);

    if (it != PhMapIt(NULL)) {
        return it.Value();
    }
    PhIntMapPair kv;
    kv.key = key;
    return func_000179C8(m, &kv).it.Value();
}

void func_0002CC40(s32 arg0) {
    func_0002CE54((s32 *) arg0);
}

void func_0002CC5C(s32 arg0) {
    func_0002CE60((void *) arg0);
}

void *func_0002CCEC(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    struct Unk_func_0002CCEC_var_a0 *var_a0;
    void *var_v0;
    struct Unk_func_0002CCEC_var_a0 *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->unk4;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = var_v1->unk4;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif
