/* Auto-extracted shared functions from pafmini_100_52D18.c */
#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern "C" s32 func_00032E48(s32 path, s32 *out);
#endif

#ifdef PAF_INC_SEG_0
extern "C" s32 func_00052D18(const char *path, void *buf, s32 size, s32 flags) {
    if (path == 0 || buf == 0) {
        return 0;
    }
    s32 sz;
    if (flags & 1) {
        if (func_00032E48((s32)path, &sz) == 1) {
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
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern char D_000D6B88[];
extern "C" s32 func_00032E48(s32 path, s32 *out);
#endif

#ifdef PAF_INC_SEG_0
extern "C" s32 func_00032E48(s32 path, s32 *out) {
    if (path == 0 || out == 0) {
        return 0;
    }
    s32 f = (s32)sce_paf_private_fopen((const char *)path, D_000D6B88);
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
#endif

#ifdef PAF_INC_SEG_0
extern "C" s32 func_00052E8C(const char *path, s32 offset, void *buf, s32 size, s32 *outRead) {
    if (path == 0 || buf == 0 || outRead == 0) {
        return 0;
    }
    struct ScePafFile *fp = ((struct ScePafFile *(*)(const char *, const char *))sce_paf_private_fopen)(path, D_000D6B88);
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
    if (__builtin_expect(func_000F0970(fp) == 0, 0)) {
        sce_paf_private_fclose((s32)fp);
        return 1;
    }
    sce_paf_private_fclose((s32)fp);
    return 0;
}
#endif

#ifdef PAF_INC_SEG_0
extern "C" void *File_AllocLoad(const char *path, s32 a1, s32 heap, s32 *outSize, s32 align) {
    if (path == 0 || outSize == 0) {
        return 0;
    }
    if (func_00032E48((s32)path, outSize) == 0) {
        return 0;
    }
    void *buf = (void *)Heap_Alloc(heap, align, *outSize);
    if (buf == 0) {
        return 0;
    }
    s32 readSize;
    if (func_00052E8C(path, a1, buf, *outSize, &readSize) == 0) {
        Heap_Free(heap, align, (s32)buf);
        return 0;
    }
    if (readSize != *outSize) {
        Heap_Free(heap, align, (s32)buf);
        return 0;
    }
    return buf;
}
#endif

#ifdef PAF_INC_SEG_0
s32 func_000330B8(s32 arg0) {
    s32 var_a1;

    var_a1 = 1;
    if ((arg0 < 0) || (arg0 >= D_000E15C8)) {
        var_a1 = 0;
    }
    return var_a1;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct T_330E0 { s32 (*fn)(void *, void *); void *arg; s32 p8, pc, res, p14, state; };
extern "C" s32 sceKernelSignalSema(s32, s32);
extern "C" s32 sceKernelExitDeleteThread(s32);
extern "C" s32 func_000330E0(s32 argc, T_330E0 **argv);
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_8)
extern "C" s32 func_000330E0(s32 argc, T_330E0 **argv) {
    T_330E0 *t = argv[0];
    t->res = t->fn(t->arg, t);
    sceKernelWaitSema(D_000E15C0, 1, 0);
    if (t->state == 1) {
        t->state = 2;
    } else if (t->state == 3) {
        t->state = 4;
    }
    sceKernelSignalSema(D_000E15C0, 1);
    sceKernelExitDeleteThread(1);
    return 0;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern char *D_000E15C4;
extern s32 D_000E15C0;
extern "C" s32 func_000337B0(s32);
extern "C" s32 sceKernelCreateThread(const char *, void *, s32, s32, s32, void *);
extern "C" s32 sceKernelStartThread(s32, s32, void *);
extern "C" s32 sceKernelTerminateDeleteThread(s32);

struct JobEntry_3316C {
    s32 f00;
    s32 f04;
    s32 prio;
    s32 stackSize;
    s32 f10;
    s32 f14;
    s32 started;
    s32 thid;
};

struct ThOpt_3316C {
    s32 size;
    s32 attr;
};
#endif

#ifdef PAF_INC_SEG_0
extern "C" s32 func_0003316C(s32 queueIdx) {
    s32 ret = 1;
    if (func_000337B0(queueIdx) > 0) {
        void *node = func_00033ADC((M2C_UNK **)(D_000E15C4 + queueIdx * 8), 0);
        JobEntry_3316C *job = (JobEntry_3316C *)func_00033AC8((Unk_func_00033AC8_0 *)node);
        sceKernelWaitSema(D_000E15C0, 1, 0);
        if (job->started == 0) {
            s32 prio;
            if (job->prio < 0) {
                prio = func_0000FCF0()[3];
            } else {
                prio = func_0000FCF0()[3] + job->prio;
            }
            s32 stackSize;
            if (job->stackSize < 0) {
                stackSize = func_0000FCF0()[2];
            } else {
                stackSize = job->stackSize;
            }
            ThOpt_3316C opt;
            opt.size = 8;
            opt.attr = func_0000FCF0()[1];
            job->thid = sceKernelCreateThread(D_000D6B8C, (void *)func_000330E0, prio, stackSize, 8, &opt);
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
        sceKernelSignalSema(D_000E15C0, 1);
    }
    return ret;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern char *D_000E15C4;
extern "C" s32 sceKernelCreateSema(const char *, s32, s32, s32, s32);
extern "C" s32 func_00033320(s32 n);
#endif

#ifdef PAF_INC_SEG_0
extern "C" s32 func_00033320(s32 n) {
    if (n < 0) {
        return 0;
    }
    void *m = sce_paf_private_malloc(n << 3);
    if (m == 0) {
        return 0;
    }
    D_000E15C4 = (char *)m;
    D_000E15C8 = n;
    for (s32 i = 0; i < D_000E15C8; i++) {
        ((void(*)(void *))func_00033A7C)(D_000E15C4 + (i << 3));
    }
    s32 s = sceKernelCreateSema(D_000D6B8C, 0x100, 1, 1, 0);
    D_000E15C0 = s;
    return s > 0;
}
#endif


#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" s32 sceKernelTerminateDeleteThread(s32);
extern "C" s32 sceKernelDeleteSema(s32);
#endif

#ifdef PAF_INC_SEG_1
extern "C" s32 func_000333D8(void) {
    s32 i;
    void *p;
    for (i = 0; i < D_000E15C8; i++) {
        p = (void *)func_00033ADC((M2C_UNK **)(D_000E15C4 + i * 8), 0);
        if (p != 0) do {
            u8 *e = (u8 *)((void *(*)(void *))func_00033AC8)(p);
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
            sce_paf_private_free((void *)func_00033B18(D_000E15C4 + i * 8, 0));
            p = (void *)func_00033ADC((M2C_UNK **)(D_000E15C4 + i * 8), 0);
        } while (p != 0);
    }
    sce_paf_private_free((void *)D_000E15C4);
    D_000E15C4 = 0;
    sceKernelDeleteSema(D_000E15C0);
    return 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_17)
extern "C" void func_0003350C(s32 i) {
    u8 *e;
again:
    e = (u8 *)((void *(*)(void *))func_00033AC8)((void *)func_00033ADC((M2C_UNK **)(D_000E15C4 + i * 8), 0));
    if (e == 0) {
        return;
    }
    if (*(u32 *)(e + 0x18) != 4) {
        return;
    }
    (*(void (**)(s32, s32, void *, s32))(e + 0x14))(2, *(s32 *)(e + 4), e, *(s32 *)(e + 0x10));
    sce_paf_private_free((void *)func_00033B18(D_000E15C4 + i * 8, 0));
    goto again;
}
#endif

#ifdef PAF_INC_SEG_1
extern "C" s32 func_000335A0(void) {
    s32 i;
    for (i = 0; i < D_000E15C8; i++) {
        u8 *e = (u8 *)((void *(*)(void *))func_00033AC8)((void *)func_00033ADC((M2C_UNK **)(D_000E15C4 + i * 8), 0));
        if (e) {
            switch (*(u32 *)((u8 *)e + 0x18)) {
            case 0:
            case 1:
            case 3:
                break;
            case 2:
                (*(void (**)(s32, s32, void *, s32))(e + 0x14))(0, *(s32 *)((u8 *)e + 4), e, *(s32 *)((u8 *)e + 0x10));
                sce_paf_private_free((void *)func_00033B18(D_000E15C4 + i * 8, 0));
                if (!func_0003316C(i)) return 0;
                break;
            case 4:
                func_0003350C(i);
                if (!func_0003316C(i)) return 0;
                break;
            }
        }
    }
    return 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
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
#endif

#ifdef PAF_INC_SEG_1
extern "C" void *Job_Start(s32 id, void *fn, void *arg, s32 a3, s32 a4, void *cb) {
    void *ret = 0;
    if (!((s32 (*)(s32))func_000330B8)(id)) return ret;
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
    ((void (*)(void *, void *))func_00033AC0)(node, item);
    ((void (*)(void *, void *))func_00033A88)((u8 *)D_000E15C4 + id * 8, node);
    if (!((s32 (*)(s32))func_0003316C)(id)) return 0;
    return item;
}
#endif

#ifdef PAF_INC_SEG_1
s32 func_000337A4(void) {
    return D_000E15C8;
}
#endif

