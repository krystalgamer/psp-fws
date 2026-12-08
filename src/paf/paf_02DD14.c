/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

INCLUDE_ASM("nonmatchings/paf_02DD14", _ZNK10PSJSObject11ToPrimitiveE15ToPrimitiveHint);

#if FW_VERSION < 260
int PSJSObject::GetAttr(psjsname const &name, PSJSValue *out) const {
    PafMapRef it(0);
    PafMapRef tmp;

    func_0002E9DC((s32 *) &tmp, (s32) &attrs, (s32) &name);
    it = tmp;
    if (it.node == 0) {
        return proto.GetAttr(*context, name, out);
    }
    if (out != 0) {
        *out = *(PSJSValue *) (it.node + 4);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_02DD14", _ZNK10PSJSObject7GetAttrERK8psjsnameP9PSJSValue);
#endif

#if FW_VERSION < 200
void PSJSObject::SetAttr(psjsname const &name, PSJSValue const &val) {
    PSJSValue *slot = func_0002C3B0(&attrs, &name);

    *slot = PSJSValue(func_00030598(context, val.impl));
}
#else
INCLUDE_ASM("nonmatchings/paf_02DD14", _ZN10PSJSObject7SetAttrERK8psjsnameRK9PSJSValue);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_02DD14", _ZN10PSJSObject7DelAttrERK8psjsname);
#endif

#if FW_VERSION == 100
void PSJSObject::DelAttr(psjsname const &name) {
    func_0002EAC8(&attrs, name);
}
#elif FW_VERSION < 200
int PSJSObject::DelAttr(psjsname const &name) {
    return func_0002EAC8(&attrs, name);
}
#endif

#if FW_VERSION == 282
int PSJSObject::DelAttr(psjsname const &name) {
    func_0002EAC8(&attrs, name);
    return 1;
}
#endif

int PSJSObject::GetAttr(int i, PSJSValue *out) const {
    psjsstring s(i);
    unsigned short const *str = s.c_str();
    psjsname n(context, str);

    return GetAttr(n, out);
}

#if FW_VERSION < 200
void PSJSObject::SetAttr(int i, PSJSValue const &val) {
    psjsstring s(i);
    unsigned short const *str = s.c_str();
    psjsname n(context, str);

    SetAttr(n, val);
}
#else
INCLUDE_ASM("nonmatchings/paf_02DD14", _ZN10PSJSObject7SetAttrEiRK9PSJSValue);
#endif

#if FW_VERSION == 100
void PSJSObject::DelAttr(int i) {
    psjsstring s(i);
    psjsname n;
    unsigned short const *str = s.c_str();
    func_0002CB34((s32) &n, (s32 *) context, (s32) str);

    DelAttr(n);
}
#else
INCLUDE_ASM("nonmatchings/paf_02DD14", _ZN10PSJSObject7DelAttrEi);
#endif
