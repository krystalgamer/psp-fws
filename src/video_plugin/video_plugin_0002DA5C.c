/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

extern PsLL D_00045B9C;
extern PsLL D_00045BA8;
s32 *func_0002D2A0_b(PsLL *, s32) __asm__("func_0002D2A0");
s32 *func_0002DD18_b(PsLL *, s32) __asm__("func_0002DD18");

s32 * func_0002D444_a(...) __asm__("func_0002D444");

s32 * func_0002DEBC_a(...) __asm__("func_0002DEBC");

s32 * func_0002B02C_a(...) __asm__("func_0002B02C");

void *** func_00025F44_a(...) __asm__("func_00025F44");
extern "C" s32 q2D0C0_tid(void) __asm__("sceKernelGetThreadId");

#if FW_VERSION == 100
extern "C" s32 q_2DA5C(s32 *out) __asm__("func_0002DA5C");
extern "C" s32 q_2DA5C(s32 *out) {
    s32 i = 0;
    s32 tid = q2D0C0_tid();
    s32 n = D_00045BA8.count;
    *out = 0;
    if (n > 0) {
        do {
            s32 *e = func_0002DD18_b(&D_00045BA8, i);
            i++;
            if (e[0x34 / 4] == tid) {
                *out = e[0x30 / 4];
                break;
            }
        } while (i < n);
    }
    return 0;
}

s32 func_0002DAF4(s32 arg0) {
    sceKernelDelayThread(arg0 * 0xA);
    return 0;
}

M2C_UNK *func_0002DB20(s32 arg0) {
    void *sp0;
    M2C_UNK *var_s0;
    s32 temp_v0;

    var_s0 = &D_0004595C;
    temp_v0 = func_0002D4DC(arg0, &sp0);
    if (temp_v0 != 0) {
        var_s0 = temp_v0 + 4;
    }
    return var_s0;
}

extern "C" s32 sceKernelChangeThreadPriority(s32, s32);
extern "C" s32 v_f2(s32, s32 *) __asm__("func_0002D4DC");
extern "C" void v_a2(s32 *, s32 *, s32, s32 *) __asm__("func_0002C76C");
extern s32 D_0004432C[];
extern s32 D_00044388[];
extern "C" s32 func_0002DB58(s32, s32);

extern "C" s32 func_0002DB58(s32 arg0, s32 arg1) {
    s32 x;
    s32 obj = v_f2(arg0, &x);
    if (obj != 0) {
        *(s32 *) (obj + 0x28) = arg1;
        if (*(u8 *) (obj + 0x38) != 0) {
            if (sceKernelChangeThreadPriority(*(s32 *) (obj + 0x34), arg1) != 0) return -5;
        }
        return 0;
    }
    v_a2((s32 *) "OSW_ER osw_task_set_priority(long unsigned int, long unsigned int)", D_0004432C, 0x15D, D_00044388);
    return -5;
}

#if FW_VERSION == 100
struct SceKernelThreadInfo_2D {
    u32 pad0[0x10];
    u32 currentPriority;
    u32 pad1[0xB];
};

extern "C" s32 sceKernelReferThreadStatus(s32, void *);

extern "C" s32 func_0002DBE4(u32 taskId, u32 *out) {
    SceKernelThreadInfo_2D info;
    u32 tmp;
    s32 *e = (s32 *)func_0002D4DC(taskId, (s32)&tmp);
    if (e != 0) {
        if (sceKernelReferThreadStatus(e[0x34 / 4], &info) == 0) {
            return -5;
        }
        *out = info.currentPriority;
    } else {
        func_0002C76C((s32 *)"OSW_ER osw_task_get_priority(long unsigned int, OSW_DWORD*)", D_0004432C, 0x17B, D_00044388);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002DBE4);
#endif

extern Class_00044588 g45BA8 __asm__("D_00045BA8");

extern "C" s32 func_0002DC5C(s32 init, s32 prio) {
    if (prio == 0xFFFF && init == 1) new (&g45BA8) Class_00044588();
    if (prio == 0xFFFF && init == 0) g45BA8.~Class_00044588();
}

void func_0002DCD8(void) {
    func_0002DC5C(1, 0xFFFF);
}

void func_0002DCF8(void) {
    func_0002DC5C(0, 0xFFFF);
}

s32 func_0002DD18(void) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = func_0002DEBC_a();
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C((s32 *) "T CItemList<T>::Get(int) [with T = taskManagementItem*]", &D_00044518, 0x7E, &D_0004453C);
        var_v0 = 0;
    }
    return var_v0;
}

extern "C" s32 func_0002DD68(PsLL *l, s32 v) {
    PsLN *m = (PsLN *)operator new(8);
    m->next = 0;
    PsLN *n = m;
    __asm__("" : "+r"(n)); /* stand-in */
    register PsLN *h __asm__("$2") = l->head; /* stand-in */
    n->v = v;
    if (__builtin_expect(h != 0, 0)) {
        register PsLN *t __asm__("$3") = h; /* stand-in */
        PsLN *x = h->next;
        if (x) {
            register PsLN *c __asm__("$4") = x; /* stand-in */
            do { x = c->next; t = c; c = x; } while (x);
        }
        t->next = n;
    } else {
        l->head = n;
    }
    s32 q = l->count;
    l->count = q + 1;
    return q;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044518);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_0004453C);

extern char s_0002DDECb[] __asm__("D_00044518");
extern char s_0002DDECc[] __asm__("D_0004453C");
extern const char D_00044540[72] = "T CItemList<T>::Remove(int) [with T = taskManagementItem*]";
extern "C" s32 func_0002DDEC_a(PsLL *, s32) __asm__("func_0002DDEC");

extern "C" s32 func_0002DDEC_a(PsLL *l, s32 i) {
    s32 v;
    PsLN *c;
    s32 r;
    if (i < 0 || i >= l->count) {
        func_0002C76C((s32 *) D_00044540, (s32 *) s_0002DDECb, 0x53, (s32 *) s_0002DDECc);
        r = 0;
    } else {
    register PsLN *n __asm__("$2") = l->head; /* stand-in */
    PsLN *p = n;
    c = n->next;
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

s32 func_0002DEBC(s32 arg0, s32 arg1) {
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

Class_00044588::Class_00044588() : unk4(0), unk8(0) {
}

Class_00044588::~Class_00044588() {
}

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044588);

extern "C" s32 *g_0002F30C(s32) __asm__("func_0002F30C");
extern "C" s32 sce_paf_private_fopen(char *, const char *);
extern "C" s32 *func_0002DF54(char *a0);

extern "C" s32 *func_0002DF54(char *a0) {
    s32 *o = g_0002F30C(4);
    if (o == 0) return 0;
    s32 f = sce_paf_private_fopen(a0, "r");
    o[0] = f;
    if (f == 0) {
        sce_paf_private_free((s32)o);
        return 0;
    }
    return o;
}

s32 func_0002DFC8(s32 *arg0) {
    s32 var_s1;

    var_s1 = 0;
    if (arg0 != NULL) {
        if (sce_paf_private_fclose(*arg0) == -1) {
            var_s1 = 1;
        }
        func_0002F328((s32) arg0);
    }
    return var_s1;
}

void func_0002E020(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    sce_paf_private_fread(arg0, arg1, arg2, *arg3);
}

void func_0002E03C(s32 *arg0) {
    sce_paf_private_fseek(*arg0);
}

void func_0002E058(s32 *arg0) {
    sce_paf_private_ftell(*arg0);
}

s32 func_0002E074(s32 a0, s32 *a1) {
    s32 st[24];
    s32 r = sceIoGetstat(a0, st);
    if (r == 0) *a1 = st[2];
    return r;
}

void func_0002E0A8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (func_0002F2C8(arg1) & 1);
    M2C_FIELD(arg0, s32 *, 4) = func_0002F2E0(arg1 + 2);
}

void func_0002E0F4(s32 *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, u8 *, 0) << 8;
    *arg0 = temp_v0;
    *arg0 = temp_v0 | M2C_FIELD(arg1, u8 *, 1);
}

s32 func_0002E110(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    sce_paf_private_memset(arg0 + 8, 0, 0x100);
    return 0;
}

#if FW_VERSION == 100
extern "C" {
    extern const char D_000445D4[];
    extern const char D_000445B4[];
    void sce_paf_private_bzero(void *, u32);
    char *sce_paf_private_strcat(char *, const char *);
    s32 sce_paf_private_strncmp(const char *, const char *, u32);
}

extern "C" s32 func_0002E144(const char *path, void **outObj) {
    char buf[0x100];
    s32 size;
    void *fp = 0;
    s32 ret = 0xA;
    sce_paf_private_bzero(buf, 0x100);
    size = 0;
    sce_paf_private_strncpy((s32)buf, (s32)path, 0xFF);
    if ((u32)sce_paf_private_strlen((s32)buf) + (u32)sce_paf_private_strlen((s32)D_000445D4) >= 0x100) {
        goto done;
    }
    sce_paf_private_strcat(buf, D_000445D4);
    sce_paf_private_strncpy((s32)((char *)outObj + 8), (s32)buf, 0xFF);
    if ((u32)sce_paf_private_strlen((s32)buf) + (u32)sce_paf_private_strlen((s32)D_000445B4) >= 0x100) {
        goto done;
    }
    sce_paf_private_strcat(buf, D_000445B4);
    fp = ((void *(*)(const char *))func_0002DF54)(buf);
    if (fp == 0) {
        ret = 2;
        goto done;
    }
    ret = func_0002E074((s32)buf, &size);
    if (ret != 0) {
        goto done;
    }
    *outObj = ((void *(*)(u32))func_0002F30C)(size + 0x20);
    if (*outObj == 0) {
        ret = 4;
        goto done;
    }
    if (((u32 (*)(void *, s32, u32, void *))func_0002E020)(*outObj, 1, size, fp) != size) {
        ret = 7;
        goto free_err;
    }
    {
        u8 *data = (u8 *)*outObj;
        if (sce_paf_private_strncmp((const char *)data, "UMDV", 4) != 0) {
            ret = 2;
            goto free_err;
        }
        s32 cnt = func_0002F2C8(func_0002F2E0((s32)(data + 8)) + (s32)data + 4);
        outObj[1] = (void *)cnt;
        if (cnt < 0x65) {
            goto done;
        }
        ret = 0xA;
    }
free_err:
    if (*outObj != 0) {
        ((void (*)(void *))func_0002F328)(*outObj);
        *outObj = 0;
    }
done:
    ((void (*)(void *))func_0002DFC8)(fp);
    return ret;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_0004459C);
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002E144);
#endif

s32 func_0002E304(s32 arg0) {
    s32 temp_v0;

    temp_v0 = (*(void **)(arg0));
    if (temp_v0 != 0) {
        func_0002F328(temp_v0);
        (*(void **)(arg0)) = 0;
    }
    return 0;
}

s32 func_0002E344(s32 *arg0, s32 arg1) {
    s32 temp_s0;
    void *temp_s2;

    temp_s0 = *arg0;
    temp_s2 = temp_s0 + 0x28;
    sce_paf_private_strncpy(arg1, temp_s0 + 4, 4);
    M2C_FIELD(arg1, u8 *, 4) = (u8) M2C_FIELD(temp_s2, u8 *, 7);
    sce_paf_private_strncpy(arg1 + 5, temp_s0 + 0x31, (s32) M2C_FIELD(temp_s2, u8 *, 8));
    M2C_FIELD((arg1 + M2C_FIELD(temp_s2, u8 *, 8)), s8 *, 5) = 0;
    return 0;
}

s32 func_0002E3B8(s32 *arg0, void *arg1) {
    sce_paf_private_memcpy(arg1, *arg0 + 4, 4);
    M2C_FIELD(arg1, s8 *, 4) = 0;
    return 0;
}

s32 func_0002E3F8(void *arg0, s32 *arg1) {
    *arg1 = M2C_FIELD(arg0, s32 *, 4);
    return 0;
}

struct Cur2E408 { s32 p; s32 *owner; };

extern "C" s32 func_0002E408(s32 *self, s32 idx, Cur2E408 *out) {
    s32 r = 0;
    s32 base = *self;
    s32 a = func_0002F2E0(base + 8) + base;
    if (idx >= 0 && idx < self[1]) {
        s32 p = a + 6;
        if (idx > 0) {
            s32 i = idx;
            do {
                i -= 1;
                p = func_0002F2E0(p) + p + 4;
            } while (i != 0);
        }
        out->p = p;
        out->owner = self;
    } else {
        r = 6;
    }
    return r;
}

extern "C" s32 func_0002E4B8(s32 *a0, u8 *a1);

s32 func_0002E4B8(s32 *a0, u8 *a1) {
    u8 *s1 = (u8 *)*a0;
    u8 *s2 = s1 + 0x24;
    s32 n;
    a1[0] = s2[4] >> 4;
    sce_paf_private_memcpy(a1 + 8, s1 + 0x32, 4);
    sce_paf_private_memcpy(a1 + 1, s1 + 0x2A, 7);
    u8 len = s2[0x12];
    *(s32 *)(a1 + 0xC) = len;
    sce_paf_private_memcpy(a1 + 0x10, s1 + 0x37, len);
    ((u8 *)(*(s32 *)(a1 + 0xC) + (s32)a1))[0x10] = 0;
    n = func_0002F2C8((s32)(s1 + 0xB6));
    *(s32 *)(a1 + 0x90) = n;
    sce_paf_private_memcpy(a1 + 0x94, s1 + 0xB8, n);
    ((u8 *)(*(s32 *)(a1 + 0x90) + (s32)a1))[0x94] = 0;
    return 0;
}

s32 func_0002E56C(s32 *arg0) {
    s32 temp_s0;

    temp_s0 = *arg0;
    return func_0002F2C8(temp_s0 + 4) + temp_s0;
}

s32 func_0002E598(s32 *arg0) {
    s32 temp_s0;

    temp_s0 = *arg0;
    return func_0002F2C8(temp_s0 + 6) + temp_s0;
}

s32 func_0002E5C4(s32 *arg0, s32 *arg1) {
    *arg1 = func_0002F2C8(func_0002E56C(arg0) + 6);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002E5FC);

s32 func_0002E6CC(s32 *arg0, s32 *arg1) {
    *arg1 = func_0002F2C8(func_0002E598(arg0) + 4);
    return 0;
}

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445A4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445C4);

#if FW_VERSION == 100
struct Rec_2E704 {
    u32 f0;
    u32 len;
    u32 f8;
    u32 fc[2];
    u32 f14;
    u32 f18;
    char str[1];
};

extern "C" s32 func_0002E704(s32 a0, s32 idx, Rec_2E704 *out) {
    u8 *p = (u8 *)func_0002E598(a0);
    if (idx >= 0 && idx < func_0002F2C8(p + 4)) {
        p += 6;
        if (idx > 0) {
            s32 i = idx;
            do {
                p += 0x28;
            } while (--i != 0);
        }
        out->f0 = p[0];
        out->len = p[1];
        sce_paf_private_memcpy(out->str, p + 0x10, out->len);
        out->str[out->len] = 0;
        out->f8 = func_0002F2C8(p + 2);
        func_0002E0A8(out->fc, p + 4);
        out->f14 = p[0xA];
        out->f18 = func_0002F2E0(p + 0xC);
    } else {
        return 6;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002E704);
#endif

#if FW_VERSION == 100
extern "C" {
    extern const char D_000445E4[];
    char *sce_paf_private_strcpy(char *, const char *);
    char *sce_paf_private_strcat(char *, const char *);
}

extern "C" s32 func_0002E7D0(const char *name, u8 *dir, u32 *out) {
    char buf[0x100];
    sce_paf_private_strcpy(buf, (const char *)(dir + 8));
    sce_paf_private_strcat(buf, D_000445E4);
    sce_paf_private_strcat(buf, name);
    sce_paf_private_strcat(buf, ".MPS");
    void *fp = ((void *(*)(const char *))func_0002DF54)(buf);
    s32 ret = 0;
    if (fp == 0) {
        ret = 2;
        goto done;
    }
    if (((s32 (*)(void *, s32, s32))func_0002E03C)(fp, 0, 2) != 0) {
        ((void (*)(void *))func_0002DFC8)(fp);
        ret = 2;
        goto done;
    }
    *out = ((u32 (*)(void *))func_0002E058)(fp) >> 11;
    if (((s32 (*)(void *, s32, s32))func_0002E03C)(fp, 0, 0) != 0) {
        ((void (*)(void *))func_0002DFC8)(fp);
        ret = 2;
        goto done;
    }
    if (((s32 (*)(void *))func_0002DFC8)(fp) == 1) {
        ret = 5;
    }
done:
    ((void (*)(void *))func_0002DFC8)(fp);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002E7D0);
#endif

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445D4);

#if FW_VERSION == 100
extern "C" {
    extern const char D_000445A4[];
    extern const char D_000445C4[];
    s32 sce_paf_private_memcmp(const void *, const void *, u32);
}

extern "C" s32 func_0002E8CC(const char *name, u8 *dir, void **outObj, u32 *outSize, void **outFp) {
    char buf[0x100];
    void *hdr = 0;
    s32 ret;
    u32 n;
    outObj[1] = dir;
    sce_paf_private_strncpy((s32)buf, (s32)(dir + 8), 0xFF);
    sce_paf_private_strcat(buf, "CLIPINF/");
    sce_paf_private_strcat(buf, name);
    sce_paf_private_strcat(buf, D_000445C4);
    *outFp = ((void *(*)(const char *))func_0002DF54)(buf);
    if (*outFp == 0) {
        ret = 2;
        goto err;
    }
    hdr = ((void *(*)(s32))func_0002F30C)(0x38);
    if (hdr == 0) {
        ret = 4;
        goto err;
    }
    n = ((u32 (*)(void *, s32, s32, void *))func_0002E020)(hdr, 1, 0x28, *outFp);
    if (n == 0x28) {
        *outSize = func_0002F2E0((s32)((u8 *)hdr + 0xC));
        if (((s32 (*)(void *, s32, s32))func_0002E03C)(*outFp, 0, 0) != 0) {
            ret = 0xA;
            goto err;
        }
        ((void (*)(void *))func_0002F328)(hdr);
        *outObj = ((void *(*)(s32))func_0002F30C)(*outSize + 0x10);
        if (*outObj == 0) {
            ret = 4;
            goto err;
        }
        n = ((u32 (*)(void *, s32, u32, void *))func_0002E020)(*outObj, 1, *outSize, *outFp);
        if (n != *outSize) {
            ret = 0xA;
            goto err;
        }
        if (sce_paf_private_memcmp(*outObj, D_000445A4, 4) != 0) {
            return 2;
        }
        ret = 0;
        goto done;
    }
    ret = 0xA;
err:
    ((void (*)(void *))func_0002F328)(hdr);
    ((void (*)(void *))func_0002F328)(*outObj);
    ((void (*)(void *))func_0002DFC8)(*outFp);
    *outObj = 0;
    *outSize = 0;
done:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002E8CC);
#endif

s32 func_0002EA60(s32 *arg0, void *arg1) {
    sce_paf_private_memcpy(arg1, *arg0 + 4, 4);
    M2C_FIELD(arg1, s8 *, 4) = 0;
    return 0;
}

s32 func_0002EAA0(s32 *arg0) {
    s32 temp_v0;

    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        func_0002F328(temp_v0);
        *arg0 = 0;
    }
    return 0;
}

s32 func_0002EAE0(void **arg0, void *arg1) {
    void *temp_s0;

    temp_s0 = *arg0;
    sce_paf_private_memcpy(arg1, (s32) (temp_s0 + 4), 4);
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(temp_s0, u8 *, 0x2E);
    return 0;
}

s32 func_0002EB28(s32 *arg0, void *arg1) {
    s32 temp_s0;
    void *temp_s0_2;

    temp_s0 = *arg0;
    temp_s0_2 = temp_s0 + func_0002F2E0(temp_s0 + 8);
    M2C_FIELD(arg1, void **, 0) = temp_s0_2;
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(temp_s0_2, u8 *, 0x11);
    return 0;
}

s32 func_0002EB70(s32 *arg0, void *arg1) {
    s32 temp_s1;

    temp_s1 = *arg0;
    func_0002E0A8(arg1, temp_s1 + 4);
    func_0002E0A8(arg1 + 8, temp_s1 + 0xA);
    return 0;
}

s32 func_0002EBC0(void *arg0, s32 *arg1) {
    *arg1 = M2C_FIELD(arg0, s32 *, 4);
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_0002EBD0(void *arg0, s32 *out) {
    u32 *in = (u32 *)arg0;
    if ((*in & 0xFF00) >= 0xE000 && (*in & 0xFF00) <= 0xE800) {
        *out = 0x1B;
    } else if ((*in & 0xFF00) == 0xBD00 && (*in & 0xFF) < 8) {
        *out = 0xA0;
    } else if ((*in & 0xFF00) == 0xBD00 && (*in & 0xFF) >= 0x10 && (*in & 0xFF) < 0x18) {
        *out = 0x10;
    } else if ((*in & 0xFF00) == 0xBD00 && (*in & 0xFF) >= 0x80 && (*in & 0xFF) < 0xA0) {
        *out = 0xB1;
    } else {
        return 6;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002EBD0);
#endif

#if FW_VERSION == 100
struct StreamInfo_2EC84 {
    u32 f0;
    s32 type;
    u8 f8;
    u8 f9[2];
    u8 fb;
    u8 fc;
    u8 fd;
    u8 fe;
    u8 padf;
    u8 *extra;
};

extern "C" s32 func_0002EBD0(void *, s32 *);

extern "C" s32 func_0002EC84(u8 **obj, s32 idx, StreamInfo_2EC84 *out) {
    u8 *base = obj[0];
    if (idx < 0 || idx >= (s32)obj[1]) {
        return 6;
    }
    u8 *p = base + 0x12;
    for (s32 i = 0; i < idx; i++) {
        p = (u8 *)(func_0002F2E0((s32)(p + 2)) + (u32)p + 6);
    }
    func_0002E0F4((s32 *)out, (void *)p);
    s32 type;
    if (func_0002EBD0(out, &type) != 0) {
        return 6;
    }
    out->type = type;
    switch (type) {
        case 0x1B: {
            u8 *q = p + 6;
            out->f8 = p[6] >> 4;
            out->f9[0] = p[6] & 0xF;
            out->f9[1] = q[1] >> 4;
            out->fb = q[1] & 1;
            out->fe = p[0xD];
            if (out->fe == 0) {
                out->extra = 0;
            } else {
                out->extra = p + 0xE;
            }
            return 0;
        }
        case 0x10:
        case 0xA0: {
            u8 *q = p + 6;
            out->f8 = p[6] >> 4;
            sce_paf_private_memcpy(out->f9, p + 8, 2);
            out->fb = q[4];
            out->fc = q[5] >> 4;
            out->fd = q[5] & 0xF;
            out->fe = p[0xD];
            if (out->fe == 0) {
                out->extra = 0;
            } else {
                out->extra = p + 0xE;
            }
            return 0;
        }
        case 0xB1: {
            u8 *q = p + 6;
            out->f8 = p[6] >> 4;
            sce_paf_private_memcpy(out->f9, p + 8, 2);
            out->fb = q[5] >> 4;
            out->fc = q[5] & 1;
            out->fe = p[0xD];
            if (out->fe == 0) {
                out->extra = 0;
            } else {
                out->extra = p + 0xE;
            }
            return 0;
        }
        default:
            return 6;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002EC84);
#endif

s32 func_0002EE38(s32 *arg0, s32 *arg1) {
    s32 p = *arg0;
    *arg1 = p + func_0002F2E0(p + 0x10);
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_0002EE78(s32 a0, u32 *out, s32 a2, s32 a3) {
    u8 buf[0x100];
    s32 ret = 0;
    if (((s32 (*)(s32, s32, s32))func_0002E03C)(a3, a2, 0) != 0) {
        goto err10;
    }
    if (((s32 (*)(void *, s32, s32, s32))func_0002E020)(buf, 1, 8, a3) == 8) {
        if (buf[5] == 1) {
            *out = buf[7];
        } else {
            ret = 6;
        }
        goto done;
    }
err10:
    ret = 0xA;
done:
    return ret;
}

extern "C" s32 func_0002EF04(s32 *out, s32 n, s32 a2, s32 a3) {
    s32 ret = 0;
    if (((s32 (*)(s32, s32, s32))func_0002E03C)(a3, a2 + 8, 0) != 0) {
        goto err10;
    }
    {
        s32 sz = n * 10;
        s32 p = ((s32 (*)(s32))func_0002F30C)(sz + 0x10);
        *out = p;
        if (p != 0) {
            if (((s32 (*)(s32, s32, s32, s32))func_0002E020)(p, 1, sz, a3) == sz) {
                goto done;
            }
            goto err10;
        }
        ret = 4;
    }
free_err:
    ((void (*)(s32))func_0002F328)(*out);
done:
    return ret;
err10:
    ret = 0xA;
    goto free_err;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002EE78);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002EF04);
#endif

s32 func_0002EFB8(s32 arg0) {
    func_0002F328(arg0);
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_0002EBD0(void *, s32 *);

struct Out2EFD8 {
    s32 id;
    void *buf;
    s32 count;
};

extern "C" s32 func_0002EFD8(void *a0, s32 idx, u8 *base, s32 baseOff, void *fp, Out2EFD8 *out) {
    u8 *entry = base + idx * 10;
    func_0002E0F4((s32 *) out, entry);
    s32 type;
    s32 nread;
    s32 r = func_0002EBD0(out, &type);
    if (r != 0) {
        goto done;
    }
    out->count = func_0002F2E0((s32) (entry + 2));
    {
        s32 off = baseOff + func_0002F2E0((s32) (entry + 6)) + 6;
        if (((s32 (*)(void *, s32, s32)) func_0002E03C)(fp, off, 0) != 0) {
            r = 0xA;
            goto done;
        }
    }
    if (type == 0x1B) {
        void *buf = ((void *(*)(u32)) func_0002F30C)(out->count * 10 + 0x10);
        out->buf = buf;
        nread = ((s32 (*)(void *, s32, s32, void *)) func_0002E020)(buf, 1, out->count * 10, fp);
        if (nread != out->count * 10) {
            goto err_free;
        }
    } else if (type == 0xB1) {
        out->buf = ((void *(*)(u32)) func_0002F30C)(0x3F8);
        s32 n = 0;
        for (s32 i = 0; i < out->count; i++) {
            u8 tmp[10];
            nread = ((s32 (*)(void *, s32, s32, void *)) func_0002E020)(tmp, 1, 10, fp);
            if (nread != 10) {
                goto err_free;
            }
            if ((tmp[0] >> 7) == 1) {
                __builtin_memcpy((u8 *) out->buf + n * 10, tmp, 10);
                n++;
            }
        }
        out->count = n;
    } else {
        out->count = 0;
        out->buf = 0;
    }
done:
    return r;
err_free:
    ((void (*)(void *)) func_0002F328)(out->buf);
    r = 0xA;
    goto done;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002EFD8);
#endif

s32 func_0002F224(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 4) + (arg1 * 0xA);
}

struct R2F23C {
    volatile s32 lo;
    s32 hi;
    R2F23C(s32 a0) : lo(0), hi(func_0002F2E0(a0 + 2)) {}
};

extern "C" R2F23C func_0002F23C(s32 a0) {
    return R2F23C(a0);
}

extern "C" s32 func_0002F268(u8 *a0, u32 *a1);

s32 func_0002F268(u8 *a0, u32 *a1) {
    u32 t = a0[0] >> 6;
    *a1 = ((u32)func_0002F2C8_a(a0) >> 1) & 0xFFF;
    return t;
}

void func_0002F2AC(s32 arg0) {
    func_0002F2E0(arg0 + 6);
}

s32 func_0002F2C8(s32 arg0) {
    return (M2C_FIELD(arg0, u8 *, 1) + (M2C_FIELD(arg0, u8 *, 0) << 8)) & 0xFFFF;
}

s32 func_0002F2E0(s32 arg0) {
    return (M2C_FIELD(arg0, u8 *, 0) << 0x18) + (M2C_FIELD(arg0, u8 *, 1) << 0x10) + (M2C_FIELD(arg0, u8 *, 2) << 8) + M2C_FIELD(arg0, u8 *, 3);
}

void func_0002F30C(s32 arg0) {
    sce_paf_private_malloc();
}

void func_0002F328(void *p) { if (p) { sce_paf_private_free(p); } }

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445E4);

extern "C" void png_error(s32, s32);
extern "C" void func_0002F348(s32 a0, s32 a1, s32 a2);

void func_0002F348(s32 a0, s32 a1, s32 a2) {
    s32 *p = *(s32 **)(a0 + 0x414);
    if ((u32)p[2] < (u32)(p[1] + a2)) {
        p[3] = 1;
        png_error(a0, (s32)"Read Error");
    } else {
        sce_paf_private_memcpy(a1, p[0], a2);
        p[0] = p[0] + a2;
        p[1] = p[1] + a2;
    }
}

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445F8);

#if FW_VERSION == 100
extern "C" {
void *png_create_read_struct(const char *, void *, void *, void *);
void *png_create_info_struct(void *);
s32 sce_paf_private_setjmp(void *);
void png_destroy_read_struct(void **, void **, void **);
void png_set_read_fn(void *, void *, void (*)(s32, s32, s32));
void png_set_sig_bytes(void *, s32);
void png_read_info(void *, void *);
u32 png_get_IHDR(void *, void *, u32 *, u32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
void png_set_packswap(void *);
u32 png_get_PLTE(void *, void *, void **, s32 *);
u32 png_get_tRNS(void *, void *, void **, s32 *, void **);
void png_read_update_info(void *, void *);
void png_read_image(void *, u8 **);
void png_read_end(void *, void *);
extern u8 *D_00045BB4[];
}

struct PngReadCtx {
    const u8 *buf;
    u32 pos;
    u32 size;
    s32 err;
};

struct PngColor {
    u8 r, g, b;
};

struct PngClutMap {
    s32 v[16];
};

extern const PngClutMap D_000445F8;

struct PngDecodeOut {
    u32 width;
    u32 height;
    u32 unk8;
    struct {
        u8 r, g, b, a;
    } clut[16];
    u32 pad4C;
    u32 bufSize;
};

extern "C" s32 func_0002F3C8(const u8 *src, u8 *dst, u32 srcSize, PngDecodeOut *out) {
    PngReadCtx ctx;
    PngColor plte[16];
    u8 trns[16];
    PngClutMap map;
    u32 width, height;
    s32 bitDepth, colorType, interlace;
    void *pltePtr;
    s32 numPlte;
    void *trnsPtr;
    s32 numTrns;
    void *trnsColor;
    void *pngPtr;
    void *infoPtr;
    s32 ret = 0;

    ctx.buf = src;
    ctx.pos = 0;
    ctx.size = srcSize;
    ctx.err = 0;

    pngPtr = png_create_read_struct("1.2.6", 0, 0, 0);
    if (pngPtr == 0) {
        return -1;
    }
    infoPtr = png_create_info_struct(pngPtr);
    if (infoPtr == 0) {
        ret = -1;
        goto done;
    }
    if (sce_paf_private_setjmp(pngPtr) != 0) {
        ret = -1;
        goto done;
    }
    png_set_read_fn(pngPtr, &ctx, func_0002F348);
    png_set_sig_bytes(pngPtr, 0);
    png_read_info(pngPtr, infoPtr);
    png_get_IHDR(pngPtr, infoPtr, &width, &height, &bitDepth, &colorType, &interlace, 0, 0);
    out->width = width;
    out->height = height;
    png_set_packswap(pngPtr);
    png_get_PLTE(pngPtr, infoPtr, &pltePtr, &numPlte);
    sce_paf_private_memcpy(plte, pltePtr, numPlte * 3);
    png_get_tRNS(pngPtr, infoPtr, &trnsPtr, &numTrns, &trnsColor);
    sce_paf_private_memcpy(trns, trnsPtr, numTrns);
    map = D_000445F8;
    s32 i;
    for (i = 0; i < 16; i++) {
        s32 idx = map.v[i];
        out->clut[i].r = plte[idx].r;
        out->clut[i].g = plte[idx].g;
        out->clut[i].b = plte[idx].b;
        out->clut[i].a = trns[idx];
    }
    png_read_update_info(pngPtr, infoPtr);
    {
        u8 **rowPtrs = D_00045BB4;
        for (i = 0; i < (s32)height; i++) {
            rowPtrs[i] = dst + ((width + 1) >> 1) * i;
        }
        png_read_image(pngPtr, rowPtrs);
    }
    png_read_end(pngPtr, infoPtr);
done:
    png_destroy_read_struct(&pngPtr, &infoPtr, 0);
    out->bufSize = (height * width) >> 1;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002F3C8);
#endif

#if FW_VERSION == 100
extern char D_000446E8[];
extern "C" void _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(void *, void *);
extern "C" s32 func_00030040(void *);

struct Vec4_2F654 {
    f32 x, y, z, w;
};
struct Render2F654 {
    void *vt;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

struct Obj2F654 {
    void *vt0;
    void *unk4;
    Render2F654 render;
    u8 pad1C[4];
    Vec4_2F654 col;
    u8 prim0[0xC0];
    s32 rcF0;
    u8 padF4[0xC];
    u8 prim[4][0xC0];
    s32 unk400;
    s32 unk404;
    s32 unk408;
    s32 unk40C;
    u8 unk410;
    u8 unk411;
    u8 unk412;
    u8 unk413;
    u8 unk414;
    u8 pad415[3];
    s32 unk418;
    s32 unk41C;
    s32 rc420;
    s32 rc424;
    u8 unk428;
    u8 pad429[0x107];
    s32 unk530;
    u8 pad534[0x30];
    s32 unk564;
    s32 unk568;
    s32 unk56C;
    s32 unk570;
    s32 unk574;
    s32 unk578;
    s32 unk57C;
    s32 unk580;
    s32 unk584;
    s32 unk588;
};

static inline __attribute__((always_inline)) void init_2F654(Obj2F654 *self, void *arg1) {
    self->unk4 = arg1;
    Render2F654 *r = &self->render;
    r->vt = &D_00044830;
    r->unkC = 0x1110140;
    r->unk4 = 1;
    r->unk8 = 1;
    r->unk10 = 0;
    Vec4_2F654 *c = &self->col;
    c->x = 1.0f;
    c->y = 1.0f;
    c->z = 1.0f;
    c->w = 1.0f;
    self->vt0 = &D_000446E8;
    _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(&self->prim0, r);
    func_00004D64(&self->rcF0, 0);
    _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(&self->prim[0], r);
    _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(&self->prim[1], r);
    _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(&self->prim[2], r);
    _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(&self->prim[3], r);
    self->unk400 = 0;
    self->unk404 = 0;
    self->unk408 = 0;
    self->unk40C = -1;
    self->unk410 = 0;
    self->unk411 = 0;
    self->unk412 = 0;
    self->unk413 = 0;
    self->unk414 = 1;
    self->unk418 = 0;
    self->unk41C = 0;
    func_00004D64(&self->rc420, 0);
    func_00004D64(&self->rc424, 0);
    self->unk428 = 0;
    self->unk530 = 0;
    self->unk564 = 0;
    self->unk568 = 0;
    self->unk56C = 0;
    self->unk570 = 0;
    self->unk574 = 0;
    self->unk578 = 0;
    self->unk57C = 0;
    self->unk580 = 0;
    self->unk584 = 0;
    self->unk588 = 0;
    func_00030040(self);
}

extern "C" void func_0002F654(Obj2F654 *self, void *arg1) {
    init_2F654(self, arg1);
}

extern "C" void func_0002F7A4(Obj2F654 *self, void *arg1) {
    init_2F654(self, arg1);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002F654);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002F7A4);
#endif

#if FW_VERSION == 100
struct Rc446E8 {
    void (**vt)(Rc446E8 *);
    s32 cnt;
};

static inline void release_rc446E8(Rc446E8 *r) {
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
}

static inline void destroy_prim446E8(u8 *self, s32 off) {
    void **b = (void **)(self + off);
    Rc446E8 *r = *(Rc446E8 **)(self + off + 0x64);
    *b = (char *)&PRX_ZERO + 8;
    release_rc446E8(r);
    *b = &D_00044818;
}

Class_000446E8::~Class_000446E8() {
    u8 *self = (u8 *)this;
    release_rc446E8(*(Rc446E8 **)(self + 0x424));
    release_rc446E8(*(Rc446E8 **)(self + 0x420));
    destroy_prim446E8(self, 0x340);
    destroy_prim446E8(self, 0x280);
    destroy_prim446E8(self, 0x1C0);
    destroy_prim446E8(self, 0x100);
    release_rc446E8(*(Rc446E8 **)(self + 0xF0));
    destroy_prim446E8(self, 0x30);
    *(void **)self = &D_00044780;
    *(void **)(self + 8) = &D_00044830;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN14Class_000446E8D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN14Class_000446E8D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN14Class_000446E8D0Ev);
#endif

extern "C" s32 SurfaceLock_2FFE0(s32) __asm__("_ZN3paf7Surface4LockEv");
extern "C" void SurfaceUnlock_2FFE0(s32) __asm__("_ZN3paf7Surface6UnlockEv");

extern "C" void func_0002FFE0(s32 a0) {
    s32 *p = (s32 *)SurfaceLock_2FFE0(*(s32 *)(a0 + 0x420));
    if (p != 0) {
        s32 i = 0xBF;
        p += 0xF000;
        do {
            i--;
            *p++ = 0;
        } while (i != -1);
    }
    SurfaceUnlock_2FFE0(*(s32 *)(a0 + 0x420));
    *(u8 *)(a0 + 0x414) = 0;
}

#if FW_VERSION == 100
extern "C" {
    void _ZN3paf7SurfaceC1Eii9ImageMode10ImageOrderbiPvi(void *, s32, s32, s32, s32, bool, s32, void *, s32);
    s32 sceMpegBaseCscInit(s32);
    s32 _ZN3paf7PhSPrim8SetStyleEiRK4vec4(void *, s32, const vec4 *);
}

extern "C" s32 func_00030040(void *arg0) {
    u8 *self = (u8 *)arg0;
    void *m420 = self + 0x420;
    void *surf = ::operator new(0x78);
    _ZN3paf7SurfaceC1Eii9ImageMode10ImageOrderbiPvi(surf, 0x100, 0x1E1, 3, 1, false, 1, 0, 0);
    func_00004FD4((s32)m420, (s32)surf);
    func_0002FFE0((s32)self);
    sceMpegBaseCscInit(0x100);
    *(bool *)(self + 0x428) = false;
    vec4 v;
    vec4 *p = &v;
    f32 z = 0.0f;
    f32 h = 135.0f;
    f32 o = 1.0f;
    p->x = z; p->y = h; p->z = z; p->w = o;
    _ZN3paf7PhSPrim8SetStyleEiRK4vec4(self + 0x280, 0x10, p);
    f32 w = 480.0f;
    f32 t = 2.0f;
    p->x = w; p->y = t; p->z = z; p->w = o;
    _ZN3paf7PhSPrim8SetStyleEiRK4vec4(self + 0x280, 0x12, p);
    p->x = z; p->y = -135.0f; p->z = z; p->w = o;
    _ZN3paf7PhSPrim8SetStyleEiRK4vec4(self + 0x340, 0x10, p);
    p->x = w; p->y = t; p->z = z; p->w = o;
    _ZN3paf7PhSPrim8SetStyleEiRK4vec4(self + 0x340, 0x12, p);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00030040);
#endif

#if FW_VERSION == 100
extern "C" {
    void func_00030E7C(void *);
    void _ZN3paf7PhEventC1Ejjjiiii(void *, u32, u32, u32, s32, s32, s32, s32);
    s32 _ZN3paf9PhHandler10DoCallBackEiPNS_7PhEventE(void *, s32, paf::PhEvent *);
}

struct PhEvent301A4 {
    void *vt;
    s32 f4, f8, fC, f10, f14, f18, f1C;
    inline PhEvent301A4(u32 a, u32 b, u32 c, s32 d, s32 e, s32 f, s32 g) {
        _ZN3paf7PhEventC1Ejjjiiii(this, a, b, c, d, e, f, g);
    }
    inline ~PhEvent301A4() { vt = &D_00041668; }
};

extern "C" void func_000301A4(u8 *self, vec4 *v) {
    *(vec4 *)(self + 0x20) = *v;
    bool full = (v->x == 480.0f && v->y == 272.0f);
    self[0x412] = full;
    void *h = *(void **)(self + 4);
    if (__builtin_expect(h != 0, 0)) {
        PhEvent301A4 ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        ev.fC = (self[0x412] != 0);
        _ZN3paf9PhHandler10DoCallBackEiPNS_7PhEventE(h, 0x80005, (paf::PhEvent *)&ev);
    }
    func_00030E7C(self);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000301A4);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00030294);

#if FW_VERSION == 100
struct C3049C;
extern "C" {
    extern s32 D_000453A8;
    s32 sceKernelGetThreadCurrentPriority(void);
    s32 sceKernelChangeThreadPriority(s32, s32);
    void func_0003057C(s32, s32);
    void func_00031828(s32, s32);
    void func_0003049C(C3049C *);
}

extern "C" void func_00030378(u8 *o) {
    if (*(void **)(o + 4) == 0) {
        return;
    }
    s32 prio = sceKernelGetThreadCurrentPriority();
    if (prio > 0) {
        if (sceKernelChangeThreadPriority(0, 0x10) != 0) {
            prio = 0;
        }
    }
    paf::PhWidget *w = *(paf::PhWidget **)(o + 4);
    if (((s32 (*)(paf::PhWidget *, s32))(*(void ***)w)[0])(w, D_000453A8)) {
        paf::PhWidget *w2 = *(paf::PhWidget **)(o + 4);
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        _ZN3paf9PhHandler10DoCallBackEiPNS_7PhEventE(w2, 0x80002, &ev);
        u8 *sub = (u8 *)w2 + 0x34C;
        if (sub != 0 && *(s32 *)(sub + 0xC) != 2) {
            func_0003057C((s32)o, (s32)sub);
            func_00031828((s32)o, (s32)sub);
        } else {
            func_0003049C((C3049C *)o);
        }
    }
    if (prio > 0) {
        sceKernelChangeThreadPriority(0, prio);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00030378);
#endif

struct C3049C { u8 pad0[4]; paf::PhWidget *w; u8 pad8[0x18]; vec4 color; u8 pad30[0xD0]; paf::PhSPrim prim; };
extern "C" void func_0003050C(s32 *a0);

extern "C" void func_0003049C(C3049C *a) {
    a->prim.SetStyle(0x12, a->color);
    vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
    a->prim.Render(a->w, v);
    func_0003050C((s32 *)a);
}

extern "C" void func_0003050C(s32 *a0) {
    paf::PhHandler *h = (paf::PhHandler *)a0[1];
    if (h) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        h->DoCallBack(0x80003, &ev);
    }
}

#if FW_VERSION == 100
struct Item2C_3057C {
    u8 data[0x2C];
};

struct Info_3057C {
    u32 unk00;
    u32 unk04;
    u32 w;
    u32 h;
};

struct Meta_3057C {
    u8 unk00;
    u8 unk01;
    u8 pad02[0x0E];
    u8 unk10;
};

struct Frame_3057C {
    u8 pad00[0x10];
    Info_3057C *info;
    u8 pad14[0x18];
    Item2C_3057C *arr2C;
    Meta_3057C *meta30;
};

struct Sub_3057C {
    Frame_3057C *frame;
    s32 unk04;
    s32 idx;
    u32 state;
};

struct Widget_3057C {
    u8 pad00[0x1D0];
    paf::PhScene *scene;
    u8 pad1D4[0x168];
    s32 mode33C;
    bool unk340;
    u8 pad341[7];
    bool unk348;
};

struct Obj_3057C {
    u32 unk00;
    Widget_3057C *w;
    u8 pad08[0x8C];
    u8 unk94[0x36C];
    u32 width;          /* +0x400 */
    u32 height;         /* +0x404 */
    s32 ar;             /* +0x408 */
    s32 unk40C;         /* +0x40C */
    bool unk410;        /* +0x410 */
    bool unk411;        /* +0x411 */
    bool unk412;        /* +0x412 */
    bool unk413;        /* +0x413 */
    u32 unk414;         /* +0x414 */
    float fw;           /* +0x418 */
    float fh;           /* +0x41C */
    s32 unk420;         /* +0x420 */
    paf::SurfaceRCPtr<paf::Surface> surf424; /* +0x424 */
    bool unk428;        /* +0x428 */
    u8 pad429[0x10B];
    u32 unk534;         /* +0x534 */
    s32 unk538;         /* +0x538 */
    s32 unk53C;         /* +0x53C */
    s32 unk540;         /* +0x540 */
};

struct Yuv_30A50;
struct Frame_30D98;
extern "C" {
s32 _ZNK3paf7Surface13GetActivePageENS0_8PageModeE(paf::Surface *, s32);
void _ZN3paf7Surface4CopyEiRKNS_12SurfaceRCPtrIS0_EEi(paf::Surface *, s32, const paf::SurfaceRCPtr<paf::Surface> &, s32);
s32 func_00031E38(u8);
void func_00030D98(u8 *, Frame_30D98 *);
void func_00030A50(Yuv_30A50 *, u32 *, bool);
void func_00031740(u8 *);
}

extern "C" void func_0003057C(s32 a0, s32 a1) {
    Obj_3057C *o = (Obj_3057C *)a0;
    Sub_3057C *sub = (Sub_3057C *)a1;
    Frame_3057C *f = sub->frame;
    Widget_3057C *w = o->w;

    o->unk413 = (o->unk412 && w->unk348);
    u32 state = sub->state;
    if (state == 3 || f == 0 || f->info == 0 || f->arr2C == 0) {
        paf::SurfaceRCPtr<paf::Surface> &s424 = o->surf424;
        if (s424.ptr != 0) {
            if (o->unk410) {
                func_00030B7C(o);
            } else if (o->unk428) {
                paf::SurfaceRCPtr<paf::Surface> s = ((paf::SurfaceRCPtr<paf::Surface> (*)(void *))func_00004B8C)((u8 *)w->scene->GetCamera(0) + 0x454);
                paf::Surface *surf = s.ptr;
                _ZN3paf7Surface4CopyEiRKNS_12SurfaceRCPtrIS0_EEi(surf, _ZNK3paf7Surface13GetActivePageENS0_8PageModeE(surf, 1), s424, 0);
                func_0003050C((s32 *)o);
            } else {
                func_0003049C((C3049C *)o);
            }
        } else {
            func_0003049C((C3049C *)o);
        }
        return;
    }
    if (state >= 2) {
        func_0003049C((C3049C *)o);
        return;
    }
    Item2C_3057C *item = &f->arr2C[sub->idx];
    s32 ar = o->ar;
    if (f->meta30 != 0) {
        if (f->meta30->unk00 != 0) {
            ar = f->meta30->unk01;
        }
        if (f->meta30->unk10 != o->unk40C) {
            o->unk40C = f->meta30->unk10;
            func_00031E38(o->unk40C);
        }
    }
    func_00030D98((u8 *)o, (Frame_30D98 *)item);
    if (f->info != 0) {
        u32 nw = f->info->w;
        bool changed = (nw != o->width || f->info->h != o->height);
        if (w->unk340 || changed || ar != o->ar) {
            o->width = nw;
            o->height = f->info->h;
            o->ar = ar;
            ((void (*)(Widget_3057C *, u32, u32, s32))func_00009EA4)(w, nw, o->height, ar);
            s32 a = o->ar;
            s32 mode = w->mode33C;
            if (a == 3 || a == 7) {
                switch (mode) {
                case 0:
                default:
                    o->fw = 360.0f;
                    o->fh = 270.0f;
                    break;
                case 1:
                    o->fw = 480.0f;
                    o->fh = 360.0f;
                    break;
                case 2:
                    o->fw = 480.0f;
                    o->fh = 270.0f;
                    break;
                case 3:
                    if (a == 3) {
                        o->fw = (float)o->width * 10.0f / 11.0f;
                    } else {
                        o->fw = (float)o->width * 20.0f / 11.0f;
                    }
                    o->fh = (float)o->height;
                    break;
                }
            } else if (a == 5 || a == 9) {
                switch (mode) {
                case 0:
                case 1:
                case 2:
                default:
                    o->fw = 480.0f;
                    o->fh = 270.0f;
                    break;
                case 3:
                    if (a == 5) {
                        o->fw = (float)o->width * 40.0f / 33.0f;
                    } else {
                        o->fw = (float)o->width * 80.0f / 33.0f;
                    }
                    o->fh = (float)o->height;
                    break;
                }
            }
            func_00030E7C(o);
        }
    }
    o->unk413 = (o->unk413 && (o->fw - (float)(s32)o->fw) == 0.0f);
    o->unk538 = 0xC;
    o->unk534 = o->height >> 4;
    if (o->unk410) {
        o->unk53C = 1;
        o->unk540 = 1;
    } else {
        o->unk53C = 0;
        o->unk540 = 0;
    }
    func_00004FD4((s32)o->unk94, o->unk420);
    func_00030A50((Yuv_30A50 *)o, (u32 *)item, o->unk410 ? !o->unk411 : false);
    if (!o->unk410) {
        ((void (*)(Obj_3057C *, Sub_3057C *))func_00031740)(o, sub);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003057C);
#endif

#if FW_VERSION == 100
struct Yuv_30A50 {
    u8 pad0[0x400];
    u32 w;
    u32 h;
    u8 pad408[8];
    u8 flag;
    u8 pad411[0x153];
    u32 d[8];
    u32 pad584[2];
    u32 dst[12];
    u32 size[2];
};

extern "C" void sceMpegBaseYCrCbCopy(void *, void *, s32);

extern "C" void func_00030A50(Yuv_30A50 *o, u32 *src, bool swap) {
    if (swap) {
        o->d[0] = src[2];
        o->d[1] = src[0];
        o->d[2] = src[6];
        o->d[3] = src[4];
        o->d[4] = src[3];
        o->d[5] = src[1];
        o->d[6] = src[7];
        o->d[7] = src[5];
    } else {
        o->d[0] = src[0];
        o->d[1] = src[2];
        o->d[2] = src[4];
        o->d[3] = src[6];
        o->d[4] = src[1];
        o->d[5] = src[3];
        o->d[6] = src[5];
        o->d[7] = src[7];
    }
    if (o->flag != 0) {
        o->dst[1] = o->w;
        o->dst[0] = o->h;
        o->dst[4] = o->d[1];
        o->dst[5] = o->d[5];
        o->dst[6] = 0;
        o->dst[7] = 0;
        o->dst[8] = o->d[3];
        o->dst[9] = o->d[7];
        o->dst[10] = 0;
        o->dst[11] = 0;
        o->size[1] = o->w >> 4;
        o->size[0] = o->h >> 4;
        sceMpegBaseYCrCbCopy(o->size, o->dst, 1);
    }
    func_00030BD8((s32)o, (s32)swap);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00030A50);
#endif

void func_00030B7C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x564) = (s32) M2C_FIELD(arg0, s32 *, 0x5CC);
    M2C_FIELD(arg0, s32 *, 0x574) = (s32) M2C_FIELD(arg0, s32 *, 0x5D0);
    M2C_FIELD(arg0, s32 *, 0x56C) = (s32) M2C_FIELD(arg0, s32 *, 0x5DC);
    M2C_FIELD(arg0, s32 *, 0x57C) = (s32) M2C_FIELD(arg0, s32 *, 0x5E0);
    M2C_FIELD(arg0, s32 *, 0x568) = (s32) M2C_FIELD(arg0, s32 *, 0x5D4);
    M2C_FIELD(arg0, s32 *, 0x570) = (s32) M2C_FIELD(arg0, s32 *, 0x5E4);
    M2C_FIELD(arg0, s32 *, 0x578) = (s32) M2C_FIELD(arg0, s32 *, 0x5D8);
    M2C_FIELD(arg0, s32 *, 0x580) = (s32) M2C_FIELD(arg0, s32 *, 0x5E8);
    func_00030BD8((s32) arg0, (s32) M2C_FIELD(arg0, u8 *, 0x411));
}

#if FW_VERSION == 100
extern "C" {
    void func_00031094(void *, s32, bool);
    void func_000312EC(void *, s32, s32, s32);
    void _ZN3paf7PhSPrim6RenderEPKNS_8PhWidgetERK4vec4(void *, void *, const vec4 *);
}

void func_00030BD8(s32 a0, s32 a1_in) {
    u8 *self = (u8 *)a0;
    u8 a1 = (u8)a1_in;
    if (self[0x410] != 0) {
        if (self[0x414] != 0) {
            func_0002FFE0((s32)self);
        }
        bool odd = false;
        for (s32 i = 0; i < *(s32 *)(self + 0x530); i++) {
            func_00031094(self, i, odd);
            if (i == *(s32 *)(self + 0x530) - 1) {
                func_0003050C((s32 *)self);
            }
            func_000312EC(self, i, a1, odd);
            odd = !odd;
            if (i == *(s32 *)(self + 0x530) - 1) {
                vec4 v;
                v.x = 0.0f; v.y = 0.0f; v.z = 0.0f; v.w = 1.0f;
                _ZN3paf7PhSPrim6RenderEPKNS_8PhWidgetERK4vec4(self + 0x280, *(void **)(self + 4), &v);
                v.x = 0.0f; v.y = 0.0f; v.z = 0.0f; v.w = 1.0f;
                _ZN3paf7PhSPrim6RenderEPKNS_8PhWidgetERK4vec4(self + 0x340, *(void **)(self + 4), &v);
            }
            if (i == *(s32 *)(self + 0x530) - 1 || (i & 1) != 0) {
                func_00031804((s32)self);
            }
        }
    } else {
        for (s32 i = 0; i < *(s32 *)(self + 0x530); i++) {
            func_00031094(self, i, 0);
            if (i == 3) {
                func_0003050C((s32 *)self);
            }
            func_000312EC(self, i, 0, 0);
            func_00031804((s32)self);
        }
        self[0x414] = 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00030BD8);
#endif

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044690);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044694);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044698);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_0004469C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000446A0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000446A4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000446A8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000446AC);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000446B0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000446B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000446B8);

#if FW_VERSION == 100
struct AvcInfo_30D98 {
    u8 flags;
    u8 pad1[0x17];
    u32 f18;
    u32 f1c;
    u8 type;
    u8 pad21[3];
    u8 f24;
};

struct Frame_30D98 {
    u8 pad0[0x24];
    AvcInfo_30D98 *a;
    AvcInfo_30D98 *b;
};

extern "C" void func_00030D98(u8 *o, Frame_30D98 *f) {
    AvcInfo_30D98 *a = f->a;
    if (a == 0 || !(a->flags & 2)) {
        o[0x411] = 1;
        o[0x410] = 0;
        return;
    }
    switch (a->type) {
        case 1:
        case 2: {
            AvcInfo_30D98 *b = f->b;
            o[0x410] = 1;
            if (b != 0 && (b->flags & 2)) {
                u32 ta = a->f1c;
                if (!(a->flags & 1)) {
                    ta += a->f18;
                }
                u32 tb = b->f1c;
                if (!(b->flags & 1)) {
                    tb += b->f18;
                }
                o[0x411] = (ta < tb);
            } else {
                o[0x411] = 1;
            }
            break;
        }
        case 3:
        case 4: {
            u8 eq = (a->f24 == 1);
            o[0x410] = eq;
            if (eq != 0) {
                o[0x411] = (a->type == 3);
            } else {
                o[0x411] = 1;
            }
            break;
        }
        case 0:
        case 5:
        case 6:
        default:
            o[0x411] = 1;
            o[0x410] = 0;
            break;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00030D98);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00030E7C);

#if FW_VERSION == 100
extern "C" s32 sceMpegBaseCscAvc(void *, void *, s32, void *);

struct Obj31094 {
    u8 pad0[0x94];
    paf::Surface *surf94;
    u8 pad98[0x36C];
    u32 h404;
    u8 pad408[8];
    u8 b410;
    u8 pad411[0x11F];
    s32 count530;
    u32 avc534[4];
    u32 dst544[8];
    u32 src564[8];
    u32 w584;
    u32 w588;
};

extern "C" void func_00031094(void *self_v, s32 idx, bool odd) {
    Obj31094 *self = (Obj31094 *)self_v;
    if (self->count530 == 2) {
        u32 d0 = self->w584;
        u32 d1 = self->w588;
        u32 a0, a1, a2, a3, b0, b1, b2, b3;
        a0 = self->src564[0];
        a1 = self->src564[1];
        a2 = self->src564[2];
        a3 = self->src564[3];
        b0 = self->src564[4];
        b1 = self->src564[5];
        b2 = self->src564[6];
        b3 = self->src564[7];
        self->src564[0] = a0 + d0 * 5;
        self->src564[1] = a1 + d0 * 5;
        self->src564[2] = a2 + d1 * 5;
        self->src564[3] = a3 + d1 * 5;
        self->src564[4] = b0 + d0 * 5;
        self->src564[5] = b1 + d0 * 5;
        self->src564[6] = b2 + d1 * 5;
        self->src564[7] = b3 + d1 * 5;
        self->dst544[0] = a0;
        self->dst544[2] = a1;
        self->dst544[4] = a2;
        self->dst544[6] = a3;
        self->dst544[1] = b0;
        self->dst544[3] = b1;
        self->dst544[5] = b2;
        self->dst544[7] = b3;
    } else if (idx & 1) {
        u32 d0 = self->w584;
        u32 d1 = self->w588;
        u32 a0, a1, a2, a3, b0, b1, b2, b3;
        b0 = self->src564[0];
        b1 = self->src564[1];
        b2 = self->src564[2];
        b3 = self->src564[3];
        a0 = self->src564[4];
        a1 = self->src564[5];
        a2 = self->src564[6];
        a3 = self->src564[7];
        self->src564[0] = b0 + d0 * 5;
        self->src564[1] = b1 + d0 * 5;
        self->src564[2] = b2 + d1 * 5;
        self->src564[3] = b3 + d1 * 5;
        self->src564[4] = a0 + d0 * 6;
        self->src564[5] = a1 + d0 * 6;
        self->src564[6] = a2 + d1 * 6;
        self->src564[7] = a3 + d1 * 6;
        self->dst544[0] = a0;
        self->dst544[2] = a1;
        self->dst544[4] = a2;
        self->dst544[6] = a3;
        self->dst544[1] = b0;
        self->dst544[3] = b1;
        self->dst544[5] = b2;
        self->dst544[7] = b3;
    } else {
        u32 d0 = self->w584;
        u32 d1 = self->w588;
        u32 a0, a1, a2, a3, b0, b1, b2, b3;
        a0 = self->src564[0];
        a1 = self->src564[1];
        a2 = self->src564[2];
        a3 = self->src564[3];
        b0 = self->src564[4];
        b1 = self->src564[5];
        b2 = self->src564[6];
        b3 = self->src564[7];
        self->src564[0] = a0 + d0 * 6;
        self->src564[1] = a1 + d0 * 6;
        self->src564[2] = a2 + d1 * 6;
        self->src564[3] = a3 + d1 * 6;
        self->src564[4] = b0 + d0 * 5;
        self->src564[5] = b1 + d0 * 5;
        self->src564[6] = b2 + d1 * 5;
        self->src564[7] = b3 + d1 * 5;
        self->dst544[0] = a0;
        self->dst544[2] = a1;
        self->dst544[4] = a2;
        self->dst544[6] = a3;
        self->dst544[1] = b0;
        self->dst544[3] = b1;
        self->dst544[5] = b2;
        self->dst544[7] = b3;
    }
    u8 *buf = (u8 *)self->surf94->Lock();
    if (odd != 0) {
        buf = buf + ((self->h404 >> 1) << 10) + 0x400;
    }
    u8 *buf2 = self->b410 ? buf : 0;
    s32 r = sceMpegBaseCscAvc(buf, buf2, 0x100, self->avc534);
    if (r != 0) {
        static const char kEmFmt[16] = "em:%d\n";
        sce_paf_private_printf(kEmFmt, r);
    }
    self->surf94->Unlock();
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00031094);
#endif

#if FW_VERSION == 100
extern const f32 D_000446A8;

extern "C" {
void _ZN3paf9PhSRender8SetStyleEii(void *, s32, s32);
void _ZN3paf7PhSPrim6SpriteEPKNS_8PhWidgetEiiRK4vec4(void *, const void *, s32, s32, const vec4 *);
}

struct Surf312EC {
    u8 pad0[0x18];
    s32 w18;
    s32 h1C;
};

struct Widget312EC {
    u8 pad0[0x208];
    f32 alpha208;
    u8 pad20C[4];
    vec4 col210;
};

struct Obj312EC {
    u32 w0;
    Widget312EC *widget4;
    u8 pad8[0x28];
    u8 prim30[8];
    void *render38;
    u8 pad3C[0x44];
    vec4 uv80;
    u8 pad90[4];
    Surf312EC *surf94;
    u8 pad98[0x36C];
    s32 h404;
    u8 pad408[8];
    u8 b410;
    u8 pad411[2];
    u8 b413;
    u8 pad414[0x1C];
    vec4 vec430[8];
    vec4 vec4B0[8];
    s32 count530;

    inline void SetUV(f32 x, f32 y, s32 w, f32 h) {
        vec4 *uv = &uv80;
        f32 invW = D_000446A8 / (f32)surf94->w18;
        f32 invH = D_000446A8 / (f32)surf94->h1C;
        uv->x = x * invW;
        uv->y = y * invH;
        uv->z = invW * (f32)w;
        uv->w = h * invH;
    }

    inline void Draw() {
        if (b413 != 0) {
            Widget312EC *w = widget4;
            vec4 col = w->col210;
            col.w *= w->alpha208;
            _ZN3paf7PhSPrim6SpriteEPKNS_8PhWidgetEiiRK4vec4(prim30, w, 480, 272, &col);
        } else {
            Widget312EC *w = widget4;
            vec4 col = w->col210;
            col.w *= w->alpha208;
            _ZN3paf7PhSPrim6RenderEPKNS_8PhWidgetERK4vec4(prim30, w, &col);
        }
    }
};

extern "C" void func_000312EC(void *self_v, s32 idx, s32 flag1_i, s32 odd_i) {
    Obj312EC *self = (Obj312EC *)self_v;
    u8 flag1 = (u8)flag1_i;
    u8 odd = (u8)odd_i;
    if (idx < 0 || idx >= self->count530) {
        return;
    }
    s32 h = self->h404;
    if (self->b410 != 0) {
        h >>= 1;
    }
    _ZN3paf9PhSRender8SetStyleEii(self->render38, 7, 0x11);

    s32 x;
    if (self->count530 == 2) {
        x = (idx != 0) ? 16 : 0;
    } else {
        x = 8;
    }
    s32 y = (odd != 0) ? (h + 1) : 0;

    if (flag1 != 0) {
        self->SetUV((f32)x, (f32)y, 0x58, (f32)h);
        _ZN3paf7PhSPrim8SetStyleEiRK4vec4(self->prim30, 0x10, &self->vec4B0[idx * 2]);
        self->Draw();

        f32 fx2 = (f32)(x + 0x58);
        self->SetUV(fx2, (f32)y, 0x58, (f32)h);
        _ZN3paf7PhSPrim8SetStyleEiRK4vec4(self->prim30, 0x10, &self->vec4B0[idx * 2 + 1]);
        self->Draw();
    } else {
        self->SetUV((f32)x, (f32)y, 0x58, (f32)h);
        _ZN3paf7PhSPrim8SetStyleEiRK4vec4(self->prim30, 0x10, &self->vec430[idx * 2]);
        self->Draw();

        f32 fx2 = (f32)(x + 0x58);
        self->SetUV(fx2, (f32)y, 0x58, (f32)h);
        _ZN3paf7PhSPrim8SetStyleEiRK4vec4(self->prim30, 0x10, &self->vec430[idx * 2 + 1]);
        self->Draw();
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000312EC);
#endif

#if FW_VERSION == 100
extern "C" void *_ZNK3paf7PhScene9GetCameraEi(void *, s32);

typedef paf::SurfaceRCPtr<paf::Surface> (*GetSurfFn_31740)(void *);

extern "C" void func_00031740(u8 *self) {
    void *scene = *(void **)(*(u8 **)(self + 4) + 0x1D0);
    u8 *cam = (u8 *)_ZNK3paf7PhScene9GetCameraEi(scene, 0);
    paf::SurfaceRCPtr<paf::Surface> surf = ((GetSurfFn_31740)func_00004B8C)(cam + 0x454);
    if (surf.ptr != 0) {
        paf::Surface *dst = *(paf::Surface **)(self + 0x424);
        if (__builtin_expect(dst != 0, 0)) {
            s32 page = surf.ptr->GetActivePage((paf::Surface::PageMode)1);
            dst->Copy(0, surf, page);
            self[0x428] = 1;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00031740);
#endif

void func_00031804(s32 arg0) {
    paf::PhApplication::FinishDispList();
    paf::PhApplication::StartDispList();
}

#if FW_VERSION == 100
extern "C" {
extern const f32 D_000446AC;
extern const f32 D_000446B0;
extern const f32 D_000446B4;
extern const f32 D_000446B8;
s32 func_00004F5C(void *, void *);
void _ZN3paf7SurfaceC1EPNS_11SurfacePoolEii9ImageMode10ImageOrderbi(void *, void *, s32, s32, s32, s32, bool, s32);
void _ZN3paf7Surface4CopyEiPKv10ImageOrderi(void *, s32, const void *, s32, s32);
void _ZN3paf11SurfaceCLUTC1EPNS_11SurfacePoolE9ImageModei(void *, void *, s32, s32);
void _ZN3paf11SurfaceCLUT4CopyEPv(void *, void *);
void _ZN3paf7Surface10AttachCLUTERKNS_12SurfaceRCPtrINS_11SurfaceCLUTEEE(void *, void *);
void _ZN3paf9PhSRender8SetStyleEii(void *, s32, s32);
void *_ZN3paf9Framework8InstanceEv(void);
void _ZN3paf7PhSPrim6SpriteEPKNS_8PhWidgetEiiRK4vec4(void *, const void *, s32, s32, const vec4 *);
}

struct RcObj31828 {
    virtual void v0();
    virtual void v4();
    s32 ref;
};

struct SurfPtr31828 {
    RcObj31828 *ptr;
    u32 pad[3];
    SurfPtr31828(void *p) { func_00004D64((s32 *)this, (s32)p); }
    ~SurfPtr31828() {
        if (ptr != 0) {
            if (--ptr->ref <= 0) {
                ptr->v4();
            }
        }
    }
    void operator=(void *p) { func_00004FD4((s32)this, (s32)p); }
};

struct ClutPtr31828 {
    RcObj31828 *ptr;
    u32 pad[3];
    ClutPtr31828(void *p) { func_00004F3C((s32 *)this, (s32)p); }
    ~ClutPtr31828() {
        if (ptr != 0) {
            if (--ptr->ref <= 0) {
                ptr->v4();
            }
        }
    }
    void operator=(void *p) { func_00004F5C(this, p); }
};

struct Pos31828 {
    s16 x;
    s16 y;
};

struct Img31828 {
    u32 w;
    u32 h;
    u8 pad8[4];
    u8 clut[0x40];
    u8 *data;
};

struct SubData31828 {
    u8 pad0[0xC];
    Pos31828 pos;
    Img31828 img;
};

struct SubWrap31828 {
    u32 f0;
    SubData31828 *data;
};

struct Render31828 {
    u8 pad0[0x4];
    void *widget4;
    u8 pad8[0x1B8];
    u8 prim1C0[8];
    void *render1C8;
    u8 pad1CC[0x58];
    void *surf224;
};

extern "C" void func_00031828(s32 self_, s32 wrap_) {
    Render31828 *self = (Render31828 *)self_;
    SubWrap31828 *wrap = (SubWrap31828 *)wrap_;
    s32 split = 0;
    SurfPtr31828 surf1(0);
    ClutPtr31828 clut1(0);
    SurfPtr31828 surf2(0);
    ClutPtr31828 clut2(0);
    vec4 pos;
    vec4 size;

    SubData31828 *sub = wrap->data;
    if (sub == 0) {
        return;
    }
    Pos31828 *pPos = &sub->pos;
    if (pPos == 0) {
        return;
    }
    Img31828 *img = &sub->img;
    if (img == 0) {
        return;
    }
    s32 w = (s32)sub->img.w;
    if ((u32)w > 720) {
        return;
    }
    if (img->h > 480) {
        return;
    }
    s32 w1 = w;
    s32 w2 = 0;
    if (w > 512) {
        w2 = w - 484;
        split = 1;
        w1 = 484;
    }

    void *s1 = operator new(0x78);
    _ZN3paf7SurfaceC1EPNS_11SurfacePoolEii9ImageMode10ImageOrderbi(
        s1, *(void **)((u8 *)_ZN3paf9Framework8InstanceEv() + 0x24),
        w1, (s32)img->h, 4, 2, false, 1);
    surf1 = s1;

    if (split != 0) {
        void *s2 = operator new(0x78);
        _ZN3paf7SurfaceC1EPNS_11SurfacePoolEii9ImageMode10ImageOrderbi(
            s2, *(void **)((u8 *)_ZN3paf9Framework8InstanceEv() + 0x24),
            w2, (s32)img->h, 4, 2, false, 1);
        surf2 = s2;
    }

    if (surf1.ptr != 0) {
        _ZN3paf7Surface4CopyEiPKv10ImageOrderi(surf1.ptr, 0, img->data, 1, (s32)((sub->img.w + 1) >> 1));

        void *c1 = operator new(0x28);
        void *pool = *(void **)((u8 *)_ZN3paf9Framework8InstanceEv() + 0x24);
        _ZN3paf11SurfaceCLUTC1EPNS_11SurfacePoolE9ImageModei(c1, pool, 3, 16);
        clut1 = c1;

        if (clut1.ptr != 0) {
            _ZN3paf11SurfaceCLUT4CopyEPv(clut1.ptr, sub->img.clut);
            _ZN3paf7Surface10AttachCLUTERKNS_12SurfaceRCPtrINS_11SurfaceCLUTEEE(surf1.ptr, &clut1);
        }
    } else {
        return;
    }

    if (split != 0) {
        if (surf2.ptr == 0) {
            return;
        }
        _ZN3paf7Surface4CopyEiPKv10ImageOrderi(surf2.ptr, 0, img->data + 0xF2, 1, (s32)((img->w + 1) >> 1));
        if (clut1.ptr != 0) {
            _ZN3paf11SurfaceCLUT4CopyEPv(clut1.ptr, img->clut);
            _ZN3paf7Surface10AttachCLUTERKNS_12SurfaceRCPtrINS_11SurfaceCLUTEEE(surf2.ptr, &clut1);
        }
    }

    _ZN3paf9PhSRender8SetStyleEii(self->render1C8, 7, 0);
    size.x = (f32)w1 * D_000446AC / D_000446B0;
    size.y = (f32)img->h * D_000446B4 / D_000446AC;
    size.z = 0.0f;
    _ZN3paf7PhSPrim8SetStyleEiRK4vec4(self->prim1C0, 0x12, &size);

    pos.x = (f32)(((pPos->x + w1 / 2) * 480 - 172800) / 720);
    pos.y = (f32)(((-pPos->y - (s32)img->h / 2) * 270 + 64800) / 480);
    pos.z = 0.0f;
    _ZN3paf7PhSPrim8SetStyleEiRK4vec4(self->prim1C0, 0x10, &pos);

    func_00004FD4((s32)&self->surf224, (s32)surf1.ptr);
    {
        vec4 col(D_000446B8, D_000446B8, D_000446B8, D_000446B8);
        _ZN3paf7PhSPrim6SpriteEPKNS_8PhWidgetEiiRK4vec4(self->prim1C0, self->widget4, 480, 272, &col);
    }

    if (split != 0) {
        func_00031804((s32)self);
        size.x = (f32)w2 * D_000446AC / D_000446B0;
        _ZN3paf7PhSPrim8SetStyleEiRK4vec4(self->prim1C0, 0x12, &size);

        pos.x = (f32)(((pPos->x + w2 / 2) * 480 + 59520) / 720);
        _ZN3paf7PhSPrim8SetStyleEiRK4vec4(self->prim1C0, 0x10, &pos);

        func_00004FD4((s32)&self->surf224, (s32)surf2.ptr);
        {
            vec4 col(D_000446B8, D_000446B8, D_000446B8, D_000446B8);
            _ZN3paf7PhSPrim6SpriteEPKNS_8PhWidgetEiiRK4vec4(self->prim1C0, self->widget4, 480, 272, &col);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00031828);
#endif

extern "C" s32 func_00031E38(u8 a0);

s32 func_00031E38(u8 a0) {
    u32 i = a0;
    if (i >= 2) i = 0;
    return sceMpegbase_AC9E717E(0x200, (s32)D_00045968 + i * 0x16);
}

Class_00044830::~Class_00044830() {
}

Class_00044818::~Class_00044818() {
}

Class_00044780::~Class_00044780() {
    M2C_FIELD(this, M2C_UNK **, 8) = &D_00044830;
}

void func_00031F3C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

void func_00031F44(s32 arg0, s32 arg1, bool arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), arg2);
}

void func_00031F64(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (int) (arg2));
}

void func_00031F80(s32 arg0, s32 arg1, float farg0) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (float) (farg0));
}

void func_00031F9C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

typedef s32 (*VF31FB8)(void *, s32, s32, s32);

extern "C" s32 func_00031FB8(void **a0, s32 a1, s32 a2, u8 a3) {
    register s32 r __asm__("$7") = -1; /* stand-in */
    if (__builtin_expect(a1 == 0, 1)) {
        r = ((VF31FB8)(*(void ***)a0)[3])(a0, a2, a3, -1);
    }
    return r;
}

s32 func_00031FFC(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[4])(arg0, arg2, arg3);
}

s32 func_0003203C(s32 *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32)) ((s32 *) *arg0)[5])(arg0, arg2);
}

s32 func_00032078(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[6])(arg0, arg2, arg3);
}

void func_000320B8(void **arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(*arg0, s32 (**)(void *, s32, s32), 0xC)(arg0, arg1, arg2 & 0xFF);
}

void func_000320DC(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x10)();
}

void func_00032100(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x14)();
}

void func_00032124(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x18)();
}

void func_00032148(void **arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(*arg0, s32 (**)(void *, s32, s32, s32), 0x1C)(arg0, arg1, arg2, arg3 & 0xFF);
}

void func_0003216C(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x20)();
}

void func_00032190(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x24)();
}

void func_000321B4(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x28)();
}

void func_000321D8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_000321F4(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(int *) (arg2));
}

void func_00032210(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(float *) (arg2));
}

void func_0003222C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

s32 func_00032248(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[19])(arg0, arg2, arg3);
}

s32 func_00032288(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[20])(arg0, arg2, arg3);
}

s32 func_000322C8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[21])(arg0, arg2, arg3);
}

s32 func_00032308(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[22])(arg0, arg2, arg3);
}

void func_00032348(void) {

}

s32 func_00032350(void) {
    return -1;
}

s32 func_00032358(void) {
    return -1;
}

s32 func_00032360(void) {
    return -1;
}

s32 func_00032368(void) {
    return -1;
}

s32 func_00032370(void) {
    return 0;
}

s32 func_00032378(void) {
    return 0;
}

s32 func_00032380(void) {
    return 1;
}

void func_00032388(void) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000446E8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044780);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044818);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044830);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044838);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044848);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044860);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_0004489C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000448B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000448C4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000448D8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000448E4);

struct Q32B88;
struct P32;
struct Q32;
struct Obj32D44;
extern "C" {
extern s32 D_00045248;
void func_00032B88(s32, void *, Q32B88 *);
void func_00032C24(s32, P32 *, Q32 *);
void func_00032CB0(void *, s32, void *);
void func_00032D44(Obj32D44 *, s32, paf::PhHandler *);
void func_00033C20(void *, s32, s32);
}

namespace paf {
class PhAppearBtnShadow : public PhAppear {
public:
    u8 pad_bs[0x1B0];
    PhAppearBtnShadow(const PhWidget *);
};
}

struct PhRender32710 {
    void *vptr;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    PhRender32710() : vptr(&D_00044830), f4(1), f8(1), fC(0x01110140), f10(0) {}
};

struct PhAppear32710 : public paf::PhAppear {
    void *vptr;
    paf::PhWidget *owner;
    PhRender32710 render;
    u8 prim[0xE0 - 0x20];
    PhAppear32710(paf::PhWidget *w) : owner(w), render() {
        vptr = &D_00045248;
        _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(prim, &render);
    }
};

Class_000449D8::Class_000449D8(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhWidget(parent, appear ? appear : new PhAppear32710(this)),
      m4B0(0), m4B4(0.0f), m4B8(0.0f),
      c4C0(1.0f, 1.0f, 1.0f, 1.0f),
      c4D0(1.0f, 1.0f, 1.0f, 0.5f),
      c4E0(0.5f, 0.5f, 0.5f, 1.0f),
      c4F0(0.5f, 0.5f, 0.5f, 0.5f),
      m500(0), m504(0), b508(true), b509(true), m50C(0), m510(0) {
    flags |= 0x590;
    for (s32 i = 0; i < 19; i++) {
        Class_00044AA8 *btn = new Class_00044AA8(this, new paf::PhAppearBtnShadow(0), i);
        btns[i] = btn;
        btn->SetCallBack(0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00032B88, this);
        btns[i]->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00032BF4, this);
        btns[i]->SetCallBack(0x10002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00032C24, this);
        func_00033C20(this, i, 0);
        btns[i]->SetCallBack(0x20001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00032CB0, this);
        btns[i]->SetCallBack(0x20002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00032D44, this);
        btns[i]->vfunc6C(0xF, 0xFF);
    }
    paf::PhText *txt = new (::operator new(0x340)) paf::PhText(this, 0);
    label = txt;
    txt->SetPos(vec4(0.0f, -64.0f, 0.0f, 1.0f));
    label->vfunc6C(0xF, 0xFF);
    label->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
    label->vfunc70(0x1B, 8.19f);
}

extern "C" void func_phw_d2(void *a0) __asm__("_ZN3paf8PhWidgetD2Ev");

extern "C" void func_00032A90(Class_000449D8 *self) {
    *(s32 *)self = (s32)&D_000449D8;
    ((paf::PhHandler *) ((s32) self))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) self))->paf::PhHandler::KillTimerCB(0x0100000A);
    func_phw_d2(self);
}

Class_000449D8::~Class_000449D8() {
    ((paf::PhHandler *) ((s32) this))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) this))->paf::PhHandler::KillTimerCB(0x0100000A);
}

struct Q32B88 { u8 pad0[0x460]; s32 tab[0x13]; };
extern "C" void func_00033558(void *, s32, void *);

extern "C" void func_00032B88(s32 key, void *obj, Q32B88 *t) {
    if (((M2C_FIELD(obj, u32 *, 8) >> 8) & 0x80) == 0) {
        if (t != 0) {
            s32 idx = -1;
            for (s32 i = 0; i < 0x13; i++) {
                if (key == t->tab[i]) { idx = i; break; }
            }
            if (idx >= 0) func_00033558(t, idx, obj);
        }
    }
}

void func_00032BF4(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 8) != 0x1A) {
        M2C_FIELD(arg1, s32 *, 4) = (s32) ((M2C_FIELD(arg1, s32 *, 4) & 0xFFF0FFFF) | 0x40000);
    }
}

struct P32; struct Q32; extern "C" void func_00033764(Q32 *, s32, P32 *);
struct P32 { u8 pad[4]; u32 m4; u8 b8; };
struct Q32 { u8 pad[0x460]; s32 tab[0x13]; };

extern "C" void func_00032C24(s32 key, P32 *p, Q32 *q) {
    if (p->b8 != 0x1A) {
        p->m4 = (p->m4 & 0xFFF0FFFF) | 0x40000;
        return;
    }
    if (q == 0) return;
    s32 idx = -1;
    s32 i;
    for (i = 0; i < 0x13; i++) {
        if (key == q->tab[i]) { idx = i; break; }
    }
    if (idx < 0) return;
    func_00033764(q, idx, p);
}

typedef s32 (*VFn)(void *, s32);
typedef s32 (*VFn1)(void *);

extern "C" void func_00032CB0(void *arg0, s32 arg1, void *arg2) {
    void *o;
    s32 k;
    if (arg0 == NULL || (k = ((VFn *) *(void **) arg0)[0](arg0, D_00045998), o = arg0, k == 0)) {
        o = NULL;
    }
    if (o != NULL) {
    if (arg2 != NULL) {
        func_00033C20(arg2, M2C_FIELD(o, s32 *, 0x348), 1);
        s32 r = ((VFn1 *) *(void **) o)[0xC8 / 4](o);
        void *t = M2C_FIELD(arg2, void **, 0x4AC);
        ((void (**)(void *, s32, s32)) *(void **) t)[0xB0 / 4](t, r, 0);
    }
    }
}

#if FW_VERSION == 100
extern s32 D_00045998;
extern "C" void func_00033C20(void *, s32, s32);
struct Obj32D44 {
    virtual s32 v0(s32);
    u8 pad4[0x344];
    s32 unk348;
};
extern "C" void func_00032D44(Obj32D44 *arg0, s32 arg1, paf::PhHandler *arg2) {
    Obj32D44 *o = (arg0 != 0 && arg0->v0(D_00045998) != 0) ? arg0 : 0;
    if (__builtin_expect((arg2 != 0) && (o != 0), 0)) {
        func_00033C20(arg2, o->unk348, 0);
        arg2->KillTimerCB(0x1000009);
        arg2->KillTimerCB(0x100000A);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00032D44);
#endif

#if FW_VERSION == 100
struct Range_339C4 { s32 lo; s32 hi; };
extern Range_339C4 D_00044848[3];

struct Item_32DE0 {
    u8 pad[0x344];
    float f344;
    inline float getX() const { return f344; }
};

struct Obj_32DE0 {
    u8 pad[0x460];
    Item_32DE0 *items[0x2B];
    float f50C;
};

static inline bool le_32DE0(s32 a, s32 b) { return a <= b; }

extern "C" s32 func_00032DE0(Obj_32DE0 *self, u32 idx) {
    if (idx >= 3) {
        return -1;
    }
    s32 lo = D_00044848[idx].lo;
    s32 hi = D_00044848[idx].hi;
    s32 res = -1;
    while (le_32DE0(lo, hi)) {
        s32 mid = lo + ((hi - lo) >> 1);
        float target = self->f50C;
        s32 next = mid + 1;
        if (self->items[mid]->getX() < target) {
            if (mid == D_00044848[idx].hi) {
                res = mid;
                break;
            }
            if (target <= self->items[next]->getX()) {
                res = mid;
                break;
            }
            lo = next;
        } else {
            if (mid == D_00044848[idx].lo) {
                res = mid;
                break;
            }
            hi = mid - 1;
        }
    }
    return res;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00032DE0);
#endif

#if FW_VERSION == 100
struct Ev32EAC { u32 w0; u16 m4; u16 m6; u8 b8; };
struct Nav32EAC { s32 left, right, pad8, padC; };
struct Btn32EAC : public paf::PhWidget {
    u8 pad[0x340 - sizeof(paf::PhWidget)];
    u8 m340;
    virtual void v46(s32, s32); /* +0xB8 */
};
struct Panel32EAC : public paf::PhHandler {
    u8 pad[0x1FE - sizeof(paf::PhHandler) + 1];
    u8 m1FE;
    u8 pad1FF[0x338 - 0x200];
    Nav32EAC m338[0x12];
    u8 pad458[8];
    Btn32EAC *m460[0x14];
    s32 m4B0;
    u8 pad4B4[0x50C - 0x4B4];
    float m50C;
    s32 m510;
};
static inline vec4 mkvec4_32EAC(float x, float y, float z, float w) {
    vec4 v; v.x = x; v.y = y; v.z = z; v.w = w; return v;
}

extern "C" s32 func_00032EAC(Panel32EAC *self, Ev32EAC *ev) {
    self->HandleKeycodeEvent((paf::PhEvent *)ev);
    if (self->m1FE && ev->m4 == 0x11) {
        switch ((u32)ev->b8) {
        case 1: {
            s32 cur = self->m4B0;
            if ((cur == 10 || cur == 11) && self->m460[cur]->m340 != 0) return 1;
            s32 row = self->m510 - 1;
            if (row < 0) row = 2;
            s32 idx = func_00032DE0((Obj_32DE0 *)self, row);
            if (idx >= 0) {
                self->m4B0 = idx;
                self->m510 = row;
            }
            ((void (*)(void *, s32, s32))(*(void ***)self->m460[self->m4B0])[0xB8 / 4])(self->m460[self->m4B0], 0, 0);
            break;
        }
        case 2: {
            s32 cur = self->m4B0;
            if ((cur == 10 || cur == 11) && self->m460[cur]->m340 != 0) return 1;
            s32 row = self->m510 + 1;
            if (row >= 3) row = 0;
            s32 idx = func_00032DE0((Obj_32DE0 *)self, row);
            if (idx >= 0) {
                self->m4B0 = idx;
                self->m510 = row;
            }
            ((void (*)(void *, s32, s32))(*(void ***)self->m460[self->m4B0])[0xB8 / 4])(self->m460[self->m4B0], 0, 0);
            break;
        }
        case 4: {
            s32 cur = self->m4B0;
            if ((cur == 10 || cur == 11) && self->m460[cur]->m340 != 0) return 1;
            s32 next = self->m338[cur].right;
            if (next >= 0) {
                self->m4B0 = next;
                vec4 pos = self->m460[next]->GetPos(0, mkvec4_32EAC(0.0f, 0.0f, 0.0f, 1.0f));
                self->m50C = pos.x;
            }
            ((void (*)(void *, s32, s32))(*(void ***)self->m460[self->m4B0])[0xB8 / 4])(self->m460[self->m4B0], 0, 0);
            break;
        }
        case 3: {
            s32 cur = self->m4B0;
            if ((cur == 10 || cur == 11) && self->m460[cur]->m340 != 0) return 1;
            s32 next = self->m338[cur].left;
            if (next >= 0) {
                self->m4B0 = next;
                vec4 pos = self->m460[next]->GetPos(0, mkvec4_32EAC(0.0f, 0.0f, 0.0f, 1.0f));
                self->m50C = pos.x;
            }
            ((void (*)(void *, s32, s32))(*(void ***)self->m460[self->m4B0])[0xB8 / 4])(self->m460[self->m4B0], 0, 0);
            break;
        }
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00032EAC);
#endif

extern "C" void func_00033178(paf::PhWidget *);

extern "C" void func_00033114(paf::PhWidget *w) {
    w->SetSize(vec4(0.0f, 0.0f, 0.0f, 1.0f));
    func_00033178(w);
}

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00033178);

extern "C" void func_0003349C(paf::PhHandler *arg0, paf::PhEvent *arg1, u32 arg2) {
    if (arg1->unk1C == 2) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        switch (arg2) {
        case 0x1000009:
            ev.unk8 = 11;
            break;
        case 0x100000A:
            ev.unk8 = 10;
            break;
        default:
            return;
        }
        arg0->DoCallBack(0x80002, &ev);
    }
}

#if FW_VERSION == 100
struct Item33558 {
    virtual s32 IsType(s32);
    virtual s32 v04();
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual s32 vC8();
    u8 pad[0x340 - 4];
    u8 f340;
    u8 pad341[0x17];
    s32 f358;
};
struct Sub4AC_33558 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual void vC(); virtual void vD(); virtual void vE(); virtual void vF();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B();
    virtual void vB0(s32, s32);
};
struct Obj33558 : public paf::PhWidget {
    u8 pad[0x460 - sizeof(paf::PhWidget)];
    Item33558 *tab[0x13];
    Sub4AC_33558 *f4AC;
    u8 pad4B0[0x50];
    s32 f500;
    s32 f504;
    u8 f508;
    u8 f509;
};
extern s32 D_0004599C;
extern u8 D_00044860[][0x13];
extern u8 D_0004489C[];

static inline Item33558 *cast_33558(Item33558 *it, Item33558 *&slot) {
    if (__builtin_expect(it != NULL, 0)) {
        if (it->IsType(D_0004599C)) {
            return slot;
        }
    }
    return NULL;
}

extern "C" void func_00033558(void *selfArg, s32 idx, void *arg2) {
    Obj33558 *self = (Obj33558 *) selfArg;
    if ((u32) idx >= 0x13) {
        return;
    }
    s32 w = (s32) self->tab[idx];
    if (w == 0) {
        return;
    }
    if (D_00044860[self->f500][idx] == 0) {
        return;
    }
    if (self->f504 != 0 && D_0004489C[idx] == 0) {
        return;
    }
    if (idx == 0 && self->f508 == 0) {
        return;
    }
    if (idx == 2 && self->f509 == 0) {
        return;
    }
    ((Item33558 *) w)->f340 = 1;
    if (idx == 11) {
        self->SetTimeout(0x1000009, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, s32, void *)) func_0003349C, 0);
    } else if (idx == 10) {
        self->SetTimeout(0x100000A, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, s32, void *)) func_0003349C, 0);
    }
    if (self->tab[idx]->v04() == D_0004599C) {
        Item33558 *x = cast_33558(self->tab[idx], self->tab[idx]);
        if (x != NULL) {
            x->f358 ^= 1;
            s32 val = x->vC8();
            self->f4AC->vB0(val, 0);
        }
    }
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    ev.unk8 = idx;
    self->DoCallBack(0x80001, &ev);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00033558);
#endif

#if FW_VERSION == 100
struct Item_33764 {
    u8 pad0[0x340];
    u8 f340;
};
struct Obj_33764 : public paf::PhHandler {
    u8 pad[0x460 - sizeof(paf::PhHandler)];
    Item_33764 *items[19];
};
extern "C" void func_00033764(Q32 *self_, s32 idx_, P32 *) {
    Obj_33764 *self = (Obj_33764 *)self_;
    u32 idx = (u32)idx_;
    if (idx >= 19) return;
    Item_33764 *item = self->items[idx];
    if (item == 0) return;
    if (item->f340 == 0) return;
    item->f340 = 0;
    if (idx == 11) {
        self->KillTimerCB(0x1000009);
    } else if (idx == 10) {
        self->KillTimerCB(0x100000A);
    }
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    ev.unk8 = idx;
    self->DoCallBack(0x80003, &ev);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00033764);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00033834(paf::PhWidget *self, const paf::SurfaceRCPtr<paf::Surface> &tex, s32 idx) {
    if (idx <= 0) {
        self->paf::PhWidget::SetTexture(tex, idx);
        return 0;
    }
    s32 n = (idx & 0xFFFF) - 1;
    if (n < 0) {
        if (n >= 0x13) {
            return -1;
        }
    }
    paf::PhWidget *w = ((paf::PhWidget **)((u8 *)self + 0x460))[n];
    if (w == 0) {
        return -1;
    }
    s32 flags = idx >> 24;
    if (flags & 2) {
        w->SetTexture(tex, 2);
    } else if (flags & 1) {
        w->SetTexture(tex, 3);
    } else {
        w->SetTexture(tex, 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00033834);
#endif

#if FW_VERSION == 100
extern s32 D_0004599C;

struct Item_338EC {
    virtual s32 IsType(s32 type);
    u8 pad[0x330];
    VWStr f334;
    u8 pad2[0x10];
    VWStr f34C;
    u8 pad3[0x4];
    s32 f358;
};

struct Obj_338EC {
    u8 pad[0x460];
    Item_338EC *items[0x13];
};

static inline Item_338EC *cast_338EC(Item_338EC *it, Item_338EC *&slot) {
    return it->IsType(D_0004599C) ? slot : 0;
}

extern "C" s32 func_000338EC(Obj_338EC *self, const VWStr &str, s32 flags) {
    u32 idx = (flags & 0xFFFF) - 1;
    if (idx < 0x13) {
        Item_338EC *it = self->items[idx];
        if (it != 0) {
            if ((flags >> 16) & 1) {
                Item_338EC *p = cast_338EC(it, self->items[idx]);
                if (__builtin_expect(p != 0, 0)) {
                    p->f34C = str;
                    if ((flags >> 20) & 1) {
                        p->f358 ^= 1;
                    }
                }
            } else {
                it->f334 = str;
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000338EC);
#endif

#if FW_VERSION == 100
struct Widget_339C4 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4();
    virtual s32 vB8(s32, s32);
};
struct Obj_339C4 {
    u8 pad0[0x460];
    paf::PhWidget *items[19];
    u32 pad4AC;
    s32 f4B0;
    u8 pad4B4[0x58];
    float f50C;
    s32 f510;
};
extern "C" void func_000339C4(Obj_339C4 *self, u32 idx) {
    if (idx >= 19) return;
    self->f4B0 = idx;
    paf::PhWidget *w = self->items[idx];
    if (__builtin_expect(w != 0, 0)) {
        ((Widget_339C4 *)w)->vB8(0, 0);
        for (u32 i = 0; i < 3; i++) {
            if ((s32)idx >= D_00044848[i].lo && (s32)idx <= D_00044848[i].hi) {
                self->f510 = i;
                break;
            }
        }
        vec4 pos = self->items[idx]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        self->f50C = pos.x;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000339C4);
#endif

void func_00033AA0(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    M2C_FIELD(arg0, s32 *, 0x4C0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x4C4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x4C8) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x4CC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x4D0) = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x4D4) = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x4D8) = (s32) M2C_FIELD(arg2, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x4DC) = (s32) M2C_FIELD(arg2, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x4E0) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x4E4) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x4E8) = (s32) M2C_FIELD(arg3, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x4EC) = (s32) M2C_FIELD(arg3, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x4F0) = (s32) M2C_FIELD(arg4, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x4F4) = (s32) M2C_FIELD(arg4, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x4F8) = (s32) M2C_FIELD(arg4, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x4FC) = (s32) M2C_FIELD(arg4, s32 *, 0xC);
    func_00033DA4((s32) arg0);
}

struct VObj33B38 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void Set(s32 id, float v);
};
struct Q33B38 { u8 pad[0x4AC]; VObj33B38 *obj; };

extern "C" void func_00033B38(Q33B38 *self, float f) {
    VObj33B38 *o = self->obj;
    if (__builtin_expect(o != 0, 0)) o->Set(0x1B, f * 0.585f);
}

void func_00033B80(void *arg0, u32 arg1) {
    if (arg1 >= 3U) {

    } else {
        M2C_FIELD(arg0, u32 *, (0x500 + LAYOUT_201_P48)) = arg1;
        func_00033DA4((s32) arg0);
    }
}

#if FW_VERSION == 100
void func_00033BAC(void *arg0, s32 arg1) {
#else
void func_00033BAC(void *arg0, s32 arg1, s32 arg2) {
#endif
    M2C_FIELD(arg0, s32 *, 0x504) = arg1;
    func_00033DA4((s32) arg0);
}

void func_00033BCC(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, (0x508 + LAYOUT_150_P4 + LAYOUT_260_P48)) = arg1;
    func_00033C20((s32) arg0, 0, M2C_FIELD(arg0, s32 *, (0x4B0 + LAYOUT_260_P40)) == 0);
}

void func_00033BF4(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x509) = arg1;
    func_00033C20((s32) arg0, 2, M2C_FIELD(arg0, s32 *, 0x4B0) == 2);
}

#if FW_VERSION == 100
struct W_33C20 {
    void **vt;
};

struct Obj_33C20 {
    u8 pad0[0x460];
    W_33C20 *widgets[19];
    u8 pad4AC[0x14];
    vec4 color0;
    vec4 color1;
    vec4 color2;
    vec4 color3;
    s32 mode;
    s32 flag504;
    u8 flag508;
    u8 flag509;
};

extern "C" {
    extern u8 D_00044860[][19];
    extern u8 D_0004489C[19];
}

extern "C" void func_00033C20(void *a0, s32 a1, s32 a2) {
    Obj_33C20 *o = (Obj_33C20 *)a0;
    u32 idx = (u32)a1;
    u8 active = (u8)a2;
    if (o->widgets != 0 && idx < 0x13) {
        if (o->widgets[idx] == 0) {
            return;
        }
        ((void (*)(W_33C20 *, s32, s32, const vec4 &))o->widgets[idx]->vt[0x84 / 4])(
            o->widgets[idx], 3, 0x13, active ? o->color0 : o->color1);
        ((void (*)(W_33C20 *, s32, s32, const vec4 &))o->widgets[idx]->vt[0x84 / 4])(
            o->widgets[idx], 2, 0x13, active ? o->color0 : o->color1);
        if (D_00044860[o->mode][idx] != 0
            && (o->flag504 == 0 || D_0004489C[idx] != 0)
            && (idx != 0 || o->flag508 != 0)
            && (idx != 2 || o->flag509 != 0)) {
            ((void (*)(W_33C20 *, s32, s32, const vec4 &))o->widgets[idx]->vt[0x84 / 4])(
                o->widgets[idx], 0, 0x13, active ? o->color0 : o->color1);
        } else {
            ((void (*)(W_33C20 *, s32, s32, const vec4 &))o->widgets[idx]->vt[0x84 / 4])(
                o->widgets[idx], 0, 0x13, active ? o->color2 : o->color3);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00033C20);
#endif

s32 func_00033DA4(s32 arg0) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
    do {
        temp_a1 = var_s0;
        temp_a2 = var_s0 == M2C_FIELD(arg0, s32 *, 0x4B0);
        var_s0 += 1;
        func_00033C20(arg0, temp_a1, temp_a2);
        temp_v0 = var_s0 < 0x13;
    } while (temp_v0 != 0);
    return temp_v0;
}

#if FW_VERSION == 100
struct W33DF8 {
    u8 pad[0x460];
    paf::PhWidget *arr[19];
};

extern "C" s32 func_00033DF8(paf::PhWidget *self, s32 style, s32 a2, s32 a3) {
    if (style <= 0) {
        return self->paf::PhWidget::SetStyle(style, a2, a3);
    }
    if ((u32)(style - 1) < 0x13) {
        s32 idx = (style & 0xFFFF) - 1;
        paf::PhWidget *w = ((W33DF8 *)self)->arr[idx];
        if (w == 0) {
            return -1;
        }
        return ((s32 (*)(paf::PhWidget *, s32, s32))(*(void ***)w)[0x6C / 4])(w, a2, a3);
    }
    if (style == 0x14) {
        paf::PhWidget **arr = ((W33DF8 *)self)->arr;
        for (s32 i = 0; i < 0x13; i++) {
            paf::PhWidget *w = arr[i];
            if (__builtin_expect(w != 0, 0)) {
                w->SetStyle(3, a2, a3);
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00033DF8);
#endif

#if FW_VERSION == 100
struct Vec4Init33EE0 {
    float x, y, z, w;
    void init(float a, float b, float c, float d) {
        x = a;
        y = b;
        z = c;
        w = d;
    }
};

extern vec4 D_00046340;
extern vec4 D_00046350;
extern vec4 D_00046360;

s32 func_00033EE0(s32 init, s32 prio) {
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init33EE0 *) &D_00046340)->init(288.0f, 100.0f, 0.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init33EE0 *) &D_00046350)->init(1.0f, 1.0f, 1.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init33EE0 *) &D_00046360)->init(0.5f, 0.5f, 0.5f, 1.0f);
    }
}

/* 1.0f + 2 zero words (rest of D_000449C8 after 0.5f emitted by func_00033EE0) */
extern const u32 D_000449CC_v100[3] = { 0x3F800000, 0, 0 };
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00033EE0);
#endif

void func_00033F68(void) {
    func_00033EE0(1, 0xFFFF);
}

extern "C" int func_00033F88(paf::PhWidget *arg0, const char *arg1) {
    if (D_00045994 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhWidget::IsInherit(arg1);
}

s32 func_00033FB4(void) {
    return D_00045994;
}

Class_00044AA8::~Class_00044AA8() {
    ((VWStr *) ((s32) ((u8 *) this + 0x334)))->~VWStr();
}

extern "C" int func_00034040(paf::PhButton *arg0, const char *arg1) {
    if (D_00045998 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhButton::IsInherit(arg1);
}

s32 func_0003406C(void) {
    return D_00045998;
}

s32 func_00034078(s32 arg0) {
    return arg0 + 0x334;
}

#if FW_VERSION == 100
/* help bar labels: widget name and message id */
struct Pair_34080 {
    const char *widget;
    const char *msg;
};

/* a named wide-string local: the original reserves 0x20 bytes (frame layout) for what is used as a VWStr
   (destroyed through its D1, as a member); real class unknown, as VWStrLocal in osk/netconf */
struct VWStrLocal_34080 {
    VWStr str;
    s32 unk08[6];
};

extern "C" {
    extern const char D_00044D20[];
    extern Pair_34080 D_000459A0[9];
}

extern "C" void func_00034080(s32 a0, s32 a1) {
    u8 *o = (u8 *) a0;
    paf::View *v = (paf::View *) paf::View::Find(D_00044D20);
    paf::PhWidget *root = *(paf::PhWidget **) (o + 0x14);
    if (root != 0 && v != 0) {
        for (u32 i = 0; i < 9; i++) {
            paf::PhWidget *w = (paf::PhWidget *) (*(paf::PhWidget **) (o + 0x14))->FindChild(D_000459A0[i].widget, 0);
            if (w != 0) {
                s32 msg = scePaf_BB3CBD19((s32) v, (M2C_UNK *) D_000459A0[i].msg, -1);
                VWStrLocal_34080 text;
                func_0000BDFC((s32) &text.str, msg);
                w->vfuncB0(&text.str, 0);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00034080);
#endif

s32 func_00034170(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00046370;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x24)));
        func_00034218(temp_v0, arg0);
        D_00046370 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

void func_000341D4(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00042AE0C2Eiiii)((s32)a, b, (s32)&D_00044D30, 0x1, 0x3);
    a[0] = (s32)&D_00044D80;
    *(s32 *)((u8 *)a + 0x20) = 0;
}

void func_00034218(s32 a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00042AE0C2Eiiii)(a, b, (s32)&D_00044D30, 0x1, 0x3);
    *(s32 *)a = (s32)&D_00044D80;
    *(s32 *)(a + 0x20) = 0;
}

extern "C" void func_0003425C(u8 *a) { s32 v = D_00045A78; *(s32 *)(a + 0x20) = v; func_00034080((s32)a, v); }

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000449C8);
#endif

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000449D8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044AA8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044B78);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044B88);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044BA4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044BB0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044BD0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044BDC);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044BFC);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044C0C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044C28);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044C38);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044C54);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044C68);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044C8C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044C9C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044CB8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044CC8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044CEC);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044CFC);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044D20);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044D30);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044D3C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044D54);

#if FW_VERSION == 100
extern "C" {
    extern const char D_00044D3C[];
    extern const char D_00044D54[];
    extern const char D_00044D20[];
    extern const char D_00044B88[];
    void _ZN3paf4View19PsjsCompleteSuspendEPvS1_S1_b(void *, void *, void *, bool);
    void _ZN8PSJSExec7SuspendEPFvPvS0_S0_bES0_S0_S0_(void *, void (*)(void *, void *, void *, bool), void *, void *, void *);
    void func_0000029C(void);
    void func_000116B4(void);
    void func_0000B240(s32);
    void sceVshCommonGui_D4353F96(paf::SurfaceRCPtr<paf::Surface> *, s32, s32);
    const u16 *_ZN3vsh14GetString_BackE6Locale(s32);
    VWStr _ZN3vsh30SetButtonNavigationString_BackEPKw(const u16 *);
    void _ZN3vsh25ShowButtonNavigation_BackEb(bool);
}

extern "C" void func_00034280(u8 *o) {
    paf::View *v = (paf::View *)paf::View::Find(D_00044D3C);
    if (v != 0) {
        _ZN8PSJSExec7SuspendEPFvPvS0_S0_bES0_S0_S0_((u8 *)v + 0xF0, _ZN3paf4View19PsjsCompleteSuspendEPvS1_S1_b, v, 0, 0);
    }
    func_0000029C();
    s32 p20 = *(s32 *)(o + 0x20);
    if (p20 != 0) {
        func_0000D7FC(p20);
    }
    func_000116B4();
    if (D_00045A48 != 0) {
        s32 w = *(s32 *)((u8 *)D_00045A48 + 0x24);
        if (w != 0) {
            ((paf::PhWidget *)w)->HideFade(0.0f, true, 0);
        }
    }
    void *p74 = (void *)D_00045A74;
    if (p74 != 0) {
        func_0000B240((s32)p74);
    }
    paf::View *v2 = (paf::View *)paf::View::Find(D_00044D54);
    if (v2 != 0) {
        void **iface = (void **)v2->GetInterface(1);
        if (iface != 0) {
            ((void (*)(s32, float))iface[0x2C / 4])(1, 0.0f);
        }
    }
    paf::View *v3 = (paf::View *)paf::View::Find(D_00044D20);
    if (v3 != 0) {
        paf::SurfaceRCPtr<paf::Surface> tex = (*(paf::View **)(o + 4))->GetTexture("tex_help_bar_icon");
        s32 msg = scePaf_BB3CBD19((s32)v3, (M2C_UNK *)D_00044B88, -1);
        sceVshCommonGui_D4353F96(&tex, msg, 0);
    }
    _ZN3vsh30SetButtonNavigationString_BackEPKw(_ZN3vsh14GetString_BackE6Locale(-1));
    _ZN3vsh25ShowButtonNavigation_BackEb(true);
}

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044D78);
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00034280);
#endif

#if FW_VERSION == 100
extern "C" {
    extern const char D_00044D3C[];
    extern const char D_00044D54[];
    void _ZN3paf4View18PsjsCompleteResumeEPvS1_S1_b(void *, void *, void *, bool);
    void _ZN8PSJSExec6ResumeEPFvPvS0_S0_bES0_S0_S0_(void *, void (*)(void *, void *, void *, bool), void *, void *, void *);
    void _ZN3vsh25ShowButtonNavigation_BackEb(bool);
    void _ZN3vsh13Infobar_CloseEv(void);
}

extern "C" s32 func_00034424(void) {
    paf::View *v = (paf::View *)paf::View::Find(D_00044D3C);
    if (v != 0) {
        _ZN8PSJSExec6ResumeEPFvPvS0_S0_bES0_S0_S0_((u8 *)v + 0xF0, _ZN3paf4View18PsjsCompleteResumeEPvS1_S1_b, v, 0, 0);
    }
    _ZN3vsh25ShowButtonNavigation_BackEb(false);
    _ZN3vsh13Infobar_CloseEv();
    if (D_00045A48 != 0) {
        s32 w = *(s32 *)((u8 *)D_00045A48 + 0x24);
        if (w != 0) {
            ((paf::PhWidget *)w)->ShowFade(0.0f, true, 0);
        }
    }
    paf::View *v2 = (paf::View *)paf::View::Find(D_00044D54);
    if (v2 != 0) {
        void **iface = (void **)v2->GetInterface(1);
        if (iface != 0) {
            ((void (*)(s32, float))iface[0x2C / 4])(0, 0.0f);
        }
    }
    func_00011CA8();
    void *p = (void *)D_00045A74;
    if (p != 0) {
        func_0000B160((s32)p, -1);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00034424);
#endif

extern "C" void func_000002D0(void);
extern "C" void func_000344FC(void);

void func_000344FC(void) {
    if (D_00046370 != 0) {
        func_00005884(D_00046370);
    }
    func_000002D0();
    s32 q = *(s32 *)(D_00046370 + 0x20);
    if (q != 0) {
        func_0000D8D4((void *)q);
    }
}

extern "C" void func_00034560(s32 a0) {
    s32 *o = (s32 *)D_00046370;
    if (__builtin_expect(o != 0, 0)) {
        void **vt = *(void ***)o;
        o[5] = a0;
        ((void (*)(void *))vt[2])(o);
    }
}

Class_00044D80::~Class_00044D80() {
    D_00046370 = 0;
}

s32 func_00034610(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00046374;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x28)));
        func_000346C4(temp_v0, arg0);
        D_00046374 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

extern "C" void func_c42(void *a0, s32 a1, s32 a2, s32 a3, s32 a4) __asm__("_ZN14Class_00042AE0C2Eiiii");
extern "C" void func_4D64_2(void *a0, s32 a1) __asm__("func_00004D64");

extern "C" void func_00034674(s32 a0, s32 a1) {
    char *self = (char *)a0;
    func_c42(self, a1, (s32)&D_00044D98, 0, 3);
    *(s32 *)self = (s32)&D_00044DF0;
    func_4D64_2(self + 0x20, 0);
    *(s32 *)(self + 0x24) = 0;
}

extern "C" void func_000346C4(s32 a0, s32 a1) {
    char *self = (char *)a0;
    func_c42(self, a1, (s32)&D_00044D98, 0, 3);
    *(s32 *)self = (s32)&D_00044DF0;
    func_4D64_2(self + 0x20, 0);
    *(s32 *)(self + 0x24) = 0;
}

#if FW_VERSION == 100
extern s32 D_00046374;

static inline bool is_valid_44DF0(paf::Surface *p) {
    return p != NULL;
}

Class_00044DF0::~Class_00044DF0() {
    if (is_valid_44DF0(rc20.ptr)) {
        if (--rc20.ptr->refCount <= 0) {
            delete rc20.ptr;
        }
        func_00004FD4((s32)&rc20, 0);
    }
    D_00046374 = 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN14Class_00044DF0D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN14Class_00044DF0D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN14Class_00044DF0D0Ev);
#endif

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044D80);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044D98);

void func_00034938(void *arg0) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_v0 == 0) {

    } else {
        temp_v0_2 = ((void *) ((paf::PhWidget *) (temp_v0))->paf::PhWidget::FindChild((char const*) ("video_home_menu_plane"), 0));
        M2C_FIELD(arg0, void **, (0x24 + LAYOUT_103_M4)) = temp_v0_2;
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s8 *, 0x1FE) = 0;
            M2C_FIELD(temp_v0_2, s8 *, 0x1FF) = 0;
            ((paf::PhWidget *) (temp_v0_2))->paf::PhWidget::UpdateCameras();
        }
    }
}

void func_00034998(void) {

}

s32 func_000349A0(void *arg0) {
    M2C_FIELD(arg0, s32 *, (0x24 + LAYOUT_103_M4)) = 0;
    return 1;
}

#if FW_VERSION == 100
struct RCPtr349AC {
    bool ok() const { return ptr != 0; }
    paf::Surface *ptr;
    ~RCPtr349AC() {
        if (ptr != 0) {
            if (--((s32 *)ptr)[1] <= 0) {
                ((void (*)(void *))(*(void ***)ptr)[1])(ptr);
            }
        }
    }
};

struct PoolHost349AC {
    u8 pad0[0x1B4];
    paf::SurfacePool *pool1B4;
};

struct PlaneVt349AC {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68();
    virtual s32 v6C(s32, s32);
    virtual s32 v70(s32, float);
    virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4();
    virtual s32 vA8(void *, s32);
};

struct Obj349AC {
    void *vt;
    PoolHost349AC *f04;
    u8 pad08[0xC];
    paf::PhWidget *w14;
    u8 pad18[8];
    RCPtr349AC surf20;
};

extern "C" void *_Znwj(u32);

extern "C" void func_000349AC(Obj349AC *self) {
    paf::PhScene *scene = (self->w14 != 0 && ((s32 (*)(void *, const char *))(*(void ***)self->w14)[0])(self->w14, paf::PhScene::WidgetType()))
                          ? (paf::PhScene *)self->w14 : 0;
    if (scene == 0) {
        return;
    }
    void *cam = scene->GetCamera(0);
    RCPtr349AC surf;
    func_00004B8C((s32 *)&surf, (s32 *)((char *)cam + 0x454));
    RCPtr349AC *rc = &self->surf20;
    if (!rc->ok()) {
        paf::Surface *ns = (paf::Surface *)_Znwj(0x78);
        _ZN3paf7SurfaceC1EPNS_11SurfacePoolEii9ImageMode10ImageOrderbi(
            ns,
            self->f04->pool1B4,
            ((s32 *)surf.ptr)[6],
            ((s32 *)surf.ptr)[7],
            ((s32 *)surf.ptr)[2],
            2,
            true,
            1
        );
        func_00004FD4((s32)rc, (s32)ns);
    }
    paf::Surface *s = rc->ptr;
    if (rc->ok() && surf.ptr != 0) {
        s->Copy(0, *(const paf::SurfaceRCPtr<paf::Surface> *)&surf, surf.ptr->GetActivePage((paf::Surface::PageMode)0));
    }
    PlaneVt349AC *plane = (PlaneVt349AC *)self->w14->FindChild("video_screen_capture_plane", 0);
    if (plane != 0 && self->surf20.ok()) {
        plane->vA8(rc, 0);
        plane->v6C(7, 0x10);
        plane->v70(0x14, 0.3f);
    }
}
extern const s32 kVtblHdr_44DE8[2] = { 0, 0 };
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000349AC);
#endif

extern "C" void func_00034B74(s32 a0) {
    s32 *o = (s32 *)D_00046374;
    if (__builtin_expect(o != 0, 0)) {
        void **vt = *(void ***)o;
        o[5] = a0;
        ((void (*)(void *))vt[2])(o);
    }
}

s32 func_00034BB8(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00046378;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x20)));
        func_00034C5C((s32 *) temp_v0, arg0);
        D_00046378 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

void func_00034C1C(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00042AE0C2Eiiii)((s32)a, b, (s32)&D_00044E08, 0x1, 0x4);
    a[0] = (s32)&D_00044E20;
}

void func_00034C5C(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00042AE0C2Eiiii)((s32)a, b, (s32)&D_00044E08, 0x1, 0x4);
    a[0] = (s32)&D_00044E20;
}

void func_00034C9C(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_v0 == 0) {

    } else {
        ((paf::PhHandler *) (temp_v0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_00034D24), (void*) ((s32) arg0));
    }
}

extern void **D_00046378_o __asm__("D_00046378");

extern "C" void func_00034CE0(s32 a0) {
    void **o = D_00046378_o;
    if (__builtin_expect(o != 0, 0)) {
        void **vt = (void **)*o;
        register s32 b __asm__("$5") = a0; /* stand-in */
        ((s32 *)o)[5] = b;
        ((void (*)(void *, s32))vt[2])(o, b);
    }
}

extern "C" void q34D24(void) __asm__("func_00034D24");

extern "C" void q34D24(void) {
}

Class_00044E20::~Class_00044E20() {
    D_00046378 = 0;
}

s32 func_00034D98(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_0004637C;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x2C)));
        new ((void *) (temp_v0)) Class_00044E58((s32) (arg0));
        D_0004637C = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

Class_00044E58::Class_00044E58(s32 arg1) : Class_00042AE0(arg1, (s32) &D_00044E38, 1, 3), unk20(0), unk24(0), unk28(-1) {
}

void func_00034E9C(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter((Locale) (-1))))));
    ((VWStr *) (&sp0))->~VWStr();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (-1))))));
    ((VWStr *) (&sp0))->~VWStr();
}

extern "C" void func_00034EE8(s32 a0, s32 *a1) {
    if (__builtin_expect(a0 == 0, 1)) {
        ((volatile s32 *)a1)[10] = 0;
        func_000350D0(a1);
    } else {
        a1[10] = 1;
        func_000350D0(a1);
    }
}

#if FW_VERSION == 100
extern "C" void _ZN5VWStrD1Ev(void *);

struct StrAlloc34F20 {
    ~StrAlloc34F20() {}
};

struct VWStr34F20 {
    void *ptr;
    s32 len;
    VWStr34F20(const u16 *p, const StrAlloc34F20 &a = StrAlloc34F20()) : ptr(&PRX_ZERO), len(0) {
        ((void *(*)(void *, const u16 *))func_0000BDFC)(this, p);
    }
    ~VWStr34F20() { _ZN5VWStrD1Ev(this); }
};

struct Dlg34F20 {
    u8 pad0[0x10];
    bool active;
    u8 pad11[3];
    paf::PhWidget *scene;
    u8 pad18[8];
    void *cb;
    s32 dlg;
    s32 res;
};

extern "C" s32 sceVshCommonGui_1A6F3382(paf::PhWidget *, const VWStr34F20 &, s32, void (*)(s32, s32 *), s32, s32, Dlg34F20 *);

extern "C" void func_00034F20(Dlg34F20 *self, const u16 *text, u32 flags, void *cb) {
    if (!self->active) {
        return;
    }
    s32 type;
    switch (flags & 0xF0) {
    case 0x10:
        type = 4;
        break;
    case 0x20:
        type = 0;
        break;
    default:
        type = ((flags & 1) != 0) ? 2 : 3;
        break;
    }
    s32 opt1 = ((flags & 8) != 0) ? 2 : 0;
    s32 opt2 = 0;
    if ((flags & 0x100) != 0) {
        opt2 = 1;
    }
    paf::PhWidget *scene = (self->scene != 0 && self->scene->vIsInherit(paf::PhScene::WidgetType())) ? self->scene : 0;
    self->dlg = sceVshCommonGui_1A6F3382(scene, VWStr34F20(text), type, func_00034EE8, opt1, opt2, self);
    if ((flags & 1) != 0) {
        vsh::ShowButtonNavigation_Back(true);
    }
    if ((flags & 2) != 0) {
        vsh::ShowButtonNavigation_Enter(true);
    }
    self->res = -1;
    self->cb = cb;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00034F20);
#endif

void func_000350A0(u8 *arg0) {
    if (arg0[0x10] != 0) {
        func_000350D0((s32) arg0);
    }
}

extern "C" void func_000350D0(s32 a0);

void func_000350D0(s32 a0) {
    s32 f;
    func_00005884(a0);
    f = *(s32 *)(a0 + 0x20);
    if (f != 0) {
        ((void (*)(void))f)();
        *(s32 *)(a0 + 0x20) = 0;
    }
    *(s32 *)(a0 + 0x24) = 0;
}

s32 func_00035114(void) {
    vsh::ShowButtonNavigation_Enter((bool) 0);
    vsh::ShowButtonNavigation_Back((bool) 0);
    return 1;
}

Class_00044E58::~Class_00044E58() {
    D_0004637C = 0;
}

extern "C" {
extern const char D_00044E70[];
extern const char D_00044E80[];
extern const char D_00044E90[];
extern const char D_00044EA0[];
}

Class_00044EB8::Class_00044EB8()
    : Class_00043FD0((M2C_UNK)D_00044E80, (M2C_UNK)D_00044E70),
      m44(D_00044E90), m108((void *)m68, 4, 0x28), m128(D_00044EA0) {
    f5C = 1;
    f64 = &f60;
    f4C = 0;
    f50 = 0;
    f54 = 0;
    f3C = 0;
    f60 = 0;
    for (s32 i = 0; i < 4; i++) {
        m68[i].f10 = 0;
    }
}
#endif
