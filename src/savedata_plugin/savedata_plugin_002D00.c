/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_plugin_decls.h"

namespace paf {
Str_000020C4 FormatString(const wchar_t *fmt, const wchar_t *a1, const wchar_t *a2, const wchar_t *a3, const wchar_t *a4,
                          const wchar_t *a5, const wchar_t *a6, const wchar_t *a7, const wchar_t *a8, const wchar_t *a9);
}

#if FW_VERSION < 201
/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const SurfaceRCPtr &o);
#endif

/* the module's instance of the paf smart pointer for Mp_00005BC4 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00005BC4>::AddRef();
template <> paf::MiconRCPtr<Mp_00005BC4>::MiconRCPtr(Mp_00005BC4 *p);

/* the module's instance of the paf smart pointer for Mp_00005B94 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00005B94>::AddRef();
template <> paf::MiconRCPtr<Mp_00005B94>::MiconRCPtr(Mp_00005B94 *p);

#if FW_VERSION < 201
extern "C" void func_000040B0(paf::PhWidget *w, paf::PhTimer *t, s32 b, SuPageCtx *obj);

Class_00021DA8::Class_00021DA8(s32 owner) : Class_00022578(owner), tex(0), unk24(0), unk28(0) {
    Init();
}
#endif

#if FW_VERSION < 201
extern "C" void sceVshCommonGui_57F57F40(void *);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00021DA8::~Class_00021DA8() {
    func_00005A64(&tex, 0);
    func_00005ADC(&unk24, 0);
    func_00005B38(&unk28, 0);
    void *panel = gui;
    if (unlikely(panel != 0)) {
        sceVshCommonGui_57F57F40(panel);
        operator delete(panel);
        gui = 0;
    }
}
#endif

#if FW_VERSION < 103
Class_00021DA8::~Class_00021DA8() {
    void *p = gui;
    if (p != 0) goto L_del;
L_cont:
    func_00005A64(&tex, 0);
    func_00005ADC(&unk24, 0);
    func_00005B38(&unk28, 0);
    return;
L_del:
    sceVshCommonGui_57F57F40(p);
    operator delete(p);
    gui = 0;
    goto L_cont;
}
#endif

#if FW_VERSION < 201
void func_00004048(struct Unk_func_00004048_0 *arg0) {
    arg0->unk18 = 0;
    arg0->unk1C = 0;
    func_00005A64(arg0->pad20, 0);
    func_00005ADC(&arg0->pad20[4], 0);
    func_00005B38(&arg0->pad20[8], 0);
    arg0->unk2C = 0;
    arg0->unk30 = 0;
    func_000040D0((SuStateObj *)arg0);
}

extern "C" {
s32 sceVshCommonGui_566AA22F(s32 gui, paf::SurfaceRCPtr<paf::Surface> *tex, s32 n);
s32 sceVshCommonGui_C4D809CB(s32 gui, paf::MiconRCPtr<Mp_00005B94> *p, s32 n);
s32 sceVshCommonGui_72C75A14(s32 gui, paf::MiconRCPtr<Mp_00005BC4> *p);
}
#endif

#if FW_VERSION < 103
void func_000040D0(SuStateObj *obj) {
    if (obj->unk1C != 0) {
        goto L_reset;
    }
L_cont:
    func_00005A64((u8 *) obj + 0x20, 0);
    func_00005ADC((u8 *) obj + 0x24, 0);
    func_00005B38((u8 *) obj + 0x28, 0);
    return;
L_reset:
    {
        paf::SurfaceRCPtr<paf::Surface> t(0);
        sceVshCommonGui_566AA22F(obj->unk1C, &t, 0);
    }
    {
        paf::MiconRCPtr<Mp_00005B94> m(0);
        sceVshCommonGui_C4D809CB(obj->unk1C, &m, 0);
    }
    {
        paf::MiconRCPtr<Mp_00005BC4> m(0);
        sceVshCommonGui_72C75A14(obj->unk1C, &m);
    }
    goto L_cont;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* take the pictures, the movie and the sound out of the panel */
void func_000040D0(SuStateObj *obj) {
    if (obj->unk1C == 0) {
        return;
    }
    {
        paf::SurfaceRCPtr<paf::Surface> t(0);
        sceVshCommonGui_566AA22F(obj->unk1C, &t, 0);
    }
    {
        paf::MiconRCPtr<Mp_00005B94> m(0);
        sceVshCommonGui_C4D809CB(obj->unk1C, &m, 0);
    }
    {
        paf::MiconRCPtr<Mp_00005BC4> m(0);
        sceVshCommonGui_72C75A14(obj->unk1C, &m);
    }
}
#endif

#if FW_VERSION < 103
s32 func_00003214(SuStateObj *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0->unk24 != 0) {
        var_v1 = ((SpPageFlags *)((SuListItem *)(arg0))->entry)->unk2C == 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 150
void func_00003234(SuStateObj *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = ((s32) operator new((unsigned int) (0x60)));
    sceVshCommonGui_35D57A35(temp_v0, arg1, 0, 0);
    arg0->unk1C = temp_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00003234(SuStateObj *arg0, s32 arg1) {
    s32 gui = (s32) operator new((unsigned int) 0x70);
    sceVshCommonGui_DE027583(gui, arg1, 0, 0, (s32) ((paf::PhWidget *) arg1)->FindChild("savedata_list", 0));
    arg0->unk1C = gui;
}
#endif

#if FW_VERSION < 201
void func_0000328C(Class_00022578 *arg0, s32 arg1, s32 arg2) {
    ((SuStateObj *)arg0)->unk18 = arg1;
    func_0000F298(arg0, arg2, 1);
}

extern "C" s32 func_00004DE4(struct Obj4DE4 *obj, s32);
extern "C" void func_000036F8(s32, struct Obj36F8 *arg1, s32, s32);

extern "C" void func_000032B0(SuJobCtx *obj, SuPageCtx *x, void * y, s32 z) {
    void *p;
    func_0000F298((Class_00022578 *) obj, z, 1);
    if (x != 0) {
        if (y != 0) {
            if (func_0000CA78((SuStateObj *)(obj)) == 0) {
                obj->unk18 = (s32) y;
                obj->unk04 = x;
                func_0000C9A4((SuStateObj *)(obj), 2);
                p = x->jobMgr;
                obj->unk0C = Job_Start(0, (M2C_UNK *) func_00004DE4, obj, -1, -1, (M2C_UNK *) func_000036F8);
                func_0000E500(p, obj->unk0C);
                func_0000E554((struct SdMgrE554 *)x->jobMgr, (void *) obj->unk0C, 2);
            }
        }
    }
}

extern "C" void *Heap_Alloc(s32, s32, u32);
extern "C" s32 func_0000D894(void *, void *, void *, u32);

struct Buf4DE4 {
    u8 *buf;
    u32 size;
    u32 f08;
    u32 f0C;
};

struct Micon4DE4 {
    s32 *vt;
    s32 ref;
    u8 *buf;
    u8 *f0C;
    u32 size;
    Micon4DE4(s32 *v, void *src, u32 sz) : vt(v), ref(0) {
        size = sz;
        buf = 0;
        f0C = 0;
        buf = (u8 *)Heap_Alloc(0, 0, sz);
        if (buf != 0) {
            sce_paf_private_memcpy(buf, src, size);
        } else {
            f0C = 0;
            size = 0;
        }
    }
};

struct Obj4DE4 {
    u32 f00;
    void *f04;
    u8 pad08[0x10];
    const char *f18;
    u32 f1C;
    void *f20;
    void *f24;
    void *f28;
    u32 f2C;
    u32 f30;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_00004DE4(struct Obj4DE4 *obj, s32 job) {
    Buf4DE4 tmp;
    u32 iconSize;
    if (obj == 0) {
        return 0;
    }
    iconSize = 0;
    func_0000C9A4((SuStateObj *)(obj), 4);
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    if (obj->f18 == 0) {
        return -1;
    }
    sce_paf_private_memset(&tmp, 0, sizeof(tmp));
    if (func_00012568(obj->f18, 2, (s32 *)&iconSize) >= 0 && iconSize <= 0xF9FFF) {
        tmp.size = iconSize;
        tmp.buf = new u8[iconSize];
        if (tmp.buf == 0) {
            return -1;
        }
        if (func_00017FD4((s32)obj->f18, (SuStateObj *)&tmp, 2) <= 0) {
            delete[] tmp.buf;
            return -1;
        }
        if (func_0000D894(obj->f04, &obj->f20, tmp.buf, tmp.size) == 0) {
            func_00005A64(&obj->f20, 0);
        }
        delete[] tmp.buf;
    }
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    func_00005ADC(&obj->f24, 0);
    obj->f2C = 0;
    sce_paf_private_memset(&tmp, 0, sizeof(tmp));
    if (func_00012568(obj->f18, 1, (s32 *)&obj->f2C) >= 0 && iconSize <= 0x7CFFF && obj->f2C <= 0x7CFFF) {
        tmp.size = obj->f2C;
        tmp.buf = new u8[obj->f2C];
        if (tmp.buf == 0) {
            return 0;
        }
        if (func_00017FD4((s32)obj->f18, (SuStateObj *)&tmp, 1) <= 0) {
            delete[] tmp.buf;
            return -1;
        }
        Micon4DE4 *m = new Micon4DE4(&D_00020A08, tmp.buf, tmp.size);
        func_00005ADC(&obj->f24, (s32)m);
        delete[] tmp.buf;
    }
    func_00005B38(&obj->f28, 0);
    obj->f30 = 0;
    sce_paf_private_memset(&tmp, 0, sizeof(tmp));
    if (func_00012568(obj->f18, 3, (s32 *)&obj->f30) >= 0 && obj->f30 + obj->f2C <= 0x7CFFF) {
        tmp.size = obj->f30;
        tmp.buf = new u8[obj->f30];
        if (tmp.buf == 0) {
            return 0;
        }
        if (func_00017FD4((s32)obj->f18, (SuStateObj *)&tmp, 3) <= 0) {
            delete[] tmp.buf;
            return -1;
        }
        Micon4DE4 *m = new Micon4DE4(&D_00021DC0, tmp.buf, tmp.size);
        func_00005B38(&obj->f28, (s32)m);
        delete[] tmp.buf;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0000EA70(s32 a, void *out, void *data, s32 size, s32 mode);
extern "C" s32 func_00004DE4(struct Obj4DE4 *obj, s32 job) {
    Buf4DE4 tmp;
    u32 iconSize;
    if (obj == 0) {
        return 0;
    }
    iconSize = 0;
    func_0000C9A4((SuStateObj *)(obj), 4);
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    if (obj->f18 == 0) {
        return -1;
    }
    func_00005A64(&obj->f20, 0);
    sce_paf_private_memset(&tmp, 0, sizeof(tmp));
    if (func_00012568(obj->f18, 2, (s32 *)&iconSize) >= 0 && iconSize <= 0xF9FFF) {
        tmp.size = iconSize;
        tmp.buf = new u8[iconSize];
        if (tmp.buf == 0) {
            return -1;
        }
        if (func_00017FD4((s32)obj->f18, (SuStateObj *)&tmp, 2) <= 0) {
            delete[] tmp.buf;
            return -1;
        }
        if (func_0000EA70(obj->f04, &obj->f20, tmp.buf, tmp.size, 1) == 0) {
            func_00005A64(&obj->f20, 0);
        }
        if (tmp.buf != 0) {
            delete[] tmp.buf;
            tmp.buf = 0;
        }
    }
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    func_00005ADC(&obj->f24, 0);
    obj->f2C = 0;
    sce_paf_private_memset(&tmp, 0, sizeof(tmp));
    if (func_00012568(obj->f18, 1, (s32 *)&obj->f2C) >= 0 && iconSize <= 0x7CFFF && obj->f2C <= 0x7CFFF) {
        tmp.size = obj->f2C;
        tmp.buf = new u8[obj->f2C];
        if (tmp.buf == 0) {
            return 0;
        }
        if (func_00017FD4((s32)obj->f18, (SuStateObj *)&tmp, 1) <= 0) {
            delete[] tmp.buf;
            return -1;
        }
        func_00005ADC(&obj->f24, 0);
        Micon4DE4 *m = new Micon4DE4(&D_00020A08, tmp.buf, tmp.size);
        func_00005ADC(&obj->f24, (s32)m);
        if (tmp.buf != 0) {
            delete[] tmp.buf;
            tmp.buf = 0;
        }
    }
    func_00005B38(&obj->f28, 0);
    obj->f30 = 0;
    sce_paf_private_memset(&tmp, 0, sizeof(tmp));
    if (func_00012568(obj->f18, 3, (s32 *)&obj->f30) >= 0 && obj->f30 + obj->f2C <= 0x7CFFF) {
        tmp.size = obj->f30;
        tmp.buf = new u8[obj->f30];
        if (tmp.buf == 0) {
            return 0;
        }
        if (func_00017FD4((s32)obj->f18, (SuStateObj *)&tmp, 3) <= 0) {
            delete[] tmp.buf;
            return -1;
        }
        func_00005B38(&obj->f28, 0);
        Micon4DE4 *m = new Micon4DE4(&D_00021DC0, tmp.buf, tmp.size);
        func_00005B38(&obj->f28, (s32)m);
        if (tmp.buf != 0) {
            delete[] tmp.buf;
            tmp.buf = 0;
        }
    }
    return 0;
}
#else
extern "C" s32 sceKernelWaitSema(s32 id, s32 count, void *timeout);
extern "C" s32 sceKernelSignalSema(s32 id, s32 count);
extern PafMutex D_000221B8;
/* holds the mutex for a scope */
class PafLock {
public:
    PafLock(PafMutex &m) : mutex(&m) { sceKernelWaitSema(mutex->id, 1, 0); }
    ~PafLock() { sceKernelSignalSema(mutex->id, 1); }
private:
    PafMutex *mutex;
};
extern "C" s32 func_0000EA70(s32 a, void *out, void *data, s32 size, s32 mode);
extern "C" s32 func_00004DE4(struct Obj4DE4 *obj, s32 job) {
    Buf4DE4 tmp;
    u32 iconSize;
    if (obj == 0) {
        return 0;
    }
    iconSize = 0;
    func_0000C9A4((SuStateObj *)(obj), 4);
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    if (obj->f18 == 0) {
        return -1;
    }
    sce_paf_private_memset(&tmp, 0, sizeof(tmp));
    if (func_00012568(obj->f18, 2, (s32 *)&iconSize) >= 0 && iconSize <= 0xF9FFF) {
        PafLock lock(D_000221B8);
        tmp.size = iconSize;
        tmp.buf = new u8[iconSize];
        if (tmp.buf == 0) {
            return -1;
        }
        if (func_00017FD4((s32)obj->f18, (SuStateObj *)&tmp, 2) <= 0) {
            goto fail;
        }
        if (func_0000EA70(obj->f04, &obj->f20, tmp.buf, tmp.size, 1) == 0) {
            func_00005A64(&obj->f20, 0);
        }
        if (tmp.buf != 0) {
            delete[] tmp.buf;
            tmp.buf = 0;
        }
    }
    if (Job_isCanceled(job) != 0) {
        return -1;
    }
    func_00005ADC(&obj->f24, 0);
    obj->f2C = 0;
    sce_paf_private_memset(&tmp, 0, sizeof(tmp));
    if (func_00012568(obj->f18, 1, (s32 *)&obj->f2C) >= 0 && iconSize <= 0x7CFFF && obj->f2C <= 0x7CFFF) {
        tmp.size = obj->f2C;
        tmp.buf = new u8[obj->f2C];
        if (tmp.buf == 0) {
            return 0;
        }
        if (func_00017FD4((s32)obj->f18, (SuStateObj *)&tmp, 1) <= 0) {
            goto fail;
        }
        Micon4DE4 *m = new Micon4DE4(&D_00020A08, tmp.buf, tmp.size);
        func_00005ADC(&obj->f24, (s32)m);
        if (tmp.buf != 0) {
            delete[] tmp.buf;
            tmp.buf = 0;
        }
    }
    func_00005B38(&obj->f28, 0);
    obj->f30 = 0;
    sce_paf_private_memset(&tmp, 0, sizeof(tmp));
    if (func_00012568(obj->f18, 3, (s32 *)&obj->f30) >= 0 && obj->f30 + obj->f2C <= 0x7CFFF) {
        tmp.size = obj->f30;
        tmp.buf = new u8[obj->f30];
        if (tmp.buf == 0) {
            return 0;
        }
        if (func_00017FD4((s32)obj->f18, (SuStateObj *)&tmp, 3) <= 0) {
            goto fail;
        }
        Micon4DE4 *m = new Micon4DE4(&D_00021DC0, tmp.buf, tmp.size);
        func_00005B38(&obj->f28, (s32)m);
        if (tmp.buf != 0) {
            delete[] tmp.buf;
            tmp.buf = 0;
        }
    }
    return 0;
fail:
    delete[] tmp.buf;
    return -1;
}
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_plugin_002D00", D_00021F54);
#endif

#if FW_VERSION < 201
struct Sub1C_36F8 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20();
    virtual paf::View *v24();
};
struct Sub58_36F8 {
    u8 pad0[0x1C];
    s32 f1C;
};
struct Sub20_36F8 {
    u8 pad0[0x58];
    Sub58_36F8 *f58;
};
struct Sub38_36F8 {
    u8 pad0[0x330];
    s32 f330;
    u8 pad334[8];
    s32 f33C;
};
struct Ctx36F8 {
    u8 pad0[0x18];
    void *f18;
    Sub1C_36F8 *f1C;
    Sub20_36F8 *f20;
    u8 pad24[0x0C];
    SuKeyTable *f30;
    u8 pad34[4];
    Sub38_36F8 *f38;
    u8 pad3C[0x15];
    u8 f51;
};
struct Icon36F8 {
    u8 pad0[8];
    s32 f08;
};
struct Obj36F8 {
    s32 f00;
    Ctx36F8 *f04;
    u8 pad08[8];
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    u8 pad20[4];
    paf::MiconRCPtr<Mp_00005B94> f24;
    paf::MiconRCPtr<Mp_00005BC4> f28;
    u32 f2C;
    u32 f30;
};

static inline void set_icon_a_36F8(s32 gui, const paf::MiconRCPtr<Mp_00005B94> &m, s32 n) {
    sceVshCommonGui_C4D809CB(gui, (paf::MiconRCPtr<Mp_00005B94> *)&m, n);
}
static inline void set_icon_b_36F8(s32 gui, const paf::MiconRCPtr<Mp_00005BC4> &m) {
    sceVshCommonGui_72C75A14(gui, (paf::MiconRCPtr<Mp_00005BC4> *)&m);
}
#endif

#if FW_VERSION == 100
extern "C" void func_000036F8(s32 arg0, struct Obj36F8 *arg1, s32 arg2, s32 arg3) {
    func_0000E554((struct SdMgrE554 *)arg1->f04->f18, (void *) arg2, 3);
    if (arg1->f04->f51 != 0) {
        arg1->f14 = -1;
        func_0000C9A4((SuStateObj *)(arg1), 0x10);
        return;
    }
    if (arg0 != 0) {
        if (arg1->f14 == -1) {
            set_icon_a_36F8(arg1->f04->f20->f58->f1C, paf::MiconRCPtr<Mp_00005B94>(0), 1);
            set_icon_b_36F8(arg1->f04->f20->f58->f1C, paf::MiconRCPtr<Mp_00005BC4>(0));
            func_0000F280((Class_00022578 *)arg1);
            func_0000C9A4((SuStateObj *)(arg1), 0x10);
        } else {
            func_0000C9A4((SuStateObj *)(arg1), 1);
        }
        return;
    }
    if (arg1->f14 != -1) {
        func_0000C9A4((SuStateObj *)(arg1), 1);
        return;
    }
    if (arg3 == 0) {
        func_0000C9A4((SuStateObj *)(arg1), 8);
    } else {
        func_0000C9A4((SuStateObj *)(arg1), 0x10);
    }
    Sub38_36F8 *s38 = arg1->f04->f38;
    s32 idx = s38->f330 != 0 ? s38->f33C : -1;
    if (arg1->f10 == idx) {
        paf::View *v = arg1->f04->f1C->v24();
        paf::PhWidget *root = (paf::PhWidget *)v->PageRoot((const char *)func_0000FB1C(arg1->f04->f30, 0));
        if (root != NULL) {
            root->KillTimerCB(0xD3);
            root->KillTimerCB(0xC8);
            root->SetInterval(0xD3, 16.0f, func_000040B0, arg1->f04);
        }
        if (arg1->f30 != 0) {
            if (arg1->f2C + arg1->f30 <= 0x7CFFFU) {
                paf::MiconRCPtr<Mp_00005B94> *p24 = &arg1->f24;
                if (p24->ptr != NULL && ((Icon36F8 *)p24->ptr)->f08 != 0) {
                    sceVshCommonGui_C4D809CB(arg1->f1C, p24, 0);
                }
                if (arg1->f28.ptr != NULL) {
                    if (arg1->f24.ptr == NULL) {
                        paf::MiconRCPtr<Mp_00005B94> m(0);
                        sceVshCommonGui_C4D809CB(arg1->f1C, &m, 0);
                    }
                    paf::MiconRCPtr<Mp_00005BC4> *p28 = &arg1->f28;
                    if (((Icon36F8 *)p28->ptr)->f08 != 0) {
                        sceVshCommonGui_72C75A14(arg1->f1C, p28);
                    }
                }
                return;
            }
        } else if (arg1->f2C - 1 > 0x7CFFEU) {
            {
                paf::MiconRCPtr<Mp_00005B94> m(0);
                sceVshCommonGui_C4D809CB(arg1->f1C, &m, 1);
            }
            {
                paf::MiconRCPtr<Mp_00005BC4> m(0);
                sceVshCommonGui_72C75A14(arg1->f1C, &m);
            }
            return;
        }
        paf::MiconRCPtr<Mp_00005B94> *p24 = &arg1->f24;
        if (p24->ptr != NULL && ((Icon36F8 *)p24->ptr)->f08 != 0) {
            sceVshCommonGui_C4D809CB(arg1->f1C, p24, 1);
        }
        {
            paf::MiconRCPtr<Mp_00005BC4> m(0);
            sceVshCommonGui_72C75A14(arg1->f1C, &m);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION >= 150 && FW_VERSION < 201
/* end of the loading job: hand the movie and the sound to the panel */
extern "C" void func_000036F8(s32 cancelled, struct Obj36F8 *o, s32 job, s32 result) {
    if (o == 0) {
        return;
    }
    if (unlikely(o->f04->f51 != 0)) {
        func_0000E554((struct SdMgrE554 *) o->f04->f18, (void *) job, 3);
        o->f14 = -1;
        func_00005ADC(&o->f24, 0);
        func_00005B38(&o->f28, 0);
        func_0000C9A4((SuStateObj *) o, 0x10);
        return;
    }
    func_0000E554((struct SdMgrE554 *) o->f04->f18, (void *) job, 3);
    if (cancelled != 0) {
        if (o->f14 == -1) {
            set_icon_a_36F8(o->f04->f20->f58->f1C, paf::MiconRCPtr<Mp_00005B94>(0), 1);
            set_icon_b_36F8(o->f04->f20->f58->f1C, paf::MiconRCPtr<Mp_00005BC4>(0));
            func_0000F280((Class_00022578 *) o);
            func_00005ADC(&o->f24, 0);
            func_00005B38(&o->f28, 0);
            func_0000C9A4((SuStateObj *) o, 0x10);
        } else {
            func_0000C9A4((SuStateObj *) o, 1);
        }
        return;
    }
    if (o->f14 != -1) {
        func_0000C9A4((SuStateObj *) o, 1);
        return;
    }
    Sub38_36F8 *list = o->f04->f38;
    s32 focus = list->f330 != 0 ? list->f33C : -1;
    if (o->f10 == focus && o->f1C != 0) {
        paf::View *v = o->f04->f1C->v24();
        paf::PhWidget *root = (paf::PhWidget *) v->PageRoot((const char *) func_0000FB1C(o->f04->f30, 0));
        if (root != NULL) {
            root->KillTimerCB(0xD3);
            root->KillTimerCB(0xC8);
            root->SetInterval(0xD3, 16.67f, func_000040B0, o->f04);
        }
        if (o->f30 != 0) {
            if (o->f2C + o->f30 <= 0x7CFFFU) {
                paf::MiconRCPtr<Mp_00005B94> *movie = &o->f24;
                if (movie->ptr != NULL && ((Icon36F8 *) movie->ptr)->f08 != 0) {
                    sceVshCommonGui_C4D809CB(o->f1C, movie, 0);
                }
                if (o->f28.ptr != NULL) {
                    if (o->f24.ptr == NULL) {
                        paf::MiconRCPtr<Mp_00005B94> m(0);
                        sceVshCommonGui_C4D809CB(o->f1C, &m, 0);
                    }
                    paf::MiconRCPtr<Mp_00005BC4> *sound = &o->f28;
                    if (((Icon36F8 *) sound->ptr)->f08 != 0) {
                        sceVshCommonGui_72C75A14(o->f1C, sound);
                    }
                }
            } else {
                paf::MiconRCPtr<Mp_00005B94> *movie = &o->f24;
                if (movie->ptr != NULL && ((Icon36F8 *) movie->ptr)->f08 != 0) {
                    sceVshCommonGui_C4D809CB(o->f1C, movie, 1);
                }
                {
                    paf::MiconRCPtr<Mp_00005BC4> m(0);
                    sceVshCommonGui_72C75A14(o->f1C, &m);
                }
            }
        } else if (o->f2C - 1 > 0x7CFFEU) {
            {
                paf::MiconRCPtr<Mp_00005B94> m(0);
                sceVshCommonGui_C4D809CB(o->f1C, &m, 1);
            }
            {
                paf::MiconRCPtr<Mp_00005BC4> m(0);
                sceVshCommonGui_72C75A14(o->f1C, &m);
            }
        } else {
            paf::MiconRCPtr<Mp_00005B94> *movie = &o->f24;
            if (movie->ptr != NULL && ((Icon36F8 *) movie->ptr)->f08 != 0) {
                sceVshCommonGui_C4D809CB(o->f1C, movie, 1);
            }
            {
                paf::MiconRCPtr<Mp_00005BC4> m(0);
                sceVshCommonGui_72C75A14(o->f1C, &m);
            }
        }
    }
    func_00005ADC(&o->f24, 0);
    func_00005B38(&o->f28, 0);
    if (result == 0) {
        func_0000C9A4((SuStateObj *) o, 8);
    } else {
        func_0000C9A4((SuStateObj *) o, 0x10);
    }
}
#else
/* end of the loading job: hand the movie and the sound to the panel */
extern "C" void func_000036F8(s32 cancelled, struct Obj36F8 *o, s32 job, s32 result) {
    if (o == 0) {
        return;
    }
    func_0000E554((struct SdMgrE554 *) o->f04->f18, (void *) job, 3);
    if (unlikely(o->f04->f51 != 0)) {
        o->f14 = -1;
        func_00005ADC(&o->f24, 0);
        func_00005B38(&o->f28, 0);
        func_0000C9A4((SuStateObj *) o, 0x10);
        return;
    }
    if (cancelled != 0) {
        if (o->f14 == -1) {
            set_icon_a_36F8(o->f04->f20->f58->f1C, paf::MiconRCPtr<Mp_00005B94>(0), 1);
            set_icon_b_36F8(o->f04->f20->f58->f1C, paf::MiconRCPtr<Mp_00005BC4>(0));
            func_0000F280((Class_00022578 *) o);
            func_00005ADC(&o->f24, 0);
            func_00005B38(&o->f28, 0);
            func_0000C9A4((SuStateObj *) o, 0x10);
        } else {
            func_0000C9A4((SuStateObj *) o, 1);
        }
        return;
    }
    if (o->f14 != -1) {
        func_0000C9A4((SuStateObj *) o, 1);
        return;
    }
    if (result == 0) {
        func_0000C9A4((SuStateObj *) o, 8);
    } else {
        func_0000C9A4((SuStateObj *) o, 0x10);
    }
    if (o->f1C == 0) {
        return;
    }
    Sub38_36F8 *list = o->f04->f38;
    s32 focus = list->f330 != 0 ? list->f33C : -1;
    if (o->f10 == focus) {
        paf::View *v = o->f04->f1C->v24();
        paf::PhWidget *root = (paf::PhWidget *) v->PageRoot((const char *) func_0000FB1C(o->f04->f30, 0));
        if (root != NULL) {
            root->KillTimerCB(0xD3);
            root->KillTimerCB(0xC8);
            root->SetInterval(0xD3, 16.0f, func_000040B0, o->f04);
        }
        if (o->f30 != 0) {
            if (o->f2C + o->f30 <= 0x7CFFFU) {
                paf::MiconRCPtr<Mp_00005B94> *movie = &o->f24;
                if (movie->ptr != NULL && ((Icon36F8 *) movie->ptr)->f08 != 0) {
                    sceVshCommonGui_C4D809CB(o->f1C, movie, 0);
                }
                if (o->f28.ptr != NULL) {
                    if (o->f24.ptr == NULL) {
                        paf::MiconRCPtr<Mp_00005B94> m(0);
                        sceVshCommonGui_C4D809CB(o->f1C, &m, 0);
                    }
                    paf::MiconRCPtr<Mp_00005BC4> *sound = &o->f28;
                    if (((Icon36F8 *) sound->ptr)->f08 != 0) {
                        sceVshCommonGui_72C75A14(o->f1C, sound);
                    }
                }
            } else {
                paf::MiconRCPtr<Mp_00005B94> *movie = &o->f24;
                if (movie->ptr != NULL && ((Icon36F8 *) movie->ptr)->f08 != 0) {
                    sceVshCommonGui_C4D809CB(o->f1C, movie, 1);
                }
                {
                    paf::MiconRCPtr<Mp_00005BC4> m(0);
                    sceVshCommonGui_72C75A14(o->f1C, &m);
                }
            }
        } else if (o->f2C - 1 > 0x7CFFEU) {
            {
                paf::MiconRCPtr<Mp_00005B94> m(0);
                sceVshCommonGui_C4D809CB(o->f1C, &m, 1);
            }
            {
                paf::MiconRCPtr<Mp_00005BC4> m(0);
                sceVshCommonGui_72C75A14(o->f1C, &m);
            }
        } else {
            paf::MiconRCPtr<Mp_00005B94> *movie = &o->f24;
            if (movie->ptr != NULL && ((Icon36F8 *) movie->ptr)->f08 != 0) {
                sceVshCommonGui_C4D809CB(o->f1C, movie, 1);
            }
            {
                paf::MiconRCPtr<Mp_00005BC4> m(0);
                sceVshCommonGui_72C75A14(o->f1C, &m);
            }
        }
    }
    func_00005ADC(&o->f24, 0);
    func_00005B38(&o->f28, 0);
}
#endif
#endif

#if FW_VERSION == 100
extern const u32 D_000209E0[2] = { 0, 0 };

extern "C" s32 func_00004DE4(struct Obj4DE4 *obj, s32);
extern "C" void func_000036F8(s32, struct Obj36F8 *arg1, s32, s32);
#endif

#if FW_VERSION < 150
extern "C" s32 func_00003A40(SdPreviewLoader *loader) {
    void *p;
    s32 t = loader->nextIndex;
    if (t == -1) {
        if (loader->state != 1) return 0;
    }
    if (t != -1) {
        loader->curIndex = t;
        loader->nextIndex = -1;
    }
    loader->unk18 = (s32) func_0000A958(loader->owner->table, loader->curIndex);
    func_0000C9A4((SuStateObj *)(loader), 2);
    p = loader->owner->jobMgr;
    loader->jobId = Job_Start(0, (M2C_UNK *) func_00004DE4, loader, -1, -1, (M2C_UNK *) func_000036F8);
    func_0000E500(p, loader->jobId);
    func_0000E554((struct SdMgrE554 *)loader->owner->jobMgr, (void *) loader->jobId, 3);
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00004158(paf::PhWidget *w, SuPageCtx *ctx);
extern "C" const char D_00021F54[]; /* "page_listdata" */
/* the user's level is too low for the entry (names inferred); the hint is needed for the match */
static inline s32 Refused(u8 level, SdSaveEntry *entry) {
    if (level == 0) return 0;
    if (unlikely(entry == 0)) return 0;
    if (entry->unkA30 == 0) return 0;
    return level < entry->unkA30;
}
/* start the loading job for the entry under the focus */
extern "C" s32 func_00003A40(SdPreviewLoader *loader) {
    s32 next = loader->nextIndex;
    if (next == -1) {
        if (loader->state != 1) return 0;
    }
    if (next != -1) {
        loader->curIndex = next;
        loader->nextIndex = -1;
    }
    Class_000227B8Ex *page = (Class_000227B8Ex *) loader->owner->pageMgr;
    SuListItem *item = (SuListItem *) func_00012CB4(page, loader->owner->list->GetFocus());
    if (item == 0) {
        return 0;
    }
    if (func_0000CA3C((SuStateObj *) item) == 0) {
        return 1;
    }
    SdSaveEntry *entry = item->entry;
    if (Refused(loader->owner->unk50, entry) || entry->state == 2) {
        func_0000C9A4((SuStateObj *) loader, 0x10);
        paf::PhWidget *root = (paf::PhWidget *) loader->owner->host->GetView24()->PageRoot(D_00021F54);
        if (root != 0) {
            func_00004158(root, loader->owner);
        }
        return 0;
    }
    loader->unk18 = (s32) func_0000A958(loader->owner->table, loader->curIndex);
    func_0000C9A4((SuStateObj *) loader, 2);
    void *jobMgr = loader->owner->jobMgr;
    loader->jobId = Job_Start(0, (M2C_UNK *) func_00004DE4, loader, -1, -1, (M2C_UNK *) func_000036F8);
    func_0000E500(jobMgr, loader->jobId);
    func_0000E554((struct SdMgrE554 *) loader->owner->jobMgr, (void *) loader->jobId, 2);
    return 1;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_plugin_002D00", D_00021DA8_hdr);
#endif

INCLUDE_RODATA("nonmatchings/savedata_plugin_002D00", D_00021DA8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002D00", D_00021DC0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_002D00", D_00020A08);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 201)
INCLUDE_RODATA("nonmatchings/savedata_plugin_002D00", D_00021DD0);
#endif

#if FW_VERSION == 102
/* only 1.02 has a lock here */
PafMutex D_000221B8("ScePafMutex");
#endif
