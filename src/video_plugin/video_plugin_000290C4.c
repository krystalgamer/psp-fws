/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[100,103]: -O2 -ffunction-sections */
/* cflags[201,250]: -O2 -ffunction-sections */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"
#include "likely.h"

#if FW_VERSION == 152
void func_0002B2B0(s32 arg0, s32 arg1, s32 arg2) {
    func_0002AC00(arg0 - 0x3C, arg1, arg2);
}

void func_0002B2CC(VideoStateObj *arg0, s32 arg1) {
    arg0->unk00 = (s32) (func_0002F2C8(arg1) & 1);
    arg0->unk04 = func_0002F2E0(arg1 + 2);
}

void func_0002B318(s32 *arg0, const u8 *arg1) {
    s32 temp_v0;

    temp_v0 = arg1[0] << 8;
    *arg0 = temp_v0;
    *arg0 = temp_v0 | arg1[1];
}
#endif

#if FW_VERSION == 150
void func_0002B2B0(s32 arg0, s32 arg1, s32 arg2) {
    func_0002AC00(arg0 - 0x3C, arg1, arg2);
}

void func_0002B2CC(VideoStateObj *arg0, s32 arg1) {
    arg0->unk00 = (s32) (func_0002F2C8(arg1) & 1);
    arg0->unk04 = func_0002F2E0(arg1 + 2);
}

void func_0002B318(s32 *arg0, const u8 *arg1) {
    s32 temp_v0;

    temp_v0 = arg1[0] << 8;
    *arg0 = temp_v0;
    *arg0 = temp_v0 | arg1[1];
}
#endif

#if FW_VERSION < 150
void func_000290C4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00028BE0(arg0 - (0x38 + LAYOUT_103_P4), arg1, arg2, arg3);
}
#endif

#if FW_VERSION == 103
void func_0002A80C(VideoStateObj *arg0, s32 arg1) {
    arg0->unk00 = (s32) (func_0002F2C8(arg1) & 1);
    arg0->unk04 = func_0002F2E0(arg1 + 2);
}

void func_0002A858(s32 *arg0, const u8 *arg1) {
    s32 temp_v0;

    temp_v0 = arg1[0] << 8;
    *arg0 = temp_v0;
    *arg0 = temp_v0 | arg1[1];
}
#endif

#if FW_VERSION < 201
void func_000290E0(s32 arg0, s32 arg1) {

}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0002B33C(Mp4PlaylistEntry *arg0) {
    PsLL *temp_s1;
    PsLL *temp_s2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0;
    s32 var_s0_2;

    temp_s2 = &arg0->list2F8;
    var_s0 = temp_s2->count - 1;
    if (var_s0 >= 0) {
        var_a1 = var_s0;
        do {
            operator delete((void *) (func_00026750((s32 **) temp_s2, var_a1)));
            temp_a1 = var_s0;
            var_s0 -= 1;
            func_0002A66C((s32 **) temp_s2, temp_a1);
            var_a1 = var_s0;
        } while (var_s0 >= 0);
    }
    func_0002A65C((s32 **) temp_s2);
}
#endif

#if FW_VERSION < 150
void func_000290E8(Mp4PlaylistEntry *arg0) {
    PsLL *temp_s1;
    PsLL *temp_s2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0;
    s32 var_s0_2;

    temp_s2 = &arg0->list2F8;
    var_s0 = temp_s2->count - 1;
    if (var_s0 >= 0) {
        var_a1 = var_s0;
        do {
            operator delete((void *) (func_00026750((s32 **) temp_s2, var_a1)));
            temp_a1 = var_s0;
            var_s0 -= 1;
            func_0002A66C((s32 **) temp_s2, temp_a1);
            var_a1 = var_s0;
        } while (var_s0 >= 0);
    }
#if FW_VERSION == 100 || FW_VERSION >= 201
    temp_s1 = &arg0->list304;
    var_s0_2 = temp_s1->count - 1;
    var_a1_2 = var_s0_2;
    if (var_s0_2 >= 0) {
        do {
            operator delete((void *) (func_00025404((s32 **) temp_s1, var_a1_2)));
            temp_a1_2 = var_s0_2;
            var_s0_2 -= 1;
            func_000252B0((PsLL *) temp_s1, temp_a1_2);
            var_a1_2 = var_s0_2;
        } while (var_s0_2 >= 0);
    }
    func_00024F10((s32 **) temp_s1);
#endif
    func_0002A65C((s32 **) temp_s2);
}
#endif

#if FW_VERSION < 201
void func_000291A0(Mp4PlaylistEntry *arg0) {
    PsLL *temp_s1;
    PsLL *temp_s2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0;
    s32 var_s0_2;

    temp_s2 = &arg0->list2F8;
    var_s0 = temp_s2->count - 1;
    if (var_s0 >= 0) {
        var_a1 = var_s0;
        do {
            operator delete((void *) (func_00026750((s32 **) temp_s2, var_a1)));
            temp_a1 = var_s0;
            var_s0 -= 1;
            func_0002A66C((s32 **) temp_s2, temp_a1);
            var_a1 = var_s0;
        } while (var_s0 >= 0);
    }
#if FW_VERSION == 100 || FW_VERSION >= 201
    temp_s1 = &arg0->list304;
    var_s0_2 = temp_s1->count - 1;
    var_a1_2 = var_s0_2;
    if (var_s0_2 >= 0) {
        do {
            operator delete((void *) (func_00025404((s32 **) temp_s1, var_a1_2)));
            temp_a1_2 = var_s0_2;
            var_s0_2 -= 1;
            func_000252B0((PsLL *) temp_s1, temp_a1_2);
            var_a1_2 = var_s0_2;
        } while (var_s0_2 >= 0);
    }
    func_00024F10((s32 **) temp_s1);
#endif
    func_0002A65C((s32 **) temp_s2);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0002B40C(s32 arg0, s32 arg1) {
    void *sp0;
    sce_paf_private_memcpy(&sp0, arg1, 4);
}

void func_0002B42C(void) {

}

void func_00026F88(s32 arg0) {

}
#endif

#if FW_VERSION < 150
void func_00029258(s32 arg0, s32 arg1) {
    void *sp0;
    sce_paf_private_memcpy(&sp0, arg1, 4);
}

void func_00029278(void) {

}

void func_00029280(void) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043B90);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043B98);

extern const char D_00043BC8[0xC] = "IN_time: ";
extern const char D_00043BD4[0xC] = "OUT_Time:";

extern "C" void func_00029288(s32 arg0, s32 arg1) {
    func_000290E0((s32) D_00043BC8, arg1 + 0x24);
    func_000290E0((s32) D_00043BD4, arg1 + 0x2C);
}

void func_000292CC(s32 arg0, s32 arg1) {
    func_000290E0((s32)"mark_time_stamp:", arg1 + 0xC);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000308E8(ClipTable *, s32, ClipRecord **);

extern "C" s32 func_0002B4A4(ClipSource *obj, s32 idx, ClipInfo *out) {
    ClipRecord *rec;
    s32 err = func_000308E8(&obj->clips, idx, &rec);
    if (err != 0) {
        return err;
    }
    out->kind = rec->kind;
    out->nameLen = rec->nameLen;
    sce_paf_private_memcpy(out->name, rec->name, out->nameLen);
    out->name[out->nameLen] = 0;
    out->pts = func_0002F2C8((s32) rec->pts);
    func_0002B2CC((VideoStateObj *) out->time, (s32) rec->time);
    out->flag = rec->flag;
    out->pos = func_0002F2E0((s32) rec->pos);
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_0002FDD4(ClipTable *, s32, ClipRecord **);

extern "C" s32 func_0002A9E4(ClipSource *obj, s32 idx, ClipInfo *out) {
    ClipRecord *rec;
    s32 err = func_0002FDD4(&obj->clips, idx, &rec);
    if (err != 0) {
        return err;
    }
    out->kind = rec->kind;
    out->nameLen = rec->nameLen;
    sce_paf_private_memcpy(out->name, rec->name, out->nameLen);
    out->name[out->nameLen] = 0;
    out->pts = func_0002F2C8((s32) rec->pts);
    func_0002A80C((VideoStateObj *) out->time, (s32) rec->time);
    out->flag = rec->flag;
    out->pos = func_0002F2E0((s32) rec->pos);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002B548(VideoDemuxObj *arg0) {
    return arg0->unk304;
}
#endif

#if FW_VERSION < 201
s32 func_000292F0(s32 arg0, s32 *arg1) {
    *arg1 = sce_paf_private_atoi((char *)(arg0 + 0x130));
    return 0;
}
#endif

#if FW_VERSION < 201
struct PsLL;
extern "C" {
    s32 func_0002E4B8(void *, void *);
    s32 func_0002E5FC(void *, s32, void *);
    s32 *func_00029C78(s32, s32);
    s32 func_0002957C(s32 *, const void *, s32 *);
    s32 func_0002A73C(PsLL *, s32);
    s32 func_0002E704(void *, s32, void *);
}
#endif

#if FW_VERSION < 201
extern "C" {
    s32 func_0002E144(const char *, void *);
    s32 func_0002E3F8(VideoStateObj *, s32 *);
    void func_0002A9DC(IntrusiveListHead *);
    s32 func_0002E408(void *, s32, void *);
    s32 func_0002A9F4(PsLL *, s32);
    extern const char D_00043BFC[];
    extern const char D_00043C04[];
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 *func_0002B264(Mp4PlaylistMgr *, s32);
s32 Mp4PlaylistMgr::Method_29320(u8 *a1) {
    s32 count = 0;
    s32 i;
    if ((err = func_0002E4B8(a1, a1 + 8)) != 0) {
        goto done;
    }
    if ((err = func_0002E5C4((s32 *)a1, &count)) != 0) {
        goto done;
    }
    for (i = 0; i < count; i++) {
        u8 *p = (u8 *)::operator new(0x38);
        *(s32 *)(p + 0x34) = 0;
        if ((err = func_0002E5FC(a1, i, p)) != 0) {
            ::operator delete(p);
            goto done;
        }
        s32 *sub = func_0002B264(this, (s32)(p + 4));
        if (sub == 0) {
            err = 0xA;
            ::operator delete(p);
            goto done;
        }
        s32 sz;
        if ((err = Method_2957C(p + 4, &sz)) != 0) {
            func_0002A108((s32)sub);
            ::operator delete(sub);
            ::operator delete(p);
            goto done;
        }
        func_0002A20C((Mp4PlaylistObj *) sub, sz);
        *(void **)(p + 0x34) = sub;
        func_0002A73C((PsLL *)(a1 + 0x2F8), (s32)p);
    }
#if FW_VERSION == 103
    err = func_0002FD88((s32 *)a1, (s32 *)(a1 + 0x304));
#else
    err = func_0003089C((s32 *)a1, (s32 *)(a1 + 0x304));
#endif
done:
    return err;
}
#endif

#if FW_VERSION == 152
s32 func_000294E0(s32 *a) { s32 r = ((s32 (*)(s32 *))func_0002E344)(a + 1); *a = r; if (r) return r; return 0; }
#endif

#if FW_VERSION == 100
s32 Mp4PlaylistMgr::Method_29320(u8 *a1) {
    s32 count = 0;
    s32 i;
    if ((err = func_0002E4B8(a1, a1 + 8)) != 0) {
        goto done;
    }
    if ((err = func_0002E5C4((s32 *)a1, &count)) != 0) {
        goto done;
    }
    for (i = 0; i < count; i++) {
        u8 *p = (u8 *)::operator new(0x38);
        *(s32 *)(p + 0x34) = 0;
        if ((err = func_0002E5FC(a1, i, p)) != 0) {
            ::operator delete(p);
            return err;
        }
        void *sub = func_00029C78((s32)this, (s32)(p + 4));
        if (sub == 0) {
            err = 0xA;
            ::operator delete(p);
            return err;
        }
        s32 sz;
        if ((err = Method_2957C(p + 4, &sz)) != 0) {
            func_0002A108((s32)sub);
            ::operator delete(sub);
            ::operator delete(p);
            return err;
        }
        func_0002A20C((Mp4PlaylistObj *) sub, sz);
        *(void **)(p + 0x34) = sub;
        func_0002A73C((PsLL *)(a1 + 0x2F8), (s32)p);
    }
    if ((err = func_0002E6CC((s32 *)a1, &count)) != 0) {
        goto done;
    }
    for (i = 0; i < count; i++) {
        void *p = ::operator new(0x38);
        if (p == 0) {
            return 4;
        }
        if ((err = func_0002E704(a1, i, p)) != 0) {
            ::operator delete(p);
            return err;
        }
        ((s32 (*)(void *, void *))func_00025380)(a1 + 0x304, p);
    }
done:
    return err;
}
#endif

#if FW_VERSION < 152
s32 func_000294E0(s32 *a) { s32 r = ((s32 (*)(s32 *))func_0002E344)(a + 1); *a = r; if (r) return r; return 0; }
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002951C(s32 a) {
#if FW_VERSION >= 103 && FW_VERSION < 201
    Mp4PlaylistMgr *m = (Mp4PlaylistMgr *)operator new(0x138);
#if FW_VERSION == 103
    func_0002AF00((s32)m);
#else
    func_0002B9C0_v150((s32)m);
#endif
    Mp4PlaylistMgr *t = m;
    if (t->Method_29910((const char *)a) != 0) {
        if (t != 0) {
            func_00029C38((s32)t);
            operator delete(t);
        }
        t = 0;
    }
    return (s32)t;
#else
    Mp4PlaylistMgr *t = (Mp4PlaylistMgr *)operator new(0x138);
    t->Method_29910((const char *)a);
    Mp4PlaylistMgr *o = t;
    if (o->err != 0) {
        func_00029C38((s32)o);
        operator delete(o);
        o = 0;
    }
    return (s32)o;
#endif
}

extern "C" {
    void *func_0002A7C0(void *, s32);
    s32 sce_paf_private_memcmp(const void *, const void *, u32);
}

struct List2957C {
    s32 unk0;
    long count;
};

s32 Mp4PlaylistMgr::Method_2957C(const void *key, s32 *out) {
    err = 0xA;
    List2957C *list = (List2957C *) &list10C;
    for (s32 i = 0; i < list->count; i++) {
        u8 *item = (u8 *)func_0002A7C0(list, i);
        if (sce_paf_private_memcmp(key, item, 5) == 0) {
            s32 val = *(s32 *)(item + 0x100);
            err = 0;
            *out = val;
            break;
        }
    }
    return err;
}

s32 func_00029630(Mp4PlaylistMgr *arg0) {
    s32 temp_a1;
    s32 var_a1;
    s32 var_s0;
    s32 var_v0;
    PsLL *temp_s1;

    temp_s1 = &arg0->list10C;
    var_v0 = temp_s1->count;
    var_s0 = var_v0 - 1;
    if (var_s0 >= 0) {
        var_a1 = var_s0;
        do {
            operator delete((void *) (func_0002A7C0(temp_s1, var_a1)));
            temp_a1 = var_s0;
            var_s0 -= 1;
            var_v0 = func_0002A810(temp_s1, temp_a1);
            var_a1 = var_s0;
        } while (var_s0 >= 0);
    }
    return var_v0;
}
#endif

#if FW_VERSION == 150
extern "C" {
    char *sce_paf_private_strcpy(char *, const char *);
    char *sce_paf_private_strcat(char *, const char *);
    s32 sceIoDopen(const char *);
    s32 sceIoDread(s32, void *);
    s32 sceIoDclose(s32);
    s32 func_0002A8E0(PsLL *, s32);
}


struct DirEnt29694 {
    s32 unk0;
    s32 unk4;
    s32 size;
    u8 padC[0x58 - 0xC];
    char name[0x100];
    u8 pad158[0x160 - 0x158];
};

s32 Mp4PlaylistMgr::Method_29694() {
    err = 0;
    char path[0x100];
    DirEnt29694 dir;
    sce_paf_private_strcpy(path, (const char *)((s32 *)this + 3));
    sce_paf_private_strcat(path, "STREAM/");
    s32 fd = sceIoDopen(path);
    if (fd < 0) {
        err = 0xA;
    } else {
        s32 r;
        while ((r = sceIoDread(fd, &dir)) > 0) {
            u8 *entry = (u8 *)::operator new(0x104);
            *(s32 *)(entry + 0x100) = dir.size;
            sce_paf_private_strcpy((char *)entry, dir.name);
            func_0002A8E0(&list10C, (s32)entry);
        }
        if (r < 0) err = 0xA;
        if (fd >= 0) {
            sceIoDclose(fd);
        }
    }
    return err;
}
#endif

#if FW_VERSION == 152
extern "C" {
    char *sce_paf_private_strcpy(char *, const char *);
    char *sce_paf_private_strcat(char *, const char *);
    s32 sceIoDopen(const char *);
    s32 sceIoDread(s32, void *);
    s32 sceIoDclose(s32);
    s32 func_0002A8E0(PsLL *, s32);
}


struct DirEnt29694 {
    s32 unk0;
    s32 unk4;
    s32 size;
    u8 padC[0x58 - 0xC];
    char name[0x100];
    u8 pad158[0x160 - 0x158];
};

s32 Mp4PlaylistMgr::Method_29694() {
    err = 0;
    char path[0x100];
    DirEnt29694 dir;
    sce_paf_private_strcpy(path, (const char *)((s32 *)this + 3));
    sce_paf_private_strcat(path, "STREAM/");
    s32 fd = sceIoDopen(path);
    if (fd < 0) {
        err = 0xA;
    } else {
        s32 r;
        while ((r = sceIoDread(fd, &dir)) > 0) {
            u8 *entry = (u8 *)::operator new(0x104);
            *(s32 *)(entry + 0x100) = dir.size;
            sce_paf_private_strcpy((char *)entry, dir.name);
            func_0002A8E0(&list10C, (s32)entry);
        }
        if (r < 0) err = 0xA;
        if (fd >= 0) {
            sceIoDclose(fd);
        }
    }
    return err;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0002B97C(s32 arg0) {
    new ((void *) (arg0 + 0x10C)) Class_00043F60();
    new ((void *) (arg0 + 0x118)) Class_00043F50();
    new ((void *) (arg0 + 0x124)) Class_00043F40();
    func_0002E110((VideoStateObj *)(arg0 + 4));
}
#endif

#if FW_VERSION == 152
void func_0002B8F0(s32 arg0) {
    new ((void *) (arg0 + 0x10C)) Class_00043F60();
    new ((void *) (arg0 + 0x118)) Class_00043F50();
    new ((void *) (arg0 + 0x124)) Class_00043F40();
    func_0002E110((VideoStateObj *)(arg0 + 4));
}
#endif

#if FW_VERSION == 150
void func_0002B9C0_v150(s32 arg0) {
    new ((void *) (arg0 + 0x10C)) Class_00043F60();
    new ((void *) (arg0 + 0x118)) Class_00043F50();
    new ((void *) (arg0 + 0x124)) Class_00043F40();
    func_0002E110((VideoStateObj *)(arg0 + 4));
}
#endif

#if FW_VERSION == 103
extern "C" {
    char *sce_paf_private_strcpy(char *, const char *);
    char *sce_paf_private_strcat(char *, const char *);
    s32 sceIoDopen(const char *);
    s32 sceIoDread(s32, void *);
    s32 sceIoDclose(s32);
    s32 func_0002A8E0(PsLL *, s32);
}


struct DirEnt29694 {
    s32 unk0;
    s32 unk4;
    s32 size;
    u8 padC[0x58 - 0xC];
    char name[0x100];
    u8 pad158[0x160 - 0x158];
};

s32 Mp4PlaylistMgr::Method_29694() {
    err = 0;
    char path[0x100];
    DirEnt29694 dir;
    sce_paf_private_strcpy(path, (const char *)((s32 *)this + 3));
    sce_paf_private_strcat(path, "STREAM/");
    s32 fd = sceIoDopen(path);
    if (fd < 0) {
        err = 0xA;
    } else {
        s32 r;
        while ((r = sceIoDread(fd, &dir)) > 0) {
            u8 *entry = (u8 *)::operator new(0x104);
            *(s32 *)(entry + 0x100) = dir.size;
            sce_paf_private_strcpy((char *)entry, dir.name);
            func_0002A8E0(&list10C, (s32)entry);
        }
        if (r < 0) err = 0xA;
        if (fd >= 0) {
            sceIoDclose(fd);
        }
    }
    return err;
}

extern "C" void func_0002AEBC(s32 arg0) {
    new ((void *) (arg0 + 0x10C)) Class_00043F60();
    new ((void *) (arg0 + 0x118)) Class_00043F50();
    new ((void *) (arg0 + 0x124)) Class_00043F40();
    func_0002E110((VideoStateObj *)(arg0 + 4));
}

void func_0002AF00(s32 arg0) {
    new ((void *) (arg0 + 0x10C)) Class_00043F60();
    new ((void *) (arg0 + 0x118)) Class_00043F50();
    new ((void *) (arg0 + 0x124)) Class_00043F40();
    func_0002E110((VideoStateObj *)(arg0 + 4));
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 Mp4PlaylistMgr::Method_29910(const char *path) {
    s32 count;
    s32 i;
    err = 0;
    if (unlikely((err = func_0002E144(path, pad4)) != 0)) {
        goto done;
    }
    if (unlikely((err = Method_29694()) != 0)) {
        goto done;
    }
    func_0002E3B8((s32 *)pad4, magic);
    if (sce_paf_private_memcmp(magic, D_00043BFC, 4) != 0 &&
        sce_paf_private_memcmp(magic, D_00043C04, 4) != 0) {
        err = 3;
        goto done;
    }
    if (unlikely((err = func_0002E3F8((VideoStateObj *)pad4, &count)) != 0)) {
        goto done;
    }
    for (i = 0; i < count; i++) {
        u8 *p = (u8 *)::operator new(0x30C);
        func_0002A9DC((IntrusiveListHead *)(p + 0x2F8));
        if ((err = func_0002E408(pad4, i, p)) != 0) {
            if (p != 0) {
                func_000291A0((Mp4PlaylistEntry *)p);
                ::operator delete(p);
            }
            goto done;
        }
        if ((err = Method_29320(p)) != 0) {
            if (p != 0) {
                func_000291A0((Mp4PlaylistEntry *)p);
                ::operator delete(p);
            }
            goto done;
        }
        func_0002A9F4(&list118, (s32)p);
    }
done:
    return err;
}
#endif

#if FW_VERSION < 201
struct PsLL;
#endif

#if FW_VERSION == 100
extern "C" {
    char *sce_paf_private_strcpy(char *, const char *);
    char *sce_paf_private_strcat(char *, const char *);
    s32 sceIoDopen(const char *);
    s32 sceIoDread(s32, void *);
    s32 sceIoDclose(s32);
    s32 func_0002A8E0(PsLL *, s32);
}

struct DirEnt29694 {
    s32 unk0;
    s32 unk4;
    s32 size;
    u8 padC[0x58 - 0xC];
    char name[0x100];
    u8 pad158[0x160 - 0x158];
};

s32 Mp4PlaylistMgr::Method_29694() {
    err = 0;
    char path[0x100];
    DirEnt29694 dir;
    sce_paf_private_strcpy(path, (const char *)((s32 *)this + 3));
    sce_paf_private_strcat(path, "STREAM/");
    s32 fd = sceIoDopen(path);
    if (fd < 0) {
        err = 0xA;
    } else {
        while (sceIoDread(fd, &dir) > 0) {
            u8 *entry = (u8 *)::operator new(0x104);
            *(s32 *)(entry + 0x100) = dir.size;
            sce_paf_private_strcpy((char *)entry, dir.name);
            func_0002A8E0(&list10C, (s32)entry);
        }
        if (fd >= 0) {
            sceIoDclose(fd);
        }
    }
    return err;
}
#endif

#if FW_VERSION == 100
void Mp4PlaylistMgr::Method_29768(const char *path) {
    new ((void *)&list10C) Class_00043F60();
    new ((void *)&list118) Class_00043F50();
    new ((void *)&list124) Class_00043F40();
    func_0002E110((VideoStateObj *)pad4);
    err = 0;
    if (__builtin_expect((err = func_0002E144(path, pad4)) != 0, 0)) {
        goto fail;
    }
    if (__builtin_expect((err = Method_29694()) != 0, 0)) {
        goto fail;
    }
    func_0002E3B8((s32 *)pad4, magic);
    if (sce_paf_private_memcmp(magic, D_00043BFC, 4) != 0 &&
        sce_paf_private_memcmp(magic, D_00043C04, 4) != 0) {
        err = 3;
        goto fail;
    }
    s32 count;
    if (__builtin_expect((err = func_0002E3F8((VideoStateObj *)pad4, &count)) != 0, 0)) {
        goto fail;
    }
    for (s32 i = 0; i < count; i++) {
        u8 *p = (u8 *)::operator new(0x310);
        func_0002A9DC((IntrusiveListHead *)(p + 0x2F8));
        new ((void *)(p + 0x304)) Class_00043828();
        if ((err = func_0002E408(pad4, i, p)) != 0) {
            if (__builtin_expect(p != 0, 0)) {
                func_000291A0((Mp4PlaylistEntry *)p);
                ::operator delete(p);
            }
            goto fail;
        }
        if ((err = Method_29320(p)) != 0) {
            if (__builtin_expect(p != 0, 0)) {
                func_000291A0((Mp4PlaylistEntry *)p);
                ::operator delete(p);
            }
            goto fail;
        }
        func_0002A9F4(&list118, (s32)p);
    }
    err = 0;
    return;
fail:
    func_00029BB8((s32)this);
}

void Mp4PlaylistMgr::Method_29910(const char *path) {
    new ((void *)&list10C) Class_00043F60();
    new ((void *)&list118) Class_00043F50();
    new ((void *)&list124) Class_00043F40();
    func_0002E110((VideoStateObj *)pad4);
    err = 0;
    if (__builtin_expect((err = func_0002E144(path, pad4)) != 0, 0)) {
        goto fail;
    }
    if (__builtin_expect((err = Method_29694()) != 0, 0)) {
        goto fail;
    }
    func_0002E3B8((s32 *)pad4, magic);
    if (sce_paf_private_memcmp(magic, D_00043BFC, 4) != 0 &&
        sce_paf_private_memcmp(magic, D_00043C04, 4) != 0) {
        err = 3;
        goto fail;
    }
    s32 count;
    if (__builtin_expect((err = func_0002E3F8((VideoStateObj *)pad4, &count)) != 0, 0)) {
        goto fail;
    }
    for (s32 i = 0; i < count; i++) {
        u8 *p = (u8 *)::operator new(0x310);
        func_0002A9DC((IntrusiveListHead *)(p + 0x2F8));
        new ((void *)(p + 0x304)) Class_00043828();
        if ((err = func_0002E408(pad4, i, p)) != 0) {
            if (__builtin_expect(p != 0, 0)) {
                func_000291A0((Mp4PlaylistEntry *)p);
                ::operator delete(p);
            }
            goto fail;
        }
        if ((err = Method_29320(p)) != 0) {
            if (__builtin_expect(p != 0, 0)) {
                func_000291A0((Mp4PlaylistEntry *)p);
                ::operator delete(p);
            }
            goto fail;
        }
        func_0002A9F4(&list118, (s32)p);
    }
    err = 0;
    return;
fail:
    func_00029BB8((s32)this);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002AAC8(PsLL *, s32);

extern "C" s32 func_00029AB8(s32 t) {
    PsLL *arr = (PsLL *)(t + 0x124);
    s32 i = arr->count - 1;
    for (; i >= 0; i--) {
        void *p = (void *)((s32 (*)(PsLL *, s32))func_0002AA78)(arr, i);
        if (p != 0) { func_0002A108((s32)p); operator delete(p); }
        func_0002AAC8(arr, i);
    }
}

s32 func_00029B38(Mp4PlaylistMgr *arg0) {
    s32 temp_a1;
    s32 var_s1;
    s32 var_v0;
    PsLL *temp_s2;
    Mp4PlaylistEntry *temp_v0;

    temp_s2 = &arg0->list118;
    var_v0 = temp_s2->count;
    var_s1 = var_v0 - 1;
    if (var_s1 >= 0) {
        do {
            temp_v0 = (Mp4PlaylistEntry *) func_00024EC0(temp_s2, var_s1);
            if (temp_v0 != NULL) {
                func_000291A0(temp_v0);
                operator delete((void *) (temp_v0));
            }
            temp_a1 = var_s1;
            var_s1 -= 1;
            var_v0 = func_0002AB98(temp_s2, temp_a1);
        } while (var_s1 >= 0);
    }
    return var_v0;
}

void func_00029BB8(s32 arg0) {
    func_0002E304(arg0 + 4);
    func_00029AB8(arg0);
    func_00029B38((Mp4PlaylistMgr *) arg0);
    func_00029630((Mp4PlaylistMgr *) arg0);
}

void func_00029BF8(s32 arg0) {
    func_00029BB8(arg0);
    func_0002A9CC(arg0 + 0x124);
    func_0002A9A4(arg0 + 0x118);
    func_0002A97C(arg0 + 0x10C);
}

void func_00029C38(s32 arg0) {
    func_00029BB8(arg0);
    func_0002A9CC(arg0 + 0x124);
    func_0002A9A4(arg0 + 0x118);
    func_0002A97C(arg0 + 0x10C);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 *func_00029CE8(s32 t, s32 name);

extern "C" s32 func_0002A43C(Mp4PlaylistObj *, void *, void *);

extern "C" s32 func_0002AC68(PsLL *l, s32 v);

struct Playlist2B264 {
    u8 data[0x54];
    Playlist2B264() { func_0002C334((VideoStateObj *) data); }
    ~Playlist2B264() { func_0002A108((s32) this); }
};
extern "C" s32 *func_0002B264(Mp4PlaylistMgr *mgr, s32 name) {
    s32 *found = func_00029CE8((s32) mgr, name);
    if (found != 0) {
        return found;
    }
    Playlist2B264 *fresh = new Playlist2B264;
    mgr->err = func_0002A43C((Mp4PlaylistObj *) fresh, (void *) name, mgr->pad4);
    if (mgr->err != 0) {
        delete fresh;
        return 0;
    }
    func_0002AC68((PsLL *) &mgr->list124, (s32) fresh);
    return (s32 *) fresh;
}
#endif

#if FW_VERSION == 100
extern "C" s32 *func_00029CE8(s32 t, s32 name);
#endif

#if FW_VERSION < 201
extern "C" s32 *func_0002A194(s32 a, s32 b);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002AC68(PsLL *l, s32 v);

extern "C" s32 *func_00029C78(s32 a0, s32 a1) {
    s32 *r = func_00029CE8(a0, a1);
    if (r != 0) return r;
    r = func_0002A194(a1, a0 + 4);
    if (r == 0) return 0;
    func_0002AC68((PsLL *)(a0 + 0x124), (s32)r);
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" s32 sce_paf_private_memcmp(const void *, const void *, u32);

extern "C" s32 *func_00029CE8(s32 t, s32 name) {
    PsLL *arr = (PsLL *)(t + 0x124);
    s32 i;
    s32 *r;
    for (i = 0; i < arr->count; i++) {
        r = (s32 *)((s32 (*)(PsLL *, s32))func_0002AA78)(arr, i);
        if (sce_paf_private_memcmp((char *)r + 0x2C, (void *)name, 5) == 0) return r;
    }
    return 0;
}

void func_00029D74(Mp4PlaylistSub *arg0) {
    PsLL *temp_s1;
    s32 temp_a1;
    s32 var_a1;
    s32 var_s0;

    temp_s1 = &arg0->list10;
    var_s0 = temp_s1->count - 1;
    var_a1 = var_s0;
    if (var_s0 >= 0) {
        do {
            operator delete((void *) (func_00025E5C((s32 **) temp_s1, var_a1)));
            temp_a1 = var_s0;
            var_s0 -= 1;
            func_0002ACFC((s32 **) temp_s1, temp_a1);
            var_a1 = var_s0;
        } while (var_s0 >= 0);
    }
    func_0002ACEC((s32 **) temp_s1);
}

s32 func_00029DDC(s32 arg0) {
    s32 **arr = (s32 **) (arg0 + 0x10);
    s32 i;
    for (i = (s32) arr[1] - 1; i >= 0; i--) {
        operator delete(func_00025E5C(arr, i));
        func_0002ACFC(arr, i);
    }
    func_0002ACEC(arr);
}

s32 func_00029E44(s32 arg0, s32 *arg1) {
    *arg1 = sce_paf_private_atoi((char *)(arg0 + 0x4C));
    return 0;
}

void func_00029E74(s32 arg0, s32 arg1) {
    void *sp0;
    sce_paf_private_memcpy(&sp0, arg1, 4);
}

void func_00029E94(void) {

}

void func_00029E9C(void) {

}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00029EAC(s32 arg0, s32 *tag) {
    s8 info1B[0x10];
    s8 info10[0x10];
    s8 infoB1[0x10];

    switch (tag[1]) {
    case 0x1B:
        func_00030DE8((VideoTagBuf *) tag, info1B);
        break;
    case 0x10:
    case 0xA0:
        func_00030E24((VideoTagBuf *) tag, info10);
        break;
    case 0xB1:
        func_00030E90((VideoTagBuf *) tag, infoB1);
        break;
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00029EAC(s32 arg0, s32 *tag) {
    s8 info1B[0x10];
    s8 info10[0x10];
    s8 infoB1[0x10];

    switch (tag[1]) {
    case 0x1B:
        func_000302D4((VideoTagBuf *) tag, info1B);
        break;
    case 0x10:
    case 0xA0:
        func_00030310((VideoTagBuf *) tag, info10);
        break;
    case 0xB1:
        func_0003037C((VideoTagBuf *) tag, infoB1);
        break;
    }
}

struct R2F23C_29EAC {
    s32 lo;
    s32 hi;
};


extern "C" {
    R2F23C_29EAC func_0002F23C(s32);
    s32 func_0002F268(s32, u32 *);
}
#endif

#if FW_VERSION == 150
struct R2F23C_29EAC {
    s32 lo;
    s32 hi;
};


extern "C" {
    R2F23C_29EAC func_0002F23C(s32);
    s32 func_0002F268(s32, u32 *);
}

void Mp4PlaylistMgr::Method_29EAC(void **a1) {
    u32 out;
    s32 i = 0;
    void *tbl = *a1;
    if (*(s32 *)((u8 *)tbl + 8) > 0) {
        u32 *p = &out;
        do {
            R2F23C_29EAC r;
            r = func_0002F23C(func_0002F224((VideoStateObj *)(tbl), i));
            func_0002F268(func_0002F224((VideoStateObj *)(*a1), i), p);
            i++;
            tbl = *a1;
        } while (i < *(s32 *)((u8 *)tbl + 8));
    }
}
#endif

#if FW_VERSION == 100
void func_00029EA4(void) {

}
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
struct R2F23C_29EAC {
    s32 lo;
    s32 hi;
};

extern "C" {
    R2F23C_29EAC func_0002F23C(s32);
    s32 func_0002F268(s32, u32 *);
}
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
void Mp4PlaylistMgr::Method_29EAC(void **a1) {
    u32 out;
    s32 i = 0;
    void *tbl = *a1;
    if (*(s32 *)((u8 *)tbl + 8) > 0) {
        u32 *p = &out;
        do {
            R2F23C_29EAC r;
            r = func_0002F23C(func_0002F224((VideoStateObj *)(tbl), i));
            func_0002F268(func_0002F224((VideoStateObj *)(*a1), i), p);
            i++;
            tbl = *a1;
        } while (i < *(s32 *)((u8 *)tbl + 8));
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00029F40(s32 *a) { s32 r = ((s32 (*)(s32 *))func_0002EAE0)(a + 1); *a = r; if (r) return r; return 0; }
#endif

#if FW_VERSION == 100
void Mp4PlaylistMgr::Method_29EAC(void **a1) {
    u32 out;
    s32 i = 0;
    void *tbl = *a1;
    if (*(s32 *)((u8 *)tbl + 8) > 0) {
        u32 *p = &out;
        do {
            R2F23C_29EAC r;
            r = func_0002F23C(func_0002F224((VideoStateObj *)(tbl), i));
            func_0002F268(func_0002F224((VideoStateObj *)(*a1), i), p);
            i++;
            tbl = *a1;
        } while (i < *(s32 *)((u8 *)tbl + 8));
    }
}

s32 func_00029F40(s32 *a) { s32 r = ((s32 (*)(s32 *))func_0002EAE0)(a + 1); *a = r; if (r) return r; return 0; }
#endif

#if FW_VERSION < 201
struct PsLL;
extern "C" {
    s32 func_0002EC84(void *, s32, void *);
    s32 func_0002ADCC(PsLL *, s32);
}

extern "C" s32 func_00029F7C(s32 *obj, u8 *a1) {
    if ((*obj = ((s32 (*)(void *))func_0002EB70)(obj + 3)) != 0) {
        goto done;
    }
    s32 count;
    if ((*obj = func_0002EBC0((VideoStateObj *)(obj + 3), &count)) != 0) {
        goto done;
    }
    for (s32 i = 0; i < count; i++) {
        void *p = ::operator new(0x14);
        if ((*obj = func_0002EC84(obj + 3, i, p)) != 0) {
            ::operator delete(p);
            return *obj;
        }
        func_0002ADCC((PsLL *)(a1 + 0x10), (s32)p);
    }
done:
    return *obj;
}

s32 func_0002A050(Mp4PlaylistObj *arg0) {
    s32 temp_a1;
    s32 var_a1;
    s32 var_s1;
    s32 var_v0;
    Mp4PlaylistItem **temp_v0;
    PsLL *temp_s2;

    temp_s2 = &arg0->list;
    var_v0 = temp_s2->count;
    var_s1 = var_v0 - 1;
    if (var_s1 >= 0) {
        var_a1 = var_s1;
        do {
            temp_v0 = (Mp4PlaylistItem **) func_00025EAC(temp_s2, var_a1);
            if (temp_v0 != NULL) {
                func_0002F328((*temp_v0)->unk4);
                operator delete((void *) (*temp_v0));
                operator delete((void *) (temp_v0));
            }
            temp_a1 = var_s1;
            var_s1 -= 1;
            var_v0 = func_0002AE50(temp_s2, temp_a1);
            var_a1 = var_s1;
        } while (var_s1 >= 0);
    }
    return var_v0;
}

void func_0002A0D8(s32 arg0) {
    func_0002A138((VideoStateObj *)arg0);
    func_0002AF20(arg0 + 0x20);
}

void func_0002A108(s32 arg0) {
    func_0002A138((VideoStateObj *)arg0);
    func_0002AF20(arg0 + 0x20);
}

void func_0002A138(VideoStateObj *obj) {
    s32 temp_s0;

    func_0002EAA0((s32) &obj->unk04);
    func_0002A050((Mp4PlaylistObj *) obj);
    temp_s0 = obj->unk1C;
    if (temp_s0 != 0) {
        func_00029DDC(temp_s0);
        ::operator delete((void *) temp_s0);
        obj->unk1C = 0;
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_0002A43C(Mp4PlaylistObj *, void *, void *);

extern "C" s32 *func_0002A194(s32 a, s32 b) {
    Mp4PlaylistObj *t = (Mp4PlaylistObj *)operator new(0x54);
    func_0002A43C(t, (void *)a, (void *)b);
    Mp4PlaylistObj *o = t;
    if (o == 0) return 0;
    if (*(s32 *)o != 0) {
        func_0002A108((s32)o);
        operator delete(o);
        o = 0;
    }
    return (s32 *)o;
}
#endif

#if FW_VERSION < 201
s32 func_0002A20C(Mp4PlaylistObj *arg0, u32 arg1) {
    arg0->unk18 = (u32) (arg1 >> 0xB);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0002C308(VideoStateObj *arg0) {
    new ((void *) ((s32) (((u8 *)arg0) + 0x20))) Class_00043F20();
    arg0->unk1C = 0;
}

void func_0002C334(VideoStateObj *arg0) {
    new ((void *) ((s32) (((u8 *)arg0) + 0x20))) Class_00043F20();
    arg0->unk1C = 0;
}
#endif

#if FW_VERSION == 103
void func_0002B848(VideoStateObj *arg0) {
    new ((void *) ((s32) (((u8 *)arg0) + 0x20))) Class_00043F20();
    arg0->unk1C = 0;
}

void func_0002B874(VideoStateObj *arg0) {
    new ((void *) ((s32) (((u8 *)arg0) + 0x20))) Class_00043F20();
    arg0->unk1C = 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002E8CC(...);

extern "C" s32 func_0002EE78(...);
extern "C" s32 func_0002EF04(...);
extern "C" s32 func_0002EFD8(...);
extern "C" s32 func_0002AF60(PsLL *, s32);
extern "C" s32 sce_paf_private_memcmp(const void *, const void *, u32);
extern const char D_00043BFC[];
extern const char D_00043C04[];
#endif

#if FW_VERSION == 100
extern "C" void func_0002A21C(Mp4PlaylistObj *arg0, void *arg1, void *arg2) {
    s32 a, b, c, d;
    s32 r;
    Mp4PlaylistItem *q;
    Mp4PlaylistItem **n;
    void *p;
    s32 i;
    new ((void *) &arg0->list) Class_00043F20();
    arg0->unk1C = NULL;
    d = 0;
    sce_paf_private_memcpy(arg0->name, arg1, 5);
    arg0->nameNul = 0;
    arg0->unk04 = 0;
    arg0->unk08 = 0;
    r = func_0002E8CC(arg1, arg2, &arg0->unk04, &a, &b);
    arg0->err = r;
    if (r != 0) goto fail;
    r = func_0002EA60(&arg0->unk04, arg0->magic);
    arg0->err = r;
    if (r != 0) goto fail;
    if (sce_paf_private_memcmp(arg0->magic, D_00043BFC, 4) != 0 &&
        sce_paf_private_memcmp(arg0->magic, D_00043C04, 4) != 0) {
        arg0->err = 3;
        goto fail;
    }
    r = func_0002EB28(&arg0->unk04, (MnvTitleInfo *) arg0->unk0C);
    arg0->err = r;
    if (r != 0) goto fail;
    p = operator new(0x1C);
    new ((void *) ((s32) ((u8 *) p + 0x10))) Class_00043F30();
    arg0->unk1C = p;
    r = func_00029F7C((s32) arg0, p);
    arg0->err = r;
    if (r != 0) goto fail;
    r = func_0002EE78(&arg0->unk04, &c, a, b);
    arg0->err = r;
    if (r != 0) goto fail;
    r = func_0002EF04(&d, c, a, b);
    arg0->err = r;
    if (r != 0) goto fail;
    for (i = 0; i < c; i++) {
        q = (Mp4PlaylistItem *) operator new(0xC);
        r = func_0002EFD8(&arg0->unk04, i, d, a, b, q);
        arg0->err = r;
        if (r != 0) {
            operator delete(q);
            goto fail;
        }
        if (q->unk8 > 0) {
            n = (Mp4PlaylistItem **) operator new(4);
            *n = q;
            func_0002AF60(&arg0->list, (s32) n);
        } else {
            operator delete(q);
        }
    }
    goto done;
fail:
    func_0002A138((VideoStateObj *) arg0);
done:
    func_0002EFB8(d);
    func_0002DFC8((void **) b);
    arg0->err = 0;
}

extern "C" void func_0002A43C(Mp4PlaylistObj *arg0, void *arg1, void *arg2) {
    s32 a, b, c, d;
    s32 r;
    Mp4PlaylistItem *q;
    Mp4PlaylistItem **n;
    void *p;
    s32 i;
    new ((void *) &arg0->list) Class_00043F20();
    arg0->unk1C = NULL;
    d = 0;
    sce_paf_private_memcpy(arg0->name, arg1, 5);
    arg0->nameNul = 0;
    arg0->unk04 = 0;
    arg0->unk08 = 0;
    r = func_0002E8CC(arg1, arg2, &arg0->unk04, &a, &b);
    arg0->err = r;
    if (r != 0) goto fail;
    r = func_0002EA60(&arg0->unk04, arg0->magic);
    arg0->err = r;
    if (r != 0) goto fail;
    if (sce_paf_private_memcmp(arg0->magic, D_00043BFC, 4) != 0 &&
        sce_paf_private_memcmp(arg0->magic, D_00043C04, 4) != 0) {
        arg0->err = 3;
        goto fail;
    }
    r = func_0002EB28(&arg0->unk04, (MnvTitleInfo *) arg0->unk0C);
    arg0->err = r;
    if (r != 0) goto fail;
    p = operator new(0x1C);
    new ((void *) ((s32) ((u8 *) p + 0x10))) Class_00043F30();
    arg0->unk1C = p;
    r = func_00029F7C((s32) arg0, p);
    arg0->err = r;
    if (r != 0) goto fail;
    r = func_0002EE78(&arg0->unk04, &c, a, b);
    arg0->err = r;
    if (r != 0) goto fail;
    r = func_0002EF04(&d, c, a, b);
    arg0->err = r;
    if (r != 0) goto fail;
    for (i = 0; i < c; i++) {
        q = (Mp4PlaylistItem *) operator new(0xC);
        r = func_0002EFD8(&arg0->unk04, i, d, a, b, q);
        arg0->err = r;
        if (r != 0) {
            operator delete(q);
            goto fail;
        }
        if (q->unk8 > 0) {
            n = (Mp4PlaylistItem **) operator new(4);
            *n = q;
            func_0002AF60(&arg0->list, (s32) n);
        } else {
            operator delete(q);
        }
    }
    goto done;
fail:
    func_0002A138((VideoStateObj *) arg0);
done:
    func_0002EFB8(d);
    func_0002DFC8((void **) b);
    arg0->err = 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0002A43C(Mp4PlaylistObj *arg0, void *arg1, void *arg2) {
    s32 a, b, c, d;
    s32 r;
    Mp4PlaylistItem *q;
    Mp4PlaylistItem **n;
    void *p;
    s32 i;
    d = 0;
    sce_paf_private_memcpy(arg0->name, arg1, 5);
    arg0->nameNul = 0;
    arg0->unk04 = 0;
    arg0->unk08 = 0;
    r = func_0002E8CC(arg1, arg2, &arg0->unk04, &a, &b);
    arg0->err = r;
    if (r != 0) goto done;
    r = func_0002EA60(&arg0->unk04, arg0->magic);
    arg0->err = r;
    if (r != 0) goto done;
    if (sce_paf_private_memcmp(arg0->magic, D_00043BFC, 4) != 0 &&
        sce_paf_private_memcmp(arg0->magic, D_00043C04, 4) != 0) {
        arg0->err = 3;
        goto done;
    }
    r = func_0002EB28(&arg0->unk04, (MnvTitleInfo *) arg0->unk0C);
    arg0->err = r;
    if (r != 0) goto done;
    p = operator new(0x1C);
    new ((void *) ((s32) ((u8 *) p + 0x10))) Class_00043F30();
    arg0->unk1C = p;
    r = func_00029F7C((s32) arg0, p);
    arg0->err = r;
    if (r != 0) goto done;
    r = func_0002EE78(&arg0->unk04, &c, a, b);
    arg0->err = r;
    if (r != 0) goto done;
    r = func_0002EF04(&d, c, a, b);
    arg0->err = r;
    if (r != 0) goto done;
    for (i = 0; i < c; i++) {
        q = (Mp4PlaylistItem *) operator new(0xC);
        r = func_0002EFD8(&arg0->unk04, i, d, a, b, q);
        arg0->err = r;
        if (r != 0) {
            operator delete(q);
            goto done;
        }
        if (q->unk8 > 0) {
            n = (Mp4PlaylistItem **) operator new(4);
            *n = q;
            func_0002AF60(&arg0->list, (s32) n);
        } else {
            operator delete(q);
        }
    }
    arg0->err = 0;
done:
    func_0002EFB8(d);
    func_0002DFC8((void **) b);
    return arg0->err;
}
#endif

#if FW_VERSION < 201
void func_0002A65C(s32 **arg0) {
    *arg0 = &D_00043F70;
}

INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043BFC);

INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043C04);

INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043C3C);

INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043C60);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043D00);
#endif

#if FW_VERSION < 201
struct Node_2A66C {
    void *v;
    Node_2A66C *next;
};
struct List_2A66C {
    void *vptr;
    s32 count;
    Node_2A66C *head;
    M2C_UNK RemoveAt(s32 i);
};
extern const char D_00043D00[];
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00046B10);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00048B50);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00048970);
#endif

#if FW_VERSION < 201
M2C_UNK List_2A66C::RemoveAt(s32 i) {
    if (i < 0 || i >= count) {
        func_0002C76C((M2C_UNK *) D_00043D00, (M2C_UNK *) &D_00043C3C, 0x53, (M2C_UNK *) &D_00043C60);
        return 0;
    }
    Node_2A66C *n = head;
    Node_2A66C *c = n->next;
    Node_2A66C *p = n;
    void *v;
    if (i == 0) {
        v = n->v;
        delete n;
        head = c;
    } else {
        i--;
        while (i > 0) {
            i--;
            p = c;
            c = c->next;
        }
        v = c->v;
        p->next = c->next;
        delete c;
    }
    count--;
    return (M2C_UNK) v;
}

extern "C" s32 func_0002A73C(PsLL *l, s32 v) {
    PsLN *n = new PsLN();
    n->v = v;
    if (l->head == 0) {
        l->head = n;
    } else {
        PsLN *t = l->head;
        while (t->next != 0) {
            t = t->next;
        }
        t->next = n;
    }
    s32 q = l->count;
    l->count = q + 1;
    return q;
}

void *func_0002A7C0(void *arg0, s32 arg1) {
    void **temp_v0;
    void *var_v0;

    temp_v0 = func_0002AFE4((u8 *)arg0, arg1);
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C((s32 *) "T CItemList<T>::Get(int) [with T = TMpsInfo*]", &D_00043C3C, 0x7E, &D_00043C60);
        var_v0 = NULL;
    }
    return var_v0;
}

extern "C" s32 func_0002A810(struct PsLL *l, s32 i) {
    s32 v;
    PsLN *c;
    s32 r;
    if (i < 0 || i >= l->count) {
        func_0002C76C((s32 *) "T CItemList<T>::Remove(int) [with T = TMpsInfo*]", (s32 *) &D_00043C3C, 0x53, (s32 *) &D_00043C60);
        r = 0;
    } else {
    PsLN *n = l->head;
    c = n->next;
    PsLN *p = n;
    if (i == 0) {
        v = n->v;
        delete n;
        l->head = c;
    } else {
        i--;
        if (i > 0) {
            do { i--; p = c; c = c->next; } while (i > 0);
        }
        v = c->v;
        p->next = c->next;
        delete c;
    }
    l->count--;
    r = v;
    }
    return r;
}

extern "C" s32 func_0002A8E0(PsLL *l, s32 v) {
    PsLN *n = new PsLN();
    n->v = v;
    if (l->head == 0) {
        l->head = n;
    } else {
        PsLN *t = l->head;
        while (t->next != 0) {
            t = t->next;
        }
        t->next = n;
    }
    s32 q = l->count;
    l->count = q + 1;
    return q;
}

Class_00043F60::Class_00043F60() : unk4(0), unk8(0) {
}

void func_0002A97C(s32 **arg0) {
    *arg0 = &D_00043F60;
}

Class_00043F50::Class_00043F50() : unk4(0), unk8(0) {
}

void func_0002A9A4(s32 **arg0) {
    *arg0 = &D_00043F50;
}

Class_00043F40::Class_00043F40() : unk4(0), unk8(0) {
}

void func_0002A9CC(s32 **arg0) {
    *arg0 = &D_00043F40;
}

void func_0002A9DC(IntrusiveListHead *arg0) {
    arg0->vptr = &D_00043F70;
    arg0->count = 0;
    arg0->head = NULL;
}

extern "C" s32 func_0002A9F4(PsLL *l, s32 v) {
    PsLN *n = new PsLN();
    n->v = v;
    if (l->head == 0) {
        l->head = n;
    } else {
        PsLN *t = l->head;
        while (t->next != 0) {
            t = t->next;
        }
        t->next = n;
    }
    s32 q = l->count;
    l->count = q + 1;
    return q;
}

s32 func_0002AA78(void) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = ((s32 *(*)(void)) func_0002B02C)();
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C((s32 *) "T CItemList<T>::Get(int) [with T = TClip*]", &D_00043C3C, 0x7E, &D_00043C60);
        var_v0 = 0;
    }
    return var_v0;
}

extern "C" s32 func_0002AAC8(PsLL *, s32);

extern "C" s32 func_0002AAC8(PsLL *l, s32 i) {
    s32 v;
    PsLN *c;
    s32 r;
    if (i < 0 || i >= l->count) {
        func_0002C76C((s32 *) "T CItemList<T>::Remove(int) [with T = TClip*]", (s32 *) &D_00043C3C, 0x53, (s32 *) &D_00043C60);
        r = 0;
    } else {
    PsLN *n = l->head;
    c = n->next;
    PsLN *p = n;
    if (i == 0) {
        v = n->v;
        delete n;
        l->head = c;
    } else {
        i--;
        if (i > 0) {
            do { i--; p = c; c = c->next; } while (i > 0);
        }
        v = c->v;
        p->next = c->next;
        delete c;
    }
    l->count--;
    r = v;
    }
    return r;
}

extern "C" s32 func_0002AB98(struct PsLL *l, s32 i) {
    s32 v;
    PsLN *c;
    s32 r;
    if (i < 0 || i >= l->count) {
        func_0002C76C((s32 *) "T CItemList<T>::Remove(int) [with T = TPlayList*]", (s32 *) &D_00043C3C, 0x53, (s32 *) &D_00043C60);
        r = 0;
    } else {
    PsLN *n = l->head;
    c = n->next;
    PsLN *p = n;
    if (i == 0) {
        v = n->v;
        delete n;
        l->head = c;
    } else {
        i--;
        if (i > 0) {
            do { i--; p = c; c = c->next; } while (i > 0);
        }
        v = c->v;
        p->next = c->next;
        delete c;
    }
    l->count--;
    r = v;
    }
    return r;
}

extern "C" s32 func_0002AC68(PsLL *l, s32 v) {
    PsLN *n = new PsLN();
    n->v = v;
    if (l->head == 0) {
        l->head = n;
    } else {
        PsLN *t = l->head;
        while (t->next != 0) {
            t = t->next;
        }
        t->next = n;
    }
    s32 q = l->count;
    l->count = q + 1;
    return q;
}

void func_0002ACEC(s32 **arg0) {
    *arg0 = &D_00043F30;
}

struct PsLL_2ACFC : PsLL {
    s32 Remove(s32 i);
};

s32 PsLL_2ACFC::Remove(s32 i) {
    PsLL *l = this;
    s32 v;
    PsLN *c;
    s32 r;
    if (i < 0 || i >= l->count) {
        func_0002C76C((s32 *) "T CItemList<T>::Remove(int) [with T = sceUmdvSequenceInfo_Stream*]", (s32 *) &D_00043C3C, 0x53, (s32 *) &D_00043C60);
        r = 0;
    } else {
    PsLN *n = l->head;
    c = n->next;
    PsLN *p = n;
    if (i == 0) {
        v = n->v;
        delete n;
        l->head = c;
    } else {
        i--;
        if (i > 0) {
            do { i--; p = c; c = c->next; } while (i > 0);
        }
        v = c->v;
        p->next = c->next;
        delete c;
    }
    l->count--;
    r = v;
    }
    return r;
}

extern "C" s32 func_0002ADCC(PsLL *l, s32 v) {
    PsLN *n = new PsLN();
    n->v = v;
    if (l->head == 0) {
        l->head = n;
    } else {
        PsLN *t = l->head;
        while (t->next != 0) {
            t = t->next;
        }
        t->next = n;
    }
    s32 q = l->count;
    l->count = q + 1;
    return q;
}

extern const char D_00043EE4[60] = "T CItemList<T>::Remove(int) [with T = TEpMap*]";

extern "C" s32 func_0002AE50(struct PsLL *l, s32 i) {
    s32 v;
    PsLN *c;
    s32 r;
    if (i < 0 || i >= l->count) {
        func_0002C76C((s32 *) D_00043EE4, (s32 *) &D_00043C3C, 0x53, (s32 *) &D_00043C60);
        r = 0;
    } else {
    PsLN *n = l->head;
    c = n->next;
    PsLN *p = n;
    if (i == 0) {
        v = n->v;
        delete n;
        l->head = c;
    } else {
        i--;
        if (i > 0) {
            do { i--; p = c; c = c->next; } while (i > 0);
        }
        v = c->v;
        p->next = c->next;
        delete c;
    }
    l->count--;
    r = v;
    }
    return r;
}

void func_0002AF20(s32 **arg0) {
    *arg0 = &D_00043F20;
}

Class_00043F20::Class_00043F20() : unk4(0), unk8(0) {
}

Class_00043F30::Class_00043F30() : unk4(0), unk8(0) {
}

extern "C" s32 func_0002AF60(PsLL *l, s32 v) {
    PsLN *n = new PsLN();
    n->v = v;
    if (l->head == 0) {
        l->head = n;
    } else {
        PsLN *t = l->head;
        while (t->next != 0) {
            t = t->next;
        }
        t->next = n;
    }
    s32 q = l->count;
    l->count = q + 1;
    return q;
}
#endif

#if FW_VERSION == 152
extern "C" void **func_0002AFE4(u8 *l, s32 i) { if (i >= 0 && i < *(s32 *)(l + 4)) { void **n = *(void ***)(l + 8); while (i-- > 0) n = (void **)n[1]; return n; } return 0; }
#endif

#if FW_VERSION == 150
extern "C" void **func_0002AFE4(u8 *l, s32 i) { if (i >= 0 && i < *(s32 *)(l + 4)) { void **n = *(void ***)(l + 8); while (i-- > 0) n = (void **)n[1]; return n; } return 0; }
#endif

#if FW_VERSION == 103
extern "C" void **func_0002AFE4(u8 *l, s32 i) { if (i >= 0 && i < *(s32 *)(l + 4)) { void **n = *(void ***)(l + 8); while (i-- > 0) n = (void **)n[1]; return n; } return 0; }
#endif

#if FW_VERSION == 100
extern "C" void **func_0002AFE4(u8 *l, s32 i) { if (i >= 0 && i < *(s32 *)(l + 4)) { void **n = *(void ***)(l + 8); while (i-- > 0) n = (void **)n[1]; return n; } return 0; }
#endif

#if FW_VERSION < 201
s32 func_0002B02C(s32 arg0, s32 arg1) {
    s32 p;
    if (arg1 >= 0 && arg1 < *(s32 *) (arg0 + 4)) {
        p = *(s32 *) (arg0 + 8);
        while (arg1-- > 0) {
            p = *(s32 *) (p + 4);
        }
        return p;
    }
    return 0;
}

void func_0002B074(s32 **arg0) {
    *arg0 = &D_00043F70;
    operator delete((void *) (arg0));
}

Class_00043F60::~Class_00043F60() {
}

Class_00043F50::~Class_00043F50() {
}

Class_00043F40::~Class_00043F40() {
}

Class_00043F30::~Class_00043F30() {
}

Class_00043F20::~Class_00043F20() {
}

INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043F20);

INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043F30);

INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043F40);

INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043F50);

INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043F60);

INCLUDE_RODATA("nonmatchings/video_plugin_000290C4", D_00043F70);
#endif
