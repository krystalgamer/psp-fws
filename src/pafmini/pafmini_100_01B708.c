/* compiler[100]: 1.5.1 */
/* cflags[100,150,151,152]: -O2 -ffunction-sections */
/* cst[100,150,151,152]: unmerged */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" void func_0001B4D0(PSJSContext const &, int, u8);
extern "C" void scePaf_DBD69B7B(const void *, void *, const void *);
#if FW_VERSION == 100
union ScriptOperand {
    s32 i;
    float f;
};

struct ScriptInsn {
    u8 op;
    u8 argNum;
    u8 localNumHi;
    u8 localNumLo;
    ScriptOperand arg;
};

template <class T> struct ScriptVec {
    T *data;
    s32 count;
    s32 cap;
    s32 unkC;
    T &operator[](s32 i) const { return data[i]; }
    T &back() const { return data[count - 1]; }
    s32 size() const { return count; }
};

struct ScriptStack : public ScriptVec<PSJSValue> {
    void push(const PSJSValue &v);
    void pop();
};

struct ScriptCallStack : public ScriptVec<s32> {
    void push(const s32 &pc);
    void pop();
};

struct ScriptGlobal {
    psjsname name;
    PSJSValue value;
};

/* what PSJSContext points to; names guessed */
struct ScriptContext {
    s32 refCount;
    u8 unk4[0xC];
    ScriptInsn *code;                /* 0x10 */
    ScriptVec<psjsstring> strings;   /* 0x14 */
    ScriptVec<psjsname> names;       /* 0x24 */
    ScriptVec<ScriptGlobal> globals; /* 0x34 */
    ScriptStack stack;               /* 0x44 */
    ScriptCallStack callStack;       /* 0x54: return addresses of `finally` blocks */
    u8 unk64[0x10];
    ScriptVec<PSJSValue> locals;     /* 0x74 */
    u8 unk84[0x20];
    s32 nest;                        /* 0xA4 */
    void (*onOutOfMemory)(void *);   /* 0xA8 */
    void *outOfMemoryArg;            /* 0xAC */
    psjsname nProto;                 /* 0xB0 */
    u8 unkB4[0x0C];
    psjsname nMsg;                   /* 0xC0 */
    psjsname nName;                  /* 0xC4 */
    u8 unkC8[0x08];
    PSJSValue protos[15];            /* 0xD0 */
    u8 unk10C[4];
    psjsstring file;                 /* 0x110 */
    s32 line;                        /* 0x114 */
};

/* drops what the failed code left on the stack, pushes the exception and jumps to the handler */
extern "C" s32 func_0001B708(const PSJSContext &ctx, s32 *pc, s32 *depth, s32 *spBase, s32 catchPc, const PSJSValue &err) {
    ScriptStack *stack = &ctx.impl->stack;
    s32 diff = stack->size() - *spBase;
    while (diff > 0) {
        stack->pop();
        diff--;
    }
    stack->push(err);
    if (catchPc >= 0 && *pc < catchPc) {
        *pc = catchPc;
        return 1;
    }
    if (*depth > 0) {
        ScriptCallStack *calls = &ctx.impl->callStack;
        *pc = calls->back();
        (*depth)--;
        calls->pop();
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_01B708", func_0001B708);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE2FC);

#if FW_VERSION == 100
#define PSJS_CLASS_SCRIPT_FUNC ((const u16 *) &D_000FEF60)
#define PSJS_CLASS_NATIVE_FUNC ((const u16 *) &D_000FEDB8)
#define PSJS_CLASS_ARRAY ((const u16 *) &D_000FE768)

extern "C" {
bool func_00032030(const PSJSContext &, const PSJSValue &, const PSJSValue &);
bool func_00032668(const PSJSValue &, const PSJSValue &);
s32 func_0003281C(const PSJSContext &, const PSJSValue &, const PSJSValue &);
psjsstring func_00031610(int);
int func_0002EED4(psjsstring *, psjsstring *);
s32 func_0001A7E4(void *, const PSJSContext *, int, PSJSValue *, const PSJSValue *, void *);
void func_0001AA40(void *, s32);
s32 func_0002A834(void *, const PSJSContext *, PSJSValue *, int, int, PSJSValue *, PSJSValue *);
u16 *func_0002F084(u16 *, u16 *);
bool func_00031F28(const PSJSValue *, const PSJSContext &, int, PSJSValue *);
extern const u16 D_000FE2FC[];   /* L"function" */
}

static inline bool isUndefined(const PSJSValue &v) { return v.impl == 0 || v.impl->type == PSJS_TYPE_UNDEFINED; }
static inline bool isNull(const PSJSValue &v) { return v.impl != 0 && v.impl->type == PSJS_TYPE_NULL; }
static inline bool isBool(const PSJSValue &v) { return v.impl != 0 && v.impl->type == PSJS_TYPE_BOOL; }
static inline bool isInt(const PSJSValue &v) { return v.impl != 0 && v.impl->type == PSJS_TYPE_INT; }
static inline bool isFloat(const PSJSValue &v) { return v.impl != 0 && v.impl->type == PSJS_TYPE_FLOAT; }
static inline bool isNaN(const PSJSValue &v) { return v.impl != 0 && v.impl->type == PSJS_TYPE_NAN; }
static inline bool isInf(const PSJSValue &v) { return v.impl != 0 && v.impl->type == PSJS_TYPE_INFINITY; }
static inline bool isNegInf(const PSJSValue &v) { return v.impl != 0 && v.impl->type == PSJS_TYPE_NEG_INFINITY; }
static inline bool isString(const PSJSValue &v) { return v.impl != 0 && v.impl->type == PSJS_TYPE_STRING; }
static inline bool isObject(const PSJSValue &v) { return v.impl != 0 && v.impl->type == PSJS_TYPE_OBJECT; }
static inline bool isNumber(const PSJSValue &v) {
    return isInt(v) || isFloat(v) || isNaN(v) || isInf(v) || isNegInf(v);
}

static inline PSJSObject *castTo(PSJSObject *obj, const u16 *cls) {
    if (obj != 0 && obj->IsSubClass(cls)) {
        return obj;
    }
    return 0;
}

static inline s32 PSJS_StrLen(const psjsstring &s) { return s.impl != 0 ? s.impl->unk4 : 0; }

static inline const u16 *PSJS_CStr(const psjsstring &s) {
    const u16 *p = D_000FF198;
    if (s.impl != 0) {
        p = s.impl->str;
    }
    return p;
}

/* leaves the interpreter with the exception on the stack, unless a `catch` or `finally` takes it */
#define THROW(v)                                                        \
    if (!func_0001B708(ctx, &pc, &depth, &spBase, catchPc, v)) {        \
        ctx.impl->nest--;                                               \
        return 0;                                                       \
    }                                                                   \
    continue
#define THROW_ERROR(kind, msg) THROW(PSJSValue(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) kind, msg)))

/* runs the byte code from `pc` until it returns; the result, or the exception, is on top of the stack */
extern "C" s32 func_0001B804(const PSJSContext &ctx, s32 frame, PSJSValue &thisObj, s32 pc) {
    ScriptContext *impl = ctx.impl;
    ScriptStack *stack = &impl->stack;
    ScriptInsn *code = impl->code;
    ScriptVec<psjsstring> *strings = &impl->strings;
    ScriptVec<psjsname> *names = &impl->names;
    ScriptVec<ScriptGlobal> *globals = &impl->globals;
    ScriptVec<PSJSValue> *locals = &impl->locals;
    s32 depth = 0;
    s32 spBase = stack->size();
    s32 catchPc = -1;
    impl->nest++;
    if (impl->nest > 128) {
        stack->push(PSJSValue(
            PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 0, "function call nesting reached to limit.")));
        ctx.impl->nest--;
        return 0;
    }
    for (;;) {
        s32 heapIsEmpty = func_00027650();
        if ((u8) heapIsEmpty) {
            func_0001B708(ctx, &pc, &depth, &spBase, catchPc,
                          PSJSValue(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 0, "memory is empty")));
            ScriptContext *c = ctx.impl;
            c->nest--;
            if (c->onOutOfMemory != 0) {
                c->onOutOfMemory(c->outOfMemoryArg);
                c->onOutOfMemory = 0;
            }
            return 0;
        }
        switch (code[pc].op) {
        case 0:
            pc++;
            break;
        case 1: {
            s32 n = stack->size();
            (*stack)[n - 2].Assign(ctx, (*stack)[n - 1].impl);
            stack->pop();
        }
            pc++;
            break;
        case 2: {
            s32 n = stack->size();
            PSJSValue a((*stack)[n - 2]);
            PSJSValue b((*stack)[n - 1]);
            if (isObject(a)) {
                a = a.ToStringVal();
            }
            if (isObject(b)) {
                b = b.ToStringVal();
            }
            PSJSValue r;
            if (isString(a) || isString(b) || isObject(a) || isObject(b)) {
                psjsstring sa = a.ToString();
                psjsstring sb = b.ToString();
                u16 *buf = (u16 *) PSJS_Malloc((PSJS_StrLen(sa) + PSJS_StrLen(sb)) * 2 + 2);
                if (buf != 0) {
                    func_0002F05C(buf, (u16 *) sa.c_str());
                    func_0002F084(buf, (u16 *) sb.c_str());
                }
                r = PSJSValueImpl::NewFromPool(ctx, psjsstring(buf));
                PSJS_Free(buf);
            } else if (isNaN(a) || isNaN(b) || isUndefined(a) || isUndefined(b) || (isInf(a) && isNegInf(b)) ||
                       (isNegInf(a) && isInf(b))) {
                r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                } else if (isInf(a) || isInf(b)) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                } else if (isNegInf(a) || isNegInf(b)) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                } else if (isFloat(a) || isFloat(b)) {
                    r = PSJSValueImpl::NewFromPool(ctx, a.ToFloat() + b.ToFloat());
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, a.ToInt32() + b.ToInt32());
                }
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 3: {
            s32 n = stack->size();
            PSJSValue a = (*stack)[n - 2].Eval2(ctx);
            PSJSValue b = (*stack)[n - 1].Eval2(ctx);
            PSJSValue r;
            if (isNaN(a) || isNaN(b) || (isInf(a) && isInf(b)) || (isNegInf(a) && isNegInf(b))) {
                r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
            } else if (isInf(a) || isNegInf(b)) {
                r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
            } else if (isNegInf(a) || isInf(b)) {
                r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
            } else if (isFloat(a) || isFloat(b)) {
                r = PSJSValueImpl::NewFromPool(ctx, a.ToFloat() - b.ToFloat());
            } else {
                r = PSJSValueImpl::NewFromPool(ctx, a.ToInt32() - b.ToInt32());
            }
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 4: {
            s32 n = stack->size();
            PSJSValue a = (*stack)[n - 2].Eval2(ctx);
            PSJSValue b = (*stack)[n - 1].Eval2(ctx);
            PSJSValue r;
            if (isNaN(a) || isNaN(b)) {
                r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
            } else if (isInf(a)) {
                if (isFloat(b)) {
                    if (b.impl->f < 0.0f) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                    } else if (b.impl->f == 0.0f) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                    } else {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                    }
                } else if (isInt(b)) {
                    if (b.impl->i < 0) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                    } else if (b.impl->i == 0) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                    } else {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                    }
                } else if (isInf(b)) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                }
            } else if (isNegInf(a)) {
                if (isFloat(b)) {
                    if (b.impl->f < 0.0f) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                    } else if (b.impl->f == 0.0f) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                    } else {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                    }
                } else if (isInt(b)) {
                    if (b.impl->i < 0) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                    } else if (b.impl->i == 0) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                    } else {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                    }
                } else if (isInf(b)) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                }
            } else if (isInf(b)) {
                if (isFloat(a)) {
                    if (a.impl->f < 0.0f) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                    } else if (a.impl->f == 0.0f) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                    } else {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                    }
                } else if (isInt(a)) {
                    if (a.impl->i < 0) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                    } else if (a.impl->i == 0) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                    } else {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                    }
                } else if (isInf(a)) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                } else if (isNegInf(a)) {    /* identical arms: reproduces the original source */
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                }
            } else if (isNegInf(b)) {
                if (isFloat(a)) {
                    if (a.impl->f < 0.0f) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                    } else if (a.impl->f == 0.0f) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                    } else {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                    }
                } else if (isInt(a)) {
                    if (a.impl->i < 0) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                    } else if (a.impl->i == 0) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                    } else {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                    }
                } else if (isInf(a)) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                } else if (isNegInf(a)) {    /* identical arms: reproduces the original source */
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                }
            } else if (isFloat(a) || isFloat(b)) {
                r = PSJSValueImpl::NewFromPool(ctx, a.ToFloat() * b.ToFloat());
            } else {
                s32 x = a.ToInt32();
                s32 y = b.ToInt32();
                if ((x == 0 && y < 0) || (x < 0 && y == 0)) {
                    r = PSJSValueImpl::NewFromPool(ctx, -0.0f);
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, x * y);
                }
            }
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 5: {
            s32 n = stack->size();
            PSJSValue a = (*stack)[n - 2].Eval2(ctx);
            PSJSValue b = (*stack)[n - 1].Eval2(ctx);
            PSJSValue r;
            if (isNaN(a) || isNaN(b)) {
                r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
            } else if (isInf(a)) {
                if (isInf(b) || isNegInf(b)) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                } else if (!(b.ToFloat() >= 0.0f)) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                }
            } else if (isNegInf(a)) {
                if (isInf(b) || isNegInf(b)) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                } else if (b.ToFloat() >= 0.0f) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                }
            } else if (isInf(b)) {
                if (isInf(a) || isNegInf(a)) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, 0);
                }
            } else if (isNegInf(b)) {
                if (isInf(a) || isNegInf(a)) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, 0);
                }
            } else if (isFloat(a) || isFloat(b)) {
                float x = a.ToFloat();
                float y = b.ToFloat();
                if (y == 0.0f) {
                    if (x == 0.0f) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                    } else if (x > 0.0f) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                    } else {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                    }
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, x / y);
                }
            } else {
                s32 x = a.ToInt32();
                s32 y = b.ToInt32();
                if (y == 0) {
                    if (x == 0) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                    } else if (x > 0) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                    } else {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                    }
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, x / y);
                }
            }
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 6: {
            s32 n = stack->size();
            PSJSValue a = (*stack)[n - 2].Eval2(ctx);
            PSJSValue b = (*stack)[n - 1].Eval2(ctx);
            PSJSValue r;
            if (isNaN(a) || isNaN(b)) {
                r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
            } else if (isInf(a) || isNegInf(a)) {
                r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
            } else if (isInf(b) || isNegInf(b)) {
                r = a;
            } else {
                s32 y = b.ToInt32();
                if (y == 0) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, a.ToInt32() % y);
                }
            }
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 7: {
            PSJSValue &v = stack->back();
            if (!isNumber(v)) {
                PSJSValue r = v.Eval2(ctx);
                stack->pop();
                stack->push(r);
            }
        }
            pc++;
            break;
        case 8: {
            PSJSValue a = stack->back().Eval2(ctx);
            PSJSValue r;
            if (isInt(a)) {
                if (a.impl->i != 0) {
                    r = PSJSValueImpl::NewFromPool(ctx, -a.impl->i);
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, -0.0f);
                }
            } else if (isFloat(a)) {
                r = PSJSValueImpl::NewFromPool(ctx, -a.impl->f);
            } else if (isNaN(a)) {
                r = PSJSValue(func_0002FEB4(&ctx, a.impl));
            } else if (isInf(a)) {
                r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
            } else if (isNegInf(a)) {
                r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
            }
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 9: {
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, !stack->back().ToBool()));
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 10: {
            PSJSValue &v = stack->back();
            PSJSValue a = v.Eval2(ctx);
            if (isInt(a)) {
                v.Assign(ctx, PSJSValueImpl::NewFromPool(ctx, a.impl->i + 1));
            } else if (isFloat(a)) {
                v.Assign(ctx, PSJSValueImpl::NewFromPool(ctx, a.impl->f + 1.0f));
            } else {
                v.Assign(ctx, a.impl);
            }
        }
            pc++;
            break;
        case 11: {
            PSJSValue &v = stack->back();
            PSJSValue a = v.Eval2(ctx);
            if (isInt(a)) {
                v.Assign(ctx, PSJSValueImpl::NewFromPool(ctx, a.impl->i - 1));
            } else if (isFloat(a)) {
                v.Assign(ctx, PSJSValueImpl::NewFromPool(ctx, a.impl->f - 1.0f));
            } else {
                v.Assign(ctx, a.impl);
            }
        }
            pc++;
            break;
        case 12: {
            PSJSValue &v = stack->back();
            PSJSValue a = v.Eval2(ctx);
            PSJSValue old(func_0002FEB4(&ctx, a.impl));
            if (isInt(a)) {
                v.Assign(ctx, PSJSValueImpl::NewFromPool(ctx, a.impl->i + 1));
            } else if (isFloat(a)) {
                v.Assign(ctx, PSJSValueImpl::NewFromPool(ctx, a.impl->f + 1.0f));
            } else {
                v.Assign(ctx, a.impl);
            }
            stack->pop();
            stack->push(old);
        }
            pc++;
            break;
        case 13: {
            PSJSValue &v = stack->back();
            PSJSValue a = v.Eval2(ctx);
            PSJSValue old(func_0002FEB4(&ctx, a.impl));
            if (isInt(a)) {
                v.Assign(ctx, PSJSValueImpl::NewFromPool(ctx, a.impl->i - 1));
            } else if (isFloat(a)) {
                v.Assign(ctx, PSJSValueImpl::NewFromPool(ctx, a.impl->f - 1.0f));
            } else {
                v.Assign(ctx, a.impl);
            }
            stack->pop();
            stack->push(old);
        }
            pc++;
            break;
        case 14: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, func_00032030(ctx, a, b)));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 15: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, !func_00032030(ctx, a, b)));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 16: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, func_00032668(a, b)));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 17: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, !func_00032668(a, b)));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 18: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            bool res = false;
            switch (func_0003281C(ctx, a, b)) {
            case 0:
            case 2:
                res = false;
                break;
            case 1:
                res = true;
                break;
            }
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, res));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 19: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            bool res = false;
            switch (func_0003281C(ctx, b, a)) {
            default:
                res = false;
                break;
            case 0:
            case 1:
                break;
            case 2:
                res = true;
                break;
            }
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, res));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 20: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            bool res = false;
            switch (func_0003281C(ctx, a, b)) {
            default:
                res = false;
                break;
            case 0:
            case 1:
                break;
            case 2:
                res = true;
                break;
            }
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, res));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 21: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            bool res = false;
            switch (func_0003281C(ctx, b, a)) {
            case 0:
            case 2:
                res = false;
                break;
            case 1:
                res = true;
                break;
            }
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, res));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 22: {
            s32 n = stack->size();
            PSJSValue &v = (*stack)[n - 2];
            PSJSValue &cls = (*stack)[n - 1];
            PSJSObject *obj = 0;
            if (isObject(v)) {
                obj = v.impl->obj->proto.GetObject();
            }
            PSJSObject *proto = 0;
            if (isObject(cls)) {
                PSJSValue p;
                cls.GetAttr(ctx, ctx.impl->nProto, &p);
                if (isObject(p)) {
                    proto = p.impl->obj;
                }
            }
            if (obj != 0 && proto != 0) {
                bool found = false;
                do {
                    if (obj == proto) {
                        found = true;
                        break;
                    }
                    obj = obj->proto.GetObject();
                } while (obj != 0);
                stack->pop();
                stack->pop();
                stack->push(PSJSValue(PSJSValueImpl::NewFromPool(ctx, found)));
            } else {
                THROW_ERROR(5, "instanceof");
            }
        }
            pc++;
            break;
        case 23: {
            s32 n = stack->size();
            PSJSValue &key = (*stack)[n - 2];
            PSJSValue &obj = (*stack)[n - 1];
            if (isObject(obj)) {
                bool found;
                if (isInt(key) && key.impl->i >= 0) {
                    found = func_00031F28(&obj, ctx, key.impl->i, 0);
                } else if (isFloat(key) && (float) key.ToInt32() == key.impl->f) {
                    s32 index = (s32) key.impl->f;
                    if (index >= 0) {
                        found = func_00031F28(&obj, ctx, index, 0);
                    } else {
                        psjsstring s(index);
                        psjsname name(ctx, PSJS_CStr(s));
                        found = obj.GetAttr(ctx, name, 0);
                    }
                } else if (isString(key)) {
                    int index;
                    float f;
                    if (key.ToNumber(&index, &f) == 3 && index >= 0) {
                        psjsstring s(index);
                        if (func_0002EED4(key.impl->str, &s) == 0) {
                            found = func_00031F28(&obj, ctx, index, 0);
                        } else {
                            psjsname name(ctx, PSJS_CStr(*key.impl->str));
                            found = obj.GetAttr(ctx, name, 0);
                        }
                    } else {
                        psjsname name(ctx, PSJS_CStr(*key.impl->str));
                        found = obj.GetAttr(ctx, name, 0);
                    }
                } else {
                    psjsstring s = key.ToString();
                    psjsname name(ctx, PSJS_CStr(s));
                    found = obj.GetAttr(ctx, name, 0);
                }
                stack->pop();
                stack->pop();
                stack->push(PSJSValue(PSJSValueImpl::NewFromPool(ctx, found)));
            } else {
                THROW_ERROR(5, "in");
            }
        }
            pc++;
            break;
        case 24: {
            PSJSValue r;
            PSJSValue &v = stack->back();
            if (isNull(v)) {
                r = PSJSValueImpl::NewFromPool(ctx, func_00031610(PSJS_TYPE_OBJECT));
            } else if (isBool(v)) {
                r = PSJSValueImpl::NewFromPool(ctx, func_00031610(PSJS_TYPE_BOOL));
            } else if (isNumber(v)) {
                r = PSJSValueImpl::NewFromPool(ctx, func_00031610(PSJS_TYPE_INT));
            } else if (isString(v)) {
                r = PSJSValueImpl::NewFromPool(ctx, func_00031610(PSJS_TYPE_STRING));
            } else if (isObject(v)) {
                if (v.IsSubClass(PSJS_CLASS_SCRIPT_FUNC) || v.IsSubClass(PSJS_CLASS_NATIVE_FUNC)) {
                    r = PSJSValueImpl::NewFromPool(ctx, psjsstring(D_000FE2FC));
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, func_00031610(PSJS_TYPE_OBJECT));
                }
            } else {
                r = PSJSValueImpl::NewFromPool(ctx, func_00031610(PSJS_TYPE_UNDEFINED));
            }
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 25: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, a.ToInt32() & b.ToInt32()));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 26: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, a.ToInt32() ^ b.ToInt32()));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 27: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, a.ToInt32() | b.ToInt32()));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 28: {
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, ~stack->back().ToInt32()));
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 29: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, a.ToInt32() << (b.ToUint32() & 0x1F)));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 30: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, a.ToInt32() >> (b.ToUint32() & 0x1F)));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 31: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, (s32) (a.ToUint32() >> (b.ToUint32() & 0x1F))));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 32:
            stack->push(stack->back());
            pc++;
            break;
        case 33: {
            PSJSValue a(stack->back());
            stack->pop();
            PSJSValue b(stack->back());
            stack->pop();
            stack->push(a);
            stack->push(b);
        }
            pc++;
            break;
        case 34:
            stack->pop();
            pc++;
            break;
        case 35:
            stack->push(PSJSValue(PSJSValueImpl::NewFromPool(ctx)));
            pc++;
            break;
        case 36:
            stack->push(PSJSValue(PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NULL)));
            pc++;
            break;
        case 37:
            stack->push(PSJSValue(PSJSValueImpl::NewFromPool(ctx, code[pc].arg.i != 0)));
            pc++;
            break;
        case 38:
            stack->push(PSJSValue(PSJSValueImpl::NewFromPool(ctx, code[pc].arg.i)));
            pc++;
            break;
        case 39:
            stack->push(PSJSValue(PSJSValueImpl::NewFromPool(ctx, code[pc].arg.f)));
            pc++;
            break;
        case 40:
            stack->push(PSJSValue(PSJSValueImpl::NewFromPool(ctx, (*strings)[code[pc].arg.i])));
            pc++;
            break;
        case 41:
            stack->push(PSJSValue(PSJS_BuildValueImpl_Object(ctx)));
            pc++;
            break;
        case 42: {
            PSJSObject *obj = new Class_000FEFB0(ctx, code[pc].arg.i, code[pc].argNum,
                                                 (code[pc].localNumHi << 8) + code[pc].localNumLo);
            PSJSValue func(PSJSValueImpl::NewFromPool(ctx, obj));
            PSJSValue proto(PSJS_BuildValueImpl_Object(ctx));
            func.SetAttr(ctx.impl->nProto, proto);
            stack->push(func);
        }
            pc++;
            break;
        case 43:
            stack->push(PSJSValue(PSJS_BuildValueImpl_Array(ctx, 0, 0)));
            pc++;
            break;
        case 44:
            stack->push(PSJSValue(func_0002FEB4(&ctx, thisObj.impl)));
            pc++;
            break;
        case 45:
            stack->push((*locals)[frame + code[pc].arg.i]);
            pc++;
            break;
        case 46:
            stack->push((*globals)[code[pc].arg.i].value);
            pc++;
            break;
        case 47: {
            PSJSValue a = stack->back().Eval1(ctx);
            PSJSObject *obj = a.GetObject();
            if (obj != 0) {
                PSJSValue v;
                ScriptOperand arg = code[pc].arg;
                obj->GetAttr((*names)[arg.i], &v);
                stack->pop();
                stack->push(v);
            } else {
                THROW_ERROR(5, "value has no propaties.");
            }
        }
            pc++;
            break;
        case 48: {
            PSJSValue a = stack->back().Eval1(ctx);
            PSJSObject *obj = a.GetObject();
            if (obj != 0) {
                PSJSValue v;
                ScriptOperand arg = code[pc].arg;
                obj->GetAttr((*names)[arg.i], &v);
                stack->pop();
                stack->push(a);
                stack->push(v);
            } else {
                THROW_ERROR(5, "value has no propaties.");
            }
        }
            pc++;
            break;
        case 49: {
            s32 n = stack->size();
            PSJSValue a = (*stack)[n - 2].Eval1(ctx);
            PSJSValue v((*stack)[n - 1]);
            PSJSObject *obj = a.GetObject();
            if (obj != 0) {
                obj->SetAttr((*names)[code[pc].arg.i], v);
                stack->pop();
                stack->pop();
                stack->push(v);
            } else {
                THROW_ERROR(5, "value has no propaties.");
            }
        }
            pc++;
            break;
        case 50: {
            PSJSObject *obj = stack->back().GetObject();
            if (obj != 0) {
                obj->DelAttr((*names)[code[pc].arg.i]);
                stack->pop();
                stack->push(PSJSValue(PSJSValueImpl::NewFromPool(ctx, true)));
            } else {
                THROW_ERROR(5, "value has no propaties.");
            }
        }
            pc++;
            break;
        case 51: {
            s32 n = stack->size();
            PSJSValue a = (*stack)[n - 2].Eval1(ctx);
            PSJSValue &v = (*stack)[n - 1];
            PSJSObject *obj = a.GetObject();
            if (obj != 0) {
                obj->SetAttr((*names)[code[pc].arg.i], v);
                stack->pop();
            } else {
                THROW_ERROR(5, "value has no propaties.");
            }
        }
            pc++;
            break;
        case 52: {
            s32 n = stack->size();
            PSJSValue a = (*stack)[n - 2].Eval1(ctx);
            PSJSValue &key = (*stack)[n - 1];
            PSJSObject *obj = a.GetObject();
            if (obj != 0) {
                PSJSValue v;
                if (isInt(key) && key.impl->i >= 0) {
                    obj->GetAttr(key.impl->i, &v);
                } else if (isFloat(key) && (float) key.ToInt32() == key.impl->f) {
                    s32 index = (s32) key.impl->f;
                    if (index >= 0) {
                        obj->GetAttr(index, &v);
                    } else {
                        psjsstring s(index);
                        psjsname name(ctx, PSJS_CStr(s));
                        obj->GetAttr(name, &v);
                    }
                } else if (isString(key)) {
                    int index;
                    float f;
                    if (key.ToNumber(&index, &f) == 3 && index >= 0) {
                        psjsstring s(index);
                        if (func_0002EED4(key.impl->str, &s) == 0) {
                            obj->GetAttr(index, &v);
                        } else {
                            psjsname name(ctx, PSJS_CStr(*key.impl->str));
                            obj->GetAttr(name, &v);
                        }
                    } else {
                        psjsname name(ctx, PSJS_CStr(*key.impl->str));
                        obj->GetAttr(name, &v);
                    }
                } else {
                    psjsstring s = key.ToString();
                    psjsname name(ctx, PSJS_CStr(s));
                    obj->GetAttr(name, &v);
                }
                stack->pop();
                stack->pop();
                stack->push(v);
            } else {
                THROW_ERROR(5, "value has no propaties.");
            }
        }
            pc++;
            break;
        case 53: {
            s32 n = stack->size();
            PSJSValue a = (*stack)[n - 2].Eval1(ctx);
            PSJSValue &key = (*stack)[n - 1];
            PSJSObject *obj = a.GetObject();
            if (obj != 0) {
                PSJSValue v;
                if (isInt(key) && key.impl->i >= 0) {
                    obj->GetAttr(key.impl->i, &v);
                } else if (isFloat(key) && (float) key.ToInt32() == key.impl->f) {
                    s32 index = (s32) key.impl->f;
                    if (index >= 0) {
                        obj->GetAttr(index, &v);
                    } else {
                        psjsstring s(index);
                        psjsname name(ctx, PSJS_CStr(s));
                        obj->GetAttr(name, &v);
                    }
                } else if (isString(key)) {
                    int index;
                    float f;
                    if (key.ToNumber(&index, &f) == 3 && index >= 0) {
                        psjsstring s(index);
                        if (func_0002EED4(key.impl->str, &s) == 0) {
                            obj->GetAttr(index, &v);
                        } else {
                            psjsname name(ctx, PSJS_CStr(*key.impl->str));
                            obj->GetAttr(name, &v);
                        }
                    } else {
                        psjsname name(ctx, PSJS_CStr(*key.impl->str));
                        obj->GetAttr(name, &v);
                    }
                } else {
                    psjsstring s = key.ToString();
                    psjsname name(ctx, PSJS_CStr(s));
                    obj->GetAttr(name, &v);
                }
                stack->pop();
                stack->pop();
                stack->push(a);
                stack->push(v);
            } else {
                THROW_ERROR(5, "value has no propaties.");
            }
        }
            pc++;
            break;
        case 54: {
            s32 n = stack->size();
            PSJSValue a = (*stack)[n - 3].Eval1(ctx);
            PSJSValue &key = (*stack)[n - 2];
            PSJSValue v((*stack)[n - 1]);
            PSJSObject *obj = a.GetObject();
            if (obj != 0) {
                if (isInt(key) && key.impl->i >= 0) {
                    obj->SetAttr(key.impl->i, v);
                } else if (isFloat(key) && (float) key.ToInt32() == key.impl->f) {
                    s32 index = (s32) key.impl->f;
                    if (index >= 0) {
                        obj->SetAttr(index, v);
                    } else {
                        psjsstring s(index);
                        psjsname name(ctx, PSJS_CStr(s));
                        obj->SetAttr(name, v);
                    }
                } else if (isString(key)) {
                    int index;
                    float f;
                    if (key.ToNumber(&index, &f) == 3 && index >= 0) {
                        psjsstring s(index);
                        if (func_0002EED4(key.impl->str, &s) == 0) {
                            obj->SetAttr(index, v);
                        } else {
                            psjsname name(ctx, PSJS_CStr(*key.impl->str));
                            obj->SetAttr(name, v);
                        }
                    } else {
                        psjsname name(ctx, PSJS_CStr(*key.impl->str));
                        obj->SetAttr(name, v);
                    }
                } else {
                    psjsstring s = key.ToString();
                    psjsname name(ctx, PSJS_CStr(s));
                    obj->SetAttr(name, v);
                }
                stack->pop();
                stack->pop();
                stack->pop();
                stack->push(v);
            } else {
                THROW_ERROR(5, "value has no propaties.");
            }
        }
            pc++;
            break;
        case 55: {
            s32 n = stack->size();
            PSJSObject *obj = (*stack)[n - 2].GetObject();
            PSJSValue &key = (*stack)[n - 1];
            if (obj != 0) {
                if (isInt(key) && key.impl->i >= 0) {
                    obj->DelAttr(key.impl->i);
                } else if (isFloat(key) && (float) key.ToInt32() == key.impl->f) {
                    s32 index = (s32) key.impl->f;
                    if (index >= 0) {
                        obj->DelAttr(index);
                    } else {
                        psjsstring s(index);
                        psjsname name(ctx, PSJS_CStr(s));
                        obj->DelAttr(name);
                    }
                } else if (isString(key)) {
                    int index;
                    float f;
                    if (key.ToNumber(&index, &f) == 3 && index >= 0) {
                        psjsstring s(index);
                        if (func_0002EED4(key.impl->str, &s) == 0) {
                            obj->DelAttr(index);
                        } else {
                            psjsname name(ctx, PSJS_CStr(*key.impl->str));
                            obj->DelAttr(name);
                        }
                    } else {
                        psjsname name(ctx, PSJS_CStr(*key.impl->str));
                        obj->DelAttr(name);
                    }
                } else {
                    psjsstring s = key.ToString();
                    psjsname name(ctx, PSJS_CStr(s));
                    obj->DelAttr(name);
                }
                stack->pop();
                stack->pop();
                stack->push(PSJSValue(PSJSValueImpl::NewFromPool(ctx, true)));
            } else {
                THROW_ERROR(5, "value has no propaties.");
            }
        }
            pc++;
            break;
        case 56: {
            s32 n = stack->size();
            PSJSValue a = (*stack)[n - 2].Eval1(ctx);
            PSJSValue &v = (*stack)[n - 1];
            PSJSObject *obj = a.GetObject();
            if (obj != 0) {
                PSJSObject *array = castTo(obj, PSJS_CLASS_ARRAY);
                if (array != 0) {
                    array->PushElem(&v);
                }
                stack->pop();
            } else {
                THROW_ERROR(5, "value has no propaties.");
            }
        }
            pc++;
            break;
        case 57:
            pc = code[pc].arg.i;
            continue;
        case 58:
            if (stack->back().ToBool()) {
                pc = code[pc].arg.i;
            } else {
                pc++;
            }
            stack->pop();
            continue;
        case 59:
            if (stack->back().ToBool()) {
                pc++;
            } else {
                pc = code[pc].arg.i;
            }
            stack->pop();
            continue;
        case 60:
        case 61:
        case 62: {
            s32 argc = code[pc].arg.i;
            PSJSValue *args = new PSJSValue[argc];
            for (s32 i = 0; i < argc; i++) {
                args[argc - i - 1] = stack->back();
                stack->pop();
            }
            PSJSValue func(stack->back());
            stack->pop();
            PSJSValue thisVal;
            s32 mode;
            switch (code[pc].op) {
            case 60:
                thisVal = PSJSValueImpl::NewFromPool(ctx);
                mode = 1;
                break;
            case 61:
                thisVal = stack->back();
                stack->pop();
                mode = 2;
                break;
            default:
                mode = 0;
                break;
            }
            Class_000FEFB0 *script = 0;
            PSJSObject *native = 0;
            if (isObject(func)) {
                PSJSObject *obj = func.impl->obj;
                script = static_cast<Class_000FEFB0 *>(castTo(obj, PSJS_CLASS_SCRIPT_FUNC));
                if (script == 0) {
                    native = castTo(obj, PSJS_CLASS_NATIVE_FUNC);
                }
            }
            if (script != 0) {
                s32 entry = script->unk1C;
                s32 newFrame = func_0001A7E4(ctx.impl, &ctx, argc, args, &func, script);
                if (mode == 0) {
                    thisVal = PSJS_BuildValueImpl_Object(ctx);
                    PSJSValue proto;
                    script->GetAttr(ctx.impl->nProto, &proto);
                    thisVal.SetProto(proto);
                }
                s32 ok = func_0001B804(ctx, newFrame, thisVal, entry);
                func_0001AA40(ctx.impl, newFrame);
                if (!ok) {
                    delete[] args;
                    THROW(PSJSValue(stack->back()));
                }
                if (mode == 0 && !isObject(stack->back())) {
                    stack->pop();
                    stack->push(thisVal);
                }
                pc++;
            } else if (native != 0) {
                PSJSValue ret;
                if (!func_0002A834(native, &ctx, &thisVal, mode, argc, args, &ret)) {
                    delete[] args;
                    if (isUndefined(ret)) {
                        ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 0, "Nativefunc exec error");
                    }
                    THROW(PSJSValue(ret));
                }
                stack->push(ret);
                pc++;
            } else {
                delete[] args;
                THROW_ERROR(5, "object is not func.");
            }
            delete[] args;
            continue;
        }
        case 63:
        case 69:
            ctx.impl->nest--;
            return 1;
        case 64:
            THROW(PSJSValue(stack->back()));
        case 65:
            depth++;
            ctx.impl->callStack.push(code[pc].arg.i);
            pc++;
            break;
        case 66:
            depth--;
            ctx.impl->callStack.pop();
            pc++;
            break;
        case 67:
            catchPc = code[pc].arg.i;
            if (stack->size() == spBase) {
                pc = catchPc;
                continue;
            }
            pc++;
            break;
        case 68:
            catchPc = -1;
            if (stack->size() != spBase) {
                THROW(PSJSValue(stack->back()));
            }
            pc++;
            break;
        case 70: {
            psjsstring &name = (*strings)[code[pc].arg.i];
            ScriptContext *c = ctx.impl;
            if (c->file.impl != name.impl) {
                if (c->file.impl != 0) {
                    c->file.impl->DecRef();
                }
                c->file.impl = name.impl;
                if (c->file.impl != 0) {
                    c->file.impl->refCount++;
                }
            }
        }
            pc++;
            break;
        case 71:
            ctx.impl->line = code[pc].arg.i;
            pc++;
            break;
        default:
            THROW_ERROR(0, "Invalid OP code");
        }
    }
}

#undef THROW
#undef THROW_ERROR
#endif

extern "C" s32 sceKernelCreateSema(const char *, u32, s32, s32, void *);

extern "C" void func_0001ECFC() {
    s32 *p = (s32 *) operator new(4);
    *p = sceKernelCreateSema("ScePafMutex", 0x100, 1, 1, 0);
    D_0010F1B8 = p;
}

extern "C" void func_0001ED4C() {
    s32 *s = D_0010F1B8;
    if (__builtin_expect(s != 0, 0)) {
        sceKernelDeleteSema(*s);
        ::operator delete((void *)(s));
    }
}

#if FW_VERSION == 100
extern "C" s32 func_0001ED90(int ctx_) {
    const PSJSContext &ctx = *(const PSJSContext *) ctx_;
    if (*(void **) &ctx == NULL) {
        return -4;
    }
    PSJSValue v(PSJSValueImpl::NewFromPool(ctx));
    if (func_0001B804(ctx, 0, v, 0) == 0) {
        ctx.impl->stack.pop();
        return -1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_01B708", func_0001ED90);
#endif

#if FW_VERSION == 100
struct PSJSObjV_Exec {
    void **vtable;
    u8 pad[0x18];
    s32 unk1C;
    s32 IsKindOf(void *rtti) {
        typedef s32 (*Fn)(void *, void *);
        return ((Fn)vtable[3])(this, rtti);
    }
};

int PSJS_ExecFunc(const PSJSContext &ctx, const PSJSValue &fn, PSJSValue &self, int argc, PSJSValue *argv, PSJSValue *ret) {
    if (*(void **)&ctx != NULL) {
        int rc = -4;
        if (fn.impl != NULL && fn.impl->type == 9) {
            PSJSObjV_Exec *obj = (PSJSObjV_Exec *)fn.impl->obj;
            PSJSObjV_Exec *fobj = (obj && obj->IsKindOf(&D_000FEF60)) ? obj : NULL;
            if (fobj != NULL) {
                s32 code = fobj->unk1C;
                s32 env = func_0001A7E4(ctx.impl, &ctx, argc, argv, &fn, fobj);
                s32 ok = func_0001B804(ctx, env, self, code);
                ScriptStack *stk = &ctx.impl->stack;
                *ret = stk->back();
                stk->pop();
                func_0001AA40(ctx.impl, env);
                if (ok) return 0;
                return -1;
            }
            PSJSObjV_Exec *nobj = (obj && obj->IsKindOf(&D_000FEDB8)) ? obj : NULL;
            if (nobj != NULL) {
                s32 mode = (self.impl && self.impl->type == 9) ? 2 : 1;
                if (func_0002A834(nobj, &ctx, &self, mode, argc, argv, ret)) return 0;
                return -1;
            }
            *ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)0, "function exec error(illegal function value)");
        }
        return rc;
    }
    *ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)0, "function exec error(illegal context)");
    return -4;
}

int PSJS_InternalExecFunc(const PSJSContext &ctx, const PSJSValue &fn, PSJSValue &self, int argc, PSJSValue *argv, PSJSValue *ret) {
    if (*(void **)&ctx != NULL && fn.impl != NULL && fn.impl->type == 9) {
        PSJSObjV_Exec *obj = (PSJSObjV_Exec *)fn.impl->obj;
        PSJSObjV_Exec *fobj = (obj && obj->IsKindOf(&D_000FEF60)) ? obj : NULL;
        if (fobj != NULL) {
            s32 code = fobj->unk1C;
            s32 env = func_0001A7E4(ctx.impl, &ctx, argc, argv, &fn, fobj);
            s32 ok = func_0001B804(ctx, env, self, code);
            ScriptStack *stk = &ctx.impl->stack;
            *ret = stk->back();
            stk->pop();
            func_0001AA40(ctx.impl, env);
            if (ok) return 0;
            return -1;
        }
        PSJSObjV_Exec *nobj = (obj && obj->IsKindOf(&D_000FEDB8)) ? obj : NULL;
        if (nobj != NULL) {
            s32 mode = (self.impl && self.impl->type == 9) ? 2 : 1;
            if (func_0002A834(nobj, &ctx, &self, mode, argc, argv, ret)) return 0;
            return -1;
        }
    }
    *ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)0, "Scriptfunc exec error");
    return -4;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_01B708", _Z13PSJS_ExecFuncRK11PSJSContextRK9PSJSValueRS2_iPS2_S6_);
INCLUDE_ASM("nonmatchings/pafmini_100_01B708", _Z21PSJS_InternalExecFuncRK11PSJSContextRK9PSJSValueRS2_iPS2_S6_);
#endif

extern "C" void func_0001F1E0(void);
extern "C" void func_0001F1E0(void) { sceKernelWaitSema(*D_0010F1B8, 1, 0); }

void func_0001F20C(void) {
    sceKernelSignalSema(*D_0010F1B8, 1);
}

s32 func_0001F234(void) {
    return 1;
}

s32 func_0001F23C(void) {
    return 1;
}

#if FW_VERSION == 100
extern "C" PSJSValue func_00031A50(const PSJSValue &, const PSJSContext &);
static inline bool is_nan_val(const PSJSValue &v) {
    PSJSValueImpl *p = *(PSJSValueImpl *const *)&v;
    return p != NULL && *(s32 *)((u8 *)p + 4) == 5;
}
extern "C" s32 func_0001F244(const PSJSContext &ctx, s32 a1, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue &ret) {
    if (argc > 0) {
        if (is_nan_val(func_00031A50(argv[0], ctx))) {
            ret = PSJSValueImpl::NewFromPool(ctx, true);
        } else {
            ret = PSJSValueImpl::NewFromPool(ctx, false);
        }
        return 1;
    }
    ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "isNaN()");
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_01B708", func_0001F244);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001F304(const PSJSContext &ctx, s32 a1, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue &ret) {
    if (argc > 0) {
        PSJSValue num = func_00031A50(argv[0], ctx);
        PSJSValueImpl *p = *(PSJSValueImpl **)&num;
        if (p != NULL && *(s32 *)((u8 *)p + 4) == 5) {
            ret = PSJSValueImpl::NewFromPool(ctx, false);
        } else if (p != NULL && *(s32 *)((u8 *)p + 4) == 6) {
            ret = PSJSValueImpl::NewFromPool(ctx, false);
        } else if (p != NULL && *(s32 *)((u8 *)p + 4) == 7) {
            ret = PSJSValueImpl::NewFromPool(ctx, false);
        } else {
            ret = PSJSValueImpl::NewFromPool(ctx, true);
        }
        return 1;
    }
    ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "isFinite()");
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_01B708", func_0001F304);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001F3D4(const PSJSContext &ctx, s32 a1, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue &ret) {
    if (argc <= 0) {
        ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "parseInt()");
        return 0;
    }
    s32 radix = 10;
    if (argc >= 2) {
        radix = argv[1].ToInt32();
        if (radix == 0) {
            radix = 10;
        } else if (radix < 2 || radix > 36) {
            ret = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
            return 1;
        }
    }
    psjsstring s = argv[0].ToString();
    const u16 *p = s.c_str();
    s32 hasDigit = 0;
    while (*p == 0x20 || *p == 0x09 || *p == 0x0D || *p == 0x0A || *p == 0x0B || *p == 0x0C) {
        p++;
    }
    s32 sign = (*p == '-') ? -1 : 1;
    if (*p == '+' || *p == '-') {
        p++;
    }
    s32 val = 0;
    if (*p == '0') {
        p++;
        if (*p == 'x' || *p == 'X') {
            p++;
            radix = 16;
        } else {
            radix = 8;
            hasDigit = 1;
        }
    }
    for (; *p != 0; p++) {
        s32 d;
        if (*p >= '0' && *p <= '9') {
            d = *p - '0';
        } else if (*p >= 'a' && *p <= 'z') {
            d = *p - 'a' + 10;
        } else if (*p >= 'A' && *p <= 'Z') {
            d = *p - 'A' + 10;
        } else {
            break;
        }
        if (d >= radix) {
            break;
        }
        val = val * radix + d;
        hasDigit = 1;
    }
    if (hasDigit == 0) {
        ret = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
    } else if (val == 0 && sign == -1) {
        ret = PSJSValueImpl::NewFromPool(ctx, -0.0f);
    } else {
        ret = (PSJSValueImpl *) PSJSValueImpl::NewFromPool(ctx, (int) (val * sign));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_01B708", func_0001F3D4);
#endif

extern "C" s32 func_0001F67C(const PSJSContext &ctx, s32 a1, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue &ret) {
    if (argc <= 0) {
        ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "parseFloat()");
        return 0;
    }
    psjsstring s = argv[0].ToString();
    const u16 *p = s.c_str();
    while (*p == 0x20 || *p == 0x09 || *p == 0x0D || *p == 0x0A || *p == 0x0B || *p == 0x0C) {
        p++;
    }
    s32 sign = (*p == '-') ? -1 : 1;
    if (*p == '+' || *p == '-') {
        p++;
    }
    if (p[0] == 'I' && p[1] == 'n' && p[2] == 'f' && p[3] == 'i' && p[4] == 'n' && p[5] == 'i' && p[6] == 't' && p[7] == 'y') {
        if (sign >= 0) {
            ret = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
        } else {
            ret = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
        }
        return 1;
    }
    s32 hasDigit = 0;
    float val = 0.0f;
    while ((u16)(*p - '0') < 10) {
        val = val * 10.0f + (float)(*p - '0');
        p++;
        hasDigit = 1;
    }
    if (*p == '.') {
        p++;
    }
    s32 frac = 0;
    while ((u16)(*p - '0') < 10) {
        val = val * 10.0f + (float)(*p - '0');
        p++;
        frac++;
        hasDigit = 1;
    }
    val *= (float)sign;
    if (*p == 'E' || *p == 'e') {
        p++;
        sign = (*p == '-') ? -1 : 1;
        if (*p == '+' || *p == '-') {
            p++;
        }
        s32 expVal = 0;
        while ((u16)(*p - '0') < 10) {
            expVal = expVal * 10 + (*p - '0');
            p++;
        }
        if (sign >= 0) {
            while (expVal-- > 0) {
                frac--;
            }
        } else {
            while (expVal-- > 0) {
                frac++;
            }
        }
    }
    if (frac > 0) {
        float scale = 1.0f;
        while (frac > 0) {
            scale *= 10.0f;
            frac--;
        }
        val /= scale;
    } else if (frac < 0) {
        float scale = 1.0f;
        while (frac < 0) {
            scale *= 10.0f;
            frac++;
        }
        val *= scale;
    }
    if (hasDigit) {
        ret = PSJSValueImpl::NewFromPool(ctx, val);
    } else {
        ret = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
    }
    return 1;
}

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE574);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE590);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE59C);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE5B0);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE5C8);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE5E8);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE600);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE614);

#if FW_VERSION == 100
struct Val_22940;
extern "C" {
extern u16 D_000FE574[];
extern u16 D_000FE590[];
extern u16 D_000FE59C[];
extern u16 D_000FE5B0[];
extern u16 D_000FE5C8[];
extern u16 D_000FE5E8[];
extern u16 D_000FE600[];
extern u16 D_000FE614[];
extern PSJSAPIEntry D_0010DC6C[];
extern PSJSAPIEntry D_0010DD3C[];
extern PSJSAPIEntry D_0010DD6C[];
extern PSJSAPIEntry D_0010DDAC[];
extern PSJSAPIEntry D_0010DDF0[];
extern PSJSAPIEntry D_0010DF20[];
extern PSJSAPIEntry D_0010DF50[];
extern PSJSAPIEntry D_0010DFB0[];
extern PSJSAPIEntry D_0010DFE0[];
void func_00031D44(PSJSValue *, const PSJSValue &);
void func_00026E08(const PSJSContext &, PSJSValue &);
void func_00026464(const PSJSContext &, PSJSValue &);
void func_00027758(const PSJSContext &, PSJSValue &);
s32 func_0002B5FC(const PSJSContext &, void *, int, int, PSJSValue *, PSJSValue *);
s32 func_00022940(void *, void *, s32, s32, Val_22940 *, void *);
void func_0002D044();
void func_0002E8A0();
s32 func_000256DC(const PSJSContext &, void *, s32, s32, PSJSValue *, PSJSValue *);
int func_00026B9C(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
int func_0002621C(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
int func_00025ADC(void *, int, int, int, void *, void *);
int func_00025B78(void *, int, int, int, void *, void *);
int func_00025C14(void *, int, int, int, void *, void *);
int func_00025CB0(void *, int, int, int, void *, void *);
int func_00025D4C(void *, int, int, int, void *, void *);
int func_00025DE8(void *, int, int, int, void *, void *);
int func_00025E84(void *, int, int, int, void *, void *);
}

extern "C" void func_0001FA58(PSJSContext *ctx) {
    ctx->impl->protos[0] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[1] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[2] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[3] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[4] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[5] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[6] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[7] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[8] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[9] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[10] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[11] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[12] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[13] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[14] = PSJS_BuildValueImpl_Object(*ctx);

    func_00031D44(&ctx->impl->protos[0], PSJSValue((PSJSValueImpl *)NULL));
    func_00031D44(&ctx->impl->protos[1], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[2], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[3], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[4], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[5], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[6], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[7], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[8], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[9], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[10], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[11], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[12], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[13], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[14], ctx->impl->protos[0]);

    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, ctx->impl->protos[6], D_0010DD3C);  /* 0xE8 Boolean */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, ctx->impl->protos[3], D_0010DDAC);  /* 0xDC Int */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, ctx->impl->protos[4], D_0010DD6C);  /* 0xE0 Float */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, ctx->impl->protos[0], D_0010DF50);  /* 0xD0 Object */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, ctx->impl->protos[7], D_0010DC6C);  /* 0xEC Array */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, ctx->impl->protos[5], D_0010DFE0);  /* 0xE4 String */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, ctx->impl->protos[1], D_0010DFB0);  /* 0xD4 Function */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, ctx->impl->protos[2], D_0010DF20);  /* 0xD8 Error? */

    ctx->RegistGlobal("write", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F234, 1));
    ctx->RegistGlobal("writeln", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F23C, 1));
    ctx->RegistGlobal("parseInt", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F3D4, 2));
    ctx->RegistGlobal("parseFloat", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F67C, 1));
    ctx->RegistGlobal("isNaN", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F244, 1));
    ctx->RegistGlobal("isFinite", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F304, 1));

    PSJSValueImpl *vObj_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0002B5FC, 1);
    PSJSValue vObj(vObj_imp);
    ctx->RegistGlobal("Object", vObj_imp);
    vObj.SetAttr(ctx->impl->nProto, ctx->impl->protos[0]);

    PSJSValueImpl *vArr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00022940, 1);
    PSJSValue vArr(vArr_imp);
    ctx->RegistGlobal("Array", vArr_imp);
    vArr.SetAttr(ctx->impl->nProto, ctx->impl->protos[7]);

    PSJSValueImpl *vStr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0002D044, 1);
    PSJSValue vStr(vStr_imp);
    ctx->RegistGlobal("String", vStr_imp);
    vStr.SetAttr(ctx->impl->nProto, ctx->impl->protos[5]);

    PSJSValue vFromCC(((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0002E8A0, 1));
    vStr.SetAttr(psjsname(*ctx, D_000FE574, 12), vFromCC);

    PSJSValueImpl *vBool_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_000256DC, 1);
    PSJSValue vBool(vBool_imp);
    ctx->RegistGlobal("Boolean", vBool_imp);
    vBool.SetAttr(ctx->impl->nProto, ctx->impl->protos[6]);

    PSJSValueImpl *vInt_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00026B9C, 1);
    PSJSValue vInt(vInt_imp);
    ctx->RegistGlobal("Int", vInt_imp);
    vInt.SetAttr(ctx->impl->nProto, ctx->impl->protos[3]);
    func_00026E08(*ctx, vInt);

    PSJSValueImpl *vFlt_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0002621C, 1);
    PSJSValue vFlt(vFlt_imp);
    ctx->RegistGlobal("Float", vFlt_imp);
    vFlt.SetAttr(ctx->impl->nProto, ctx->impl->protos[4]);
    func_00026464(*ctx, vFlt);

    PSJSValueImpl *vErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025ADC, 1);
    PSJSValue vErr(vErr_imp);
    ctx->RegistGlobal("Error", vErr_imp);
    vErr.SetAttr(ctx->impl->nProto, ctx->impl->protos[8]);
    ctx->impl->protos[8].SetAttr(ctx->impl->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE590))));
    ctx->impl->protos[8].SetAttr(ctx->impl->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vEvalErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025B78, 1);
    PSJSValue vEvalErr(vEvalErr_imp);
    ctx->RegistGlobal("EvalError", vEvalErr_imp);
    vEvalErr.SetAttr(ctx->impl->nProto, ctx->impl->protos[9]);
    ctx->impl->protos[9].SetAttr(ctx->impl->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE59C))));
    ctx->impl->protos[9].SetAttr(ctx->impl->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vRangeErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025C14, 1);
    PSJSValue vRangeErr(vRangeErr_imp);
    ctx->RegistGlobal("RangeError", vRangeErr_imp);
    vRangeErr.SetAttr(ctx->impl->nProto, ctx->impl->protos[10]);
    ctx->impl->protos[10].SetAttr(ctx->impl->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE5B0))));
    ctx->impl->protos[10].SetAttr(ctx->impl->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vRefErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025CB0, 1);
    PSJSValue vRefErr(vRefErr_imp);
    ctx->RegistGlobal("ReferenceError", vRefErr_imp);
    vRefErr.SetAttr(ctx->impl->nProto, ctx->impl->protos[11]);
    ctx->impl->protos[11].SetAttr(ctx->impl->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE5C8))));
    ctx->impl->protos[11].SetAttr(ctx->impl->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vSynErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025D4C, 1);
    PSJSValue vSynErr(vSynErr_imp);
    ctx->RegistGlobal("SyntaxError", vSynErr_imp);
    vSynErr.SetAttr(ctx->impl->nProto, ctx->impl->protos[12]);
    ctx->impl->protos[12].SetAttr(ctx->impl->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE5E8))));
    ctx->impl->protos[12].SetAttr(ctx->impl->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vTypeErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025DE8, 1);
    PSJSValue vTypeErr(vTypeErr_imp);
    ctx->RegistGlobal("TypeError", vTypeErr_imp);
    vTypeErr.SetAttr(ctx->impl->nProto, ctx->impl->protos[13]);
    ctx->impl->protos[13].SetAttr(ctx->impl->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE600))));
    ctx->impl->protos[13].SetAttr(ctx->impl->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vURIErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025E84, 1);
    PSJSValue vURIErr(vURIErr_imp);
    ctx->RegistGlobal("URIError", vURIErr_imp);
    vURIErr.SetAttr(ctx->impl->nProto, ctx->impl->protos[14]);
    ctx->impl->protos[14].SetAttr(ctx->impl->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE614))));
    ctx->impl->protos[14].SetAttr(ctx->impl->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vMath_imp = PSJS_BuildValueImpl_Object(*ctx);
    PSJSValue vMath(vMath_imp);
    if (ctx->RegistGlobal("Math", vMath_imp)) {
        ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, vMath, D_0010DDF0);
        func_00027758(*ctx, vMath);
    }

    ctx->RegistGlobal("undefined", PSJSValueImpl::NewFromPool(*ctx));
    ctx->RegistGlobal("NaN", PSJSValueImpl::NewFromPool(*ctx, PSJS_TYPE_NAN));
    ctx->RegistGlobal("Infinity", PSJSValueImpl::NewFromPool(*ctx, PSJS_TYPE_INFINITY));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_01B708", func_0001FA58);
#endif


#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000EBB04);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000E9D44);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000EBAC4);
#endif

extern "C" void func_0001B4D0(PSJSContext const &, int, u8);
extern "C" void scePaf_DBD69B7B(const void *, void *, const void *);
union ScriptOperand {
    s32 i;
    float f;
};

struct ScriptInsn {
    u8 op;
    u8 argNum;
    u8 localNumHi;
    u8 localNumLo;
    ScriptOperand arg;
};

template <class T> struct ScriptVec {
    T *data;
    s32 count;
    s32 cap;
    s32 unkC;
    T &operator[](s32 i) const { return data[i]; }
    T &back() const { return data[count - 1]; }
    s32 size() const { return count; }
};

struct ScriptStack : public ScriptVec<PSJSValue> {
    void push(const PSJSValue &v);
    void pop();
};

struct ScriptCallStack : public ScriptVec<s32> {
    void push(const s32 &pc);
    void pop();
};

struct ScriptGlobal {
    psjsname name;
    PSJSValue value;
};

/* what PSJSContext points to; names guessed */
struct ScriptContext {
    s32 refCount;
    u8 unk4[0xC];
    ScriptInsn *code;                /* 0x10 */
    ScriptVec<psjsstring> strings;   /* 0x14 */
    ScriptVec<psjsname> names;       /* 0x24 */
    ScriptVec<ScriptGlobal> globals; /* 0x34 */
    ScriptStack stack;               /* 0x44 */
    ScriptCallStack callStack;       /* 0x54: return addresses of `finally` blocks */
    u8 unk64[0x10];
    ScriptVec<PSJSValue> locals;     /* 0x74 */
    u8 unk84[0x20];
    s32 nest;                        /* 0xA4 */
    void (*onOutOfMemory)(void *);   /* 0xA8 */
    void *outOfMemoryArg;            /* 0xAC */
    psjsname nProto;                 /* 0xB0 */
    u8 unkB4[0x0C];
    psjsname nMsg;                   /* 0xC0 */
    psjsname nName;                  /* 0xC4 */
    u8 unkC8[0x08];
    PSJSValue protos[15];            /* 0xD0 */
    u8 unk10C[4];
    psjsstring file;                 /* 0x110 */
    s32 line;                        /* 0x114 */
};

/* drops what the failed code left on the stack, pushes the exception and jumps to the handler */
extern "C" s32 func_0001B708(const PSJSContext &ctx, s32 *pc, s32 *depth, s32 *spBase, s32 catchPc, const PSJSValue &err) {
    ScriptStack *stack = &ctx.impl->stack;
    s32 diff = stack->size() - *spBase;
    while (diff > 0) {
        stack->pop();
        diff--;
    }
    stack->push(err);
    if (catchPc >= 0 && *pc < catchPc) {
        *pc = catchPc;
        return 1;
    }
    if (*depth > 0) {
        ScriptCallStack *calls = &ctx.impl->callStack;
        *pc = calls->back();
        (*depth)--;
        calls->pop();
        return 1;
    }
    return 0;
}

#define PSJS_CLASS_SCRIPT_FUNC ((const u16 *) &D_000FEF60)
#define PSJS_CLASS_NATIVE_FUNC ((const u16 *) &D_000FEDB8)
#define PSJS_CLASS_ARRAY ((const u16 *) &D_000FE768)

extern "C" {
bool func_00032030(const PSJSContext &, const PSJSValue &, const PSJSValue &);
bool func_00032668(const PSJSValue &, const PSJSValue &);
s32 func_0003281C(const PSJSContext &, const PSJSValue &, const PSJSValue &);
psjsstring func_00031610(int);
int func_0002EED4(psjsstring *, psjsstring *);
s32 func_0001A7E4(void *, const PSJSContext *, int, PSJSValue *, const PSJSValue *, void *);
void func_0001AA40(u8 *, s32);
s32 func_0002A834(void *, const PSJSContext *, PSJSValue *, int, int, PSJSValue *, PSJSValue *);
u16 *func_0002F084(u16 *, u16 *);
bool func_00031F28(const PSJSValue *, const PSJSContext &, int, PSJSValue *);
extern const u16 D_000FE2FC[];   /* L"function" */
extern const float D_000FE804, D_000FE810, D_000FE818, D_000FE834, D_000FE840;
}

static inline bool isUndefined(const PSJSValue &v) { return v.impl == 0 || v.impl->type == PSJS_TYPE_UNDEFINED; }
static inline bool isNull(const PSJSValue &v) { return v.impl != 0 && v.impl->type == PSJS_TYPE_NULL; }
static inline bool isBool(const PSJSValue &v) { return v.impl != 0 && v.impl->type == PSJS_TYPE_BOOL; }
static inline bool isInt(const PSJSValue &v) { return v.impl != 0 && v.impl->type == PSJS_TYPE_INT; }
static inline bool isFloat(const PSJSValue &v) { return v.impl != 0 && v.impl->type == PSJS_TYPE_FLOAT; }
static inline bool isNaN(const PSJSValue &v) { return v.impl != 0 && v.impl->type == PSJS_TYPE_NAN; }
static inline bool isInf(const PSJSValue &v) { return v.impl != 0 && v.impl->type == PSJS_TYPE_INFINITY; }
static inline bool isNegInf(const PSJSValue &v) { return v.impl != 0 && v.impl->type == PSJS_TYPE_NEG_INFINITY; }
static inline bool isString(const PSJSValue &v) { return v.impl != 0 && v.impl->type == PSJS_TYPE_STRING; }
static inline bool isObject(const PSJSValue &v) { return v.impl != 0 && v.impl->type == PSJS_TYPE_OBJECT; }
static inline bool isNumber(const PSJSValue &v) {
    return isInt(v) || isFloat(v) || isNaN(v) || isInf(v) || isNegInf(v);
}

static inline PSJSObject *castTo(PSJSObject *obj, const u16 *cls) {
    if (obj != 0 && obj->IsSubClass(cls)) {
        return obj;
    }
    return 0;
}

static inline s32 PSJS_StrLen(const psjsstring &s) { return s.impl != 0 ? s.impl->unk4 : 0; }

static inline const u16 *PSJS_CStr(const psjsstring &s) {
    const u16 *p = D_000FF198;
    if (s.impl != 0) {
        p = s.impl->str;
    }
    return p;
}

/* leaves the interpreter with the exception on the stack, unless a `catch` or `finally` takes it */
#define THROW(v)                                                        \
    if (!func_0001B708(ctx, &pc, &depth, &spBase, catchPc, v)) {        \
        ctx.impl->nest--;                                               \
        return 0;                                                       \
    }                                                                   \
    continue
#define THROW_ERROR(kind, msg) THROW(PSJSValue(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) kind, msg)))

/* runs the byte code from `pc` until it returns; the result, or the exception, is on top of the stack */
extern "C" s32 func_0001B804(const PSJSContext &ctx, s32 frame, PSJSValue &thisObj, s32 pc) {
    ScriptContext *impl = ctx.impl;
    ScriptStack *stack = &impl->stack;
    ScriptInsn *code = impl->code;
    ScriptVec<psjsstring> *strings = &impl->strings;
    ScriptVec<psjsname> *names = &impl->names;
    ScriptVec<ScriptGlobal> *globals = &impl->globals;
    ScriptVec<PSJSValue> *locals = &impl->locals;
    s32 depth = 0;
    s32 spBase = stack->size();
    s32 catchPc = -1;
    impl->nest++;
    if (impl->nest > 128) {
        stack->push(PSJSValue(
            PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 0, "function call nesting reached to limit.")));
        ctx.impl->nest--;
        return 0;
    }
    for (;;) {
        s32 heapIsEmpty = func_00027650();
        if ((u8) heapIsEmpty) {
            func_0001B708(ctx, &pc, &depth, &spBase, catchPc,
                          PSJSValue(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 0, "memory is empty")));
            ScriptContext *c = ctx.impl;
            c->nest--;
            if (c->onOutOfMemory != 0) {
                c->onOutOfMemory(c->outOfMemoryArg);
                c->onOutOfMemory = 0;
            }
            return 0;
        }
        switch (code[pc].op) {
        case 0:
            pc++;
            break;
        case 1: {
            s32 n = stack->size();
            (*stack)[n - 2].Assign(ctx, (*stack)[n - 1].impl);
            stack->pop();
        }
            pc++;
            break;
        case 2: {
            s32 n = stack->size();
            PSJSValue a((*stack)[n - 2]);
            PSJSValue b((*stack)[n - 1]);
            if (isObject(a)) {
                a = a.ToStringVal();
            }
            if (isObject(b)) {
                b = b.ToStringVal();
            }
            PSJSValue r;
            if (isString(a) || isString(b) || isObject(a) || isObject(b)) {
                psjsstring sa = a.ToString();
                psjsstring sb = b.ToString();
                u16 *buf = (u16 *) PSJS_Malloc((PSJS_StrLen(sa) + PSJS_StrLen(sb)) * 2 + 2);
                if (buf != 0) {
                    func_0002F05C(buf, (u16 *) sa.c_str());
                    func_0002F084(buf, (u16 *) sb.c_str());
                }
                r = PSJSValueImpl::NewFromPool(ctx, psjsstring(buf));
                PSJS_Free(buf);
            } else if (isNaN(a) || isNaN(b) || isUndefined(a) || isUndefined(b) || (isInf(a) && isNegInf(b)) ||
                       (isNegInf(a) && isInf(b))) {
                r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                } else if (isInf(a) || isInf(b)) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                } else if (isNegInf(a) || isNegInf(b)) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                } else if (isFloat(a) || isFloat(b)) {
                    r = PSJSValueImpl::NewFromPool(ctx, a.ToFloat() + b.ToFloat());
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, a.ToInt32() + b.ToInt32());
                }
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 3: {
            s32 n = stack->size();
            PSJSValue a = (*stack)[n - 2].Eval2(ctx);
            PSJSValue b = (*stack)[n - 1].Eval2(ctx);
            PSJSValue r;
            if (isNaN(a) || isNaN(b) || (isInf(a) && isInf(b)) || (isNegInf(a) && isNegInf(b))) {
                r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
            } else if (isInf(a) || isNegInf(b)) {
                r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
            } else if (isNegInf(a) || isInf(b)) {
                r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
            } else if (isFloat(a) || isFloat(b)) {
                r = PSJSValueImpl::NewFromPool(ctx, a.ToFloat() - b.ToFloat());
            } else {
                r = PSJSValueImpl::NewFromPool(ctx, a.ToInt32() - b.ToInt32());
            }
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 4: {
            s32 n = stack->size();
            PSJSValue a = (*stack)[n - 2].Eval2(ctx);
            PSJSValue b = (*stack)[n - 1].Eval2(ctx);
            PSJSValue r;
            if (isNaN(a) || isNaN(b)) {
                r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
            } else if (isInf(a)) {
                if (isFloat(b)) {
                    if (b.impl->f < 0.0f) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                    } else if (b.impl->f == 0.0f) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                    } else {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                    }
                } else if (isInt(b)) {
                    if (b.impl->i < 0) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                    } else if (b.impl->i == 0) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                    } else {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                    }
                } else if (isInf(b)) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                }
            } else if (isNegInf(a)) {
                if (isFloat(b)) {
                    if (b.impl->f < 0.0f) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                    } else if (b.impl->f == 0.0f) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                    } else {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                    }
                } else if (isInt(b)) {
                    if (b.impl->i < 0) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                    } else if (b.impl->i == 0) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                    } else {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                    }
                } else if (isInf(b)) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                }
            } else if (isInf(b)) {
                if (isFloat(a)) {
                    if (a.impl->f < 0.0f) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                    } else if (a.impl->f == 0.0f) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                    } else {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                    }
                } else if (isInt(a)) {
                    if (a.impl->i < 0) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                    } else if (a.impl->i == 0) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                    } else {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                    }
                } else if (isInf(a)) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                } else if (isNegInf(a)) {    /* identical arms: reproduces the original source */
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                }
            } else if (isNegInf(b)) {
                if (isFloat(a)) {
                    if (a.impl->f < 0.0f) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                    } else if (a.impl->f == 0.0f) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                    } else {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                    }
                } else if (isInt(a)) {
                    if (a.impl->i < 0) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                    } else if (a.impl->i == 0) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                    } else {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                    }
                } else if (isInf(a)) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                } else if (isNegInf(a)) {    /* identical arms: reproduces the original source */
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                }
            } else if (isFloat(a) || isFloat(b)) {
                r = PSJSValueImpl::NewFromPool(ctx, a.ToFloat() * b.ToFloat());
            } else {
                s32 x = a.ToInt32();
                s32 y = b.ToInt32();
                if ((x == 0 && y < 0) || (x < 0 && y == 0)) {
                    r = PSJSValueImpl::NewFromPool(ctx, D_000FE804);
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, x * y);
                }
            }
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 5: {
            s32 n = stack->size();
            PSJSValue a = (*stack)[n - 2].Eval2(ctx);
            PSJSValue b = (*stack)[n - 1].Eval2(ctx);
            PSJSValue r;
            if (isNaN(a) || isNaN(b)) {
                r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
            } else if (isInf(a)) {
                if (isInf(b) || isNegInf(b)) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                } else if (!(b.ToFloat() >= 0.0f)) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                }
            } else if (isNegInf(a)) {
                if (isInf(b) || isNegInf(b)) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                } else if (b.ToFloat() >= 0.0f) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                }
            } else if (isInf(b)) {
                if (isInf(a) || isNegInf(a)) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, 0);
                }
            } else if (isNegInf(b)) {
                if (isInf(a) || isNegInf(a)) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, 0);
                }
            } else if (isFloat(a) || isFloat(b)) {
                float x = a.ToFloat();
                float y = b.ToFloat();
                if (y == 0.0f) {
                    if (x == 0.0f) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                    } else if (x > 0.0f) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                    } else {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                    }
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, x / y);
                }
            } else {
                s32 x = a.ToInt32();
                s32 y = b.ToInt32();
                if (y == 0) {
                    if (x == 0) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                    } else if (x > 0) {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
                    } else {
                        r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
                    }
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, x / y);
                }
            }
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 6: {
            s32 n = stack->size();
            PSJSValue a = (*stack)[n - 2].Eval2(ctx);
            PSJSValue b = (*stack)[n - 1].Eval2(ctx);
            PSJSValue r;
            if (isNaN(a) || isNaN(b)) {
                r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
            } else if (isInf(a) || isNegInf(a)) {
                r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
            } else if (isInf(b) || isNegInf(b)) {
                r = a;
            } else {
                s32 y = b.ToInt32();
                if (y == 0) {
                    r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, a.ToInt32() % y);
                }
            }
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 7: {
            PSJSValue &v = stack->back();
            if (!isNumber(v)) {
                PSJSValue r = v.Eval2(ctx);
                stack->pop();
                stack->push(r);
            }
        }
            pc++;
            break;
        case 8: {
            PSJSValue a = stack->back().Eval2(ctx);
            PSJSValue r;
            if (isInt(a)) {
                if (a.impl->i != 0) {
                    r = PSJSValueImpl::NewFromPool(ctx, -a.impl->i);
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, D_000FE804);
                }
            } else if (isFloat(a)) {
                r = PSJSValueImpl::NewFromPool(ctx, -a.impl->f);
            } else if (isNaN(a)) {
                r = PSJSValue(func_0002FEB4(&ctx, a.impl));
            } else if (isInf(a)) {
                r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
            } else if (isNegInf(a)) {
                r = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
            }
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 9: {
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, !stack->back().ToBool()));
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 10: {
            PSJSValue &v = stack->back();
            PSJSValue a = v.Eval2(ctx);
            if (isInt(a)) {
                v.Assign(ctx, PSJSValueImpl::NewFromPool(ctx, a.impl->i + 1));
            } else if (isFloat(a)) {
                v.Assign(ctx, PSJSValueImpl::NewFromPool(ctx, a.impl->f + D_000FE810));
            } else {
                v.Assign(ctx, a.impl);
            }
        }
            pc++;
            break;
        case 11: {
            PSJSValue &v = stack->back();
            PSJSValue a = v.Eval2(ctx);
            if (isInt(a)) {
                v.Assign(ctx, PSJSValueImpl::NewFromPool(ctx, a.impl->i - 1));
            } else if (isFloat(a)) {
                v.Assign(ctx, PSJSValueImpl::NewFromPool(ctx, a.impl->f - D_000FE810));
            } else {
                v.Assign(ctx, a.impl);
            }
        }
            pc++;
            break;
        case 12: {
            PSJSValue &v = stack->back();
            PSJSValue a = v.Eval2(ctx);
            PSJSValue old(func_0002FEB4(&ctx, a.impl));
            if (isInt(a)) {
                v.Assign(ctx, PSJSValueImpl::NewFromPool(ctx, a.impl->i + 1));
            } else if (isFloat(a)) {
                v.Assign(ctx, PSJSValueImpl::NewFromPool(ctx, a.impl->f + D_000FE810));
            } else {
                v.Assign(ctx, a.impl);
            }
            stack->pop();
            stack->push(old);
        }
            pc++;
            break;
        case 13: {
            PSJSValue &v = stack->back();
            PSJSValue a = v.Eval2(ctx);
            PSJSValue old(func_0002FEB4(&ctx, a.impl));
            if (isInt(a)) {
                v.Assign(ctx, PSJSValueImpl::NewFromPool(ctx, a.impl->i - 1));
            } else if (isFloat(a)) {
                v.Assign(ctx, PSJSValueImpl::NewFromPool(ctx, a.impl->f - D_000FE810));
            } else {
                v.Assign(ctx, a.impl);
            }
            stack->pop();
            stack->push(old);
        }
            pc++;
            break;
        case 14: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, func_00032030(ctx, a, b)));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 15: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, !func_00032030(ctx, a, b)));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 16: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, func_00032668(a, b)));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 17: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, !func_00032668(a, b)));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 18: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            bool res = false;
            switch (func_0003281C(ctx, a, b)) {
            case 0:
            case 2:
                res = false;
                break;
            case 1:
                res = true;
                break;
            }
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, res));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 19: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            bool res = false;
            switch (func_0003281C(ctx, b, a)) {
            default:
                res = false;
                break;
            case 0:
            case 1:
                break;
            case 2:
                res = true;
                break;
            }
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, res));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 20: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            bool res = false;
            switch (func_0003281C(ctx, a, b)) {
            default:
                res = false;
                break;
            case 0:
            case 1:
                break;
            case 2:
                res = true;
                break;
            }
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, res));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 21: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            bool res = false;
            switch (func_0003281C(ctx, b, a)) {
            case 0:
            case 2:
                res = false;
                break;
            case 1:
                res = true;
                break;
            }
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, res));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 22: {
            s32 n = stack->size();
            PSJSValue &v = (*stack)[n - 2];
            PSJSValue &cls = (*stack)[n - 1];
            PSJSObject *obj = 0;
            if (isObject(v)) {
                obj = v.impl->obj->proto.GetObject();
            }
            PSJSObject *proto = 0;
            if (isObject(cls)) {
                PSJSValue p;
                cls.GetAttr(ctx, ctx.impl->nProto, &p);
                if (isObject(p)) {
                    proto = p.impl->obj;
                }
            }
            if (obj != 0 && proto != 0) {
                bool found = false;
                do {
                    if (obj == proto) {
                        found = true;
                        break;
                    }
                    obj = obj->proto.GetObject();
                } while (obj != 0);
                stack->pop();
                stack->pop();
                stack->push(PSJSValue(PSJSValueImpl::NewFromPool(ctx, found)));
            } else {
                THROW_ERROR(5, "instanceof");
            }
        }
            pc++;
            break;
        case 23: {
            s32 n = stack->size();
            PSJSValue &key = (*stack)[n - 2];
            PSJSValue &obj = (*stack)[n - 1];
            if (isObject(obj)) {
                bool found;
                if (isInt(key) && key.impl->i >= 0) {
                    found = func_00031F28(&obj, ctx, key.impl->i, 0);
                } else if (isFloat(key) && (float) key.ToInt32() == key.impl->f) {
                    s32 index = (s32) key.impl->f;
                    if (index >= 0) {
                        found = func_00031F28(&obj, ctx, index, 0);
                    } else {
                        psjsstring s(index);
                        psjsname name(ctx, PSJS_CStr(s));
                        found = obj.GetAttr(ctx, name, 0);
                    }
                } else if (isString(key)) {
                    int index;
                    float f;
                    if (key.ToNumber(&index, &f) == 3 && index >= 0) {
                        psjsstring s(index);
                        if (func_0002EED4(key.impl->str, &s) == 0) {
                            found = func_00031F28(&obj, ctx, index, 0);
                        } else {
                            psjsname name(ctx, PSJS_CStr(*key.impl->str));
                            found = obj.GetAttr(ctx, name, 0);
                        }
                    } else {
                        psjsname name(ctx, PSJS_CStr(*key.impl->str));
                        found = obj.GetAttr(ctx, name, 0);
                    }
                } else {
                    psjsstring s = key.ToString();
                    psjsname name(ctx, PSJS_CStr(s));
                    found = obj.GetAttr(ctx, name, 0);
                }
                stack->pop();
                stack->pop();
                stack->push(PSJSValue(PSJSValueImpl::NewFromPool(ctx, found)));
            } else {
                THROW_ERROR(5, "in");
            }
        }
            pc++;
            break;
        case 24: {
            PSJSValue r;
            PSJSValue &v = stack->back();
            if (isNull(v)) {
                r = PSJSValueImpl::NewFromPool(ctx, func_00031610(PSJS_TYPE_OBJECT));
            } else if (isBool(v)) {
                r = PSJSValueImpl::NewFromPool(ctx, func_00031610(PSJS_TYPE_BOOL));
            } else if (isNumber(v)) {
                r = PSJSValueImpl::NewFromPool(ctx, func_00031610(PSJS_TYPE_INT));
            } else if (isString(v)) {
                r = PSJSValueImpl::NewFromPool(ctx, func_00031610(PSJS_TYPE_STRING));
            } else if (isObject(v)) {
                if (v.IsSubClass(PSJS_CLASS_SCRIPT_FUNC) || v.IsSubClass(PSJS_CLASS_NATIVE_FUNC)) {
                    r = PSJSValueImpl::NewFromPool(ctx, psjsstring(D_000FE2FC));
                } else {
                    r = PSJSValueImpl::NewFromPool(ctx, func_00031610(PSJS_TYPE_OBJECT));
                }
            } else {
                r = PSJSValueImpl::NewFromPool(ctx, func_00031610(PSJS_TYPE_UNDEFINED));
            }
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 25: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, a.ToInt32() & b.ToInt32()));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 26: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, a.ToInt32() ^ b.ToInt32()));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 27: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, a.ToInt32() | b.ToInt32()));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 28: {
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, ~stack->back().ToInt32()));
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 29: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, a.ToInt32() << (b.ToUint32() & 0x1F)));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 30: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, a.ToInt32() >> (b.ToUint32() & 0x1F)));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 31: {
            s32 n = stack->size();
            PSJSValue &a = (*stack)[n - 2];
            PSJSValue &b = (*stack)[n - 1];
            PSJSValue r(PSJSValueImpl::NewFromPool(ctx, (s32) (a.ToUint32() >> (b.ToUint32() & 0x1F))));
            stack->pop();
            stack->pop();
            stack->push(r);
        }
            pc++;
            break;
        case 32:
            stack->push(stack->back());
            pc++;
            break;
        case 33: {
            PSJSValue a(stack->back());
            stack->pop();
            PSJSValue b(stack->back());
            stack->pop();
            stack->push(a);
            stack->push(b);
        }
            pc++;
            break;
        case 34:
            stack->pop();
            pc++;
            break;
        case 35:
            stack->push(PSJSValue(PSJSValueImpl::NewFromPool(ctx)));
            pc++;
            break;
        case 36:
            stack->push(PSJSValue(PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NULL)));
            pc++;
            break;
        case 37:
            stack->push(PSJSValue(PSJSValueImpl::NewFromPool(ctx, code[pc].arg.i != 0)));
            pc++;
            break;
        case 38:
            stack->push(PSJSValue(PSJSValueImpl::NewFromPool(ctx, code[pc].arg.i)));
            pc++;
            break;
        case 39:
            stack->push(PSJSValue(PSJSValueImpl::NewFromPool(ctx, code[pc].arg.f)));
            pc++;
            break;
        case 40:
            stack->push(PSJSValue(PSJSValueImpl::NewFromPool(ctx, (*strings)[code[pc].arg.i])));
            pc++;
            break;
        case 41:
            stack->push(PSJSValue(PSJS_BuildValueImpl_Object(ctx)));
            pc++;
            break;
        case 42: {
            PSJSObject *obj = new Class_000FEFB0(ctx, code[pc].arg.i, code[pc].argNum,
                                                 (code[pc].localNumHi << 8) + code[pc].localNumLo);
            PSJSValue func(PSJSValueImpl::NewFromPool(ctx, obj));
            PSJSValue proto(PSJS_BuildValueImpl_Object(ctx));
            func.SetAttr(ctx.impl->nProto, proto);
            stack->push(func);
        }
            pc++;
            break;
        case 43:
            stack->push(PSJSValue(PSJS_BuildValueImpl_Array(ctx, 0, 0)));
            pc++;
            break;
        case 44:
            stack->push(PSJSValue(func_0002FEB4(&ctx, thisObj.impl)));
            pc++;
            break;
        case 45:
            stack->push((*locals)[frame + code[pc].arg.i]);
            pc++;
            break;
        case 46:
            stack->push((*globals)[code[pc].arg.i].value);
            pc++;
            break;
        case 47: {
            PSJSValue a = stack->back().Eval1(ctx);
            PSJSObject *obj = a.GetObject();
            if (obj != 0) {
                PSJSValue v;
                ScriptOperand arg = code[pc].arg;
                obj->GetAttr((*names)[arg.i], &v);
                stack->pop();
                stack->push(v);
            } else {
                THROW_ERROR(5, "value has no propaties.");
            }
        }
            pc++;
            break;
        case 48: {
            PSJSValue a = stack->back().Eval1(ctx);
            PSJSObject *obj = a.GetObject();
            if (obj != 0) {
                PSJSValue v;
                ScriptOperand arg = code[pc].arg;
                obj->GetAttr((*names)[arg.i], &v);
                stack->pop();
                stack->push(a);
                stack->push(v);
            } else {
                THROW_ERROR(5, "value has no propaties.");
            }
        }
            pc++;
            break;
        case 49: {
            s32 n = stack->size();
            PSJSValue a = (*stack)[n - 2].Eval1(ctx);
            PSJSValue v((*stack)[n - 1]);
            PSJSObject *obj = a.GetObject();
            if (obj != 0) {
                obj->SetAttr((*names)[code[pc].arg.i], v);
                stack->pop();
                stack->pop();
                stack->push(v);
            } else {
                THROW_ERROR(5, "value has no propaties.");
            }
        }
            pc++;
            break;
        case 50: {
            PSJSObject *obj = stack->back().GetObject();
            if (obj != 0) {
                obj->DelAttr((*names)[code[pc].arg.i]);
                stack->pop();
                stack->push(PSJSValue(PSJSValueImpl::NewFromPool(ctx, true)));
            } else {
                THROW_ERROR(5, "value has no propaties.");
            }
        }
            pc++;
            break;
        case 51: {
            s32 n = stack->size();
            PSJSValue a = (*stack)[n - 2].Eval1(ctx);
            PSJSValue &v = (*stack)[n - 1];
            PSJSObject *obj = a.GetObject();
            if (obj != 0) {
                obj->SetAttr((*names)[code[pc].arg.i], v);
                stack->pop();
            } else {
                THROW_ERROR(5, "value has no propaties.");
            }
        }
            pc++;
            break;
        case 52: {
            s32 n = stack->size();
            PSJSValue a = (*stack)[n - 2].Eval1(ctx);
            PSJSValue &key = (*stack)[n - 1];
            PSJSObject *obj = a.GetObject();
            if (obj != 0) {
                PSJSValue v;
                if (isInt(key) && key.impl->i >= 0) {
                    obj->GetAttr(key.impl->i, &v);
                } else if (isFloat(key) && (float) key.ToInt32() == key.impl->f) {
                    s32 index = (s32) key.impl->f;
                    if (index >= 0) {
                        obj->GetAttr(index, &v);
                    } else {
                        psjsstring s(index);
                        psjsname name(ctx, PSJS_CStr(s));
                        obj->GetAttr(name, &v);
                    }
                } else if (isString(key)) {
                    int index;
                    float f;
                    if (key.ToNumber(&index, &f) == 3 && index >= 0) {
                        psjsstring s(index);
                        if (func_0002EED4(key.impl->str, &s) == 0) {
                            obj->GetAttr(index, &v);
                        } else {
                            psjsname name(ctx, PSJS_CStr(*key.impl->str));
                            obj->GetAttr(name, &v);
                        }
                    } else {
                        psjsname name(ctx, PSJS_CStr(*key.impl->str));
                        obj->GetAttr(name, &v);
                    }
                } else {
                    psjsstring s = key.ToString();
                    psjsname name(ctx, PSJS_CStr(s));
                    obj->GetAttr(name, &v);
                }
                stack->pop();
                stack->pop();
                stack->push(v);
            } else {
                THROW_ERROR(5, "value has no propaties.");
            }
        }
            pc++;
            break;
        case 53: {
            s32 n = stack->size();
            PSJSValue a = (*stack)[n - 2].Eval1(ctx);
            PSJSValue &key = (*stack)[n - 1];
            PSJSObject *obj = a.GetObject();
            if (obj != 0) {
                PSJSValue v;
                if (isInt(key) && key.impl->i >= 0) {
                    obj->GetAttr(key.impl->i, &v);
                } else if (isFloat(key) && (float) key.ToInt32() == key.impl->f) {
                    s32 index = (s32) key.impl->f;
                    if (index >= 0) {
                        obj->GetAttr(index, &v);
                    } else {
                        psjsstring s(index);
                        psjsname name(ctx, PSJS_CStr(s));
                        obj->GetAttr(name, &v);
                    }
                } else if (isString(key)) {
                    int index;
                    float f;
                    if (key.ToNumber(&index, &f) == 3 && index >= 0) {
                        psjsstring s(index);
                        if (func_0002EED4(key.impl->str, &s) == 0) {
                            obj->GetAttr(index, &v);
                        } else {
                            psjsname name(ctx, PSJS_CStr(*key.impl->str));
                            obj->GetAttr(name, &v);
                        }
                    } else {
                        psjsname name(ctx, PSJS_CStr(*key.impl->str));
                        obj->GetAttr(name, &v);
                    }
                } else {
                    psjsstring s = key.ToString();
                    psjsname name(ctx, PSJS_CStr(s));
                    obj->GetAttr(name, &v);
                }
                stack->pop();
                stack->pop();
                stack->push(a);
                stack->push(v);
            } else {
                THROW_ERROR(5, "value has no propaties.");
            }
        }
            pc++;
            break;
        case 54: {
            s32 n = stack->size();
            PSJSValue a = (*stack)[n - 3].Eval1(ctx);
            PSJSValue &key = (*stack)[n - 2];
            PSJSValue v((*stack)[n - 1]);
            PSJSObject *obj = a.GetObject();
            if (obj != 0) {
                if (isInt(key) && key.impl->i >= 0) {
                    obj->SetAttr(key.impl->i, v);
                } else if (isFloat(key) && (float) key.ToInt32() == key.impl->f) {
                    s32 index = (s32) key.impl->f;
                    if (index >= 0) {
                        obj->SetAttr(index, v);
                    } else {
                        psjsstring s(index);
                        psjsname name(ctx, PSJS_CStr(s));
                        obj->SetAttr(name, v);
                    }
                } else if (isString(key)) {
                    int index;
                    float f;
                    if (key.ToNumber(&index, &f) == 3 && index >= 0) {
                        psjsstring s(index);
                        if (func_0002EED4(key.impl->str, &s) == 0) {
                            obj->SetAttr(index, v);
                        } else {
                            psjsname name(ctx, PSJS_CStr(*key.impl->str));
                            obj->SetAttr(name, v);
                        }
                    } else {
                        psjsname name(ctx, PSJS_CStr(*key.impl->str));
                        obj->SetAttr(name, v);
                    }
                } else {
                    psjsstring s = key.ToString();
                    psjsname name(ctx, PSJS_CStr(s));
                    obj->SetAttr(name, v);
                }
                stack->pop();
                stack->pop();
                stack->pop();
                stack->push(v);
            } else {
                THROW_ERROR(5, "value has no propaties.");
            }
        }
            pc++;
            break;
        case 55: {
            s32 n = stack->size();
            PSJSObject *obj = (*stack)[n - 2].GetObject();
            PSJSValue &key = (*stack)[n - 1];
            if (obj != 0) {
                if (isInt(key) && key.impl->i >= 0) {
                    obj->DelAttr(key.impl->i);
                } else if (isFloat(key) && (float) key.ToInt32() == key.impl->f) {
                    s32 index = (s32) key.impl->f;
                    if (index >= 0) {
                        obj->DelAttr(index);
                    } else {
                        psjsstring s(index);
                        psjsname name(ctx, PSJS_CStr(s));
                        obj->DelAttr(name);
                    }
                } else if (isString(key)) {
                    int index;
                    float f;
                    if (key.ToNumber(&index, &f) == 3 && index >= 0) {
                        psjsstring s(index);
                        if (func_0002EED4(key.impl->str, &s) == 0) {
                            obj->DelAttr(index);
                        } else {
                            psjsname name(ctx, PSJS_CStr(*key.impl->str));
                            obj->DelAttr(name);
                        }
                    } else {
                        psjsname name(ctx, PSJS_CStr(*key.impl->str));
                        obj->DelAttr(name);
                    }
                } else {
                    psjsstring s = key.ToString();
                    psjsname name(ctx, PSJS_CStr(s));
                    obj->DelAttr(name);
                }
                stack->pop();
                stack->pop();
                stack->push(PSJSValue(PSJSValueImpl::NewFromPool(ctx, true)));
            } else {
                THROW_ERROR(5, "value has no propaties.");
            }
        }
            pc++;
            break;
        case 56: {
            s32 n = stack->size();
            PSJSValue a = (*stack)[n - 2].Eval1(ctx);
            PSJSValue &v = (*stack)[n - 1];
            PSJSObject *obj = a.GetObject();
            if (obj != 0) {
                PSJSObject *array = castTo(obj, PSJS_CLASS_ARRAY);
                if (array != 0) {
                    array->PushElem(&v);
                }
                stack->pop();
            } else {
                THROW_ERROR(5, "value has no propaties.");
            }
        }
            pc++;
            break;
        case 57:
            pc = code[pc].arg.i;
            continue;
        case 58:
            if (stack->back().ToBool()) {
                pc = code[pc].arg.i;
            } else {
                pc++;
            }
            stack->pop();
            continue;
        case 59:
            if (stack->back().ToBool()) {
                pc++;
            } else {
                pc = code[pc].arg.i;
            }
            stack->pop();
            continue;
        case 60:
        case 61:
        case 62: {
            s32 argc = code[pc].arg.i;
            PSJSValue *args = new PSJSValue[argc];
            for (s32 i = 0; i < argc; i++) {
                args[argc - i - 1] = stack->back();
                stack->pop();
            }
            PSJSValue func(stack->back());
            stack->pop();
            PSJSValue thisVal;
            s32 mode;
            switch (code[pc].op) {
            case 60:
                thisVal = PSJSValueImpl::NewFromPool(ctx);
                mode = 1;
                break;
            case 61:
                thisVal = stack->back();
                stack->pop();
                mode = 2;
                break;
            default:
                mode = 0;
                break;
            }
            Class_000FEFB0 *script = 0;
            PSJSObject *native = 0;
            if (isObject(func)) {
                PSJSObject *obj = func.impl->obj;
                script = static_cast<Class_000FEFB0 *>(castTo(obj, PSJS_CLASS_SCRIPT_FUNC));
                if (script == 0) {
                    native = castTo(obj, PSJS_CLASS_NATIVE_FUNC);
                }
            }
            if (script != 0) {
                s32 entry = script->unk1C;
                s32 newFrame = func_0001A7E4(ctx.impl, &ctx, argc, args, &func, script);
                if (mode == 0) {
                    thisVal = PSJS_BuildValueImpl_Object(ctx);
                    PSJSValue proto;
                    script->GetAttr(ctx.impl->nProto, &proto);
                    thisVal.SetProto(proto);
                }
                s32 ok = func_0001B804(ctx, newFrame, thisVal, entry);
                func_0001AA40((u8 *)ctx.impl, newFrame);
                if (!ok) {
                    delete[] args;
                    THROW(PSJSValue(stack->back()));
                }
                if (mode == 0 && !isObject(stack->back())) {
                    stack->pop();
                    stack->push(thisVal);
                }
                pc++;
            } else if (native != 0) {
                PSJSValue ret;
                if (!func_0002A834(native, &ctx, &thisVal, mode, argc, args, &ret)) {
                    delete[] args;
                    if (isUndefined(ret)) {
                        ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 0, "Nativefunc exec error");
                    }
                    THROW(PSJSValue(ret));
                }
                stack->push(ret);
                pc++;
            } else {
                delete[] args;
                THROW_ERROR(5, "object is not func.");
            }
            delete[] args;
            continue;
        }
        case 63:
        case 69:
            ctx.impl->nest--;
            return 1;
        case 64:
            THROW(PSJSValue(stack->back()));
        case 65:
            depth++;
            ctx.impl->callStack.push(code[pc].arg.i);
            pc++;
            break;
        case 66:
            depth--;
            ctx.impl->callStack.pop();
            pc++;
            break;
        case 67:
            catchPc = code[pc].arg.i;
            if (stack->size() == spBase) {
                pc = catchPc;
                continue;
            }
            pc++;
            break;
        case 68:
            catchPc = -1;
            if (stack->size() != spBase) {
                THROW(PSJSValue(stack->back()));
            }
            pc++;
            break;
        case 70: {
            psjsstring &name = (*strings)[code[pc].arg.i];
            ScriptContext *c = ctx.impl;
            if (c->file.impl != name.impl) {
                if (c->file.impl != 0) {
                    c->file.impl->DecRef();
                }
                c->file.impl = name.impl;
                if (c->file.impl != 0) {
                    c->file.impl->refCount++;
                }
            }
        }
            pc++;
            break;
        case 71:
            ctx.impl->line = code[pc].arg.i;
            pc++;
            break;
        default:
            THROW_ERROR(0, "Invalid OP code");
        }
    }
}

#undef THROW
#undef THROW_ERROR

extern "C" s32 sceKernelCreateSema(const char *, u32, s32, s32, void *);
extern "C" void func_0001F1E0(void);

struct Val_22940;
extern "C" {
extern u16 D_000FE574[];
extern u16 D_000FE590[];
extern u16 D_000FE59C[];
extern u16 D_000FE5B0[];
extern u16 D_000FE5C8[];
extern u16 D_000FE5E8[];
extern u16 D_000FE600[];
extern u16 D_000FE614[];
extern PSJSAPIEntry D_0010DC6C[];
extern PSJSAPIEntry D_0010DD3C[];
extern PSJSAPIEntry D_0010DD6C[];
extern PSJSAPIEntry D_0010DDAC[];
extern PSJSAPIEntry D_0010DDF0[];
extern PSJSAPIEntry D_0010DF20[];
extern PSJSAPIEntry D_0010DF50[];
extern PSJSAPIEntry D_0010DFB0[];
extern PSJSAPIEntry D_0010DFE0[];
void func_00031D44(PSJSValue *, const PSJSValue &);
void func_00026E08(const PSJSContext &, PSJSValue &);
void func_00026464(const PSJSContext &, PSJSValue &);
void func_00027758(const PSJSContext &, PSJSValue &);
s32 func_0002B5FC(const PSJSContext &, void *, int, int, PSJSValue *, PSJSValue *);
s32 func_00022940(void *, void *, s32, s32, Val_22940 *, void *);
void func_0002D044();
void func_0002E8A0();
s32 func_000256DC(const PSJSContext &, void *, s32, s32, PSJSValue *, PSJSValue *);
int func_00026B9C(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
int func_0002621C(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
int func_00025ADC(void *, int, int, int, void *, void *);
int func_00025B78(void *, int, int, int, void *, void *);
int func_00025C14(void *, int, int, int, void *, void *);
int func_00025CB0(void *, int, int, int, void *, void *);
int func_00025D4C(void *, int, int, int, void *, void *);
int func_00025DE8(void *, int, int, int, void *, void *);
int func_00025E84(void *, int, int, int, void *, void *);
}

extern "C" void func_0001ECFC() {
    s32 *p = (s32 *) operator new(4);
    *p = sceKernelCreateSema("ScePafMutex", 0x100, 1, 1, 0);
    D_0010F1B8 = p;
}

extern "C" void func_0001ED4C() {
    s32 *s = D_0010F1B8;
    if (__builtin_expect(s != 0, 0)) {
        sceKernelDeleteSema(*s);
        ::operator delete((void *)(s));
    }
}

extern "C" s32 func_0001ED90(int ctx_) {
    const PSJSContext &ctx = *(const PSJSContext *) ctx_;
    if (*(void **) &ctx == NULL) {
        return -4;
    }
    PSJSValue v(PSJSValueImpl::NewFromPool(ctx));
    if (func_0001B804(ctx, 0, v, 0) == 0) {
        ctx.impl->stack.pop();
        return -1;
    }
    return 0;
}

struct PSJSObjV_Exec {
    void **vtable;
    u8 pad[0x18];
    s32 unk1C;
    s32 IsKindOf(void *rtti) {
        typedef s32 (*Fn)(void *, void *);
        return ((Fn)vtable[3])(this, rtti);
    }
};

int PSJS_ExecFunc(const PSJSContext &ctx, const PSJSValue &fn, PSJSValue &self, int argc, PSJSValue *argv, PSJSValue *ret) {
    if (*(void **)&ctx != NULL) {
        int rc = -4;
        if (fn.impl != NULL && fn.impl->type == 9) {
            PSJSObjV_Exec *obj = (PSJSObjV_Exec *)fn.impl->obj;
            PSJSObjV_Exec *fobj = (obj && obj->IsKindOf(&D_000FEF60)) ? obj : NULL;
            if (fobj != NULL) {
                s32 code = fobj->unk1C;
                s32 env = func_0001A7E4(ctx.impl, &ctx, argc, argv, &fn, fobj);
                s32 ok = func_0001B804(ctx, env, self, code);
                ScriptStack *stk = &ctx.impl->stack;
                *ret = stk->back();
                stk->pop();
                func_0001AA40((u8 *)ctx.impl, env);
                if (ok) return 0;
                return -1;
            }
            PSJSObjV_Exec *nobj = (obj && obj->IsKindOf(&D_000FEDB8)) ? obj : NULL;
            if (nobj != NULL) {
                s32 mode = (self.impl && self.impl->type == 9) ? 2 : 1;
                if (func_0002A834(nobj, &ctx, &self, mode, argc, argv, ret)) return 0;
                return -1;
            }
            *ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)0, "function exec error(illegal function value)");
        }
        return rc;
    }
    *ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)0, "function exec error(illegal context)");
    return -4;
}

int PSJS_InternalExecFunc(const PSJSContext &ctx, const PSJSValue &fn, PSJSValue &self, int argc, PSJSValue *argv, PSJSValue *ret) {
    if (*(void **)&ctx != NULL && fn.impl != NULL && fn.impl->type == 9) {
        PSJSObjV_Exec *obj = (PSJSObjV_Exec *)fn.impl->obj;
        PSJSObjV_Exec *fobj = (obj && obj->IsKindOf(&D_000FEF60)) ? obj : NULL;
        if (fobj != NULL) {
            s32 code = fobj->unk1C;
            s32 env = func_0001A7E4(ctx.impl, &ctx, argc, argv, &fn, fobj);
            s32 ok = func_0001B804(ctx, env, self, code);
            ScriptStack *stk = &ctx.impl->stack;
            *ret = stk->back();
            stk->pop();
            func_0001AA40((u8 *)ctx.impl, env);
            if (ok) return 0;
            return -1;
        }
        PSJSObjV_Exec *nobj = (obj && obj->IsKindOf(&D_000FEDB8)) ? obj : NULL;
        if (nobj != NULL) {
            s32 mode = (self.impl && self.impl->type == 9) ? 2 : 1;
            if (func_0002A834(nobj, &ctx, &self, mode, argc, argv, ret)) return 0;
            return -1;
        }
    }
    *ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)0, "Scriptfunc exec error");
    return -4;
}

extern "C" void func_0001F1E0(void) { sceKernelWaitSema(*D_0010F1B8, 1, 0); }

void func_0001F20C(void) {
    sceKernelSignalSema(*D_0010F1B8, 1);
}

s32 func_0001F234(void) {
    return 1;
}

s32 func_0001F23C(void) {
    return 1;
}

static inline bool is_nan_val(const PSJSValue &v) {
    PSJSValueImpl *p = *(PSJSValueImpl *const *)&v;
    return p != NULL && *(s32 *)((u8 *)p + 4) == 5;
}

extern "C" PSJSValue func_00031A50(const PSJSValue &, const PSJSContext &);
extern "C" s32 func_0001F244(const PSJSContext &ctx, s32 a1, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue &ret) {
    if (argc > 0) {
        if (is_nan_val(func_00031A50(argv[0], ctx))) {
            ret = PSJSValueImpl::NewFromPool(ctx, true);
        } else {
            ret = PSJSValueImpl::NewFromPool(ctx, false);
        }
        return 1;
    }
    ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "isNaN()");
    return 0;
}

extern "C" s32 func_0001F304(const PSJSContext &ctx, s32 a1, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue &ret) {
    if (argc > 0) {
        PSJSValue num = func_00031A50(argv[0], ctx);
        PSJSValueImpl *p = *(PSJSValueImpl **)&num;
        if (p != NULL && *(s32 *)((u8 *)p + 4) == 5) {
            ret = PSJSValueImpl::NewFromPool(ctx, false);
        } else if (p != NULL && *(s32 *)((u8 *)p + 4) == 6) {
            ret = PSJSValueImpl::NewFromPool(ctx, false);
        } else if (p != NULL && *(s32 *)((u8 *)p + 4) == 7) {
            ret = PSJSValueImpl::NewFromPool(ctx, false);
        } else {
            ret = PSJSValueImpl::NewFromPool(ctx, true);
        }
        return 1;
    }
    ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "isFinite()");
    return 0;
}

extern "C" s32 func_0001F3D4(const PSJSContext &ctx, s32 a1, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue &ret) {
    if (argc <= 0) {
        ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "parseInt()");
        return 0;
    }
    s32 radix = 10;
    if (argc >= 2) {
        radix = argv[1].ToInt32();
        if (radix == 0) {
            radix = 10;
        } else if (radix < 2 || radix > 36) {
            ret = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
            return 1;
        }
    }
    psjsstring s = argv[0].ToString();
    const u16 *p = s.c_str();
    s32 hasDigit = 0;
    while (*p == 0x20 || *p == 0x09 || *p == 0x0D || *p == 0x0A || *p == 0x0B || *p == 0x0C) {
        p++;
    }
    s32 sign = (*p == '-') ? -1 : 1;
    if (*p == '+' || *p == '-') {
        p++;
    }
    s32 val = 0;
    if (*p == '0') {
        p++;
        if (*p == 'x' || *p == 'X') {
            p++;
            radix = 16;
        } else {
            radix = 8;
            hasDigit = 1;
        }
    }
    for (; *p != 0; p++) {
        s32 d;
        if (*p >= '0' && *p <= '9') {
            d = *p - '0';
        } else if (*p >= 'a' && *p <= 'z') {
            d = *p - 'a' + 10;
        } else if (*p >= 'A' && *p <= 'Z') {
            d = *p - 'A' + 10;
        } else {
            break;
        }
        if (d >= radix) {
            break;
        }
        val = val * radix + d;
        hasDigit = 1;
    }
    if (hasDigit == 0) {
        ret = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
    } else if (val == 0 && sign == -1) {
        ret = PSJSValueImpl::NewFromPool(ctx, D_000FE818);
    } else {
        ret = (PSJSValueImpl *) PSJSValueImpl::NewFromPool(ctx, (int) (val * sign));
    }
    return 1;
}

extern "C" s32 func_0001F67C(const PSJSContext &ctx, s32 a1, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue &ret) {
    if (argc <= 0) {
        ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "parseFloat()");
        return 0;
    }
    psjsstring s = argv[0].ToString();
    const u16 *p = s.c_str();
    while (*p == 0x20 || *p == 0x09 || *p == 0x0D || *p == 0x0A || *p == 0x0B || *p == 0x0C) {
        p++;
    }
    s32 sign = (*p == '-') ? -1 : 1;
    if (*p == '+' || *p == '-') {
        p++;
    }
    if (p[0] == 'I' && p[1] == 'n' && p[2] == 'f' && p[3] == 'i' && p[4] == 'n' && p[5] == 'i' && p[6] == 't' && p[7] == 'y') {
        if (sign >= 0) {
            ret = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_INFINITY);
        } else {
            ret = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NEG_INFINITY);
        }
        return 1;
    }
    s32 hasDigit = 0;
    float val = 0.0f;
    while ((u16)(*p - '0') < 10) {
        val = val * 10.0f + (float)(*p - '0');
        p++;
        hasDigit = 1;
    }
    if (*p == '.') {
        p++;
    }
    s32 frac = 0;
    while ((u16)(*p - '0') < 10) {
        val = val * 10.0f + (float)(*p - '0');
        p++;
        frac++;
        hasDigit = 1;
    }
    val *= (float)sign;
    if (*p == 'E' || *p == 'e') {
        p++;
        sign = (*p == '-') ? -1 : 1;
        if (*p == '+' || *p == '-') {
            p++;
        }
        s32 expVal = 0;
        while ((u16)(*p - '0') < 10) {
            expVal = expVal * 10 + (*p - '0');
            p++;
        }
        if (sign >= 0) {
            while (expVal-- > 0) {
                frac--;
            }
        } else {
            while (expVal-- > 0) {
                frac++;
            }
        }
    }
    if (frac > 0) {
        float scale = 1.0f;
        while (frac > 0) {
            scale *= 10.0f;
            frac--;
        }
        val /= scale;
    } else if (frac < 0) {
        float scale = 1.0f;
        while (frac < 0) {
            scale *= 10.0f;
            frac++;
        }
        val *= scale;
    }
    if (hasDigit) {
        ret = PSJSValueImpl::NewFromPool(ctx, val);
    } else {
        ret = PSJSValueImpl::NewFromPool(ctx, PSJS_TYPE_NAN);
    }
    return 1;
}

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE574);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE590);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE59C);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE5B0);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE5C8);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE5E8);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE600);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE614);

extern "C" void func_0001FA58(PSJSContext *ctx) {
    ctx->impl->protos[0] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[1] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[2] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[3] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[4] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[5] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[6] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[7] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[8] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[9] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[10] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[11] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[12] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[13] = PSJS_BuildValueImpl_Object(*ctx);
    ctx->impl->protos[14] = PSJS_BuildValueImpl_Object(*ctx);

    func_00031D44(&ctx->impl->protos[0], PSJSValue((PSJSValueImpl *)NULL));
    func_00031D44(&ctx->impl->protos[1], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[2], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[3], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[4], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[5], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[6], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[7], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[8], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[9], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[10], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[11], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[12], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[13], ctx->impl->protos[0]);
    func_00031D44(&ctx->impl->protos[14], ctx->impl->protos[0]);

    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, ctx->impl->protos[6], D_0010DD3C);  /* 0xE8 Boolean */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, ctx->impl->protos[3], D_0010DDAC);  /* 0xDC Int */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, ctx->impl->protos[4], D_0010DD6C);  /* 0xE0 Float */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, ctx->impl->protos[0], D_0010DF50);  /* 0xD0 Object */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, ctx->impl->protos[7], D_0010DC6C);  /* 0xEC Array */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, ctx->impl->protos[5], D_0010DFE0);  /* 0xE4 String */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, ctx->impl->protos[1], D_0010DFB0);  /* 0xD4 Function */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, ctx->impl->protos[2], D_0010DF20);  /* 0xD8 Error? */

    ctx->RegistGlobal("write", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F234, 1));
    ctx->RegistGlobal("writeln", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F23C, 1));
    ctx->RegistGlobal("parseInt", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F3D4, 2));
    ctx->RegistGlobal("parseFloat", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F67C, 1));
    ctx->RegistGlobal("isNaN", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F244, 1));
    ctx->RegistGlobal("isFinite", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F304, 1));

    PSJSValueImpl *vObj_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0002B5FC, 1);
    PSJSValue vObj(vObj_imp);
    ctx->RegistGlobal("Object", vObj_imp);
    vObj.SetAttr(ctx->impl->nProto, ctx->impl->protos[0]);

    PSJSValueImpl *vArr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00022940, 1);
    PSJSValue vArr(vArr_imp);
    ctx->RegistGlobal("Array", vArr_imp);
    vArr.SetAttr(ctx->impl->nProto, ctx->impl->protos[7]);

    PSJSValueImpl *vStr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0002D044, 1);
    PSJSValue vStr(vStr_imp);
    ctx->RegistGlobal("String", vStr_imp);
    vStr.SetAttr(ctx->impl->nProto, ctx->impl->protos[5]);

    PSJSValue vFromCC(((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0002E8A0, 1));
    vStr.SetAttr(psjsname(*ctx, D_000FE574, 12), vFromCC);

    PSJSValueImpl *vBool_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_000256DC, 1);
    PSJSValue vBool(vBool_imp);
    ctx->RegistGlobal("Boolean", vBool_imp);
    vBool.SetAttr(ctx->impl->nProto, ctx->impl->protos[6]);

    PSJSValueImpl *vInt_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00026B9C, 1);
    PSJSValue vInt(vInt_imp);
    ctx->RegistGlobal("Int", vInt_imp);
    vInt.SetAttr(ctx->impl->nProto, ctx->impl->protos[3]);
    func_00026E08(*ctx, vInt);

    PSJSValueImpl *vFlt_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0002621C, 1);
    PSJSValue vFlt(vFlt_imp);
    ctx->RegistGlobal("Float", vFlt_imp);
    vFlt.SetAttr(ctx->impl->nProto, ctx->impl->protos[4]);
    func_00026464(*ctx, vFlt);

    PSJSValueImpl *vErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025ADC, 1);
    PSJSValue vErr(vErr_imp);
    ctx->RegistGlobal("Error", vErr_imp);
    vErr.SetAttr(ctx->impl->nProto, ctx->impl->protos[8]);
    ctx->impl->protos[8].SetAttr(ctx->impl->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE590))));
    ctx->impl->protos[8].SetAttr(ctx->impl->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vEvalErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025B78, 1);
    PSJSValue vEvalErr(vEvalErr_imp);
    ctx->RegistGlobal("EvalError", vEvalErr_imp);
    vEvalErr.SetAttr(ctx->impl->nProto, ctx->impl->protos[9]);
    ctx->impl->protos[9].SetAttr(ctx->impl->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE59C))));
    ctx->impl->protos[9].SetAttr(ctx->impl->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vRangeErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025C14, 1);
    PSJSValue vRangeErr(vRangeErr_imp);
    ctx->RegistGlobal("RangeError", vRangeErr_imp);
    vRangeErr.SetAttr(ctx->impl->nProto, ctx->impl->protos[10]);
    ctx->impl->protos[10].SetAttr(ctx->impl->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE5B0))));
    ctx->impl->protos[10].SetAttr(ctx->impl->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vRefErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025CB0, 1);
    PSJSValue vRefErr(vRefErr_imp);
    ctx->RegistGlobal("ReferenceError", vRefErr_imp);
    vRefErr.SetAttr(ctx->impl->nProto, ctx->impl->protos[11]);
    ctx->impl->protos[11].SetAttr(ctx->impl->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE5C8))));
    ctx->impl->protos[11].SetAttr(ctx->impl->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vSynErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025D4C, 1);
    PSJSValue vSynErr(vSynErr_imp);
    ctx->RegistGlobal("SyntaxError", vSynErr_imp);
    vSynErr.SetAttr(ctx->impl->nProto, ctx->impl->protos[12]);
    ctx->impl->protos[12].SetAttr(ctx->impl->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE5E8))));
    ctx->impl->protos[12].SetAttr(ctx->impl->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vTypeErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025DE8, 1);
    PSJSValue vTypeErr(vTypeErr_imp);
    ctx->RegistGlobal("TypeError", vTypeErr_imp);
    vTypeErr.SetAttr(ctx->impl->nProto, ctx->impl->protos[13]);
    ctx->impl->protos[13].SetAttr(ctx->impl->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE600))));
    ctx->impl->protos[13].SetAttr(ctx->impl->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vURIErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025E84, 1);
    PSJSValue vURIErr(vURIErr_imp);
    ctx->RegistGlobal("URIError", vURIErr_imp);
    vURIErr.SetAttr(ctx->impl->nProto, ctx->impl->protos[14]);
    ctx->impl->protos[14].SetAttr(ctx->impl->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE614))));
    ctx->impl->protos[14].SetAttr(ctx->impl->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vMath_imp = PSJS_BuildValueImpl_Object(*ctx);
    PSJSValue vMath(vMath_imp);
    if (ctx->RegistGlobal("Math", vMath_imp)) {
        ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, vMath, D_0010DDF0);
        func_00027758(*ctx, vMath);
    }

    ctx->RegistGlobal("undefined", PSJSValueImpl::NewFromPool(*ctx));
    ctx->RegistGlobal("NaN", PSJSValueImpl::NewFromPool(*ctx, PSJS_TYPE_NAN));
    ctx->RegistGlobal("Infinity", PSJSValueImpl::NewFromPool(*ctx, PSJS_TYPE_INFINITY));
}

#if FW_VERSION >= 150 && FW_VERSION < 200
PSJSValueArray::~PSJSValueArray() {
    PSJSValueImpl **p = data;
    if (p) {
        s32 i = count - 1;
        s32 o = i * 4;
        if (i >= 0) {
            do {
                PSJSValueImpl *s = *(PSJSValueImpl **)((u8 *)p + o);
                i--;
                if (__builtin_expect(s != 0, 0)) { s->DecRef(); p = data; }
                o = i * 4;
            } while (i >= 0);
        }
        PSJSHeap::private_free((void *)(p));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_01B708", _ZN14PSJSValueArrayD1Ev);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE804);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE810);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE818);


#endif
