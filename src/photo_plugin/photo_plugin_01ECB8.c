/* cflags: -O2 -ffunction-sections -fno-gcse */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION < 201
// symbol: func_000206C4
extern "C" s32 func_000206C4(const char *name);
/* the file number of a DCF name "XXXXnnnn.JPG" (1..9999), else -1 */
#endif

#if FW_VERSION == 100
extern "C" s32 func_000206C4(const char *name) {
    s32 i;
    s32 n;

    if (sce_paf_private_strlen((s32) name) != 12) {
        return -1;
    }
    for (i = 0; i < 4; i++) {
        if (!PH_ISUPPER((u8) name[i]) && !PH_ISDIGIT((u8) name[i]) && name[i] != '_') {
            return -1;
        }
    }
    n = 0;
    for (s32 j = 4; j < 8; j++) {
        if (!PH_ISDIGIT((u8) name[j])) {
            return -1;
        }
        n *= 10;
        n += name[j] - '0';
    }
    if (n >= 1 && n <= 9999) {
        return n;
    }
    return -1;
}

// symbol: func_0001EDA4

extern "C" Class_000250E8 *func_0001EDA4(PhEntryOwner *o, s32 a) {
    s32 num = func_000206C4(a);

    if (num == -1) {
        return NULL;
    }
    PArr_00018B30 *list = &o->entries;
    for (s32 i = 0; i < list->count; i++) {
        Class_000250E8 *e = (Class_000250E8 *) list->data[i];
        if (num == e->unk10) {
            return e;
        }
    }
    Class_000250E8 *ne = new Class_000250E8(num);
    func_0002194C(list, (const s32 *) &ne);
    return ne;
}
#endif

#if FW_VERSION < 201
extern "C" Str_0000389C func_0001FCCC(const char *dir, const char *name);

static inline const char *PhStrCStr(const Str_0000389C &s) {
    return s.buf;
}

static inline void PhAddItem(Class_000250E8 *e, Class_00024EC8 *v) {
    func_000217D0((PArr_00018B30 *) &e->items, (const s32 *) &v);
}
#endif

#if FW_VERSION == 100
PhDcfDir::PhDcfDir(Str_0000389C p) : PhDirBase(p) {
    PhIoDirent dent;
    PhIoStat st;
    u8 priv[0x110];
    PhIoDirent *pd = &dent;
    s32 dfd;

    dent.d_private = priv;
    dfd = sceIoDopen(PhStrCStr(p));
    if (dfd < 0) {
        goto done;
    }
    while (sceIoDread(dfd, pd) > 0) {
        Str_0000389C full = func_0001FCCC(PhStrCStr(p), pd->d_name);
        st = pd->d_stat;
        if ((st.st_mode & 0x2000) != 0) {
            const char *shortName = (const char *) pd->d_private;
            Class_000250E8 *e = func_0001EDA4((PhEntryOwner *) this, (s32) shortName);
            if (e != NULL) {
                const char *ext = shortName + 9;
                if (sce_paf_private_strncmp(ext, "JPG", 3) == 0) {
                    Class_00025130 *c = new Class_00025130(full);
                    e->child = (PhOwned *) c;
                } else if (sce_paf_private_strncmp(ext, "THM", 3) == 0) {
                    Class_00025118 *c = new Class_00025118(full);
                    e->child = (PhOwned *) c;
                } else {
                    Class_00025100 *o = new Class_00025100(full);
                    PhAddItem(e, o);
                }
            }
        }
    }
    sceIoDclose(dfd);
done:;
}
#endif
