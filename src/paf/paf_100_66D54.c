/* lang: c++ */
/* compiler[100]: 1.5.1 */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_000B7554(s32 path, s32 *out);
extern "C" s32 sce_paf_private_fclose(s32);

extern "C" s32 func_00066D54(const char *path, void *buf, s32 size, s32 flags) {
    if (path == 0 || buf == 0) {
        return 0;
    }
    s32 sz;
    if (flags & 1) {
        if (func_000B7554((s32)path, &sz) == 1) {
            return 0;
        }
    }
    void *fp = ((void *(*)(const char *, const char *))sce_paf_private_fopen)(path, "w");
    if (fp == 0) {
        return 0;
    }
    sz = sce_paf_private_fwrite(buf, size, 1, fp);
    if (sz != 1) {
        sce_paf_private_fclose((s32)fp);
        return 0;
    }
    sce_paf_private_fclose((s32)fp);
    return 1;
}

#if FW_VERSION == 100
extern char D_00198728[];
extern "C" s32 sce_paf_private_fseek(s32, s32, s32);
extern "C" s32 sce_paf_private_ftell(s32);
extern "C" s32 sce_paf_private_fclose(s32);
extern "C" s32 func_000B7554(s32 path, s32 *out);
extern "C" s32 func_000B7554(s32 path, s32 *out) {
    if (path == 0 || out == 0) {
        return 0;
    }
    s32 f = (s32)sce_paf_private_fopen((const char *)path, D_00198728);
    if (f == 0) {
        return 0;
    }
    if (sce_paf_private_fseek(f, 0, 2) != 0) {
        sce_paf_private_fclose(f);
        return 0;
    }
    *out = sce_paf_private_ftell(f);
    sce_paf_private_fclose(f);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B7554);
#endif

extern "C" s32 func_00066EC8(const char *path, s32 offset, void *buf, s32 size, s32 *outRead) {
    if (path == 0 || buf == 0 || outRead == 0) {
        return 0;
    }
    struct ScePafFile *fp = ((struct ScePafFile *(*)(const char *, const char *))sce_paf_private_fopen)(path, D_00198728);
    if (fp == 0) {
        return 0;
    }
    if (offset != 0) {
        if (sce_paf_private_fseek((s32)fp, offset, 0) != 0) {
            sce_paf_private_fclose((s32)fp);
            return 0;
        }
    }
    *outRead = sce_paf_private_fread(buf, 1, size, fp);
    if (__builtin_expect(func_0010B420(fp) == 0, 0)) {
        sce_paf_private_fclose((s32)fp);
        return 1;
    }
    sce_paf_private_fclose((s32)fp);
    return 0;
}

extern "C" void *File_AllocLoad(const char *path, s32 a1, s32 heap, s32 *outSize, s32 align) {
    if (path == 0 || outSize == 0) {
        return 0;
    }
    if (func_000B7554((s32)path, outSize) == 0) {
        return 0;
    }
    void *buf = (void *)Heap_Alloc(heap, align, *outSize);
    if (buf == 0) {
        return 0;
    }
    s32 readSize;
    if (func_00066EC8(path, a1, buf, *outSize, &readSize) == 0) {
        Heap_Free(heap, align, (s32)buf);
        return 0;
    }
    if (readSize != *outSize) {
        Heap_Free(heap, align, (s32)buf);
        return 0;
    }
    return buf;
}

s32 func_000B77C4(s32 arg0) {
    s32 var_a1;

    var_a1 = 1;
    if ((arg0 < 0) || (arg0 >= D_001A5240)) {
        var_a1 = 0;
    }
    return var_a1;
}

#if FW_VERSION == 100
struct T_B77EC { s32 (*fn)(void *, void *); void *arg; s32 p8, pc, res, p14, state; };
extern "C" s32 sceKernelExitDeleteThread(s32);
extern s32 D_001A5238;
extern "C" s32 func_000B77EC(s32 argc, T_B77EC **argv);
extern "C" s32 func_000B77EC(s32 argc, T_B77EC **argv) {
    T_B77EC *t = argv[0];
    t->res = t->fn(t->arg, t);
    sceKernelWaitSema(D_001A5238, 1, 0);
    if (t->state == 1) {
        t->state = 2;
    } else if (t->state == 3) {
        t->state = 4;
    }
    sceKernelSignalSema(D_001A5238, 1);
    sceKernelExitDeleteThread(1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B77EC);
#endif

extern char *D_001A523C;
extern char D_0019872C[];
extern "C" s32 func_000B7EBC(s32);
extern "C" s32 sceKernelCreateThread(const char *, void *, s32, s32, s32, void *);
extern "C" s32 sceKernelStartThread(s32, s32, void *);
extern "C" s32 sceKernelTerminateDeleteThread(s32);

struct JobEntry_B7878 {
    s32 f00;
    s32 f04;
    s32 prio;
    s32 stackSize;
    s32 f10;
    s32 f14;
    s32 started;
    s32 thid;
};

struct ThOpt_B7878 {
    s32 size;
    s32 attr;
};

extern "C" s32 func_000B7878(s32 queueIdx) {
    s32 ret = 1;
    if (func_000B7EBC(queueIdx) > 0) {
        void *node = func_000B81E8((M2C_UNK **)(D_001A523C + queueIdx * 8), 0);
        JobEntry_B7878 *job = (JobEntry_B7878 *)func_000B81D4((Unk_func_000B81D4_0 *)node);
        sceKernelWaitSema(D_001A5238, 1, 0);
        if (job->started == 0) {
            s32 prio;
            if (job->prio < 0) {
                prio = ((s32 *(*)(void))func_000103D4)()[3];
            } else {
                prio = ((s32 *(*)(void))func_000103D4)()[3] + job->prio;
            }
            s32 stackSize;
            if (job->stackSize < 0) {
                stackSize = ((s32 *(*)(void))func_000103D4)()[2];
            } else {
                stackSize = job->stackSize;
            }
            ThOpt_B7878 opt;
            opt.size = 8;
            opt.attr = ((s32 *(*)(void))func_000103D4)()[1];
            job->thid = sceKernelCreateThread(D_0019872C, (void *)func_000B77EC, prio, stackSize, 8, &opt);
            if (job->thid <= 0) {
                ret = 0;
            } else {
                if (sceKernelStartThread(job->thid, 4, &job) != 0) {
                    sceKernelTerminateDeleteThread(job->thid);
                    ret = 0;
                } else {
                    job->started = 1;
                }
            }
        }
        sceKernelSignalSema(D_001A5238, 1);
    }
    return ret;
}

#if FW_VERSION == 100
extern char *D_001A523C;
extern s32 D_001A5240;
extern s32 D_001A5238;
extern char D_0019872C[];
extern "C" s32 func_000B7A2C(s32 n);
extern "C" s32 func_000B7A2C(s32 n) {
    if (n < 0) {
        return 0;
    }
    void *m = sce_paf_private_malloc(n << 3);
    if (m == 0) {
        return 0;
    }
    D_001A523C = (char *)m;
    D_001A5240 = n;
    for (s32 i = 0; i < D_001A5240; i++) {
        ((void(*)(void *))func_000B8188)(D_001A523C + (i << 3));
    }
    s32 s = ((s32(*)(const char *,s32,s32,s32,s32))sceKernelCreateSema)(D_0019872C, 0x100, 1, 1, 0);
    D_001A5238 = s;
    return s > 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B7A2C);
#endif

INCLUDE_RODATA("nonmatchings/paf_100_66D54", D_00198728);

INCLUDE_RODATA("nonmatchings/paf_100_66D54", D_0019872C);

#if FW_VERSION == 100
extern char *D_001A523C;
extern s32 D_001A5240;
extern "C" s32 func_000B7878(s32);
extern "C" void func_000B7C18(s32);
struct X335 { s32 pad0; s32 a; s32 pad8; s32 padc; s32 b; void (*cb)(s32, s32, X335 *, s32); s32 pad18; s32 kind; };
extern "C" s32 sceKernelTerminateDeleteThread(s32);
extern "C" s32 sceKernelDeleteSema(s32);
extern "C" s32 func_000B7AE4(void) {
    s32 i;
    void *p;
    for (i = 0; i < D_001A5240; i++) {
        p = (void *)func_000B81E8((M2C_UNK **)(D_001A523C + i * 8), 0);
        if (p != 0) do {
            u8 *e = (u8 *)((void *(*)(void *))func_000B81D4)(p);
            s32 a;
            switch (*(u32 *)(e + 0x18)) {
            case 0:
                a = 1;
                break;
            case 1:
            case 3:
                sceKernelTerminateDeleteThread(*(s32 *)(e + 0x1C));
                a = 2;
                break;
            case 2:
                a = 0;
                break;
            case 4:
                a = 2;
                break;
            default:
                a = 0;
                break;
            }
            s32 q = *(s32 *)(e + 0x10);
            s32 w = *(s32 *)(e + 4);
            (*(void (**)(s32, s32, void *, s32))(e + 0x14))(a, w, e, q);
            sce_paf_private_free((void *)func_000B8224(D_001A523C + i * 8, 0));
            p = (void *)func_000B81E8((M2C_UNK **)(D_001A523C + i * 8), 0);
        } while (p != 0);
    }
    sce_paf_private_free((void *)D_001A523C);
    D_001A523C = 0;
    sceKernelDeleteSema(D_001A5238);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B7AE4);
#endif

#if FW_VERSION == 100
extern "C" void func_000B7C18(s32 i) {
    u8 *e;
again:
    e = (u8 *)((void *(*)(void *))func_000B81D4)((void *)func_000B81E8((M2C_UNK **)(D_001A523C + i * 8), 0));
    if (e == 0) {
        return;
    }
    if (*(u32 *)(e + 0x18) != 4) {
        return;
    }
    (*(void (**)(s32, s32, void *, s32))(e + 0x14))(2, *(s32 *)(e + 4), e, *(s32 *)(e + 0x10));
    sce_paf_private_free((void *)func_000B8224(D_001A523C + i * 8, 0));
    goto again;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B7C18);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000B7CAC(void) {
    s32 i;
    for (i = 0; i < D_001A5240; i++) {
        X335 *e = (X335 *)((void *(*)(void *))func_000B81D4)((void *)func_000B81E8((M2C_UNK **)(D_001A523C + i * 8), 0));
        if (e) {
            switch (*(u32 *)((u8 *)e + 0x18)) {
            case 0:
            case 1:
            case 3:
                break;
            case 2:
                (*(void (**)(s32, s32, void *, s32))((u8 *)e + 0x14))(0, *(s32 *)((u8 *)e + 4), e, *(s32 *)((u8 *)e + 0x10));
                sce_paf_private_free((void *)func_000B8224(D_001A523C + i * 8, 0));
                if (!func_000B7878(i)) return 0;
                break;
            case 4:
                func_000B7C18(i);
                if (!func_000B7878(i)) return 0;
                break;
            }
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B7CAC);
#endif

struct JobItem_JS {
    void *fn;
    void *arg;
    s32 f08;
    s32 f0C;
    s32 f10;
    void *cb;
    s32 f18;
};
struct JobNode_JS {
    void *prev;
    void *next;
    JobItem_JS item;
};
extern "C" void *Job_Start(s32 id, void *fn, void *arg, s32 a3, s32 a4, void *cb) {
    void *ret = 0;
    if (!((s32 (*)(s32))func_000B77C4)(id)) return ret;
    if (fn == 0 || a3 >= 0x14) return ret;
    if (cb == 0) return ret;
    JobNode_JS *node = (JobNode_JS *)sce_paf_private_malloc(0x28);
    if (node == 0) return ret;
    JobItem_JS *item = &node->item;
    item->fn = fn;
    item->arg = arg;
    item->f08 = a3;
    item->f0C = a4;
    item->cb = cb;
    item->f18 = 0;
    ((void (*)(void *, void *))func_000B81CC)(node, item);
    ((void (*)(void *, void *))func_000B8194)((u8 *)D_001A523C + id * 8, node);
    if (!((s32 (*)(s32))func_000B7878)(id)) return 0;
    return item;
}

s32 func_000B7EB0(void) {
    return D_001A5240;
}
#endif
