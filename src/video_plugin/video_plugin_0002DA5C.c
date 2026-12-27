/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

extern PsLL D_00045B9C;
extern PsLL D_00045BA8;




extern "C" s32 sceKernelGetThreadId(void);

#if FW_VERSION == 100
extern "C" s32 func_0002DA5C(s32 *out) {
    s32 i = 0;
    s32 tid = sceKernelGetThreadId();
    s32 n = D_00045BA8.count;
    *out = 0;
    if (n > 0) {
        do {
            s32 *e = func_0002DD18(&D_00045BA8, i);
            i++;
            if (e[0x34 / 4] == tid) {
                *out = e[0x30 / 4];
                break;
            }
        } while (i < n);
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002DA5C);
#endif

#if FW_VERSION < 201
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

#if FW_VERSION == 100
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
    func_0002C76C((s32 *) "OSW_ER osw_task_set_priority(long unsigned int, long unsigned int)", D_0004432C, 0x15D, D_00044388);
    return -5;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002DB58);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002F2A0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002DB58);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002F2A0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002DB58);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002F2A0);
#endif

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
#endif

#if FW_VERSION == 100
s32 *func_0002DD18(void *arg0, s32 arg1) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = (s32 *) func_0002DEBC((s32) arg0, arg1);
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C((s32 *) "T CItemList<T>::Get(int) [with T = taskManagementItem*]", &D_00044518, 0x7E, &D_0004453C);
        var_v0 = 0;
    }
    return (s32 *) var_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002DD18(void) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = ((s32 *(*)(void)) func_0002DEBC)();
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C((s32 *) "T CItemList<T>::Get(int) [with T = taskManagementItem*]", &D_00044518, 0x7E, &D_0004453C);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044518);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_0004453C);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044518);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_0004453C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044518);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_0004453C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044518);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_0004453C);

extern const char D_00044540[72] = "T CItemList<T>::Remove(int) [with T = taskManagementItem*]";

extern "C" s32 func_0002DDEC(PsLL *l, s32 i) {
    s32 v;
    PsLN *c;
    s32 r;
    if (i < 0 || i >= l->count) {
        func_0002C76C((s32 *) D_00044540, (s32 *) &D_00044518, 0x53, (s32 *) &D_0004453C);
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002DDEC);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
extern "C" s32 sce_paf_private_fopen(char *, const char *);
extern "C" s32 *func_0002DF54(char *a0);

extern "C" s32 *func_0002DF54(char *a0) {
    s32 *o = func_0002F30C(4);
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

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002DF54);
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
#endif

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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002E144);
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002E408);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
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

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002E5FC);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003089C);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000308E8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445A4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445C4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002E5FC);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003089C);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000308E8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445A4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445C4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002E5FC);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002FD88);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002FDD4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445A4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445C4);
#endif

#if FW_VERSION == 100
s32 func_0002E6CC(s32 *arg0, s32 *arg1) {
    *arg1 = func_0002F2C8(func_0002E598(arg0) + 4);
    return 0;
}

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

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002E704);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445D4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002E704);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445D4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002E704);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445D4);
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

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445D4);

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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002E8CC);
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

extern "C" s32 func_0002EBD0(u32 *, s32 *);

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

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002EC84);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000304A8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002EC84);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000304A8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002EC84);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000304A8);
#endif

#if FW_VERSION == 100
s32 func_0002EE38(s32 *arg0, s32 *arg1) {
    s32 p = *arg0;
    *arg1 = p + func_0002F2E0(p + 0x10);
    return 0;
}
#endif

#if FW_VERSION < 201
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
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002EF04);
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

#if FW_VERSION == 100
extern "C" s32 func_0002EBD0(u32 *, s32 *);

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
#endif

#if FW_VERSION == 100
struct R2F23C {
    volatile s32 lo;
    s32 hi;
    R2F23C(s32 a0) : lo(0), hi(func_0002F2E0(a0 + 2)) {}
};

extern "C" R2F23C func_0002F23C(s32 a0) {
    return R2F23C(a0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002F23C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002F268(u8 *a0, u32 *a1);

s32 func_0002F268(u8 *a0, u32 *a1) {
    u32 t = a0[0] >> 6;
    *a1 = ((u32)func_0002F2C8((s32)a0) >> 1) & 0xFFF;
    return t;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002F268);
#endif

#if FW_VERSION < 201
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

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445E4);
#endif

#if FW_VERSION == 150
void func_0002F328(void *p) { if (p) { sce_paf_private_free(p); } }

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445E4);
#endif

#if FW_VERSION == 103
void func_0002F328(void *p) { if (p) { sce_paf_private_free(p); } }

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445E4);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002F348);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003143C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445F8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002F348);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003143C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445F8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002F348);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00030928);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000445F8);
#endif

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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002F3C8);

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

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0002FFE0);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00030040);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000301A4);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00030294);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00030378);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003049C);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003050C);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003057C);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00030A50);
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

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00032F64);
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00030D98);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00034720);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00033284);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00031094);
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
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00031740);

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

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00031E38);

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

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00031FB8);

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

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044848);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044860);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00049774);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_0004489C);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000448B4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000448C4);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000448D8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000448E4);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00032390);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00035DAC);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00035C5C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000348A4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00032710);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000364B4);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00036364);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00032A90);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_000449D8::~Class_000449D8() {
    ((paf::PhHandler *) ((s32) this))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) this))->paf::PhHandler::KillTimerCB(0x0100000A);
}

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00032B88);

void func_00032BF4(s32 arg0, P32 *arg1) {
    if (arg1->b8 != 0x1A) {
        arg1->m4 = (arg1->m4 & 0xFFF0FFFF) | 0x40000;
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00032C24);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00032CB0);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00032D44);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00032DE0);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00032EAC);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00033114);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00033178);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003349C);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00033558);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00033764);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00033834);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000338EC);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000339C4);

void func_00033AA0(VideoDispRect *arg0, VideoQuad4 *arg1_, VideoQuad4 *arg2_, VideoQuad4 *arg3_, VideoQuad4 *arg4_) {
    arg0->rect[0].w[0] = arg1_->w[0];
    arg0->rect[0].w[1] = arg1_->w[1];
    arg0->rect[0].w[2] = arg1_->w[2];
    arg0->rect[0].w[3] = arg1_->w[3];
    arg0->rect[1].w[0] = arg2_->w[0];
    arg0->rect[1].w[1] = arg2_->w[1];
    arg0->rect[1].w[2] = arg2_->w[2];
    arg0->rect[1].w[3] = arg2_->w[3];
    arg0->rect[2].w[0] = arg3_->w[0];
    arg0->rect[2].w[1] = arg3_->w[1];
    arg0->rect[2].w[2] = arg3_->w[2];
    arg0->rect[2].w[3] = arg3_->w[3];
    arg0->rect[3].w[0] = arg4_->w[0];
    arg0->rect[3].w[1] = arg4_->w[1];
    arg0->rect[3].w[2] = arg4_->w[2];
    arg0->rect[3].w[3] = arg4_->w[3];
    func_00033DA4(arg0);
}

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00033B38);

void func_00033B80(VideoDispRect *arg0, u32 arg1) {
    if (arg1 >= 3U) {

    } else {
        arg0->aspect = arg1;
        func_00033DA4(arg0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00033BAC(VideoDispRect *arg0, s32 arg1, s32 arg2) {
    arg0->unk504 = arg1;
    arg0->unk508 = arg2;
    func_00033DA4(arg0);
}
#endif

#if FW_VERSION == 103
void func_00033BAC(VideoDispRect *arg0, s32 arg1, s32 arg2) {
    arg0->unk504 = arg1;
    func_00033DA4(arg0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00033BCC(VideoDispRect *arg0, s8 arg1) {
    arg0->flag0 = arg1;
    func_00033C20((Obj_33C20 *)arg0, 0, arg0->mode == 0);
}

void func_00033BF4(VideoDispRect *arg0, s8 arg1) {
    arg0->flag1 = arg1;
    func_00033C20((Obj_33C20 *)arg0, 2, arg0->mode == 2);
}

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00033C20);

s32 func_00033DA4(VideoDispRect *arg0) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
    do {
        temp_a1 = var_s0;
        temp_a2 = var_s0 == arg0->mode;
        var_s0 += 1;
        func_00033C20((Obj_33C20 *)arg0, temp_a1, temp_a2);
        temp_v0 = var_s0 < 0x13;
    } while (temp_v0 != 0);
    return temp_v0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00033DF8);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00033EE0);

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

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00034080);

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

Class_00044D80::Class_00044D80(s32 b) : Class_00042AE0(b, (s32)&D_00044D30, 1, 3) {
    unk20 = 0;
}

extern "C" void func_0003425C(u8 *a) { s32 v = D_00045A78; *(s32 *)(a + 0x20) = v; func_00034080((s32)a, v); }

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_000449C8);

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

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044D54);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00034280);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00034424);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000344FC);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00034560);

Class_00044D80::~Class_00044D80() {
    D_00046370 = 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00034610);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00036B98);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000346C4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Class_00044DF0_2::~Class_00044DF0_2() {
    D_00046374 = 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN16Class_00044DF0_2D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN16Class_00044DF0_2D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN16Class_00044DF0_2D0Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044D80);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044D98);

void func_00034938(VideoThumbCtx *arg0) {
    paf::PhWidget *temp_v0;
    paf::PhWidget *temp_v0_2;

    temp_v0 = arg0->parent;
    if (__builtin_expect(temp_v0 != NULL, 0)) {
        temp_v0_2 = (paf::PhWidget *) temp_v0->FindChild("video_home_menu_plane", 0);
        arg0->plane = temp_v0_2;
        if (temp_v0_2 != NULL) {
            temp_v0_2->unk1FE = 0;
            temp_v0_2->unk1FF = 0;
            temp_v0_2->UpdateCameras();
        }
    }
}

void func_00034998(void) {

}

s32 func_000349A0(VideoThumbCtx *arg0) {
    arg0->plane = NULL;
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00038308);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00036D2C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00034B74);

s32 func_00034BB8(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00046378;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x20)));
#if FW_VERSION < 201
        new ((void *) (temp_v0)) Class_00044E20((s32) (arg0));
#else
        func_00034C5C((s32 *) temp_v0, arg0);
#endif
        D_00046378 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

Class_00044E20::Class_00044E20(s32 arg1) : Class_00042AE0(arg1, (s32) &D_00044E08, 1, 4) {
}

void func_00034C9C(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk14;
    if (temp_v0 == 0) {

    } else {
        ((paf::PhHandler *) (temp_v0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_00034D24), (void*) ((s32) arg0));
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00034CE0);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00034D24);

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

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00034EE8);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00034F20);

void func_000350A0(u8 *arg0) {
    if (arg0[0x10] != 0) {
        func_000350D0((s32) arg0);
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000350D0);

s32 func_00035114(void) {
    vsh::ShowButtonNavigation_Enter((bool) 0);
    vsh::ShowButtonNavigation_Back((bool) 0);
    return 1;
}

Class_00044E58::~Class_00044E58() {
    D_0004637C = 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000351A8);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000352C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN16Class_00044EB8_2D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN16Class_00044EB8_2D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN16Class_00044EB8_2D0Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00039008);

void func_00039014(VideoListHead *arg0) {
    VideoNodeNext *var_v0;

    var_v0 = (VideoNodeNext *)arg0->h6C;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->n20;
        } while (var_v0 != NULL);
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00039034);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00035860);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN14Class_00044EB8D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN14Class_00044EB8D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN14Class_00044EB8D0Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00037A04);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00037A10);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00037A30);

s32 func_00035860(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    return func_000359F8(arg0, arg3[0], arg3[1], arg3[2]);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00035888);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00039364);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003940C);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00039450);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00035950);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000359B4);

s32 VidQueOwner_14::Post_000359F8(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 VidQueOwner_14::Post_00035A34(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00035A70(VideoWorker13C *arg0, s32 arg1) {
    arg0->unk13C = arg1;
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00035A70);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00035A7C(VideoPafBase *arg0, s32 arg1) {
    arg0->unkBase8 = arg1;
    func_0002B9C0((s32) ((u8 *)arg0 + PAF_BASE_SIZE), arg1 + 0x2C, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00035AA8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00035DB4(s32 arg0) {
    ((Class_00044EB8_2 *) (arg0 - PAF_BASE_SIZE))->Class_00044EB8_2::~Class_00044EB8_2();
}

void func_00035DD0(s32 arg0) {
    _ZN16Class_00044EB8_2D0Ev(arg0 - PAF_BASE_SIZE);
}
#endif

#if FW_VERSION == 103
void func_00035DB4(s32 arg0) {
    ((Class_00044EB8 *) (arg0 - PAF_BASE_SIZE))->Class_00044EB8::~Class_00044EB8();
}

void func_00035DD0(s32 arg0) {
    _ZN14Class_00044EB8D0Ev(arg0 - PAF_BASE_SIZE);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00035DEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00035860(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00035E08);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00035EE0);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN16Class_00044F70_2D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN16Class_00044F70_2D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN16Class_00044F70_2D0Ev);

void func_00036158(s32 arg0) {
    D_00046384 = arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00039CB0(VideoListHead *arg0) {
    VideoNodeNext *var_v0;

    var_v0 = (VideoNodeNext *)arg0->h84;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->n24;
        } while (var_v0 != NULL);
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00038648);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044DF0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044E08);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044E20);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044E38);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044E58);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044E70);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044E80);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044E90);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00049D98);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044EA0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044EB8);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044EF0);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044F00);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044F10);

INCLUDE_RODATA("nonmatchings/video_plugin_0002DA5C", D_00044F20);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00039CD0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00038668);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000362FC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 == 0) {
        func_00036790(arg0, arg3);
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00036328);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00036384);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000363C8);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00036410);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003A014);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003A1B0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00036454);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00038AE0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000365C8);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000365E0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003A244);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003A2E4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003664C);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00038BE0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 VidQueOwner_14::Post_000366B8() {
    CMsg msg;

    msg.type = 7;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000366F0);

s32 VidQueOwner_14::Post_00036758() {
    CMsg msg;

    msg.type = 9;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00036790);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003696C);

void func_00036994(s32 arg0, s32 arg1) {
    func_000369B0(arg0, arg1);
}

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000369B0);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00036A38);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00036AAC(s32 arg0) {
    ((Class_00044F70_2 *) (arg0 - 0x3C))->Class_00044F70_2::~Class_00044F70_2();
}

void func_00036AC8(s32 arg0) {
    _ZN16Class_00044F70_2D0Ev(arg0 - 0x3C);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00036AAC);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00036AC8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00036AE4(s32 arg0, s32 arg1, s32 arg2) {
    ((void (*)(s32, s32, s32))func_000362FC)(arg0 - PAF_BASE_SIZE, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00036B00);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00036C40);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN16Class_00044FE8_2D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN16Class_00044FE8_2D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", _ZN16Class_00044FE8_2D0Ev);

void func_00036F5C(s32 arg0) {
    D_0004638C = arg0;
}

void func_00036F68(s32 arg0) {

}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003ABA4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003954C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000371C8);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00037238);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000372F0);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00037388);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00037468);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00037524);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003B2AC);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003B3C4);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003B4D0);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003B5E0);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003B760);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00039C2C);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00039D34);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00039E2C);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00039F2C);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003A0AC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_000378D4(Class_00043250_Sub *arg0) {
    Class_00043250_SubSrc *temp_v0;

    temp_v0 = arg0->m88;
    if (temp_v0 != NULL) {
        return temp_v0->m04;
    }
    return arg0->m94;
}

s32 func_000378F0(Class_00043250_Sub *arg0) {
    Class_00043250_SubSrc *temp_v0;

    temp_v0 = arg0->m88;
    if (temp_v0 != NULL) {
        return temp_v0->m08;
    }
    return arg0->m98;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003790C);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003797C);

s32 func_00037A34(Class_00043250_Sub *arg0, s32 *arg1) {
    if (arg1 != NULL) {
        *arg1 = arg0->mDC;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00037A4C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003B950);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003A29C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00038384);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_000383E0);

s32 func_00038470(VideoStateObj *arg0, s32 arg1) {
    arg0->unk50 = arg1;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003C4C8);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003C4F4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003ADE8);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003AE14);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0003847C(VideoStateObj *arg0, s32 arg1) {
    arg0->unk54 = arg1;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0003C52C(VideoStateObj *arg0, s32 arg1) {
    arg0->unk58 = arg1;
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003AE4C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00038488);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003C70C);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003C864);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003CB18);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003CC60);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003B02C);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003B184);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003B438);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003B580);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00038BE8);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_00038CFC);

INCLUDE_ASM("nonmatchings/video_plugin_0002DA5C", func_0003B938);

void func_00038E2C(s32 arg0) {
    ((Class_00044FE8_2 *) (arg0 - PAF_BASE_SIZE))->Class_00044FE8_2::~Class_00044FE8_2();
}

void func_00038E48(s32 arg0) {
    _ZN16Class_00044FE8_2D0Ev(arg0 - PAF_BASE_SIZE);
}
#endif
