/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 282
void PSJSContext::SetHeapIsEmptyCallback(void (*cb)(void*), void* arg) {
    u8 *impl = *(u8 **) this;

    if (impl != NULL) {
        *(void (**)(void*)) (impl + 0xA8 + LAYOUT_200_P8) = cb;
        *(void **) (impl + 0xAC + LAYOUT_200_P8) = arg;
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_01C19C", _ZN11PSJSContext17SetStdOutCallbackEPFvPKtiPvES2_);

INCLUDE_ASM("nonmatchings/paf_01C19C", _ZN11PSJSContext17SetStdErrCallbackEPFvPKtiPvES2_);
#endif

#if FW_VERSION == 282
void PSJSContext::SetHeapIsEmptyCallback(void (*cxxp1)(void*), void* cxxp2) {
    void **arg0 = (void **) this;
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    struct Unk_scePaf_21A0C6E0_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    if (temp_a0 != NULL) {
        temp_a0->unkB0 = arg1;
        temp_a0->unkB4 = arg2;
    }
}

void PSJSContext::SetStdOutCallback(void (*cxxp1)(unsigned short const*, int, void*), void* cxxp2) {
    void **arg0 = (void **) this;
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    struct Unk_scePaf_C1579C1D_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    if (temp_a0 != NULL) {
        temp_a0->unkB8 = arg1;
        temp_a0->unkBC = arg2;
    }
}

void PSJSContext::SetStdErrCallback(void (*cxxp1)(unsigned short const*, int, void*), void* cxxp2) {
    void **arg0 = (void **) this;
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    struct Unk_scePaf_ED2DF238_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    if (temp_a0 != NULL) {
        temp_a0->unkC0 = arg1;
        temp_a0->unkC4 = arg2;
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_01C19C", _ZN11PSJSContext22SetExecMonitorCallbackEjPFbbPvES0_);
#endif

#if FW_VERSION == 282
void PSJSContext::SetExecMonitorCallback(unsigned int cxxp1, bool (*cxxp2)(bool, void*), void* cxxp3) {
    void **arg0 = (void **) this;
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    s32 arg3 = (s32) cxxp3;
    struct Unk_scePaf_EB5BDCE1_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    if (temp_a0 != NULL) {
        temp_a0->unkD0 = arg1;
        temp_a0->unkC8 = arg2;
        temp_a0->unkCC = arg3;
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_01C19C", _ZN11PSJSContext12SetExceptionERK9PSJSValue);
#endif

// symbol: _Z26PSJS_BuildValueImpl_ObjectRK11PSJSContext

PSJSValueImpl *PSJS_BuildValueImpl_Object(PSJSContext const &ctx) {
    void *obj = PSJSObject::operator new(0x1C);

#if FW_VERSION == 100
    ::new (obj) PSJSObject(ctx);
#else
    func_0002DC70(obj, &ctx);
#endif
    return PSJSValueImpl::NewFromPool(ctx, (PSJSObject *) obj);
}

// symbol: _Z25PSJS_BuildValueImpl_ArrayRK11PSJSContextiP9PSJSValue

PSJSValueImpl *PSJS_BuildValueImpl_Array(PSJSContext const &ctx, int n, PSJSValue *vals) {
#if FW_VERSION == 100
    Class_00126170 *arr = new Class_00126170(ctx);
#else
    void *arr = PSJSObject::operator new(0x2C);

    func_0003B844(arr, &ctx);
#endif
    if (arr != 0) {
        if (vals != 0) {
            for (int i = 0; i < n; i++) {
                func_0003BDD8(arr, &vals[i]);
            }
        } else {
            for (int i = 0; i < n; i++) {
                PSJSValue v(PSJSValueImpl::NewFromPool(ctx));
                func_0003BDD8(arr, &v);
            }
        }
    }
    return PSJSValueImpl::NewFromPool(ctx, (PSJSObject *) arr);
}

INCLUDE_RODATA("nonmatchings/paf_01C19C", D_0016F5D8);

#if FW_VERSION == 100
#endif

INCLUDE_RODATA("nonmatchings/paf_01C19C", D_0016F610);

#if FW_VERSION == 100
#endif

INCLUDE_RODATA("nonmatchings/paf_01C19C", D_0016F648);

#if FW_VERSION == 100
#endif

INCLUDE_RODATA("nonmatchings/paf_01C19C", D_0016F680);

#if FW_VERSION == 100
#endif

INCLUDE_RODATA("nonmatchings/paf_01C19C", D_0016F6B8);

#if FW_VERSION == 100
#endif

INCLUDE_RODATA("nonmatchings/paf_01C19C", D_0016F6E8);

INCLUDE_RODATA("nonmatchings/paf_01C19C", D_0016F6FC);

INCLUDE_RODATA("nonmatchings/paf_01C19C", D_0016F70C);

INCLUDE_RODATA("nonmatchings/paf_01C19C", D_0016F71C);

INCLUDE_RODATA("nonmatchings/paf_01C19C", D_0016F734);

INCLUDE_RODATA("nonmatchings/paf_01C19C", D_0016F744);

INCLUDE_RODATA("nonmatchings/paf_01C19C", D_0016F750);

INCLUDE_RODATA("nonmatchings/paf_01C19C", D_0016F764);

#if FW_VERSION == 100
extern "C" PSJSValueImpl *func_0001C3F8(PSJSContext const &ctx, int type, psjsstring const &msg) {
    PSJSValueImpl *r = 0;
    u8 *c = *(u8 **) &ctx;

    if (c != 0) {
        PSJSObject *o = new Class_0016FCD0(ctx);
        if (o != 0) {
            switch (type) {
            case 1:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xF4);
                break;
            case 2:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xF8);
                break;
            case 3:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xFC);
                break;
            case 4:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0x100);
                break;
            case 5:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0x104);
                break;
            case 6:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0x108);
                break;
            default:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xF0);
                break;
            }
            psjsname *nm = (psjsname *) (*(u8 **) &ctx + 0xC0);
            PSJSValue v(PSJSValueImpl::NewFromPool(ctx, msg));
            o->SetAttr(*nm, v);
        }
        r = PSJSValueImpl::NewFromPool(ctx, o);
    }
    return r;
}

extern "C" unsigned short *func_00031F3C(char const *);
PSJSValueImpl *PSJS_BuildValueImpl_Error(PSJSContext const &ctx, PSJS_EXCEPTION_TYPE type, char const *msg) {
    PSJSValueImpl *r = 0;
    u8 *c = *(u8 **) &ctx;

    if (c != 0) {
        PSJSObject *o = new Class_0016FCD0(ctx);
        if (o != 0) {
            switch (type) {
            case 1:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xF4);
                break;
            case 2:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xF8);
                break;
            case 3:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xFC);
                break;
            case 4:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0x100);
                break;
            case 5:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0x104);
                break;
            case 6:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0x108);
                break;
            default:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xF0);
                break;
            }
            if (msg != 0) {
                unsigned short *buf = func_00031F3C(msg);
                psjsname *nm = (psjsname *) (*(u8 **) &ctx + 0xC0);
                o->SetAttr(*nm, PSJSValue(PSJSValueImpl::NewFromPool(ctx, psjsstring(buf))));
                PSJS_Free(buf);
            }
        }
        r = PSJSValueImpl::NewFromPool(ctx, o);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_01C19C", func_0001C3F8);

INCLUDE_ASM("nonmatchings/paf_01C19C", _Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_01C19C", _Z30PSJS_BuildValueImpl_NativeFuncRK11PSJSContextPFbS1_R9PSJSValue12PSJSCallTypeiPS2_S5_Eh);
#else
#if FW_VERSION == 100
extern "C" void func_0001BBB4(PSJSContext const &ctx, int x, u8 f);
extern "C" void func_0001BBB4(PSJSContext const &ctx, int x, u8 f) {
    Class_00170380 *obj = new Class_00170380(ctx, x, f);
    PSJSValueImpl::NewFromPool(ctx, (PSJSObject *) obj);
}
#else
INCLUDE_ASM("nonmatchings/paf_01C19C", func_0001BBB4);

#endif
// symbol: _Z31PSJS_BuildValue_TemporaryObjectRK11PSJSContext

PSJSValue PSJS_BuildValue_TemporaryObject(PSJSContext const &ctx) {
    u8 *c = *(u8 **) &ctx;

    if (c == 0) {
        return PSJSValue((PSJSValueImpl *) 0);
    }
    PafArray<PSJSValueImpl *> &pool = *(PafArray<PSJSValueImpl *> *) (c + 0x94);
    if (pool.count == 0) {
        void *obj = PSJSObject::operator new(0x1C);
#if FW_VERSION == 100
        ::new (obj) PSJSObject(ctx);
#else
        func_0002DC70(obj, &ctx);
#endif
        return PSJSValue(PSJSValueImpl::NewFromPool(ctx, (PSJSObject *) obj));
    }
    PSJSValue v((&pool[pool.count])[-1]);
    func_00027854(&pool);
    return v;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_01C19C", _Z31PSJS_BuildValue_TemporaryObjectRK11PSJSContext);
#else
// symbol: _Z33PSJS_RecycleValue_TemporaryObjectRK11PSJSContextR9PSJSValue

void PSJS_RecycleValue_TemporaryObject(PSJSContext const &ctx, PSJSValue &v) {
    u8 *c = *(u8 **) &ctx;
    u8 *pool;
    PSJSValueImpl *impl;

    if (c == 0) {
        return;
    }
    pool = c + 0x94;
    if (*(u32 *) (pool + 4) >= 5) {
        return;
    }
    impl = v.impl;
    if (impl != 0) {
        if (impl->refCount != 1) {
            return;
        }
        func_0002E248(impl->type == 9 ? (s32) impl->obj : 0);
    } else {
        func_0002E248(0);
    }
    func_000277C8(pool, &v);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_01C19C", _Z33PSJS_RecycleValue_TemporaryObjectRK11PSJSContextR9PSJSValue);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_01C19C", func_0001BD8C);
#endif

#if FW_VERSION == 100
s32 *func_0001BD8C(void) {
    return &D_001261A0;
}
#endif

M2C_UNK *func_0001C91C(void) {
    return &D_0016FE80;
}

M2C_UNK *func_0001C928(void) {
    return &D_0016FD08;
}

M2C_UNK *func_0001C934(void) {
    return &D_001705A0;
}

unsigned short const *PSJS_ClassType_Array() {
    return (unsigned short const *) &D_00170F78;
}

unsigned short const *PSJS_ClassType_NativeFunc() {
    return (unsigned short const *) &D_001702B8;
}

unsigned short const *PSJS_ClassType_ScriptFunc() {
    return (unsigned short const *) &D_001704F0;
}

M2C_UNK *func_0001C964(void) {
    return &D_0016FC7C;
}

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_01C19C", func_0001C0A0);
#endif

#if FW_VERSION == 282
M2C_UNK *func_0001C970(void) {
    return &D_00170D48;
}
#endif
