/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

extern PsLL D_00045B9C;
extern PsLL D_00045BA8;




extern "C" s32 sceKernelGetThreadId(void);

#if FW_VERSION < 201
extern "C" s32 func_0002DA5C(s32 *out) {
    s32 i = 0;
    s32 tid = sceKernelGetThreadId();
    s32 n = D_00045BA8.count;
    *out = 0;
    if (n > 0) {
        do {
            OswTask *e = func_0002DD18(&D_00045BA8, i);
            i++;
            if (e->threadId == tid) {
                *out = e->task;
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
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION == 152
s32 *func_0002DB20(s32 arg0) {
    void *sp0;
    s32 *var_s0;
    s32 temp_v0;

    var_s0 = &D_0004A708;
    temp_v0 = func_0002D4DC(arg0, &sp0);
    if (temp_v0 != 0) {
        var_s0 = temp_v0 + 4;
    }
    return var_s0;
}
#endif

#if FW_VERSION == 150
s32 *func_0002DB20(s32 arg0) {
    void *sp0;
    s32 *var_s0;
    s32 temp_v0;

    var_s0 = &D_0004595C;
    temp_v0 = func_0002D4DC(arg0, &sp0);
    if (temp_v0 != 0) {
        var_s0 = temp_v0 + 4;
    }
    return var_s0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelChangeThreadPriority(s32, s32);
extern s32 D_0004432C[];
extern s32 D_00044388[];
extern "C" s32 func_0002DB58(s32, s32);

extern "C" s32 func_0002DB58(s32 arg0, s32 arg1) {
    s32 x;
    s32 obj = func_0002D4DC(arg0, (s32) &x);
    if (obj != 0) {
        *(s32 *) (obj + 0x28) = arg1;
        if (*(u8 *) (obj + 0x38) != 0) {
            if (sceKernelChangeThreadPriority(*(s32 *) (obj + 0x34), arg1) != 0) return -5;
        }
        return 0;
    }
#if FW_VERSION >= 103
    func_0002C76C((s32 *) "OSW_ER osw_task_set_priority(long unsigned int, long unsigned int)", D_0004432C, 0x15F, D_00044388);
#else
    func_0002C76C((s32 *) "OSW_ER osw_task_set_priority(long unsigned int, long unsigned int)", D_0004432C, 0x15D, D_00044388);
#endif
    return -5;
}
#endif

#if FW_VERSION == 150
struct SceKernelThreadInfo_2D {
    u32 pad0[0x10];
    u32 currentPriority;
    u32 pad1[0xB];
};


extern "C" s32 sceKernelReferThreadStatus(s32, void *);

extern "C" s32 func_0002F2A0(u32 taskId, u32 *out) {
    SceKernelThreadInfo_2D info;
    u32 tmp;
    OswTask *e = (OswTask *) func_0002D4DC(taskId, (s32) &tmp);
    if (e != 0) {
        if (sceKernelReferThreadStatus(e->threadId, &info) == 0) {
            return -5;
        }
        *out = info.currentPriority;
    } else {
        func_0002C76C((s32 *)"OSW_ER osw_task_get_priority(long unsigned int, OSW_DWORD*)", D_0004432C, (0x17B + LAYOUT_103_P2), D_00044388);
    }
    return 0;
}
#endif

#if FW_VERSION == 152
struct SceKernelThreadInfo_2D {
    u32 pad0[0x10];
    u32 currentPriority;
    u32 pad1[0xB];
};


extern "C" s32 sceKernelReferThreadStatus(s32, void *);

extern "C" s32 func_0002F2A0(u32 taskId, u32 *out) {
    SceKernelThreadInfo_2D info;
    u32 tmp;
    OswTask *e = (OswTask *) func_0002D4DC(taskId, (s32) &tmp);
    if (e != 0) {
        if (sceKernelReferThreadStatus(e->threadId, &info) == 0) {
            return -5;
        }
        *out = info.currentPriority;
    } else {
        func_0002C76C((s32 *)"OSW_ER osw_task_get_priority(long unsigned int, OSW_DWORD*)", D_0004432C, (0x17B + LAYOUT_103_P2), D_00044388);
    }
    return 0;
}
#endif

#if FW_VERSION < 150
struct SceKernelThreadInfo_2D {
    u32 pad0[0x10];
    u32 currentPriority;
    u32 pad1[0xB];
};

extern "C" s32 sceKernelReferThreadStatus(s32, void *);

extern "C" s32 func_0002DBE4(u32 taskId, u32 *out) {
    SceKernelThreadInfo_2D info;
    u32 tmp;
    OswTask *e = (OswTask *) func_0002D4DC(taskId, (s32) &tmp);
    if (e != 0) {
        if (sceKernelReferThreadStatus(e->threadId, &info) == 0) {
            return -5;
        }
        *out = info.currentPriority;
    } else {
#if FW_VERSION == 103
        func_0002C76C((s32 *)"OSW_ER osw_task_get_priority(long unsigned int, OSW_DWORD*)", D_0004432C, 0x17D, D_00044388);
#else
        func_0002C76C((s32 *)"OSW_ER osw_task_get_priority(long unsigned int, OSW_DWORD*)", D_0004432C, (0x17B + LAYOUT_103_P2), D_00044388);
#endif
    }
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002DC5C(s32 init, s32 prio) {
    if (prio == 0xFFFF && init == 1) new ((Class_00044588 *) &D_00045BA8) Class_00044588();
    if (prio == 0xFFFF && init == 0) ((Class_00044588 *) &D_00045BA8)->Class_00044588::~Class_00044588();
}

void func_0002DCD8(void) {
    func_0002DC5C(1, 0xFFFF);
}

void func_0002DCF8(void) {
    func_0002DC5C(0, 0xFFFF);
}

OswTask *func_0002DD18(void *arg0, s32 arg1) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = (s32 *) func_0002DEBC((s32) arg0, arg1);
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C((s32 *) "T CItemList<T>::Get(int) [with T = taskManagementItem*]", &D_00044518, 0x7E, &D_0004453C);
        var_v0 = 0;
    }
    return (OswTask *) var_v0;
}

extern "C" s32 func_0002DD68(PsLL *l, s32 v) {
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

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044518);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_0004453C);
#endif

#if FW_VERSION == 103
#define D_00044540 D_000472F0
#endif

#if FW_VERSION < 201
extern const char D_00044540[72] = "T CItemList<T>::Remove(int) [with T = taskManagementItem*]";

extern "C" s32 func_0002DDEC(PsLL *l, s32 i) {
    s32 v;
    PsLN *c;
    s32 r;
    if (i < 0 || i >= l->count) {
        func_0002C76C((s32 *) D_00044540, (s32 *) &D_00044518, 0x53, (s32 *) &D_0004453C);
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

extern "C" s32 sce_paf_private_fopen(char *, const char *);
extern "C" s32 *func_0002DF54(char *a0);

extern "C" s32 *func_0002DF54(char *a0) {
    s32 *o = ((s32 *(*)(s32))func_0002F30C)(4);
    if (o == 0) return 0;
    s32 f = sce_paf_private_fopen(a0, "r");
    o[0] = f;
    if (f == 0) {
        sce_paf_private_free((s32)o);
        return 0;
    }
    return o;
}
#endif

#if FW_VERSION < 152
s32 func_0002DFC8(void **file) {
    s32 var_s1;

    var_s1 = 0;
    if (file != NULL) {
        if (sce_paf_private_fclose(*file) == -1) {
            var_s1 = 1;
        }
        func_0002F328((s32) file);
    }
    return var_s1;
}
#endif

#if FW_VERSION == 152
s32 func_0002DFC8(void **file) {
    s32 var_s1;

    var_s1 = 0;
    if (file != NULL) {
        var_s1 = ~sce_paf_private_fclose(*file) == 0;
        func_0002F328((s32) file);
    }
    return var_s1;
}
#endif

#if FW_VERSION < 201
s32 func_0002E020(void *buf, u32 size, u32 count, void **file) {
    return sce_paf_private_fread(buf, size, count, *file);
}

s32 func_0002E03C(void **file, s32 offset, s32 whence) {
    return sce_paf_private_fseek(*file, offset, whence);
}

s32 func_0002E058(void **file) {
    return sce_paf_private_ftell(*file);
}

s32 func_0002E074(s32 a0, s32 *a1) {
    s32 st[24];
    s32 r = sceIoGetstat(a0, st);
    if (r == 0) *a1 = st[2];
    return r;
}

void func_0002E0A8(VideoStateObj *arg0, s32 arg1) {
    arg0->unk00 = (s32) (func_0002F2C8(arg1) & 1);
    arg0->unk04 = func_0002F2E0(arg1 + 2);
}

void func_0002E0F4(s32 *arg0, const u8 *arg1) {
    s32 temp_v0;

    temp_v0 = arg1[0] << 8;
    *arg0 = temp_v0;
    *arg0 = temp_v0 | arg1[1];
}

s32 func_0002E110(VideoStateObj *obj) {
    obj->unk00 = 0;
    obj->unk04 = 0;
    sce_paf_private_memset((s32) &obj->unk08, 0, 0x100);
    return 0;
}

extern "C" {
    extern const char D_000445D4[];
    extern const char D_000445B4[];
    void sce_paf_private_bzero(void *, u32);
    char *sce_paf_private_strcat(char *, const char *);
    s32 sce_paf_private_strncmp(const char *, const char *, u32);
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0002DFC8(void **file);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* the version string of a check which was compiled out */
extern const char kUmdvVersion2E144[8] = "0041";
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_0004459C);
#endif

#if FW_VERSION < 201
s32 func_0002E304(s32 arg0) {
    s32 temp_v0;

    temp_v0 = (*(void **)(arg0));
    if (temp_v0 != 0) {
        func_0002F328(temp_v0);
        (*(void **)(arg0)) = 0;
    }
    return 0;
}

s32 func_0002E344(u8 **arg0, u8 *arg1) {
    u8 *temp_s0;
    u8 *temp_s2;

    temp_s0 = *arg0;
    temp_s2 = temp_s0 + 0x28;
    sce_paf_private_strncpy(arg1, temp_s0 + 4, 4);
    arg1[4] = temp_s2[7];
    sce_paf_private_strncpy(arg1 + 5, temp_s0 + 0x31, (s32) temp_s2[8]);
    arg1[temp_s2[8] + 5] = 0;
    return 0;
}

s32 func_0002E3B8(s32 *arg0, char *arg1) {
    sce_paf_private_memcpy(arg1, *arg0 + 4, 4);
    arg1[4] = 0;
    return 0;
}

s32 func_0002E3F8(VideoStateObj *arg0, s32 * arg1) {
    *arg1 = arg0->unk04;
    return 0;
}

struct Cur2E408 { s32 p; s32 *owner; };

s32 VideoStateObj::Method_2E408(s32 idx, Cur2E408 *out) {
    s32 r = 0;
    s32 base = unk00;
    s32 a = func_0002F2E0(base + 8) + base;
    if (idx >= 0 && idx < unk04) {
        s32 p = a + 6;
        if (idx > 0) {
            s32 i = idx;
            do {
                i -= 1;
                p = func_0002F2E0(p) + p + 4;
            } while (i != 0);
        }
        out->p = p;
        out->owner = (s32 *) this;
    } else {
        r = 6;
    }
    return r;
}

extern "C" s32 func_0002E4B8(s32 *a0, u8 *a1);

extern "C" s32 func_0002E4B8(s32 *a0, u8 *a1) {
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

/* one play item: clip name and its IN/OUT times */
struct Out2E5FC {
    u32 len;
    char str[0x20];
    u8 in[8];  /* 0x24 */
    u8 out[8]; /* 0x2C */
};

extern "C" s32 func_0002E5FC(s32 *arg0, s32 idx, Out2E5FC *item) {
    s32 p = func_0002E56C(arg0);

    if (idx >= 0 && idx < func_0002F2C8(p + 6)) {
        p += 8;
        for (s32 i = 0; i < idx; i++) {
            p = func_0002F2E0(p) + p + 4;
        }
        item->len = func_0002F2C8(p + 4);
        const void *name = (const void *)(p + 6);
        sce_paf_private_memcpy(item->str, name, item->len);
        item->str[item->len] = '\0';
        idx = (item->len & 1) + (s32)item->len; /* index reused for the padded name length */
        s32 q = idx + p;
        func_0002E0A8((VideoStateObj *)(item->in), q + 8);
        func_0002E0A8((VideoStateObj *)(item->out), q + 0xE);
        return 0;
    }
    return 6;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0003089C(s32 *arg0, s32 *arg1) {
    s32 b = func_0002E598(arg0);

    arg1[0] = func_0002F2C8(b + 4);
    arg1[1] = b + 6;
    return 0;
}

extern "C" s32 func_000308E8(ClipTable *t, s32 idx, ClipRecord **out) {
    if (idx < 0 || idx >= t->count) {
        return 6;
    }
    *out = t->items;
    if (idx > 0) {
        do {
            ++*out;
        } while (--idx != 0);
    }
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_0002FD88(s32 *arg0, s32 *arg1) {
    s32 b = func_0002E598(arg0);

    arg1[0] = func_0002F2C8(b + 4);
    arg1[1] = b + 6;
    return 0;
}

extern "C" s32 func_0002FDD4(ClipTable *t, s32 idx, ClipRecord **out) {
    if (idx < 0 || idx >= t->count) {
        return 6;
    }
    *out = t->items;
    if (idx > 0) {
        do {
            ++*out;
        } while (--idx != 0);
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_0002E6CC(s32 *arg0, s32 *arg1) {
    *arg1 = func_0002F2C8(func_0002E598(arg0) + 4);
    return 0;
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445A4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445C4);

struct Rec_2E704 {
    u32 f0;
    u32 len;
    u32 f8;
    u32 fc[2];
    u32 f14;
    u32 f18;
    char str[1];
};
#endif

#if FW_VERSION == 100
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
        func_0002E0A8((VideoStateObj *)(out->fc), p + 4);
        out->f14 = p[0xA];
        out->f18 = func_0002F2E0(p + 0xC);
    } else {
        return 6;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" {
    extern const char D_000445E4[];
    char *sce_paf_private_strcpy(char *, const char *);
    char *sce_paf_private_strcat(char *, const char *);
}
#endif

#if FW_VERSION == 150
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
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
extern "C" {
    extern const char D_000445E4[];
    char *sce_paf_private_strcpy(char *, const char *);
    char *sce_paf_private_strcat(char *, const char *);
}
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445D4);
#endif

#if FW_VERSION == 100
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

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445D4);
#endif

#if FW_VERSION < 201
extern "C" {
    extern const char D_000445A4[];
    extern const char D_000445C4[];
    s32 sce_paf_private_memcmp(const void *, const void *, u32);
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0002E8CC(const char *name, u8 *dir, void **outObj, u32 *outSize, s32 *outFp) {
    char buf[0x100];
    u8 *hdr;
    s32 ret;
    u32 n;
    outObj[1] = dir;
    sce_paf_private_strncpy((s32)buf, (s32)(dir + 8), 0xFF);
    sce_paf_private_strcat(buf, "CLIPINF/");
    sce_paf_private_strcat(buf, name);
    sce_paf_private_strcat(buf, D_000445C4);
    *outFp = ((s32 (*)(const char *))func_0002DF54)(buf);
    hdr = 0;
    ret = 2;
    if (*outFp == 0) {
        goto err;
    }
    hdr = ((u8 *(*)(s32))func_0002F30C)(0x48);
    if (hdr == 0) {
        ret = 4;
        goto err;
    }
    n = ((u32 (*)(void *, s32, s32, s32))func_0002E020)(hdr, 1, 0x28, *outFp);
    if (n == 0x28) {
        *outSize = func_0002F2E0((s32)(hdr + 0xC));
        if (((s32 (*)(s32, s32, s32))func_0002E03C)(*outFp, 0, 0) != 0) {
            ret = 0xA;
            goto err;
        }
        ((void (*)(void *))func_0002F328)(hdr);
        hdr = 0;
        *outObj = ((void *(*)(s32))func_0002F30C)(*outSize + 0x20);
        if (*outObj == 0) {
            ret = 4;
            goto err;
        }
        n = ((u32 (*)(void *, s32, u32, s32))func_0002E020)(*outObj, 1, *outSize, *outFp);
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
    *outObj = 0;
    ((void (*)(s32))func_0002DFC8)(*outFp);
    *outFp = 0;
    *outObj = 0;
    *outSize = 0;
done:
    return ret;
}
#endif

#if FW_VERSION < 201
s32 func_0002EA60(s32 *arg0, char *arg1) {
    sce_paf_private_memcpy(arg1, *arg0 + 4, 4);
    arg1[4] = 0;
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

s32 func_0002EAE0(void ** arg0, VideoStateObj *arg1) {
    const u8 *temp_s0;

    temp_s0 = (const u8 *) *arg0;
    sce_paf_private_memcpy(arg1, (s32) (temp_s0 + 4), 4);
    arg1->unk04 = (s32) temp_s0[0x2E];
    return 0;
}

s32 func_0002EB28(s32 *arg0, MnvTitleInfo *arg1) {
    s32 temp_s0;
    const u8 *temp_s0_2;

    temp_s0 = *arg0;
    temp_s0_2 = (const u8 *) (temp_s0 + func_0002F2E0(temp_s0 + 8));
    arg1->data = temp_s0_2;
    arg1->count = (s32) temp_s0_2[0x11];
    return 0;
}

s32 func_0002EB70(s32 *arg0, void *arg1) {
    s32 temp_s1;

    temp_s1 = *arg0;
    func_0002E0A8((VideoStateObj *)(arg1), temp_s1 + 4);
    func_0002E0A8((VideoStateObj *)(arg1 + 8), temp_s1 + 0xA);
    return 0;
}

s32 func_0002EBC0(VideoStateObj *arg0, s32 * arg1) {
    *arg1 = arg0->unk04;
    return 0;
}

extern "C" s32 func_0002EBD0(u32 *in, s32 *out) {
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00030DE8(VideoTagBuf *arg0, s8 *arg1) {
    u8 *temp_a2;

    temp_a2 = arg0->data;
    arg1[0] = (s8) (temp_a2[0] >> 4);
    arg1[1] = (s8) (temp_a2[0] & 0xF);
    arg1[2] = (s8) (temp_a2[1] >> 4);
    arg1[3] = (s8) (temp_a2[1] & 1);
    return 0;
}

s32 func_00030E24(VideoTagBuf *arg0, s8 *arg1) {
    u8 *temp_s0;

    temp_s0 = arg0->data;
    arg1[0] = (s8) (temp_s0[0] >> 4);
    sce_paf_private_memcpy(arg1 + 1, (s32) (temp_s0 + 2), 2);
    ((u8 *)arg1)[3] = temp_s0[4];
    arg1[4] = (s8) (temp_s0[5] >> 4);
    arg1[5] = (s8) (temp_s0[5] & 0xF);
    return 0;
}

s32 func_00030E90(VideoTagBuf *arg0, s8 *arg1) {
    u8 *temp_s0;

    temp_s0 = arg0->data;
    arg1[0] = (s8) (temp_s0[0] >> 4);
    sce_paf_private_memcpy(arg1 + 1, (s32) (temp_s0 + 2), 2);
    arg1[3] = (s8) (temp_s0[5] >> 4);
    arg1[4] = (s8) (temp_s0[5] & 1);
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_000302D4(VideoTagBuf *arg0, s8 *arg1) {
    u8 *temp_a2;

    temp_a2 = arg0->data;
    arg1[0] = (s8) (temp_a2[0] >> 4);
    arg1[1] = (s8) (temp_a2[0] & 0xF);
    arg1[2] = (s8) (temp_a2[1] >> 4);
    arg1[3] = (s8) (temp_a2[1] & 1);
    return 0;
}

s32 func_00030310(VideoTagBuf *arg0, s8 *arg1) {
    u8 *temp_s0;

    temp_s0 = arg0->data;
    arg1[0] = (s8) (temp_s0[0] >> 4);
    sce_paf_private_memcpy(arg1 + 1, (s32) (temp_s0 + 2), 2);
    ((u8 *)arg1)[3] = temp_s0[4];
    arg1[4] = (s8) (temp_s0[5] >> 4);
    arg1[5] = (s8) (temp_s0[5] & 0xF);
    return 0;
}

s32 func_0003037C(VideoTagBuf *arg0, s8 *arg1) {
    u8 *temp_s0;

    temp_s0 = arg0->data;
    arg1[0] = (s8) (temp_s0[0] >> 4);
    sce_paf_private_memcpy(arg1 + 1, (s32) (temp_s0 + 2), 2);
    arg1[3] = (s8) (temp_s0[5] >> 4);
    arg1[4] = (s8) (temp_s0[5] & 1);
    return 0;
}
#endif

#if FW_VERSION < 201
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

extern "C" s32 func_0002EBD0(u32 *, s32 *);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002EC84(u8 **obj, s32 idx, StreamInfo_2EC84 *out) {
    u8 *base = obj[0];
    if (idx < 0 || idx >= (s32)obj[1]) {
        return 6;
    }
    u8 *p = base + 0x12;
    for (s32 i = 0; i < idx; i++) {
        p = (u8 *)(func_0002F2E0((s32)(p + 2)) + (u32)p + 6);
    }
    func_0002E0F4((s32 *)out, p);
    s32 type;
    if (func_0002EBD0((u32 *)out, &type) != 0) {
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct StreamInfo_2EC84_103 {
    u32 f0;
    s32 type;
    u8 *desc;
    s32 extraLen;
    u8 *extra;
};
extern "C" s32 func_0002EBD0(u32 *, s32 *);

extern "C" s32 func_0002EC84(u8 **obj, s32 idx, StreamInfo_2EC84_103 *out) {
    u8 *base = obj[0];
    if (idx >= 0 && idx < (s32)obj[1]) {
        u8 *p = base + 0x12;
        for (s32 i = 0; i < idx; i++) {
            p = (u8 *)(func_0002F2E0((s32)(p + 2)) + (u32)p + 6);
        }
        func_0002E0F4((s32 *)out, p);
        s32 type;
        if (func_0002EBD0((u32 *)out, &type) != 0) {
            return 6;
        }
        out->type = type;
        out->desc = p + 6;
        out->extraLen = p[0xD];
        if (out->extraLen == 0) {
            out->extra = 0;
        } else {
            out->extra = p + 0xE;
        }
        return 0;
    }
    return 6;
}
#endif

#if FW_VERSION < 201
s32 func_0002EE38(s32 *arg0, s32 *arg1) {
    s32 p = *arg0;
    *arg1 = p + func_0002F2E0(p + 0x10);
    return 0;
}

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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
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
    *out = 0;
done:
    return ret;
err10:
    ret = 0xA;
    goto free_err;
}
#endif

#if FW_VERSION < 201
s32 func_0002EFB8(s32 arg0) {
    func_0002F328(arg0);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00031160);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003064C);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002EBD0(u32 *, s32 *);

struct Out2EFD8 {
    s32 id;
    void *buf;
    s32 count;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002EFD8(void *a0, s32 idx, u8 *base, s32 baseOff, void *fp, Out2EFD8 *out) {
    u8 *entry = base + idx * 10;
    func_0002E0F4((s32 *) out, entry);
    s32 type;
    s32 nread;
    s32 r = func_0002EBD0((u32 *)out, &type);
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
#endif

#if FW_VERSION < 201
s32 func_0002F224(VideoStateObj *arg0, s32 arg1) {
    return arg0->unk04 + (arg1 * 0xA);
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
#if FW_VERSION >= 103
    *a1 = ((u32)func_0002F2C8((s32)a0) >> 1) & 0x7FF;
#else
    *a1 = ((u32)func_0002F2C8((s32)a0) >> 1) & 0xFFF;
#endif
    return t;
}

void func_0002F2AC(s32 arg0) {
    func_0002F2E0(arg0 + 6);
}

s32 func_0002F2C8(s32 arg0) {
    return (((const u8 *) arg0)[1] + (((const u8 *) arg0)[0] << 8)) & 0xFFFF;
}

s32 func_0002F2E0(s32 arg0) {
    return (((const u8 *) arg0)[0] << 0x18) + (((const u8 *) arg0)[1] << 0x10) + (((const u8 *) arg0)[2] << 8) + ((const u8 *) arg0)[3];
}
#endif

#if FW_VERSION == 100
s32 *func_0002F30C(s32 arg0) {
    return (s32 *) sce_paf_private_malloc(arg0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0002F30C(s32 arg0) {
    sce_paf_private_malloc();
}
#endif

#if FW_VERSION == 152
void func_0002F328(void *p) { if (p) { sce_paf_private_free(p); } }
#endif

#if FW_VERSION == 150
void func_0002F328(void *p) { if (p) { sce_paf_private_free(p); } }
#endif

#if FW_VERSION == 103
void func_0002F328(void *p) { if (p) { sce_paf_private_free(p); } }
#endif

#if FW_VERSION == 100
void func_0002F328(void *p) { if (p) { sce_paf_private_free(p); } }
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003143C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00030928);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445F8);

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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 150
extern "C" {
extern u8 *D_0004AB90[];
extern u8 D_0004B310[];
void func_0003143C(u8 *dst, u8 *src, s32 width, s32 height);
}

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
        u8 **rowPtrs = D_0004AB90;
        for (i = 0; i < (s32)height; i++) {
            rowPtrs[i] = D_0004B310 + ((width + 1) >> 1) * i;
        }
        png_read_image(pngPtr, rowPtrs);
    }
    png_read_end(pngPtr, infoPtr);
done:
    png_destroy_read_struct(&pngPtr, &infoPtr, 0);
    out->bufSize = (height * width) >> 1;
    func_0003143C(dst, D_0004B310, width, height);
    return ret;
}
#endif

#if FW_VERSION == 152
extern "C" {
extern u8 *D_0004A9B0[];
extern u8 D_0004B130[];
void func_0003143C(u8 *dst, u8 *src, s32 width, s32 height);
}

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
        u8 **rowPtrs = D_0004A9B0;
        for (i = 0; i < (s32)height; i++) {
            rowPtrs[i] = D_0004B130 + ((width + 1) >> 1) * i;
        }
        png_read_image(pngPtr, rowPtrs);
    }
    png_read_end(pngPtr, infoPtr);
done:
    png_destroy_read_struct(&pngPtr, &infoPtr, 0);
    out->bufSize = (height * width) >> 1;
    func_0003143C(dst, D_0004B130, width, height);
    return ret;
}
#endif

#if FW_VERSION == 103
extern "C" {
extern u8 *D_00048A30[];
extern u8 D_000491B0[];
void func_00030928(u8 *dst, u8 *src, s32 width, s32 height);
}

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
        u8 **rowPtrs = D_00048A30;
        for (i = 0; i < (s32)height; i++) {
            rowPtrs[i] = D_000491B0 + ((width + 1) >> 1) * i;
        }
        png_read_image(pngPtr, rowPtrs);
    }
    png_read_end(pngPtr, infoPtr);
done:
    png_destroy_read_struct(&pngPtr, &infoPtr, 0);
    out->bufSize = (height * width) >> 1;
    func_00030928(dst, D_000491B0, width, height);
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00030EA0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000319F8);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00031A3C);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00031BF8);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00031D44);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00031E28);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00031F0C);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003233C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00030EE4);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00030F28);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000310E4);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00031230);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002F7A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000326F4);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN16Class_000446E8_3D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN16Class_000446E8_3D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN16Class_000446E8_3D0Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN16Class_000446E8_2D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN16Class_000446E8_2D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN16Class_000446E8_2D0Ev);
#endif

#if FW_VERSION == 150
extern char D_000446E8[];
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
struct VidPrimObj;
#endif

#if FW_VERSION == 150
extern "C" s32 func_00030040(VidPrimObj *);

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
    void InitC2(void *arg1);
    void InitC1(void *arg1);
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
    new ((void *)(&self->prim0)) paf::PhSPrim(*(paf::PhSRender *)(r));
    func_00004D64(&self->rcF0, 0);
    new ((void *)(&self->prim[0])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[1])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[2])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[3])) paf::PhSPrim(*(paf::PhSRender *)(r));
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
    func_00030040((VidPrimObj *) self);
}
#endif

#if FW_VERSION == 152
struct VidPrimObj;
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_0002FFE0(VidPrimObj *a0) {
    s32 *p = (s32 *)a0->surf420->Lock();
    if (p != 0) {
        s32 i = 0xBF;
        p += 0xF000;
        do {
            i--;
            *p++ = 0;
        } while (i != -1);
    }
    a0->surf420->Unlock();
    a0->flag414 = 0;
}
#endif

#if FW_VERSION == 103
extern char D_000446E8[];

struct VidPrimObj;

extern "C" s32 func_00030040(VidPrimObj *);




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
    void InitC2(void *arg1);
    void InitC1(void *arg1);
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
    new ((void *)(&self->prim0)) paf::PhSPrim(*(paf::PhSRender *)(r));
    func_00004D64(&self->rcF0, 0);
    new ((void *)(&self->prim[0])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[1])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[2])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[3])) paf::PhSPrim(*(paf::PhSRender *)(r));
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
    func_00030040((VidPrimObj *) self);
}


extern "C" void func_0002FFE0(VidPrimObj *a0);

extern "C" {
s32 sceMpegBaseCscInit(s32);
}

extern "C" s32 func_00030040(VidPrimObj *obj) {
    void *m420 = &obj->surf420;
    void *m424 = &obj->frame424_103;
    void *frame = ::operator new(0x78);
    new (frame) paf::Surface(0x1E0, 0x110, (ImageMode)3, (ImageOrder)1, true, 1, 0, 0);
    func_00004FD4((s32)m424, (s32)frame);
    void *pixels = obj->frame424_103->Lock();
    void *surf = ::operator new(0x78);
    new (surf) paf::Surface(0x100, 0x1E1, (ImageMode)3, (ImageOrder)1, false, 1, pixels, 0);
    func_00004FD4((s32)m420, (s32)surf);
    obj->frame424_103->Unlock();
    func_0002FFE0(obj);
    sceMpegBaseCscInit(0x100);
    obj->flag428 = false;
    vec4 v;
    vec4 *p = &v;
    f32 z = 0.0f;
    f32 h = 135.0f;
    f32 o = 1.0f;
    p->x = z; p->y = h; p->z = z; p->w = o;
    obj->prim280.SetStyle(0x10, *(const vec4 *)(p));
    f32 w = 480.0f;
    f32 t = 2.0f;
    p->x = w; p->y = t; p->z = z; p->w = o;
    obj->prim280.SetStyle(0x12, *(const vec4 *)(p));
    p->x = z; p->y = -135.0f; p->z = z; p->w = o;
    obj->prim340.SetStyle(0x10, *(const vec4 *)(p));
    p->x = w; p->y = t; p->z = z; p->w = o;
    obj->prim340.SetStyle(0x12, *(const vec4 *)(p));
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00030040);
#endif

#if FW_VERSION == 103
extern "C" {
void func_00033284(void *);
}

void VideoStateObj::Method_301A4(vec4 *v) {
    *(vec4 *) &this->unk20 = *v;
    bool full = (v->x == 480.0f && v->y == 272.0f);
    this->unk412 = full;
    paf::PhHandler *h = (paf::PhHandler *) this->unk04;
    if (__builtin_expect(h != 0, 0)) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        ev.unkC = (this->unk412 != 0);
        h->DoCallBack(0x80005, &ev);
    }
    func_00033284(this);
}
#endif

#if FW_VERSION == 150
extern "C" {
void func_00034720(void *);
}

void VideoStateObj::Method_301A4(vec4 *v) {
    *(vec4 *) &this->unk20 = *v;
    bool full = (v->x == 480.0f && v->y == 272.0f);
    this->unk412 = full;
    paf::PhHandler *h = (paf::PhHandler *) this->unk04;
    if (__builtin_expect(h != 0, 0)) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        ev.unkC = (this->unk412 != 0);
        h->DoCallBack(0x80005, &ev);
    }
    func_00034720(this);
}
#endif

#if FW_VERSION == 152
extern char D_000446E8[];

struct VidPrimObj;

extern "C" s32 func_00030040(VidPrimObj *);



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
    void InitC2(void *arg1);
    void InitC1(void *arg1);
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
    new ((void *)(&self->prim0)) paf::PhSPrim(*(paf::PhSRender *)(r));
    func_00004D64(&self->rcF0, 0);
    new ((void *)(&self->prim[0])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[1])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[2])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[3])) paf::PhSPrim(*(paf::PhSRender *)(r));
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
    func_00030040((VidPrimObj *) self);
}

extern "C" {
void func_00034720(void *);
}

void VideoStateObj::Method_301A4(vec4 *v) {
    *(vec4 *) &this->unk20 = *v;
    bool full = (v->x == 480.0f && v->y == 272.0f);
    this->unk412 = full;
    paf::PhHandler *h = (paf::PhHandler *) this->unk04;
    if (__builtin_expect(h != 0, 0)) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        ev.unkC = (this->unk412 != 0);
        h->DoCallBack(0x80005, &ev);
    }
    func_00034720(this);
}
#endif

#if FW_VERSION == 150
struct Obj30294 {
    u8 pad0[0x4B0];
    u8 sF0[0x7A8];
    u8 s424[0x19C];
    s32 f5C4;
    s32 f5C8;
    void *f5CC;
    void *f5D0;
    void *f5D4;
    void *f5D8;
    void *f5DC;
    void *f5E0;
    void *f5E4;
    void *f5E8;
};
#endif

#if FW_VERSION == 152
extern "C" s32 func_00030040(VidPrimObj *);




struct Obj30294 {
    u8 pad0[0xF0 + PER_FW(0, 0x3C0, 0x3C0, 0x3C0)];
    u8 sF0[0x334 + PER_FW(0, 0x314, 0x474, 0x474)];
    u8 s424[0x1A0 - LAYOUT_103_P4];
    s32 f5C4;
    s32 f5C8;
    void *f5CC;
    void *f5D0;
    void *f5D4;
    void *f5D8;
    void *f5DC;
    void *f5E0;
    void *f5E4;
    void *f5E8;
};

extern "C" s32 func_00030294(struct Obj30294 *obj, s32 surf_v, s32 mode) {
    paf::Surface **surf = (paf::Surface **)surf_v;
    if (mode == 0) {
        func_00004FD4((s32)obj->sF0, (s32)*surf);
    } else if (mode == 2) {
        func_00004FD4((s32)obj->s424, (s32)*surf);
        u32 p = (u32)(*surf)->Lock();
        if (p == 0) {
            return 0;
        }
        if ((p & 0xF) != 0) {
            p = (p - (p & 0xF)) + 0x10;
        }
        obj->f5CC = (void *)p;
        p += 0x15900;
        obj->f5D0 = (void *)p;
        p += 0x14A00;
        obj->f5DC = (void *)p;
        p += 0xAC80;
        obj->f5E0 = (void *)p;
        obj->f5D4 = obj->f5CC;
        obj->f5D8 = obj->f5D0;
        obj->f5E4 = obj->f5DC;
        obj->f5E8 = obj->f5E0;
        paf::Surface *s = *surf;
        obj->f5C4 = 1;
        obj->f5C8 = 1;
        s->Unlock();
    }
    return 0;
}
#endif

#if FW_VERSION == 103
struct Obj30294 {
    u8 pad0[0xF0 + PER_FW(0, 0x3C0, 0x3C0, 0x3C0)];
    u8 sF0[0x334 + PER_FW(0, 0x314, 0x474, 0x474)];
    u8 s424[0x1A0 - LAYOUT_103_P4];
    s32 f5C4;
    s32 f5C8;
    void *f5CC;
    void *f5D0;
    void *f5D4;
    void *f5D8;
    void *f5DC;
    void *f5E0;
    void *f5E4;
    void *f5E8;
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
extern "C" s32 func_00030294(struct Obj30294 *obj, s32 surf_v, s32 mode) {
    paf::Surface **surf = (paf::Surface **)surf_v;
    if (mode == 0) {
        func_00004FD4((s32)obj->sF0, (s32)*surf);
    } else if (mode == 2) {
        func_00004FD4((s32)obj->s424, (s32)*surf);
        u32 p = (u32)(*surf)->Lock();
        if (p == 0) {
            return 0;
        }
        if ((p & 0xF) != 0) {
            p = (p - (p & 0xF)) + 0x10;
        }
        obj->f5CC = (void *)p;
        p += 0x15900;
        obj->f5D0 = (void *)p;
        p += 0x14A00;
        obj->f5DC = (void *)p;
        p += 0xAC80;
        obj->f5E0 = (void *)p;
        obj->f5D4 = obj->f5CC;
        obj->f5D8 = obj->f5D0;
        obj->f5E4 = obj->f5DC;
        obj->f5E8 = obj->f5E0;
        paf::Surface *s = *surf;
        obj->f5C4 = 1;
        obj->f5C8 = 1;
        s->Unlock();
    }
    return 0;
}
#endif

#if FW_VERSION == 103
struct C3049C;
extern "C" {
    extern s32 D_000453A8;
    s32 sceKernelGetThreadCurrentPriority(void);
    s32 sceKernelChangeThreadPriority(s32, s32);
    void func_0003057C(struct Obj_3057C *, struct Sub_3057C *);
    void func_00031828(struct Render31828 *, struct SubWrap31828 *);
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
        w2->DoCallBack(0x80002, &ev);
        u8 *sub = (u8 *)w2 + 0x34C;
        if (sub != 0 && *(s32 *)(sub + 0xC) != 2) {
            func_0003057C((Obj_3057C *)o, (Sub_3057C *)sub);
            func_00031828((Render31828 *)o, (SubWrap31828 *)sub);
        } else {
            func_0003049C((C3049C *)o);
        }
    }
    if (prio > 0) {
        sceKernelChangeThreadPriority(0, prio);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00030378);
#endif

#if FW_VERSION == 150
struct C3049C;
extern "C" {
    extern s32 D_000453A8;
    s32 sceKernelGetThreadCurrentPriority(void);
    s32 sceKernelChangeThreadPriority(s32, s32);
    void func_0003057C(struct Obj_3057C *, struct Sub_3057C *);
    void func_00031828(struct Render31828 *, struct SubWrap31828 *);
    void func_0003049C(C3049C *);
}

struct C3049C { u8 pad0[4]; paf::PhWidget *w; u8 pad8[0x18]; vec4 color; u8 pad30[0xD0 + PER_FW(0, 0x3C0, 0x3C0, 0x3C0)]; paf::PhSPrim prim; };
extern "C" void func_0003050C(s32 *a0);

extern "C" void func_0003049C(C3049C *a) {
    a->prim.SetStyle(0x12, a->color);
    vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
    a->prim.Render(a->w, v);
    func_0003050C((s32 *)a);
}
#endif

#if FW_VERSION == 152
struct C3049C;

extern "C" {
extern s32 D_000453A8;
s32 sceKernelGetThreadCurrentPriority(void);
s32 sceKernelChangeThreadPriority(s32, s32);
void func_0003057C(struct Obj_3057C *, struct Sub_3057C *);
void func_00031828(struct Render31828 *, struct SubWrap31828 *);
void func_0003049C(C3049C *);
}


struct C3049C { u8 pad0[4]; paf::PhWidget *w; u8 pad8[0x18]; vec4 color; u8 pad30[0xD0 + PER_FW(0, 0x3C0, 0x3C0, 0x3C0)]; paf::PhSPrim prim; };

extern "C" void func_0003050C(s32 *a0);

extern "C" void func_0003049C(C3049C *a) {
    a->prim.SetStyle(0x12, a->color);
    vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
    a->prim.Render(a->w, v);
    func_0003050C((s32 *)a);
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00030040(VidPrimObj *);

extern "C" {
extern s32 D_000453A8;
s32 sceKernelGetThreadCurrentPriority(void);
s32 sceKernelChangeThreadPriority(s32, s32);
void func_0003057C(struct Obj_3057C *, struct Sub_3057C *);
void func_00031828(struct Render31828 *, struct SubWrap31828 *);
void func_0003049C(C3049C *);
}


struct C3049C { u8 pad0[4]; paf::PhWidget *w; u8 pad8[0x18]; vec4 color; u8 pad30[0xD0 + PER_FW(0, 0x3C0, 0x3C0, 0x3C0)]; paf::PhSPrim prim; };

extern "C" void func_0003050C(s32 *a0);

extern "C" void func_0003049C(C3049C *a) {
    a->prim.SetStyle(0x12, a->color);
    vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
    a->prim.Render(a->w, v);
    func_0003050C((s32 *)a);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_0003050C(s32 *a0) {
    paf::PhHandler *h = (paf::PhHandler *)a0[1];
    if (h) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        h->DoCallBack(0x80003, &ev);
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003057C);
#endif

#if FW_VERSION == 150
struct C3049C;
extern "C" {
    extern s32 D_000453A8;
    s32 sceKernelGetThreadCurrentPriority(void);
    s32 sceKernelChangeThreadPriority(s32, s32);
    void func_0003057C(struct Obj_3057C *, struct Sub_3057C *);
    void func_00031828(struct Render31828 *, struct SubWrap31828 *);
    void func_0003049C(C3049C *);
}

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
    u8 pad08[0x18];
    f32 viewW;          /* +0x20 */
    f32 viewH;          /* +0x24 */
    u8 pad28[8];
    paf::PhSPrim prim;  /* +0x30 */
    u8 padF0[0x310];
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
    u8 pad429[7];
    vec4 stripPos[8];   /* +0x430 */
    vec4 stripPos2[8];  /* +0x4B0, one line higher (second field) */
    s32 stripCount;     /* +0x530 */
    u32 unk534;         /* +0x534 */
    s32 unk538;         /* +0x538 */
    s32 unk53C;         /* +0x53C */
    s32 unk540;         /* +0x540 */
    u8 pad544[0x40];
    u32 lumaRows;       /* +0x584 */
    u32 chromaRows;     /* +0x588 */

    void Method_30E7C();
};

struct Yuv_30A50;
struct Frame_30D98;
extern "C" {
s32 func_00031E38(u8);
void func_00030D98(u8 *, Frame_30D98 *);
void func_00030A50(Yuv_30A50 *, u32 *, bool);
void func_00031740(u8 *);
}

struct Yuv_30A50 {
    u8 pad0[0x400 + LAYOUT_150_P2096 + LAYOUT_152_M2096];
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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00030A50);
#endif

#if FW_VERSION == 103
struct Yuv_30A50;
struct Frame_30D98;
extern "C" {
s32 func_00031E38(u8);
void func_00030D98(u8 *, Frame_30D98 *);
void func_00030A50(Yuv_30A50 *, u32 *, bool);
void func_00031740(u8 *);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
extern "C" void sceMpegBaseYCrCbCopy(void *, void *, s32);
#endif

#if FW_VERSION == 103
struct Yuv_30A50 {
    u8 pad0[0x400 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096];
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000343FC(VideoDispState150 *arg0) {
    arg0->dst[0] = arg0->src[0];
    arg0->dst[4] = arg0->src[1];
    arg0->dst[2] = arg0->src[4];
    arg0->dst[6] = arg0->src[5];
    arg0->dst[1] = arg0->src[2];
    arg0->dst[3] = arg0->src[6];
    arg0->dst[5] = arg0->src[3];
    arg0->dst[7] = arg0->src[7];
    func_00030BD8((s32) arg0, (s32) arg0->unkC41);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
typedef struct VideoDispState100 {
    u8 pad0[0x411 + LAYOUT_103_P1744 + LAYOUT_150_M1744];
    u8 unk411;
    u8 pad412[0x152];
    s32 dst[8];
    u8 pad584[0x48];
    s32 src[8];
} VideoDispState100;
#endif

#if FW_VERSION == 103
void func_00030B7C(VideoDispState100 *arg0) {
    arg0->dst[0] = arg0->src[0];
    arg0->dst[4] = arg0->src[1];
    arg0->dst[2] = arg0->src[4];
    arg0->dst[6] = arg0->src[5];
    arg0->dst[1] = arg0->src[2];
    arg0->dst[3] = arg0->src[6];
    arg0->dst[5] = arg0->src[3];
    arg0->dst[7] = arg0->src[7];
    func_00030BD8((s32) arg0, (s32) arg0->unk411);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00030BD8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044690);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044694);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044698);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_0004469C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000446A0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000446A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000494D4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000446A8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000494DC);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00047470);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000446AC);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000446B0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_0004747C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000446B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000494E8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000494EC);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000494F0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000494F4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000494F8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000446B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00049500);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00047488);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_0004748C);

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
    u8 pad08[0x18];
    f32 viewW;          /* +0x20 */
    f32 viewH;          /* +0x24 */
    u8 pad28[8];
    paf::PhSPrim prim;  /* +0x30 */
    u8 padF0[0x310];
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
    u8 pad429[7];
    vec4 stripPos[8];   /* +0x430 */
    vec4 stripPos2[8];  /* +0x4B0, one line higher (second field) */
    s32 stripCount;     /* +0x530 */
    u32 unk534;         /* +0x534 */
    s32 unk538;         /* +0x538 */
    s32 unk53C;         /* +0x53C */
    s32 unk540;         /* +0x540 */
    u8 pad544[0x40];
    u32 lumaRows;       /* +0x584 */
    u32 chromaRows;     /* +0x588 */
    void Method_30E7C();
};


struct Yuv_30A50;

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
#endif

#if FW_VERSION == 152
extern "C" {
extern s32 D_000453A8;
s32 sceKernelGetThreadCurrentPriority(void);
s32 sceKernelChangeThreadPriority(s32, s32);
void func_0003057C(struct Obj_3057C *, struct Sub_3057C *);
void func_00031828(struct Render31828 *, struct SubWrap31828 *);
void func_0003049C(C3049C *);
}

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
    u8 pad08[0x18];
    f32 viewW;          /* +0x20 */
    f32 viewH;          /* +0x24 */
    u8 pad28[8];
    paf::PhSPrim prim;  /* +0x30 */
    u8 padF0[0x310];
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
    u8 pad429[7];
    vec4 stripPos[8];   /* +0x430 */
    vec4 stripPos2[8];  /* +0x4B0, one line higher (second field) */
    s32 stripCount;     /* +0x530 */
    u32 unk534;         /* +0x534 */
    s32 unk538;         /* +0x538 */
    s32 unk53C;         /* +0x53C */
    s32 unk540;         /* +0x540 */
    u8 pad544[0x40];
    u32 lumaRows;       /* +0x584 */
    u32 chromaRows;     /* +0x588 */
    void Method_30E7C();
};


struct Yuv_30A50;

struct Frame_30D98;

extern "C" {
void func_00030D98(u8 *, Frame_30D98 *);
void func_00030A50(Yuv_30A50 *, u32 *, bool);
void func_00031740(u8 *);
}

struct Yuv_30A50 {
    u8 pad0[0x400 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096];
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
        o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = 1;
        o[(0x410 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = 0;
        return;
    }
    switch (a->type) {
        case 1:
        case 2: {
            AvcInfo_30D98 *b = f->b;
            o[(0x410 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = 1;
            if (b != 0 && (b->flags & 2)) {
                u32 ta = a->f1c;
                if (!(a->flags & 1)) {
                    ta += a->f18;
                }
                u32 tb = b->f1c;
                if (!(b->flags & 1)) {
                    tb += b->f18;
                }
                o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = (ta < tb);
            } else {
                o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = 1;
            }
            break;
        }
        case 3:
        case 4: {
            u8 eq = (a->f24 == 1);
            o[(0x410 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = eq;
            if (eq != 0) {
                o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = (a->type == 3);
            } else {
                o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = 1;
            }
            break;
        }
        case 0:
        case 5:
        case 6:
        default:
            o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = 1;
            o[(0x410 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = 0;
            break;
    }
}
#endif

#if FW_VERSION == 150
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

extern "C" {
extern s32 D_000453A8;
s32 sceKernelGetThreadCurrentPriority(void);
s32 sceKernelChangeThreadPriority(s32, s32);
void func_0003057C(struct Obj_3057C *, struct Sub_3057C *);
void func_00031828(struct Render31828 *, struct SubWrap31828 *);
void func_0003049C(C3049C *);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
extern "C" void func_00030D98(u8 *o, Frame_30D98 *f) {
    AvcInfo_30D98 *a = f->a;
    if (a == 0 || !(a->flags & 2)) {
        o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096)] = 1;
        o[(0x410 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096)] = 0;
        return;
    }
    switch (a->type) {
        case 1:
        case 2: {
            AvcInfo_30D98 *b = f->b;
            o[(0x410 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096)] = 1;
            if (b != 0 && (b->flags & 2)) {
                u32 ta = a->f1c;
                if (!(a->flags & 1)) {
                    ta += a->f18;
                }
                u32 tb = b->f1c;
                if (!(b->flags & 1)) {
                    tb += b->f18;
                }
                o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096)] = (ta < tb);
            } else {
                o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096)] = 1;
            }
            break;
        }
        case 3:
        case 4: {
            u8 eq = (a->f24 == 1);
            o[(0x410 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096)] = eq;
            if (eq != 0) {
                o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096)] = (a->type == 3);
            } else {
                o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096)] = 1;
            }
            break;
        }
        case 0:
        case 5:
        case 6:
        default:
            o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096)] = 1;
            o[(0x410 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096)] = 0;
            break;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00034720);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00033284);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" {
    void func_00031094(struct Obj31094 *, s32, bool);
    void func_000312EC(struct Obj312EC *, s32, s32, s32);
}

extern "C" s32 sceMpegBaseCscAvc(void *, void *, s32, void *);

struct Obj31094 {
    u8 pad0[0x94];
    paf::Surface *surf94;
    u8 pad98[0x36C + LAYOUT_103_P1744 + LAYOUT_150_P352];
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
    void Method_31094(s32 idx, bool odd);
};

void Obj31094::Method_31094(s32 idx, bool odd) {
    Obj31094 *self = this;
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
        /* two or (1.03) three empty strings of removed messages follow */
        static const char kEmFmt[PER_FW(8, 20, 16, 16)] = "em:%d\n";
        sce_paf_private_printf(kEmFmt, r);
    }
    self->surf94->Unlock();
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00034BB8_v150);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00034A68);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003379C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
typedef paf::SurfaceRCPtr<paf::Surface> (*GetSurfFn_31740)(void *);

/* the string is first used by func_0003057C, which is still asm */
#endif

#if FW_VERSION == 103
extern "C" const char D_0004748C[];
#define COPY_ERROR_MSG D_0004748C
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" const char D_00049500[];
#define COPY_ERROR_MSG D_00049500
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct SnapObj31740 {
    u8 pad0[4];
    paf::PhWidget *widget4;
    u8 pad8[0x41C + PER_FW(0, 0x6D0, 0x830, 0x830)];
    paf::Surface *surf424;
    s32 unk428_103;
    u8 taken428;
    void Method_31740();
};

void SnapObj31740::Method_31740() {
    paf::PhScene *scene = (paf::PhScene *) this->widget4->unk1D0;
    u8 *cam = (u8 *)scene->GetCamera(0);
    paf::SurfaceRCPtr<paf::Surface> surf = ((GetSurfFn_31740)func_00004B8C)(cam + 0x454);
    if (surf.ptr != 0) {
        paf::Surface *dst = this->surf424;
        if (__builtin_expect(dst != 0, 0)) {
            s32 page = surf.ptr->GetActivePage((paf::Surface::PageMode)1);
            s32 err = dst->Copy(0, surf, page);
            if (err != 0) {
                sce_paf_private_printf(COPY_ERROR_MSG, err);
            }
            this->taken428 = 1;
        }
    }
}

void func_00031804(s32 arg0) {
    paf::PhApplication::FinishDispList();
    paf::PhApplication::StartDispList();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00035050);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00031828);
#endif

#if FW_VERSION == 152
extern "C" u8 D_0004A714[];

extern "C" void func_00031E38(u8 arg0) {
    u32 idx = (arg0 < 2) ? arg0 : 0;
    sceMpegbase_AC9E717E(0x200, D_0004A714 + idx * 0x16);
}
#endif

#if FW_VERSION == 103
struct Sub_3057C {
    Frame_3057C *frame;
    s32 unk04;
    s32 idx;
    u32 state;
};

extern "C" s32 func_00031E38(u8 a0);
#endif

#if FW_VERSION == 150
extern "C" s32 func_00031E38(u8 a0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_00031E38(u8 a0) {
    u32 i = a0;
    if (i >= 2) i = 0;
    return sceMpegbase_AC9E717E(0x200, (s32)D_00045968 + i * 0x16);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00044830::~Class_00044830() {
}

Class_00044818::~Class_00044818() {
}

Class_00044780::~Class_00044780() {
    this->vptr8 = &D_00044830;
}

void func_00031F3C(VideoStateObj *arg0, s32 arg1) {
    arg0->unk04 = arg1;
}

void func_00031F44(PhSRenderWrap *arg0, s32 arg1, bool arg2) {
    arg0->render.SetStyle((int) (arg1), arg2);
}

void func_00031F64(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.SetStyle((int) (arg1), (int) (arg2));
}

void func_00031F80(PhSRenderWrap *arg0, s32 arg1, float farg0) {
    arg0->render.SetStyle((int) (arg1), (float) (farg0));
}

void func_00031F9C(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

extern "C" s32 func_00031FB8(void **a0, s32 a1, s32 a2, u8 a3) {
    if (a1 == 0) {
        return ((s32 (*)(void **, s32, u8))(*(void ***)a0)[3])(a0, a2, a3);
    }
    return -1;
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

void func_000320B8(VideoPluginVt **arg0, s32 arg1, s32 arg2) {
    ((s32 (*)(void *, s32, s32))(*arg0)->fn0C)(arg0, arg1, arg2 & 0xFF);
}

void func_000320DC(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn10)();
}

void func_00032100(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn14)();
}

void func_00032124(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn18)();
}

void func_00032148(VideoPluginVt **arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn1C)(arg0, arg1, arg2, arg3 & 0xFF);
}

void func_0003216C(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn20)();
}

void func_00032190(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn24)();
}

void func_000321B4(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn28)();
}

void func_000321D8(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_000321F4(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(int *) (arg2));
}

void func_00032210(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(float *) (arg2));
}

void func_0003222C(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(vec4 *) (arg2));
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00035B6C);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00035BD8);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00035C4C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000347C4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000446E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000495D8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00049618);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00047568);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044780);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044818);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044830);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044838);
#endif
