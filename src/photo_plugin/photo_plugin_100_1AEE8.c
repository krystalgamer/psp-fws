/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
extern const char D_00023F44[];
extern const char D_00023F48[];
extern const char D_00023F4C[];
extern const char D_00023F50[];

static inline Str_0000389C operator+(const Str_0000389C &a, const char *b) {
    Str_0000389C r(a);
    return *(Str_0000389C *)&r.Append(b, sce_paf_private_strlen((s32) b));
}

static inline Str_0000389C strAdd1AEE8(const Str_0000389C &a, const Str_0000389C &b) {
    return *(Str_0000389C *)&Str_0000389C(a).Append(b.buf, b.len);
}

static inline Str_0000389C phSubStr(const Str_0000389C &s, s32 pos, s32 n) {
    return PhSub(&s, pos, n);
}

static inline void pushItem1AEE8(PArr_00018B30 *a, Class_00023FE0_v100 *v) {
    func_0001E4A4(a, (const s32 *) &v);
}

struct Dir1AEE8 : public Class_00024FA8 {
    PArr_00018B30 items; /* +0x3C */
    void Scan();
};

static inline bool phStrEq(const Str_0000389C &a, const char *b) {
    return PhStrEq(a.buf, b);
}

void Dir1AEE8::Scan() {
    Dir1AEE8 *self = this;
    PhIoDirent dent;
    PhIoStat st;
    u8 priv[0x110];
    PhIoDirent *pd = &dent;
    s32 dfd;

    dent.d_private = priv;
    Str_0000389C &path = self->name2;
    if ((dfd = sceIoDopen(Str_0000389C(path).buf)) >= 0) {
        while (sceIoDread(dfd, pd) > 0) {
            const char *dname = pd->d_name;
            Str_0000389C full = strAdd1AEE8(Str_0000389C(path) + D_00024E80, Str_0000389C(dname));
            st = pd->d_stat;
            if (self->unk38 != 0 && Job_isCanceled(self->unk38) != 0) {
                sceIoDclose(dfd);
                return;
            }
            Str_0000389C ext = phSubStr(Str_0000389C(dname), Str_0000389C(dname).len - 3, -1);
            if ((st.st_mode & 0x2000) != 0) {
                if (phStrEq(ext, D_00023F44) || phStrEq(ext, D_00023F48)) {
                    pushItem1AEE8(&self->items, new Class_00023FE0_v100((Class_00024FE0 *) new Class_000250D0(full), (s32) self));
                } else if (phStrEq(ext, D_00023F4C) || phStrEq(ext, D_00023F50)) {
                    pushItem1AEE8(&self->items, new Class_00023FE0_v100((Class_00024FE0 *) new Class_00024EC8(full), (s32) self));
                }
            }
        }
        sceIoDclose(dfd);
    }
    self->unk28 = 2;
}

// symbol: func_0001D580
extern "C" s32 sceIoRmdir(const char *path);
extern "C" s32 func_0001D580(Class_00024FA8 *f);
/* remove a folder: 0 removed, 1/2 busy, 3 not empty, 4 empty but not removed, <0 error */

s32 func_0001D580(Class_00024FA8 *f) {
    s32 r;

    if (sceIoRmdir(Str_0000389C(f->name2).buf) == 0) {
        return 0;
    }
    r = func_0001CB00();
    if (r > 0) {
        return 2;
    }
    if (r < 0) {
        return r;
    }
    r = func_0001CBF0();
    if (r > 0) {
        return 1;
    }
    if (r < 0) {
        return r;
    }
    r = func_0001CB60();
    if (r > 0) {
        return 2;
    }
    if (r < 0) {
        return r;
    }
    s32 n = func_0001B47C(Str_0000389C(f->name2).buf);
    if (n != 0) {
        return 3;
    }
    return 4;
}

s32 func_0001B47C(const char *path) {
    PhIoDirent d;
    PhIoStat st;
    u8 priv[0x110];
    PhIoDirent *pd = &d;
    s32 n = 0;
    s32 fd;

    d.d_private = priv;
    fd = sceIoDopen(path);
    if (fd >= 0) {
        while (sceIoDread(fd, pd) > 0) {
            st = pd->d_stat;
            if (st.st_mode & 0x2000) {
                n++;
            }
        }
        sceIoDclose(fd);
    }
    return n;
}
#endif
