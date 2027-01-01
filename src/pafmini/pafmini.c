/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cst[100]: unmerged */
/* cflags[152]: -O2 -ffunction-sections -fshort-wchar */
/* cflags[151]: -O2 -ffunction-sections -fshort-wchar */
/* cflags[150]: -O2 -ffunction-sections -fshort-wchar */
/* cflags[100]: -O2 -ffunction-sections -fshort-wchar */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"

#if FW_VERSION == 100
#define PAF_PHEVENT_INLINE_DTOR 1
#endif

#define PAFMINI_MAIN_OWN 1
#include "pafmini_decls.h"

#if FW_VERSION < 201
struct V_23A8; struct E_23A8; struct Ss_2F1C; struct V_000029F8; struct N24F0; struct NC74C; struct TTree_C63C;
struct Pr_0000C1D4; struct Pr_0000C560;
extern "C" {
void func_000023A8(V_23A8 *, E_23A8 *);
s32 func_00002464(s32, const char *);
void func_000024F0(N24F0 **);
void func_000029F8(V_000029F8 *, int);
struct S2B94; S2B94 *func_00002B94(S2B94 *, const char *, int);
Ss_2F1C *func_00002F1C(Ss_2F1C *, Ss_2F1C *);
#if FW_VERSION < 200
void func_000050EC(s32, paf::PhHandler *);
void func_000053E4(int *);
s32 func_000055E8(s32);
void func_00005D80(s32, paf::PhHandler *, s32);
#endif
void func_00005338(paf::View *);
int func_000090CC(void *, void *, int (*)(void *, void *), void *);
#if FW_VERSION < 201
void func_0000AFD8(void);
void func_0000B2F0(void *, const char *);
void func_0000B38C(void *, const char *);
#endif
void func_0000B004(void *);
void func_0000B4A8(void *);
s32 func_0000B84C(s32, s32 *);
Pr_0000C1D4 func_0000C1D4(void *, void *);
Pr_0000C560 func_0000C560(void *, void *);
struct Pr_0000C2F0; struct Pr_0000C494;
Pr_0000C2F0 func_0000C2F0(void *, void *);
Pr_0000C494 func_0000C494(void *, void *);
void func_0000C6C4(TTree_C63C *);
void *func_0000C7F8(void *, void *, bool *);
void *func_0000CAB4(void *, void *, bool *);
void *func_0000CDA4(void *, void *, bool *);
void *func_0000CF9C(void *, void *, bool *);
void func_0000C5A4(s32 *);
void func_0000C63C(TTree_C63C *);
void func_0000C74C(NC74C **);
}

extern "C" void *__deregister_frame_info(const void *begin) __attribute__((weak));
extern "C" void __register_frame_info(const void *begin, void *object) __attribute__((weak));
extern "C" void _Jv_RegisterClasses(void *classes) __attribute__((weak));
extern char D_000D1208[];
extern char D_000E1584[];
extern void *D_000D1204[];
extern void (**D_000E0664)(void);
extern u8 D_000E1580;


















/* crtstuff __do_global_dtors_aux */
extern "C" void func_00000030(void) {
    if (D_000E1580) {
        return;
    }
    void (*f)(void);
    while ((f = *D_000E0664)) {
        D_000E0664++;
        f();
    }
    if (__deregister_frame_info) {
        __deregister_frame_info(D_000D1208);
    }
    D_000E1580 = 1;
}

/* crtstuff frame_dummy */
extern "C" void func_000000B8(void) {
    if (__register_frame_info) {
        __register_frame_info(D_000D1208, D_000E1584);
    }
    if (D_000D1204[0] && _Jv_RegisterClasses) {
        _Jv_RegisterClasses(D_000D1204);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00000030);

INCLUDE_ASM("nonmatchings/pafmini", func_000000B8);
#endif

#if FW_VERSION < 201
struct ViewNode {
    s32 unk0;
    s32 type;
    void *data;
};

struct ViewNodeHolder {
    u8 pad0[0x50 + PAF_P4_150];
    s32 resource;
    u8 pad54[0xEC - 0x54];
    ViewNode *node;
};
#endif

s32 module_start(void) {
    func_00000000();
    func_00000648(0, 0);
    return 0;
}

s32 module_stop(void) {
    func_000CED84();
    return 0;
}

void paf_fini(void) {
    func_000CED84();
}

#if FW_VERSION < 282
void paf::PhModel::WidgetType() {

}

void paf::PhModel::SetPatchDivide(int cxxp1) {

}

void paf::PhModel::SetModel(void* cxxp1, int cxxp2) {

}

void paf::PhModel::SetCurrentMotion(int cxxp1, float cxxp2) {

}

paf::PhModel::PhModel(paf::PhWidget *, paf::PhAppear *) {

}

void paf::PhModel::GetMotionCount() const {

}

void paf::PhModel::GetFrame() const {

}

void paf::PhModel::SetFrameLoop(float cxxp1, float cxxp2) {

}

void paf::PhModel::SetFrameRepeat(int cxxp1) {

}

void paf::PhModel::SetFrame(float cxxp1) {

}

void paf::PhModel::SetFrameRate(float cxxp1) {

}

void paf::PhModel::GetCurrentMotion() const {

}

void paf::PhModel::SetTextureImage(paf::SurfaceRCPtr<paf::Surface> const& cxxp1, int cxxp2) {

}

void paf::PhModel::SetTexturePalette(paf::SurfaceRCPtr<paf::Surface> const& cxxp1, int cxxp2, float cxxp3) {

}

void paf::PhModel::GetTextureImage(paf::SurfaceRCPtr<paf::Surface>& cxxp1, int cxxp2) const {

}

void paf::PhModel::GetTexturePalette(paf::SurfaceRCPtr<paf::Surface>& cxxp1, int cxxp2) const {

}

void paf::PhXmBar::SetListNum(int cxxp1) {

}

void paf::PhXmBar::SetFocusIndex(int cxxp1, int cxxp2) {

}

void paf::PhXmBar::Redraw(int cxxp1, int cxxp2) {

}

void paf::PhXmBar::DeleteItem(int cxxp1, int cxxp2, float cxxp3) {

}

void paf::PhXmBar::InsertItem(int cxxp1, int cxxp2) {

}

void scePaf_04EF78CD(void) {

}

void paf::PhXmBar::UpdateItems(int cxxp1) {

}

void paf::PhXmBar::AnimIconPlay(int cxxp1, int cxxp2, float cxxp3) {

}

void paf::PhXmBar::AnimIconStop(int cxxp1, int cxxp2) {

}

int paf::PhXmBar::GetFocusedItemIndex(int cxxp1) {

}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void paf::PhXmBar::CloseUp(int cxxp1, int cxxp2, bool cxxp3, bool cxxp4, float cxxp5, float cxxp6) {

}

void paf::PhXmBar::CloseOff(int cxxp1, int cxxp2, float cxxp3, float cxxp4) {

}

void paf::PhXmBar::SelectOut(float cxxp1) {

}

void paf::PhXmBar::ScrollDown(float cxxp1, paf::PhEvent* cxxp2) {

}

void paf::PhXmBar::ScrollLeft(float cxxp1, paf::PhEvent* cxxp2) {

}

void paf::PhXmBar::ScrollRight(float cxxp1, paf::PhEvent* cxxp2) {

}

void paf::PhXmBar::ScrollUp(float cxxp1, paf::PhEvent* cxxp2) {

}

const char *paf::PhXmBar::WidgetType() {

}

void paf::PhXmBar::SelectIn(float cxxp1, float cxxp2, float cxxp3) {

}

void paf::PhXmBar::SetOtherItemAlpha(float cxxp1, float cxxp2, float cxxp3) {

}

void paf::PhXmBar::SetTopAlpha(float cxxp1, float cxxp2, float cxxp3) {

}

void paf::PhXmBar::SetTopLabelAlpha(float cxxp1, float cxxp2, float cxxp3) {

}

void paf::PhXmBar::SetOtherTopAlpha(float cxxp1, float cxxp2, float cxxp3) {

}

void paf::PhXmBar::HideFade(float cxxp1, float cxxp2) {

}

void paf::PhXmBar::SetFade(float cxxp1, float cxxp2, float cxxp3) {

}

void paf::PhXmBar::SetAlpha(float cxxp1, float cxxp2, float cxxp3) {

}

void paf::PhXmBar::ShowFade(float cxxp1, float cxxp2) {

}

void paf::PhXmBar::HideLabel(int cxxp1, float cxxp2, float cxxp3) {

}

void paf::PhXmBar::ShowLabel(int cxxp1, float cxxp2, float cxxp3) {

}

void paf::PhXmBar::IconMove(vec4 const& cxxp1, float cxxp2, float cxxp3, bool cxxp4) {

}

void paf::PhXmBar::IconSize(int cxxp1, int cxxp2, vec4 const& cxxp3, float cxxp4, float cxxp5) {

}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", _ZN10PSJSObjectnwEj);

INCLUDE_ASM("nonmatchings/pafmini", _ZN8PSJSHeap14private_mallocEj);

INCLUDE_ASM("nonmatchings/pafmini", _ZN8PSJSHeap12private_freeEPv);

INCLUDE_ASM("nonmatchings/pafmini", _ZN9PSJSValuenaEj);

INCLUDE_ASM("nonmatchings/pafmini", _Z11PSJS_Mallocj);

INCLUDE_ASM("nonmatchings/pafmini", _ZN9PSJSValuenwEjPv);

INCLUDE_ASM("nonmatchings/pafmini", _Z9PSJS_FreePv);

INCLUDE_ASM("nonmatchings/pafmini", _Z13PSJS_ExecFuncRK11PSJSContextRK9PSJSValueRS2_iPS2_S6_);

INCLUDE_ASM("nonmatchings/pafmini", _Z20PSJS_ClassType_Arrayv);

INCLUDE_ASM("nonmatchings/pafmini", _Z21PSJS_InternalExecFuncRK11PSJSContextRK9PSJSValueRS2_iPS2_S6_);

INCLUDE_ASM("nonmatchings/pafmini", _Z25PSJS_BuildValueImpl_ArrayRK11PSJSContextiP9PSJSValue);

INCLUDE_ASM("nonmatchings/pafmini", _Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc);

INCLUDE_ASM("nonmatchings/pafmini", _Z25PSJS_ClassType_NativeFuncv);

INCLUDE_ASM("nonmatchings/pafmini", _Z25PSJS_ClassType_ScriptFuncv);

INCLUDE_ASM("nonmatchings/pafmini", _Z26PSJS_BuildValueImpl_ObjectRK11PSJSContext);

INCLUDE_ASM("nonmatchings/pafmini", _Z31PSJS_BuildValue_TemporaryObjectRK11PSJSContext);

INCLUDE_ASM("nonmatchings/pafmini", _Z33PSJS_RecycleValue_TemporaryObjectRK11PSJSContextR9PSJSValue);

INCLUDE_ASM("nonmatchings/pafmini", _ZN10PSJSObject7DelAttrERK8psjsname);

INCLUDE_ASM("nonmatchings/pafmini", _ZN10PSJSObject7DelAttrEi);

INCLUDE_ASM("nonmatchings/pafmini", _ZN10PSJSObject7SetAttrERK8psjsnameRK9PSJSValue);

INCLUDE_ASM("nonmatchings/pafmini", _ZN10PSJSObject7SetAttrEiRK9PSJSValue);

INCLUDE_ASM("nonmatchings/pafmini", _ZN10PSJSObjectC2ERK11PSJSContext);

INCLUDE_ASM("nonmatchings/pafmini", _ZN11PSJSContext11SetUserDataEPv);

INCLUDE_ASM("nonmatchings/pafmini", _ZN11PSJSContext12RegistGlobalEPKcP13PSJSValueImpl);

INCLUDE_ASM("nonmatchings/pafmini", _ZN13PSJSPageTable12PageCloseAllEPN3paf4ViewE);

INCLUDE_ASM("nonmatchings/pafmini", _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext);

INCLUDE_ASM("nonmatchings/pafmini", _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextP10PSJSObject);

INCLUDE_ASM("nonmatchings/pafmini", _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextRK10psjsstring);

INCLUDE_ASM("nonmatchings/pafmini", _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextb);

INCLUDE_ASM("nonmatchings/pafmini", _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf);

INCLUDE_ASM("nonmatchings/pafmini", _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti);

INCLUDE_ASM("nonmatchings/pafmini", _ZN13PSJSValueImpl6DecRefEv);

INCLUDE_ASM("nonmatchings/pafmini", _ZN8PSJSExec28RegistFinalExecWithClearSyncEPFvPvS0_S0_bES0_S0_S0_);

INCLUDE_ASM("nonmatchings/pafmini", _ZN8psjsnameC1ERK11PSJSContextPKti);

INCLUDE_ASM("nonmatchings/pafmini", _ZN9PSJSValue7SetAttrERK8psjsnameRKS_);

INCLUDE_ASM("nonmatchings/pafmini", _ZN9PSJSValueaSEP13PSJSValueImpl);

INCLUDE_ASM("nonmatchings/pafmini", _ZN9PSJSValueaSERKS_);

INCLUDE_ASM("nonmatchings/pafmini", _ZNK10PSJSObject10IsSubClassEPKt);

INCLUDE_ASM("nonmatchings/pafmini", _ZNK10PSJSObject11ToPrimitiveE15ToPrimitiveHint);

INCLUDE_ASM("nonmatchings/pafmini", _ZNK10PSJSObject7GetAttrERK8psjsnameP9PSJSValue);

INCLUDE_ASM("nonmatchings/pafmini", _ZNK10PSJSObject7GetAttrEiP9PSJSValue);

INCLUDE_ASM("nonmatchings/pafmini", _ZNK11PSJSContext11GetUserDataEv);

INCLUDE_ASM("nonmatchings/pafmini", _ZNK9PSJSValue6ToBoolEv);

INCLUDE_ASM("nonmatchings/pafmini", _ZNK9PSJSValue7GetAttrERK11PSJSContextRK8psjsnamePS_);

INCLUDE_ASM("nonmatchings/pafmini", _ZNK9PSJSValue7IsClassEPKt);

INCLUDE_ASM("nonmatchings/pafmini", _ZNK9PSJSValue7ToFloatEv);

INCLUDE_ASM("nonmatchings/pafmini", _ZNK9PSJSValue7ToInt32Ev);

INCLUDE_ASM("nonmatchings/pafmini", _ZNK9PSJSValue8ToUint32Ev);

INCLUDE_ASM("nonmatchings/pafmini", _ZN10psjsstringC1EPKt);

INCLUDE_ASM("nonmatchings/pafmini", _ZN13psjsname_impl6DecRefEv);

INCLUDE_ASM("nonmatchings/pafmini", _ZN15psjsstring_impl6DecRefEv);

INCLUDE_ASM("nonmatchings/pafmini", _ZNK15psjsstring_impl7compareEPKS_);

INCLUDE_ASM("nonmatchings/pafmini", _ZN10PSJSObjectdlEPv);

INCLUDE_ASM("nonmatchings/pafmini", _ZN11PSJSContext22SetHeapIsEmptyCallbackEPFvPvES0_);

INCLUDE_ASM("nonmatchings/pafmini", _ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b);

INCLUDE_ASM("nonmatchings/pafmini", _ZN8PSJSExec16FinalizeExecSyncEv);

INCLUDE_ASM("nonmatchings/pafmini", _ZN8PSJSExec21RegistExecTopPriorityEPFvPvS0_S0_bES0_S0_S0_b);

INCLUDE_ASM("nonmatchings/pafmini", _ZN8PSJSExec6ResumeEPFvPvS0_S0_bES0_S0_S0_);

INCLUDE_ASM("nonmatchings/pafmini", _ZN8PSJSExec7SuspendEPFvPvS0_S0_bES0_S0_S0_);

INCLUDE_ASM("nonmatchings/pafmini", _ZN9PSJSValue6AssignERK11PSJSContextP13PSJSValueImpl);

INCLUDE_ASM("nonmatchings/pafmini", _ZN9PSJSValuedaEPv);

INCLUDE_ASM("nonmatchings/pafmini", _ZNK8PSJSPage6IsOpenEv);

INCLUDE_ASM("nonmatchings/pafmini", _ZNK9PSJSValue8ToStringEv);

INCLUDE_ASM("nonmatchings/pafmini", _ZN8PSJSHeapC1Ev);

INCLUDE_ASM("nonmatchings/pafmini", _ZN8PSJSHeapC1EPvj);

INCLUDE_ASM("nonmatchings/pafmini", _ZN8PSJSHeapD1Ev);

INCLUDE_ASM("nonmatchings/pafmini", _ZN11PSJSContext4LoadEPK8PSJSFile);

INCLUDE_ASM("nonmatchings/pafmini", _ZN11PSJSContext14RegistStandardEv);

INCLUDE_ASM("nonmatchings/pafmini", _Z9PSJS_ExecRK11PSJSContext);

INCLUDE_ASM("nonmatchings/pafmini", _Z9PSJS_ExecRK11PSJSContextP9PSJSValue);

INCLUDE_ASM("nonmatchings/pafmini", _ZN11PSJSContextD1Ev);

INCLUDE_ASM("nonmatchings/pafmini", _ZN11PSJSContextC1Ev);

INCLUDE_ASM("nonmatchings/pafmini", _ZN11PSJSContextaSERKS_);

INCLUDE_ASM("nonmatchings/pafmini", _Z30PSJS_BuildValueImpl_NativeFuncRK11PSJSContextPFbS1_R9PSJSValue12PSJSCallTypeiPS2_S5_Eh);

INCLUDE_ASM("nonmatchings/pafmini", _ZN11PSJSContext17SetStdOutCallbackEPFvPKtiPvES2_);

INCLUDE_ASM("nonmatchings/pafmini", _ZN11PSJSContext17SetStdErrCallbackEPFvPKtiPvES2_);

INCLUDE_ASM("nonmatchings/pafmini", _ZN11PSJSContext17RegistMethodToObjER9PSJSValuePK12PSJSAPIEntry);

INCLUDE_ASM("nonmatchings/pafmini", _ZN11PSJSContext21RegistExtensionVectorEv);

INCLUDE_ASM("nonmatchings/pafmini", _ZN11PSJSContextC1ERKS_);

INCLUDE_ASM("nonmatchings/pafmini", _ZN9PSJSValue12SetPrototypeERKS_);

INCLUDE_ASM("nonmatchings/pafmini", _ZNK9PSJSValue10IsSubClassEPKt);

INCLUDE_ASM("nonmatchings/pafmini", _ZN9PSJSValue16TypeToPsjsstringE13PSJSValueType);

INCLUDE_ASM("nonmatchings/pafmini", _ZN10psjsvectorC1EjPf);

INCLUDE_ASM("nonmatchings/pafmini", _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextRK10psjsvector);

INCLUDE_ASM("nonmatchings/pafmini", _ZN9PSJSErrorC2ERK11PSJSContext);

INCLUDE_ASM("nonmatchings/pafmini", _ZTV9PSJSError);

INCLUDE_ASM("nonmatchings/pafmini", _ZNK9PSJSError10IsSubClassEPKt);

INCLUDE_ASM("nonmatchings/pafmini", _ZNK11PSJSContext10FindGlobalEPKc);

INCLUDE_ASM("nonmatchings/pafmini", _ZN10psjsvectorC1EjPfPNS_12ELEMENT_TYPEE);

INCLUDE_ASM("nonmatchings/pafmini", _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext13PSJSValueType);

INCLUDE_ASM("nonmatchings/pafmini", _ZN8psjsname18null_psjs_char_strE);

INCLUDE_ASM("nonmatchings/pafmini", _ZN11PSJSContext12SetExceptionERK9PSJSValue);

INCLUDE_ASM("nonmatchings/pafmini", _ZN11PSJSContext22SetExecMonitorCallbackEjPFbbPvES0_);

INCLUDE_ASM("nonmatchings/pafmini", _ZN11PSJSContext12RegistGlobalEPKci);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini", _ZN10psjsvector13element_shiftE);

INCLUDE_ASM("nonmatchings/pafmini", _ZNK9PSJSValue8ToNumberERK11PSJSContext);
#endif

#if FW_VERSION == 100
void scePaf_78192717(void) {

}

void paf::PhXmBar::CloseOff(int cxxp1, int cxxp2, float cxxp3, float cxxp4) {

}

void paf::PhXmBar::SelectOut(float cxxp1) {

}

void paf::PhXmBar::ScrollDown(float cxxp1, paf::PhEvent* cxxp2) {

}

void paf::PhXmBar::ScrollLeft(float cxxp1, paf::PhEvent* cxxp2) {

}

void paf::PhXmBar::ScrollRight(float cxxp1, paf::PhEvent* cxxp2) {

}

void paf::PhXmBar::ScrollUp(float cxxp1, paf::PhEvent* cxxp2) {

}

const char *paf::PhXmBar::WidgetType() {

}

void paf::PhXmBar::SelectIn(float cxxp1, float cxxp2, float cxxp3) {

}

void paf::PhXmBar::SetOtherItemAlpha(float cxxp1, float cxxp2, float cxxp3) {

}

void paf::PhXmBar::SetTopAlpha(float cxxp1, float cxxp2, float cxxp3) {

}

void paf::PhXmBar::SetTopLabelAlpha(float cxxp1, float cxxp2, float cxxp3) {

}

void paf::PhXmBar::SetOtherTopAlpha(float cxxp1, float cxxp2, float cxxp3) {

}

void paf::PhXmBar::HideFade(float cxxp1, float cxxp2) {

}

void paf::PhXmBar::SetFade(float cxxp1, float cxxp2, float cxxp3) {

}

void paf::PhXmBar::SetAlpha(float cxxp1, float cxxp2, float cxxp3) {

}

void paf::PhXmBar::ShowFade(float cxxp1, float cxxp2) {

}

void paf::PhXmBar::HideLabel(int cxxp1, float cxxp2, float cxxp3) {

}

void paf::PhXmBar::ShowLabel(int cxxp1, float cxxp2, float cxxp3) {

}

void paf::PhXmBar::IconMove(vec4 const& cxxp1, float cxxp2, float cxxp3, bool cxxp4) {

}

void paf::PhXmBar::IconSize(int cxxp1, int cxxp2, vec4 const& cxxp3, float cxxp4, float cxxp5) {

}
#endif

#if FW_VERSION == 282
void paf::PhModel::WidgetType() {
}

void paf::PhModel::SetPatchDivide(int cxxp1) {
}

void paf::PhModel::SetModel(void* cxxp1, int cxxp2) {
}

void paf::PhModel::SetCurrentMotion(int cxxp1, float cxxp2) {
}

paf::PhModel::PhModel(paf::PhWidget *, paf::PhAppear *) {
}

void paf::PhModel::GetMotionCount() const {
}

void paf::PhModel::GetFrame() const {
}

void paf::PhModel::SetFrameLoop(float cxxp1, float cxxp2) {
}

void paf::PhModel::SetFrameRepeat(int cxxp1) {
}

void paf::PhModel::SetFrame(float cxxp1) {
}

void paf::PhModel::SetFrameRate(float cxxp1) {
}

void paf::PhModel::GetCurrentMotion() const {
}

void paf::PhModel::SetTextureImage(paf::SurfaceRCPtr<paf::Surface> const& cxxp1, int cxxp2) {
}

void paf::PhModel::SetTexturePalette(paf::SurfaceRCPtr<paf::Surface> const& cxxp1, int cxxp2, float cxxp3) {
}

void paf::PhModel::GetTextureImage(paf::SurfaceRCPtr<paf::Surface>& cxxp1, int cxxp2) const {
}

void paf::PhModel::GetTexturePalette(paf::SurfaceRCPtr<paf::Surface>& cxxp1, int cxxp2) const {
}

void paf::PhXmBar::SetListNum(int cxxp1) {
}

void paf::PhXmBar::SetFocusIndex(int cxxp1, int cxxp2) {
}

void paf::PhXmBar::Redraw(int cxxp1, int cxxp2) {
}

void paf::PhXmBar::DeleteItem(int cxxp1, int cxxp2, float cxxp3) {
}

void paf::PhXmBar::InsertItem(int cxxp1, int cxxp2) {
}

void scePaf_04EF78CD(void) {
}

void paf::PhXmBar::UpdateItems(int cxxp1) {
}

void paf::PhXmBar::AnimIconPlay(int cxxp1, int cxxp2, float cxxp3) {
}

void paf::PhXmBar::AnimIconStop(int cxxp1, int cxxp2) {
}

int paf::PhXmBar::GetFocusedItemIndex(int cxxp1) {
}

void paf::PhXmBar::CloseUp(int cxxp1, int cxxp2, bool cxxp3, bool cxxp4, float cxxp5, float cxxp6) {
}

void paf::PhXmBar::CloseOff(int cxxp1, int cxxp2, float cxxp3, float cxxp4) {
}

void paf::PhXmBar::SelectOut(float cxxp1) {
}

void paf::PhXmBar::ScrollDown(float cxxp1, paf::PhEvent* cxxp2) {
}

void paf::PhXmBar::ScrollLeft(float cxxp1, paf::PhEvent* cxxp2) {
}

void paf::PhXmBar::ScrollRight(float cxxp1, paf::PhEvent* cxxp2) {
}

void paf::PhXmBar::ScrollUp(float cxxp1, paf::PhEvent* cxxp2) {
}

const char *paf::PhXmBar::WidgetType() {
}

void paf::PhXmBar::SelectIn(float cxxp1, float cxxp2, float cxxp3) {
}

void paf::PhXmBar::SetOtherItemAlpha(float cxxp1, float cxxp2, float cxxp3) {
}

void paf::PhXmBar::SetTopAlpha(float cxxp1, float cxxp2, float cxxp3) {
}

void paf::PhXmBar::SetTopLabelAlpha(float cxxp1, float cxxp2, float cxxp3) {
}

void paf::PhXmBar::SetOtherTopAlpha(float cxxp1, float cxxp2, float cxxp3) {
}

void paf::PhXmBar::HideFade(float cxxp1, float cxxp2) {
}

void paf::PhXmBar::SetFade(float cxxp1, float cxxp2, float cxxp3) {
}

void paf::PhXmBar::SetAlpha(float cxxp1, float cxxp2, float cxxp3) {
}

void paf::PhXmBar::ShowFade(float cxxp1, float cxxp2) {
}

void paf::PhXmBar::HideLabel(int cxxp1, float cxxp2, float cxxp3) {
}

void paf::PhXmBar::ShowLabel(int cxxp1, float cxxp2, float cxxp3) {
}

void paf::PhXmBar::IconMove(vec4 const& cxxp1, float cxxp2, float cxxp3, bool cxxp4) {
}

void paf::PhXmBar::IconSize(int cxxp1, int cxxp2, vec4 const& cxxp3, float cxxp4, float cxxp5) {
}

const char *paf::PhItemSpin::WidgetType() {
}

void scePaf_16033F84(void) {
}

s32 paf::PhClock::WidgetType() {
}

void paf::PhClock::SetFormat(int cxxp1, int cxxp2) {
}

void paf::PhClock::GetTime(datetime_t &) {
}

void paf::PhClock::SetTime(datetime_t const &) {
}

paf::PhClock::PhClock(paf::PhWidget *) {
}

void paf::PhClock::SetShadowRender(paf::PhSRender* cxxp1) {
}

void scePaf_6DFFCAAE(void) {
}

void scePaf_7796B70B(void) {
}

void scePaf_4EC4EEC6(void) {
}

void scePaf_02A6AA18(void) {
}

void *PSJSObject::operator new(unsigned int) {
}

void *PSJSValue::operator new[](unsigned int) {
}

void * PSJS_Malloc(unsigned int cxxp1) {
}

void *PSJSValue::operator new(unsigned int, void *) {
}

void PSJS_Free(void* cxxp1) {
}

int PSJS_ExecFunc(PSJSContext const& cxxp1, PSJSValue const& cxxp2, PSJSValue& cxxp3, int cxxp4, PSJSValue* cxxp5, PSJSValue* cxxp6) {
}

unsigned short const * PSJS_ClassType_Array() {
}

int PSJS_InternalExecFunc(PSJSContext const& cxxp1, PSJSValue const& cxxp2, PSJSValue& cxxp3, int cxxp4, PSJSValue* cxxp5, PSJSValue* cxxp6) {
}

PSJSValueImpl *PSJS_BuildValueImpl_Array(PSJSContext const& cxxp1, int cxxp2, PSJSValue* cxxp3) {
}

PSJSValueImpl *PSJS_BuildValueImpl_Error(PSJSContext const& cxxp1, PSJS_EXCEPTION_TYPE cxxp2, char const* cxxp3) {
}

unsigned short const * PSJS_ClassType_NativeFunc() {
}

unsigned short const * PSJS_ClassType_ScriptFunc() {
}

PSJSValueImpl *PSJS_BuildValueImpl_Object(PSJSContext const& cxxp1) {
}

void PSJS_BuildValue_TemporaryObject(PSJSContext const& cxxp1) {
}

void PSJS_RecycleValue_TemporaryObject(PSJSContext const& cxxp1, PSJSValue& cxxp2) {
}

int PSJSObject::DelAttr(psjsname const& cxxp1) {
}

int PSJSObject::DelAttr(int cxxp1) {
}

void PSJSObject::SetAttr(psjsname const& cxxp1, PSJSValue const& cxxp2) {
}

void PSJSObject::SetAttr(int cxxp1, PSJSValue const& cxxp2) {
}

void _ZN10PSJSObjectC2ERK11PSJSContext(void) {
}

void *PSJSContext::SetUserData(void* cxxp1) {
}

void PSJSContext::RegistGlobal(char const* cxxp1, PSJSValueImpl* cxxp2) {
}

void PSJSPageTable::PageCloseAll(paf::View* cxxp1) {
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const& cxxp1) {
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const& cxxp1, PSJSObject* cxxp2) {
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const& cxxp1, psjsstring const& cxxp2) {
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const& cxxp1, bool cxxp2) {
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const& cxxp1, float cxxp2) {
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const& cxxp1, int cxxp2) {
}

int PSJSValueImpl::DecRef() {
}

int PSJSExec::RegistFinalExecWithClearSync(void (*cxxp1)(void*, void*, void*, bool), void* cxxp2, void* cxxp3, void* cxxp4) {
}

psjsname::psjsname(PSJSContext const &, unsigned short const *, int) {
}

void PSJSValue::SetAttr(psjsname const& cxxp1, PSJSValue const& cxxp2) {
}

void PSJSValue::operator=(PSJSValueImpl *) {
}

void PSJSValue::operator=(PSJSValue const &) {
}

int PSJSObject::IsSubClass(unsigned short const* cxxp1) const {
}

int PSJSObject::ToPrimitive(ToPrimitiveHint cxxp1) const {
}

int PSJSObject::GetAttr(psjsname const& cxxp1, PSJSValue* cxxp2) const {
}

int PSJSObject::GetAttr(int cxxp1, PSJSValue* cxxp2) const {
}

void *PSJSContext::GetUserData() const {
}

void PSJSValue::ToBool() const {
}

int PSJSValue::GetAttr(PSJSContext const& cxxp1, psjsname const& cxxp2, PSJSValue* cxxp3) const {
}

int PSJSValue::IsClass(unsigned short const* cxxp1) const {
}

float PSJSValue::ToFloat() const {
}

void PSJSValue::ToInt32() const {
}

void PSJSValue::ToUint32() const {
}

psjsstring::psjsstring(unsigned short const *) {
}

void psjsname_impl::DecRef() {
}

void psjsstring_impl::DecRef() {
}

void psjsstring_impl::compare(psjsstring_impl const* cxxp1) const {
}

void PSJSObject::operator delete(void *) {
}

void PSJSContext::SetHeapIsEmptyCallback(void (*cxxp1)(void*), void* cxxp2) {
}

int PSJSExec::RegistExec(void (*cxxp1)(void*, void*, void*, bool), void* cxxp2, void* cxxp3, void* cxxp4, bool cxxp5) {
}

int PSJSExec::FinalizeExecSync() {
}

int PSJSExec::RegistExecTopPriority(void (*cxxp1)(void*, void*, void*, bool), void* cxxp2, void* cxxp3, void* cxxp4, bool cxxp5) {
}

int PSJSExec::Resume(void (*cxxp1)(void*, void*, void*, bool), void* cxxp2, void* cxxp3, void* cxxp4) {
}

int PSJSExec::Suspend(void (*cxxp1)(void*, void*, void*, bool), void* cxxp2, void* cxxp3, void* cxxp4) {
}

void PSJSValue::Assign(PSJSContext const& cxxp1, PSJSValueImpl* cxxp2) {
}

void PSJSValue::operator delete[](void *) {
}

int PSJSPage::IsOpen() const {
}

void PSJSValue::ToString() const {
}

PSJSHeap::PSJSHeap() {
}

PSJSHeap::PSJSHeap(void *, unsigned int) {
}

PSJSHeap::~PSJSHeap() {
}

void PSJSContext::Load(PSJSFile const* cxxp1) {
}

void PSJSContext::RegistStandard() {
}

void PSJS_Exec(PSJSContext const& cxxp1) {
}

void PSJS_Exec(PSJSContext const& cxxp1, PSJSValue* cxxp2) {
}

PSJSContext::~PSJSContext() {
}

PSJSContext::PSJSContext() {
}

void PSJSContext::operator=(PSJSContext const &) {
}

void PSJS_BuildValueImpl_NativeFunc(PSJSContext const& cxxp1, bool (*cxxp2)(PSJSContext const&, PSJSValue&, PSJSCallType, int, PSJSValue*, PSJSValue*), unsigned char cxxp3) {
}

void PSJSContext::SetStdOutCallback(void (*cxxp1)(unsigned short const*, int, void*), void* cxxp2) {
}

void PSJSContext::SetStdErrCallback(void (*cxxp1)(unsigned short const*, int, void*), void* cxxp2) {
}

void PSJSContext::RegistMethodToObj(PSJSValue& cxxp1, PSJSAPIEntry const* cxxp2) {
}

void PSJSContext::RegistExtensionVector() {
}

PSJSContext::PSJSContext(PSJSContext const &) {
}

void PSJSValue::SetPrototype(PSJSValue const& cxxp1) {
}

void PSJSValue::IsSubClass(unsigned short const* cxxp1) const {
}

void PSJSValue::TypeToPsjsstring(PSJSValueType cxxp1) {
}

psjsvector::psjsvector(unsigned int, float *) {
}

void PSJSValueImpl::NewFromPool(PSJSContext const& cxxp1, psjsvector const& cxxp2) {
}

void _ZN9PSJSErrorC2ERK11PSJSContext(void) {
}

void _ZTV9PSJSError(void) {
}

void PSJSError::IsSubClass(unsigned short const* cxxp1) const {
}

void PSJSContext::FindGlobal(char const* cxxp1) const {
}

psjsvector::psjsvector(unsigned int, float *, psjsvector::ELEMENT_TYPE *) {
}

void PSJSValueImpl::NewFromPool(PSJSContext const& cxxp1, PSJSValueType cxxp2) {
}

void _ZN8psjsname18null_psjs_char_strE(void) {
}

void PSJSContext::SetException(PSJSValue const& cxxp1) {
}

void PSJSContext::SetExecMonitorCallback(unsigned int cxxp1, bool (*cxxp2)(bool, void*), void* cxxp3) {
}

void PSJSContext::RegistGlobal(char const* cxxp1, int cxxp2) {
}

void _ZN10psjsvector13element_shiftE(void) {
}

void PSJSValue::ToNumber(PSJSContext const& cxxp1) const {
}
#endif

s32 func_00000648(s32 arg0, s32 arg1) {
    return 0;
}

void sinf(void) {
    ((void (*)(void)) sce_paf_private_sinf)();
}

void cosf(void) {
    ((void (*)(void)) sce_paf_private_cosf)();
}

void sqrtf(void) {
    ((void (*)(void)) sce_paf_private_sqrtf)();
}

void malloc(void) {
    sce_paf_private_malloc();
}

void free(void) {
    sce_paf_private_free();
}

void memcpy(void) {
    sce_paf_private_memcpy();
}

void memset(void) {
    sce_paf_private_memset();
}

int memcmp(const void *a, const void *b, s32 n) {
    return sce_paf_private_memcmp(a, b, n);
}

void floorf(void) {
    ((void (*)(void))sce_paf_private_floorf)();
}

void acosf(void) {
    ((void (*)(void))sce_paf_private_acosf)();
}

#if FW_VERSION < 201
extern "C" s32 printf(const char *fmt, ...) {
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", printf);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini", fwrite);
#endif

#if FW_VERSION == 282
void fwrite(void) {
    sce_paf_private_fwrite();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", strlen);
#endif

#if FW_VERSION == 282
void strlen(void) {
    sce_paf_private_strlen();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", strcpy);
#endif

#if FW_VERSION == 282
char *strcpy(char *dst, const char *src) {
    return sce_paf_private_strcpy(dst, src);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", strncpy);
#endif

#if FW_VERSION == 282
void strncpy(void) {
    sce_paf_private_strncpy();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", rand);
#endif

#if FW_VERSION == 282
void rand(void) {
    sce_paf_private_rand();
}
#endif

#if FW_VERSION < 201
extern "C" void func_00000444(s32 *t) {
#if FW_VERSION >= 150
    t[0] = 1;
    t[1] = 0x10000;
    t[2] = 0x400000;
    t[3] = 0x80000;
    t[0x14 / 4] = 0x32;
    t[0x18 / 4] = 0x4000000;
    t[0x1C / 4] = 0x200000;
    t[0x30 / 4] = 0x40000;
    t[0x38 / 4] = 2;
    t[0x3C / 4] = 0x4000;
    t[0x40 / 4] = 0x42;
    t[0x44 / 4] = 0x10;
    t[0x10 / 4] = 0;
    t[0x20 / 4] = 0;
    t[0x24 / 4] = 0;
    t[0x28 / 4] = 0;
    t[0x2C / 4] = 0;
    t[0x34 / 4] = 0;
    t[0x48 / 4] = 0;
    t[0x4C / 4] = 0;
#else
    t[0x44 / 4] = 0x10;
    t[0] = 1;
    t[1] = 0x10000;
    t[2] = 0x400000;
    t[3] = 0x80000;
    t[0x14 / 4] = 0x32;
    t[0x18 / 4] = 0x4000000;
    t[0x1C / 4] = 0x200000;
    t[0x30 / 4] = 0x40000;
    t[0x38 / 4] = 2;
    t[0x3C / 4] = 0x4000;
    t[0x40 / 4] = 0x42;
    t[0x20 / 4] = 0;
    t[0x24 / 4] = 0;
    t[0x28 / 4] = 0;
    t[0x2C / 4] = 0;
    t[0x34 / 4] = 0;
    t[0x10 / 4] = 0;
#endif
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_00000444);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini", func_00000820);
#endif

#if FW_VERSION < 201
paf::Framework::InitParam::InitParam() {
    unk0 = 1;
    unk4 = 0x10000;
    unk8 = 0x400000;
    unkC = 0x80000;
    unk10 = 0;
    unk14 = 0x32;
    unk18 = 0x4000000;
    unk1C = 0x200000;
    unk20 = 0;
    unk24 = 0;
    unk28 = 0;
    unk2C = 0;
    unk30 = 0x40000;
    unk34 = 0;
    unk38 = 2;
    unk3C = 0x4000;
    unk40 = 0x42;
    unk44 = 0x10;
#if FW_VERSION >= 150
    unk48 = 0;
    unk4C = 0;
#endif
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf9Framework9InitParamC1Ev);
#endif

void func_00000950(struct Unk_func_00000950_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void func_00000960(struct Unk_func_00000960_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION < 201
extern "C" {
void func_00033320(s32);
void func_0008E040(s32, s32);
void func_0001ECFC(void);
void func_00034170(void);
s32 func_0003483C(void);
void func_0004851C(s32, s32, s32, s32);
void func_000591E0(s32, s32, s32, s32);
s32 func_000F8F1C(void);
s32 func_000F8FDC(s32);
extern const char D_000D124C[];
extern const char D_000D1268[];
}

namespace paf {
#endif

#if FW_VERSION < 201
inline Framework::Map00::Map00() {
    Alloc1 a;
    ((void (*)(void *, const void *))func_0000221C)(this, &a);
}

inline Framework::Map10::Map10() {
    Alloc2 a;
    ((void (*)(void *, const void *))func_0000226C)(this, &a);
}

inline Framework::Vec28::Vec28() {
    func_00000960(this);
}

Framework::Framework(const InitParam &param)
    : surfBuf(0), surfPool(0), unk88(0), b8C(1), unk90(0) {
    *(void **)&D_000E15A8 = this;
    ((void (*)(const void *))func_0000FCB8)(&param.unk34);
    func_00033320(param.unk0);
    func_0008E040(param.unk18, param.unk1C);
    s32 sz = param.unk8;
    surfBuf = (void *)sce_paf_private_memalign(0x10, sz);
    surfPool = new (operator new(0x1C)) SurfacePool(surfBuf, sz, NULL);
    func_0001ECFC();
    func_00034170();
    func_0003483C();
    bool hasFont = (param.unk20 != 0 || param.unk28 != 0);
    s32 c = param.unkC;
    ((void (*)(s32))func_00059090)(param.unk30);
    func_0004851C(param.unk10, param.unk4, c, param.unk14);
    if (hasFont) {
        func_000591E0(param.unk20, param.unk24, param.unk28, param.unk2C);
    }
    s32 r = func_000F8F1C();
    if (r != 0) {
        sce_paf_private_printf(D_000D124C, r);
    }
    s32 *ctx = ((s32 *(*)(void))func_0000FCF0)();
    s32 r3 = func_000F8FDC(ctx[4]);
    if (r3 != 0) {
        sce_paf_private_printf(D_000D1268, r3);
    }
}
#endif

#if FW_VERSION < 201
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000055C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini", func_00000970);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf9FrameworkC1ERKNS0_9InitParamE);
#endif

#if FW_VERSION < 201
extern "C" {
extern char D_000D1284[];
extern char D_000D129C[];
s32 func_000337A4(void);
s32 func_000337B0(s32);
void func_000335A0(void);
#if FW_VERSION >= 150
void func_000E6A3C(void);
#else
void func_000F951C(void);
#endif
s32 func_000F90D8(void);
s32 func_000F91D8(void);
void func_00048804(void);
void func_0001ED4C(void);
void func_000333D8(void);
}

struct FwView_8BC {
    ~FwView_8BC();
};

struct FwIt_8BC {
    FwView_8BC **p;
    FwIt_8BC(FwView_8BC **p_) : p(p_) {}
    ~FwIt_8BC() {}
    FwIt_8BC operator+(s32 n) const {
        FwIt_8BC r(*this);
        r.p += n;
        return FwIt_8BC(r);
    }
};

struct FwVec_8BC {
    FwView_8BC **data;
    s32 count;
    s32 cap;
    s32 unkC;
    ~FwVec_8BC();
    FwIt_8BC begin() { return FwIt_8BC(data); }
    FwIt_8BC erase(FwIt_8BC first, FwIt_8BC last);
    FwIt_8BC erase(FwIt_8BC it) {
        return erase(it, it + 1);
    }
};

struct FwMem10_8BC {
    u8 data[0x10];
    ~FwMem10_8BC();
};

struct FwVirt_8BC {
    virtual void v00();
    virtual void v04();
};

struct Fw_8BC {
    FwVec_8BC views;
    FwMem10_8BC mem10;
    void *f20;
    FwVirt_8BC *f24;
    ~Fw_8BC();
};
#endif

#if FW_VERSION < 201
Fw_8BC::~Fw_8BC() {
    s32 n = func_000337A4();
    for (s32 i = 0; i < n; i++) {
        while (func_000337B0(i) > 0) {
#if FW_VERSION >= 150
            paf::Sleep(17);
#endif
            func_000335A0();
        }
    }
    while (views.count != 0) {
        FwIt_8BC it = views.begin();
        ((void (*)(void *))func_000053E4)(*it.p);
        delete *it.p;
        views.erase(it);
    }
#if FW_VERSION >= 150
    func_000E6A3C();
#else
    func_000F951C();
#endif
    s32 r1 = func_000F90D8();
    if (r1 != 0) {
        sce_paf_private_printf(D_000D1284, r1);
    }
    s32 r2 = func_000F91D8();
    if (r2 != 0) {
        sce_paf_private_printf(D_000D129C, r2);
    }
    func_00048804();
    func_00034590();
    func_00034B84();
    func_0001ED4C();
    if (f24 != NULL) {
        f24->v04();
    }
    sce_paf_private_free(f20);
    func_000333D8();
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf9FrameworkD1Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_00001118);
#endif

#if FW_VERSION == 100
s32 func_00001118(struct Unk_func_00001118_0 *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) operator new((unsigned int) (0x1E4)));
    func_00002F4C(temp_v0, arg0->unk8);
    arg0->unk4 = temp_v0;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00001118(struct Unk_func_00001118_0 *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) operator new((unsigned int) (0x1E8)));
    func_00002F4C(temp_v0, arg0->unk8);
    arg0->unk4 = temp_v0;
    return 0;
}
#endif

#if FW_VERSION == 282
s32 func_00001118(struct Unk_func_00001118_0 *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) operator new((unsigned int) (0x1D4)));
    func_00003AEC(temp_v0, arg0->unk8);
    arg0->unk4 = temp_v0;
    return 0;
}
#endif

#if FW_VERSION < 201
struct O1160 { s32 a; s32 b; void *x; void (*cb)(s32); };
extern "C" void func_00001160(s32 a, O1160 *o);
#endif

#if FW_VERSION < 201
extern "C" void InputDevice_PspHprm_Unlock(void);
extern "C" void func_00001160(s32 a, O1160 *o) {
    ((void (*)(s32, void *))func_000023A8)(o->a, &o->b);
    ((void (*)(s32))func_00005338)(o->b);
    if (__builtin_expect(o->cb != 0, 0)) o->cb(o->b);
    char *x = (char *)o->x;
    if (__builtin_expect(x != 0, 0)) {
#if FW_VERSION >= 150
        ((void(*)(void *))func_0000241C)(x + 0x44);
        ((void(*)(void *))func_000021EC)(x + 0x28);
#else
        ((void(*)(void *))func_0000241C)(x + 0x40);
        ((void(*)(void *))func_000021EC)(x + 0x24);
#endif
        ((void(*)(void *))func_000021EC)(x + 0xC);
        ((void(*)(void *))func_000021EC)(x);
        operator delete(x);
    }
    operator delete(o);
    InputDevice_PspPad_Unlock();
#if FW_VERSION >= 150
    InputDevice_PspHprm_Unlock();
#endif
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00001160);
#endif

#if FW_VERSION < 282
s32 func_0000122C(struct Unk_func_0000122C_0 *arg0) {
    func_000053E4(arg0->unk0);
    return 0;
}
#else
s32 func_0000122C(struct Unk_func_0000122C_0 *arg0) {
    func_000016C0(arg0->unk0, arg0->unk4);
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini", func_00001250);
#endif

#if FW_VERSION < 201
extern "C" void func_000012CC(s32 *a0, s32 *a1);
#endif

#if FW_VERSION < 201
extern "C" void func_000012CC(s32 *a0, s32 *a1) {
    s32 *p;
    void (*f)(s32) = (void (*)(s32)) a1[1];
    if (__builtin_expect(f != 0, 0)) f(((s32 *) a1[0])[1]);
    p = (s32 *) a1[0];
    if (__builtin_expect(p != 0, 0)) {
        func_00003D4C(p);
        operator delete(p);
    }
    operator delete(a1);
    InputDevice_PspPad_Unlock();
#if FW_VERSION >= 150
    InputDevice_PspHprm_Unlock();
#endif
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_000012CC);
#endif

#if FW_VERSION < 201
struct It_Run {
    void **p;
    It_Run() {}
    It_Run(void **p_) : p(p_) {}
    ~It_Run() {}
    inline void *&operator*() const { return *p; }
    inline It_Run operator++(int) { It_Run t = *this; p++; return t; }
    inline bool operator!=(const It_Run &o) const { return p != o.p; }
};

struct Slot_Run {
    s32 active;
    s32 f4;
    s32 f8;
};

struct Fw_Run {
    void **data;
    u32 size;
    u8 pad08[0x28 - 0x08];
    Slot_Run slots[8];
    inline It_Run begin() { return It_Run(data); }
    inline It_Run end() { return It_Run(data + size); }
};

struct ViewNodeHolder;
extern "C" {
void func_00008DCC(ViewNodeHolder *, float);
s32 func_000341CC(s32 *, float);
void func_00034898(float, s32 *);
void func_00048754(float);
s32 func_000F8C84(s32);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" paf::CriticalSection D_000FD410;
#endif
#if FW_VERSION < 201
int paf::Framework::Run(int t) {
#if FW_VERSION >= 150
    D_000FD410.Enter();
#endif
    ((s32 (*)(void))func_000335A0)();
    for (It_Run it = It_Run(this->m00.data); it != It_Run(this->m00.data + this->m00.size); it++) {
        ((void (*)(void *, float))func_00008DCC)(*it, (float)t);
    }
    s32 tmp = -1;
    func_000341CC(&tmp, (float)t);
    func_00034898((float)t, &tmp);
    func_00048754((float)t);
    for (s32 i = 0; i < 8; i++) {
        if (this->arr28[i].unk0 != 0) {
            if (func_000F8C84(i) == 0) {
                this->arr28[i].unk0 = 0;
            }
        }
    }
#if FW_VERSION >= 150
    D_000FD410.Leave();
#endif
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf9Framework3RunEi);
#endif

int paf::Framework::Begin(int t) {
    func_0004874C((float) t);
    return 0;
}

int paf::Framework::End(int t) {
    func_000487AC((float) t);
    return 0;
}

#if FW_VERSION < 201
struct DispLock_14E4 {
    s32 state;
    inline DispLock_14E4() : state(sceKernelSuspendDispatchThread()) {}
    inline ~DispLock_14E4() { sceKernelResumeDispatchThread(state); }
};

struct Str_14E4 {
    void *ptr;
    u32 len;
    u32 cap;
    inline Str_14E4(const Str_14E4 &o) : ptr(&D_000E6030), len(0) {
        ((Str_14E4 *(*)(Str_14E4 *, const Str_14E4 *))func_00002F1C)(this, &o);
    }
};

struct Sub40_14E4 {
    u8 d[0x0C];
    inline Sub40_14E4(const Sub40_14E4 &o) {
        ((void (*)(void *, const void *))func_00001CE0)(this, &o);
    }
};

struct Param_14E4 {
    Str_14E4 s0;
    Str_14E4 s1;
    s32 f18, f1C, f20;
    Str_14E4 s2;
    s32 f30, f34, f38, f3C;
    Sub40_14E4 sub40;
    s32 f4C;
};

struct JobArg_14E4 {
    void *self;
    void *unk4;
    Param_14E4 *param;
    void *cb;
};

extern "C" void InputDevice_PspPad_Lock(void);
extern "C" void InputDevice_PspHprm_Lock(void);
extern "C" void Job_Start(s32, void *, void *, s32, s32, void *);
#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00002500(void *, const void *);
struct CritLock_14E4 {
    CritLock_14E4() { ((paf::CriticalSection *)&D_000FD410)->Enter(); }
    ~CritLock_14E4() { ((paf::CriticalSection *)&D_000FD410)->Leave(); }
};
#endif

struct App_14E4 { void Method(const Param_14E4 *param, void *cb); };
#endif

#if FW_VERSION < 201
void App_14E4::Method(const Param_14E4 *param, void *cb) {
#if FW_VERSION >= 150
    CritLock_14E4 lock;
    InputDevice_PspPad_Lock();
    InputDevice_PspHprm_Lock();
    JobArg_14E4 *arg = (JobArg_14E4 *)::operator new(0x10);
    arg->self = this;
    arg->unk4 = 0;
    void *p = ::operator new(0x54);
    func_00002500(p, param);
    arg->param = (Param_14E4 *)p;
    arg->cb = cb;
#else
    DispLock_14E4 lock;
    InputDevice_PspPad_Lock();
    JobArg_14E4 *arg = (JobArg_14E4 *)::operator new(0x10);
    arg->self = this;
    arg->unk4 = 0;
    arg->param = new Param_14E4(*param);
    arg->cb = cb;
#endif
    ((s32 (*)(s32, void *, void *, s32, s32, void *))Job_Start)(0, (void *)func_00001118, arg, -1, -1, (void *)func_00001160);
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_000014E4);
#endif

#if FW_VERSION < 201
struct DispatchLock_102C {
    s32 state;
    DispatchLock_102C() : state(sceKernelSuspendDispatchThread()) {}
    ~DispatchLock_102C() { sceKernelResumeDispatchThread(state); }
};
struct Iter_102C {
    void **p;
    Iter_102C(void **q) : p(q) {}
    Iter_102C(const Iter_102C &o) : p(o.p) {}
    Iter_102C operator++(int) { Iter_102C t(*this); p++; return t; }
    Iter_102C &operator+=(s32 n) { p += n; return *this; }
    Iter_102C operator+(s32 n) const { Iter_102C t(*this); return t += n; }
    bool operator!=(const Iter_102C &o) const { return p != o.p; }
    void *operator*() const { return *p; }
};
struct V_22BC;
struct It_22BC;
extern "C" It_22BC func_000022BC(V_22BC *, const It_22BC &, const It_22BC &);
#endif

#if FW_VERSION < 201
inline PafViewIter PafViewVec::erase(PafViewIter it) {
    return ((PafViewIter (*)(PafViewVec *, PafViewIter, PafViewIter)) func_000022BC)(this, it, it + 1);
}
#endif

#if FW_VERSION < 201
struct JobArg_102C { void *a; void *b; };
extern "C" void InputDevice_PspPad_Lock(void);
#if FW_VERSION >= 150
extern "C" void func_000048D0(void *);
#endif
extern "C" void Job_Start(s32, void *, void *, s32, s32, void *);
#endif

#if FW_VERSION < 201
void Unk_D_000E15A8::ExecCb(void *view, void (*cb)(const char *)) {
#if FW_VERSION >= 150
    CritLock_14E4 lock;
    InputDevice_PspPad_Lock();
    InputDevice_PspHprm_Lock();
    ((paf::View *) view)->PageCloseAll();
    ((paf::View *) view)->StopSoundAll();
#else
    DispatchLock_102C lock;
    InputDevice_PspPad_Lock();
    ((paf::View *) view)->StopSoundAll();
#endif
    for (PafViewIter it = vec.begin(); it != vec.end(); it++) {
        if (view == *it) {
            vec.erase(it);
            break;
        }
    }
#if FW_VERSION >= 150
    func_000048D0(view);
#endif
    JobArg_102C *arg = (JobArg_102C *) ::operator new(8);
    arg->a = view;
    arg->b = (void *) cb;
    Job_Start(0, (void *) func_0000122C, arg, -1, -1, (void *) func_000012CC);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000102C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini", func_000015AC);

INCLUDE_ASM("nonmatchings/pafmini", func_000016C0);
#endif

#if FW_VERSION < 201
struct Item_1790 {
    s32 unk0;
    const char *name;
};

struct It_1790 {
    Item_1790 **p;
    It_1790() {}
    It_1790(Item_1790 **p_) : p(p_) {}
    ~It_1790() {}
    inline Item_1790 *&operator*() const { return *p; }
    inline It_1790 operator++(int) { It_1790 t = *this; p++; return t; }
    inline bool operator!=(const It_1790 &o) const { return p != o.p; }
};

struct Vec_1790 {
    Item_1790 **data;
    u32 size;
    inline It_1790 begin() { return It_1790(data); }
    inline It_1790 end() { return It_1790(data + size); }
};

static inline bool fast_streq_1790(const char *a, const char *b) {
    bool r = false;
    if (a[0] == b[0]) {
        if (sce_paf_private_strcmp(a, b) == 0) {
            r = true;
        }
    }
    return r != 0;
}
#endif

#if FW_VERSION < 201
extern "C" Item_1790 *func_00001790(Vec_1790 *vec, const char *name) {
#if FW_VERSION >= 150
    CritLock_14E4 lock;
#else
    DispLock_14E4 lock;
#endif
    for (It_1790 it = vec->begin(); it != vec->end(); it++) {
        if (fast_streq_1790(name, (*it)->name)) {
            return *it;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00001790);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000186C);

void paf::Framework::SetLocale(Locale cxxp1) {
    s32 arg1 = (s32) cxxp1;
    this->locale = arg1;
    scePaf_462E5873(arg1);
}
#endif

#if FW_VERSION < 201
struct Entry_1930 {
    void *f00;
    paf::PhWidget *w;
    s32 pri;
    s32 sub;
    Entry_1930(void *a, paf::PhWidget *w_, s32 p, s32 s) : f00(a), w(w_), pri(p), sub(s) {}
};

struct It_1930 {
    Entry_1930 *p;
    It_1930(Entry_1930 *p_) : p(p_) {}
    ~It_1930() {}
    It_1930 operator++(int) {
        It_1930 tmp = *this;
        p++;
        return tmp;
    }
    bool operator!=(const It_1930 &o) const { return p != o.p; }
};

struct Vec_24B4;
struct VecIter_24B4;
struct Elem16_24B4;
struct V_2630;
struct E_2630;
extern "C" {
VecIter_24B4 func_000024B4(Vec_24B4 *, VecIter_24B4, const Elem16_24B4 &);
void func_00002630(V_2630 *, E_2630 *);
}

struct Vec_1930 {
    Entry_1930 *data;
    u32 count;
    It_1930 begin() { return It_1930(data); }
    It_1930 end() { return It_1930(data + count); }
};

struct Fw_1930 {
    u8 pad00[0x10];
    Vec_1930 vec;

    void AddWidget(paf::View *a1, paf::PhWidget *w, s32 pri, s32 sub);
};

void Fw_1930::AddWidget(paf::View *a1, paf::PhWidget *w, s32 pri, s32 sub) {
    for (It_1930 it = this->vec.begin(); it != this->vec.end(); it++) {
        if (it.p->pri < pri || (it.p->pri == pri && it.p->sub < sub)) {
            paf::PhWidget *ref = it.p->w;
            paf::PhWidget *parent = *(paf::PhWidget **)((u8 *)w + 0x1CC);
            parent->ReorderChildren(w, ref, 0x10);
            ((It_1930 (*)(Vec_1930 *, It_1930, const Entry_1930 &))func_000024B4)(&this->vec, it, Entry_1930(a1, w, pri, sub));
            return;
        }
    }
    ((void (*)(Vec_1930 *, const Entry_1930 &))func_00002630)(&this->vec, Entry_1930(a1, w, pri, sub));
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00001930);
#endif

#if FW_VERSION < 201
struct Alloc_1A4C {
    Alloc_1A4C() {}
    ~Alloc_1A4C() {}
};

struct Entry_1A4C {
    void *f00;
    paf::PhWidget *w;
    s32 pri;
    s32 sub;
};

struct It_1A4C {
    Entry_1A4C *p;
    It_1A4C() {}
    It_1A4C(Entry_1A4C *p_) : p(p_) {}
    ~It_1A4C() {}
    It_1A4C operator++(int) {
        It_1A4C tmp = *this;
        p++;
        return tmp;
    }
    It_1A4C &operator+=(s32 n) { p += n; return *this; }
    It_1A4C operator+(s32 n) const { It_1A4C t(*this); return t += n; }
    bool operator!=(const It_1A4C &o) const { return p != o.p; }
    bool operator==(const It_1A4C &o) const { return p == o.p; }
};

struct S_0000227C;
struct It_28F0;
struct V_2630;
struct RInsVec_26C4;
struct RInsIt_26C4;
extern "C" void func_0000227C(S_0000227C *);
extern "C" It_28F0 func_000028F0(V_2630 *, const It_28F0 &, const It_28F0 &);
extern "C" void func_000026C4(RInsVec_26C4 *, const RInsIt_26C4 &, RInsIt_26C4, RInsIt_26C4);

struct Vec_1A4C {
    Entry_1A4C *data;
    u32 count;
    u32 cap;
    Vec_1A4C(const Alloc_1A4C &a = Alloc_1A4C()) { ((void (*)(Vec_1A4C *, const Alloc_1A4C &))func_0000226C)(this, a); }
    ~Vec_1A4C() { ((void (*)(Vec_1A4C *))func_0000227C)(this); }
    It_1A4C begin() { return It_1A4C(data); }
    It_1A4C end() { return It_1A4C(data + count); }
    It_1A4C erase(It_1A4C pos) {
        return ((It_1A4C (*)(Vec_1A4C *, It_1A4C, It_1A4C))func_000028F0)(this, pos, pos + 1);
    }
};

struct Fw_1A4C {
    u8 pad00[0x10];
    Vec_1A4C vec;

    void SetViewPri(void *view, s32 pri);
};

void Fw_1A4C::SetViewPri(void *view, s32 pri) {
    Vec_1A4C tmp;
    It_1A4C it;
    for (it = this->vec.begin(); it != this->vec.end(); ) {
        if (it.p->f00 == view) {
            ((void (*)(Vec_1A4C *, const Entry_1A4C &))func_00002630)(&tmp, *it.p);
            it = this->vec.erase(it);
        } else {
            it++;
        }
    }
    if (tmp.count != 0) {
        for (it = tmp.begin(); it != tmp.end(); it++) {
            it.p->pri = pri;
        }
        It_1A4C pos = this->vec.begin();
        for (; pos != this->vec.end(); pos++) {
            if (pos.p->pri < pri) {
                break;
            }
        }
        for (it = tmp.begin(); it != tmp.end(); it++) {
            if (pos != this->vec.end()) {
                paf::PhWidget *w = it.p->w;
                (*(paf::PhWidget **)((u8 *)w + 0x1CC))->ReorderChildren(w, pos.p->w, 0x10);
            } else {
                paf::PhWidget *w = it.p->w;
                (*(paf::PhWidget **)((u8 *)w + 0x1CC))->ReorderChildren(w, 0, 0x10);
            }
        }
        ((void (*)(Vec_1A4C *, It_1A4C, It_1A4C, It_1A4C))func_000026C4)(&this->vec, pos, tmp.begin(), tmp.end());
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00001A4C);
#endif

#if FW_VERSION < 201
struct Entry_1C84 { s32 f0, f4, f8, fC; };
struct Iter_1C84 {
    Entry_1C84 *p;
    Iter_1C84(Entry_1C84 *q) : p(q) {}
    Iter_1C84(const Iter_1C84 &o) : p(o.p) {}
    Iter_1C84 operator++(int) { Iter_1C84 t(*this); p++; return t; }
    Iter_1C84 &operator+=(s32 n) { p += n; return *this; }
    Iter_1C84 operator+(s32 n) const { Iter_1C84 t(*this); return t += n; }
    bool operator!=(const Iter_1C84 &o) const { return p != o.p; }
    Entry_1C84 *operator->() const { return p; }
};
struct Vec_1C84;
struct V_2630;
struct It_28F0;
extern "C" It_28F0 func_000028F0(V_2630 *, const It_28F0 &, const It_28F0 &);
struct Vec_1C84 {
    Entry_1C84 *data;
    s32 size;
    Iter_1C84 begin() { return Iter_1C84(data); }
    Iter_1C84 end() { return Iter_1C84(data + size); }
    Iter_1C84 erase(Iter_1C84 it) { return ((Iter_1C84 (*)(Vec_1C84 *, Iter_1C84, Iter_1C84)) func_000028F0)(this, it, it + 1); }
};
struct Obj_1C84 { u8 pad[0x10]; Vec_1C84 vec; 
    void RemoveWidget(paf::PhWidget *key_w);
};

void Obj_1C84::RemoveWidget(paf::PhWidget *key_w) {
    s32 key = (s32) key_w;
    for (Iter_1C84 it = this->vec.begin(); it != this->vec.end(); it++) {
        if (it->f4 == key) {
            this->vec.erase(it);
            break;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00001C84);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini", D_000CFB40);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini", D_000D1240);
#endif

INCLUDE_RODATA("nonmatchings/pafmini", D_000D124C);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D1268);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D1284);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D129C);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D12B8);

#if FW_VERSION < 201
extern "C" {
s32 func_000F89D0(s32, void *, s32, s32);
s32 func_000F8CB8(s32, s32, s32);
#if FW_VERSION >= 150
s32 func_000E6764(s32);
#else
s32 func_000F93EC(s32);
#endif
extern const char D_000D12B8[];
extern const char D_000D130C[];
}

struct DispatchLock_1D1C {
    s32 old;
    DispatchLock_1D1C() { old = sceKernelSuspendDispatchThread(); }
    ~DispatchLock_1D1C() { sceKernelResumeDispatchThread(old); }
};

enum SlotState_1D1C {
    SLOT_FREE = 0,
    SLOT_PLAYING = 1,
    SLOT_STOPPING = 2,
};

struct Slot_1D1C {
    SlotState_1D1C state;
    s32 node;
    u32 seq;
};

struct FW_1D1C {
    u8 pad00[0x28];
    Slot_1D1C slots[8];
    u32 seqCounter;
    u8 enabled;
};

struct App_1D1C : FW_1D1C { void Method(void *node_, u8 *data, s32 size); };
#endif

#if FW_VERSION < 201
void App_1D1C::Method(void *node_, u8 *data, s32 size) {
    s32 node = (s32)node_;
    if (!this->enabled) {
        return;
    }
    if (data == NULL) {
        return;
    }
#if FW_VERSION >= 150
    CritLock_14E4 lock;
#else
    DispatchLock_1D1C lock;
#endif
    s32 active = 0;
    s32 oldestIdx = -1;
    u32 oldestSeq = 0xFFFFFFFF;
    for (s32 i = 0; i < 8; i++) {
        if (this->slots[i].state == SLOT_PLAYING && __builtin_expect(this->slots[i].node == node, 0)) {
            if (this->slots[i].seq <= oldestSeq) {
                oldestSeq = this->slots[i].seq;
                oldestIdx = i;
            }
            active++;
        }
    }
    if (active >= 2) {
        this->slots[oldestIdx].state = SLOT_STOPPING;
#if FW_VERSION >= 150
        s32 err = func_000E6764(oldestIdx);
#else
        s32 err = func_000F93EC(oldestIdx);
#endif
        if (err != 0) {
            sce_paf_private_printf(D_000D130C, err);
            return;
        }
    }
    s32 i = 0;
    Slot_1D1C *p = this->slots;
    for (; i < 8; i++, p++) {
        if (p->state == SLOT_FREE) {
            this->slots[i].state = SLOT_PLAYING;
            this->slots[i].seq = this->seqCounter++;
            this->slots[i].node = node;
            s32 err = func_000F89D0(i, data, size, 0);
            if (err != 0) {
                sce_paf_private_printf("sceWaveSetVoice failed - 0x%x\n", err);
            } else {
                err = func_000F8CB8(i, 0x7F, 0x7F);
                if (err != 0) {
                    sce_paf_private_printf("sceWavePlay failed - 0x%x\n", err);
                }
            }
            return;
        }
    }
    sce_paf_private_printf(D_000D12B8);
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00001D1C);
#endif

INCLUDE_RODATA("nonmatchings/pafmini", D_000D130C);

#if FW_VERSION < 201
struct Slot_1EC0 {
    SlotState_1D1C state;
    void *node;
    u32 seq;
};

struct FW_1EC0 {
    u8 pad00[0x28];
    Slot_1EC0 slots[8];
    u32 seqCounter;
    u8 enabled;
};

struct App_1EC0 : FW_1EC0 { void Method(void *node_, u8 *dataL, s32 sizeL, u8 *dataR, s32 sizeR); };
#endif

#if FW_VERSION < 201
void App_1EC0::Method(void *node_, u8 *dataL, s32 sizeL, u8 *dataR, s32 sizeR) {
    void *node = node_;
    if (!this->enabled) {
        return;
    }
    s32 ch[2] = { -1, -1 };
    if (dataL == NULL || dataR == NULL) {
        return;
    }
#if FW_VERSION >= 150
    CritLock_14E4 lock;
#else
    DispatchLock_1D1C lock;
#endif
    s32 count = 0;
    for (s32 i = 0; i < 8; i++) {
        if (this->slots[i].state == SLOT_PLAYING && this->slots[i].node == node) {
            this->slots[i].state = SLOT_STOPPING;
            count++;
#if FW_VERSION >= 150
            s32 err = func_000E6764(i);
#else
            s32 err = func_000F93EC(i);
#endif
            if (err != 0) {
                sce_paf_private_printf(D_000D130C, err);
                return;
            }
            if (count >= 2) {
                break;
            }
        }
    }
    count = 0;
    for (s32 i = 0; i < 8; i++) {
        if (this->slots[i].state == SLOT_FREE) {
            ch[count++] = i;
            if (count >= 2) {
                goto play;
            }
        }
    }
    sce_paf_private_printf(D_000D12B8);
    return;

play:
    {
        s32 c = ch[0];
        this->slots[c].seq = this->seqCounter++;
        this->slots[c].node = node;
        this->slots[c].state = SLOT_PLAYING;
    }
    if (func_000F89D0(ch[0], dataL, sizeL, 0) != 0) {
        sce_paf_private_printf("sceWaveSetVoice failed.\n");
        return;
    }
    if (func_000F8CB8(ch[0], 0x7F, 0) != 0) {
        sce_paf_private_printf("sceWavePlay failed.\n");
        return;
    }
    {
        s32 c = ch[1];
        this->slots[c].seq = this->seqCounter++;
        this->slots[c].node = node;
        this->slots[c].state = SLOT_PLAYING;
    }
    if (func_000F89D0(ch[1], dataR, sizeR, 0) != 0) {
        sce_paf_private_printf("sceWaveSetVoice failed.\n");
        return;
    }
    if (func_000F8CB8(ch[1], 0, 0x7F) != 0) {
        sce_paf_private_printf("sceWavePlay failed.\n");
        return;
    }
}
#else
INCLUDE_RODATA("nonmatchings/pafmini", D_000D1328);

INCLUDE_ASM("nonmatchings/pafmini", func_00001EC0);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern const char D_000FD258[0x18] = "sceWaveStop failed.\n";
#else
extern "C" s32 func_000E6764(s32);
#endif
extern "C" void func_00002128(char *t, s32 id);

extern "C" void func_00002128(char *t, s32 id) {
#if FW_VERSION >= 150
    CritLock_14E4 lk;
#else
    PafDispatchLock lk;
#endif
    for (s32 i = 0; i < 8; i++, t += 0xC) {
        if (*(s32 *)(t + 0x28) == 1 && *(s32 *)(t + 0x2C) == id) {
            *(s32 *)(t + 0x28) = 2;
#if FW_VERSION >= 150
            if (func_000E6764(i)) {
                sce_paf_private_printf("sceWaveStop failed.\n");
                break;
            }
#else
            if (func_000F93EC(i)) {
                sce_paf_private_printf(D_000FD258);
                break;
            }
#endif
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00002128);
#endif

s32 paf::Framework::Instance() {
    return D_000E15A8;
}

void func_000021EC(void **arg0, void *arg1) {
    void *temp_v1;

    temp_v1 = *arg0;
    if (temp_v1 != &D_000E6030) {
        sce_paf_private_free2(temp_v1, arg1);
    }
}

void func_0000221C(struct Unk_func_0000221C_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION < 201
struct S_0000222C { void *p; s32 n; };
extern "C" void func_0000222C(S_0000222C *t);

extern "C" void func_0000222C(S_0000222C *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000222C);
#endif

void func_0000226C(struct Unk_func_0000226C_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION < 201
struct S_0000227C { void *p; s32 n; };
extern "C" void func_0000227C(S_0000227C *t);

extern "C" void func_0000227C(S_0000227C *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000227C);
#endif

#if FW_VERSION < 201
struct V_22BC { void **d; int n; int cap; };
struct It_22BC { void **p; It_22BC(void **q) : p(q) {} It_22BC(const It_22BC &o) : p(o.p) {}
    int operator-(const It_22BC &o) const { return p - o.p; }
    It_22BC operator+(int n) const { return It_22BC(p + n); } };
extern "C" It_22BC func_000022BC(V_22BC *a, const It_22BC &first, const It_22BC &last);

extern "C" It_22BC func_000022BC(V_22BC *a, const It_22BC &first, const It_22BC &last) {
    typedef void *T;
    It_22BC b(a->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->n; i++) {
        a->d[f + (i - l)] = a->d[i];
    }
    for (int i = a->n - n; i < a->n; i++) {
        a->d[i].~T();
    }
    a->n -= n;
    if (a->n < a->cap - 20) {
        ((void (*)(V_22BC *, int))func_000029F8)(a, a->cap - 10);
    }
    return It_22BC(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_000022BC);
#endif

#if FW_VERSION < 201
struct E_23A8 { void *a; };
struct V_23A8 { E_23A8 *d; int n; int cap; };

extern "C" void func_000023A8(V_23A8 *v, E_23A8 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) ((void (*)(V_23A8 *, int))func_000029F8)(v, v->cap + 10);
    E_23A8 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_000023A8);
#endif

void func_0000241C(void) {
    func_00002438();
}

#if FW_VERSION == 100
void func_00001CE0(struct PafRbTree *arg0, struct PafRbTree *arg1) {
    s32 temp_v0;

    arg0->root = 0;
    temp_v0 = arg1->root;
    arg0->count = 0;
    if (temp_v0 != 0) {
        arg0->root = func_000023F0((s32) arg0, 0, (struct N_23F0 *) temp_v0);
        arg0->count = arg1->count;
    }
}
#endif

#if FW_VERSION < 201
void func_00002438(void) {
    ((void (*)())func_000024F0)();
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00002438);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini", func_00002464);
#endif

#if FW_VERSION < 201
struct Ss_2F1C { char *d; int n; };
extern "C" Ss_2F1C *func_00002F1C(Ss_2F1C *t, Ss_2F1C *o);
#endif

#if FW_VERSION == 100
extern "C" Ss_2F1C *func_00002F1C(Ss_2F1C *t, Ss_2F1C *o) {
    if (t->d != (char*)&D_000E6030) sce_paf_private_free2(t->d);
    int n = o->n;
    if (n == 0) {
        t->d = (char*)&D_000E6030;
        t->n = 0;
        return t;
    }
    char *p = (char *)sce_paf_private_malloc2(n + 1);
    t->d = p;
    int m = o->n;
    t->n = m;
    sce_paf_private_memcpy(p, o->d, m + 1);
    return t;
}
#endif

#if FW_VERSION < 201
struct V_2630;
extern "C" void func_00002C40(V_2630 *, int);

struct Elem16_24B4 {
    s32 a, b, c, d;
};

struct VecIter_24B4 {
    Elem16_24B4 *p;
    VecIter_24B4() {}
    VecIter_24B4(Elem16_24B4 *p_) : p(p_) {}
    VecIter_24B4(const VecIter_24B4 &o) : p(o.p) {}
    ~VecIter_24B4() {}
    s32 operator-(const VecIter_24B4 &o) const { return p - o.p; }
};

struct Vec_24B4 {
    Elem16_24B4 *data;
    s32 size;
    s32 cap;
    VecIter_24B4 begin() { return VecIter_24B4(data); }
    VecIter_24B4 Insert(VecIter_24B4 pos, const Elem16_24B4 &val);
};

VecIter_24B4 Vec_24B4::Insert(VecIter_24B4 pos, const Elem16_24B4 &val) {
    s32 idx;
    if (this->size == 0) {
        idx = 0;
    } else {
        VecIter_24B4 b = this->begin();
        VecIter_24B4 tmp;
        idx = pos - b;
    }
    if (this->cap < this->size + 1) {
        func_00002C40((V_2630 *) this, this->cap + 10);
    }
    if (this->size > 0) {
        Elem16_24B4 *p = this->data + this->size;
        const Elem16_24B4 *src = p - 1;
        if (p != 0) *p = *src;
        for (s32 i = this->size - 1; i > idx; i--) this->data[i] = this->data[i - 1];
        this->data[idx] = val;
    } else {
        Elem16_24B4 *p = this->data;
        if (p != 0) *p = val;
    }
    this->size++;
    return VecIter_24B4(this->data + idx);
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_000024B4);
#endif

#if FW_VERSION < 201
struct E_2630 { int a[4]; };
struct V_2630 { E_2630 *d; int n; int cap; };
extern "C" void func_00002630(V_2630 *v, E_2630 *x);

extern "C" void func_00002630(V_2630 *v, E_2630 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) ((void (*)(V_2630 *, int))func_00002C40)(v, v->cap + 10);
    E_2630 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00002630);
#endif

#if FW_VERSION < 201
struct RInsElem16_26C4 {
    s32 a, b, c, d;
};

static inline void rins_construct_26C4(RInsElem16_26C4 *p, const RInsElem16_26C4 &v) {
    if (p != 0) {
        *p = v;
    }
}

struct RInsVec_26C4 {
    RInsElem16_26C4 *data;
    s32 size;
    s32 cap;
};

struct RInsIt_26C4 {
    RInsElem16_26C4 *p;
    RInsIt_26C4(RInsElem16_26C4 *q) : p(q) {}
    RInsIt_26C4(const RInsIt_26C4 &o) : p(o.p) {}
    s32 operator-(const RInsIt_26C4 &o) const { return p - o.p; }
    bool operator!=(const RInsIt_26C4 &o) const { return p != o.p; }
};

extern "C" void func_00002C40(V_2630 *a, int n);
#endif

#if FW_VERSION < 200
extern "C" void func_000026C4(RInsVec_26C4 *a, const RInsIt_26C4 &pos, RInsIt_26C4 first, RInsIt_26C4 last) {
    s32 idx;
    if (a->size == 0) {
        idx = 0;
    } else {
        RInsIt_26C4 b(a->data);
        idx = pos - b;
    }
    s32 cnt = last - first;
    s32 ncap = a->cap;
    while (ncap < a->size + cnt) {
        ncap += 10;
    }
    if (a->cap != ncap) {
        func_00002C40((V_2630 *)a, ncap);
    }
    if (a->size > 0) {
        s32 i;
        for (i = a->size + cnt - 1; i >= a->size; i--) {
            RInsElem16_26C4 *p = &a->data[i];
            rins_construct_26C4(p, *(p - cnt));
        }
        for (; i >= idx + cnt; i--) {
            a->data[i] = a->data[i - cnt];
        }
        while (first != last) {
            a->data[idx] = *first.p;
            first.p++;
            idx++;
        }
    } else {
        while (first != last) {
            RInsElem16_26C4 *p = &a->data[idx];
            if (p != 0) {
                *p = *first.p;
            }
            first.p++;
            idx++;
        }
    }
    a->size += cnt;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_000026C4);
#endif

#if FW_VERSION < 201
extern "C" void func_00002C40(V_2630 *a, int n);
struct It_28F0 {
    E_2630 *p;
    It_28F0(E_2630 *q) : p(q) {}
    It_28F0(const It_28F0 &o) : p(o.p) {}
    int operator-(const It_28F0 &o) const { return p - o.p; }
    It_28F0 operator+(int n) const { return It_28F0(p + n); }
};

extern "C" It_28F0 func_000028F0(V_2630 *a, const It_28F0 &first, const It_28F0 &last) {
    typedef E_2630 T;
    It_28F0 b(a->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->n; i++) {
        a->d[f + (i - l)] = a->d[i];
    }
    for (int i = a->n - n; i < a->n; i++) {
        a->d[i].~T();
    }
    a->n -= n;
    if (a->n < a->cap - 20) {
        func_00002C40(a, a->cap - 10);
    }
    return It_28F0(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_000028F0);
#endif

#if FW_VERSION < 201
struct V_000029F8 { void **d; int n; int cap; };

extern "C" void func_000029F8(V_000029F8 *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_000029F8);
#endif

#if FW_VERSION < 201
struct S_23F0 { s32 p; s32 n; };
struct N_23F0 {
    s32 f0;
    N_23F0 *l;
    N_23F0 *r;
    S_23F0 key;
    s32 pad;
    s32 f18;
    s32 f1C;
    S_23F0 val;
    s32 pad2;
    s8 f2C;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_000023F0(s32 a, s32 color, N_23F0 *src) {
    N_23F0 *n = (N_23F0 *) sce_paf_private_malloc2(0x30);
    if (n != 0) {
        n->f0 = color;
        n->l = 0;
        s8 c = src->f2C;
        n->r = 0;
        S_23F0 *k = &n->key;
        k->p = (s32) &D_000E6030;
        k->n = 0;
        func_00002F1C((s32) k, (s32) &src->key);
        n->f1C = src->f1C;
        n->f18 = src->f18;
        S_23F0 *v = &n->val;
        v->p = (s32) &D_000E6030;
        v->n = 0;
        func_00002F1C((s32) v, (s32) &src->val);
        n->f2C = c;
    }
    if (src->l != 0)
        n->l = (N_23F0 *) func_000023F0(a, (s32) n, src->l);
    if (src->r != 0)
        n->r = (N_23F0 *) func_000023F0(a, (s32) n, src->r);
    return (s32) n;
}
#endif

#if FW_VERSION < 201
struct N24F0 { N24F0 *p; N24F0 *l; N24F0 *r; };
extern "C" void func_000024F0(N24F0 **t);
#endif

#if FW_VERSION < 201
extern "C" void func_000024F0(N24F0 **t) {
    N24F0 *n = ((N24F0 *(*)(void *))func_00002678)(t);
    while (n) {
        if (n->l) {
            n = n->l;
        } else if (n->r) {
            n = n->r;
        } else {
            N24F0 *p = n->p;
            if (p) {
                if (p->l == n) p->l = 0;
                else p->r = 0;
            }
            char *q = (char *)n + 0xC;
            ((void(*)(void *))func_000021EC)((char *)n + 0x20);
            ((void(*)(void *))func_000021EC)(q);
            sce_paf_private_free2(n);
            n = p;
        }
    }
    t[0] = 0;
    t[1] = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_000024F0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini", func_00002AB8);

INCLUDE_ASM("nonmatchings/pafmini", func_00002B94);
#endif

#if FW_VERSION < 201
extern "C" void func_00002C40(V_2630 *a, int n) {
    typedef E_2630 T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00002C40);
#endif

#if FW_VERSION < 282
PafRbNode *func_00002678(PafRbNode **root) {
    PafRbNode *node = *root;
    PafRbNode *res = NULL;

    if (node != NULL) {
        PafRbNode *left = node->left;
        if (left != NULL) {
            PafRbNode *cur = left;
            PafRbNode *next;
            do {
                next = cur->left;
                node = cur;
                cur = next;
            } while (next != NULL);
        }
        res = node;
    }
    return res;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Sub44_2500 {
    u8 d[0x0C];
    inline Sub44_2500(const Sub44_2500 &o) {
        ((void (*)(void *, const void *))func_000025CC)(this, &o);
    }
};
struct Param_2500 {
    Str_14E4 s0;
    Str_14E4 s1;
    s32 f18, f1C, f20, f24;
    Str_14E4 s2;
    s32 f34, f38, f3C, f40;
    Sub44_2500 sub44;
    s32 f50;
};
extern "C" void func_00002500(void *dst, const void *src) {
    new (dst) Param_2500(*(const Param_2500 *)src);
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_00002500);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000025CC(struct PafRbTree *arg0, struct PafRbTree *arg1) {
    s32 temp_v0;

    arg0->root = 0;
    temp_v0 = arg1->root;
    arg0->count = 0;
    if (temp_v0 != 0) {
        arg0->root = func_000026BC((s32) arg0, 0, temp_v0);
        arg0->count = arg1->count;
    }
}

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" Ss_2F1C *func_00002F1C(Ss_2F1C *t, Ss_2F1C *o) {
    if (t->d != (char*)&D_000E6030) sce_paf_private_free2(t->d);
    int n = o->n;
    if (n == 0) {
        t->d = (char*)&D_000E6030;
        t->n = 0;
        return t;
    }
    char *p = (char *)sce_paf_private_malloc2(n + 1);
    t->d = p;
    int m = o->n;
    t->n = m;
    sce_paf_private_memcpy(p, o->d, m + 1);
    return t;
}

static inline __attribute__((always_inline)) s32 cloneNode_26BC(s32 a, s32 color, N_23F0 *src) {
    N_23F0 *n = (N_23F0 *) sce_paf_private_malloc2(0x30);
    if (n != 0) {
        n->f0 = color;
        n->l = 0;
        s8 c = src->f2C;
        n->r = 0;
        S_23F0 *k = &n->key;
        k->p = (s32) &D_000E6030;
        k->n = 0;
        func_00002F1C((Ss_2F1C *) k, (Ss_2F1C *) &src->key);
        n->f1C = src->f1C;
        n->f18 = src->f18;
        S_23F0 *v = &n->val;
        v->p = (s32) &D_000E6030;
        v->n = 0;
        func_00002F1C((Ss_2F1C *) v, (Ss_2F1C *) &src->val);
        n->f2C = c;
    }
    if (src->l != 0)
        n->l = (N_23F0 *) func_000026BC(a, (s32) n, (s32) src->l);
    if (src->r != 0)
        n->r = (N_23F0 *) func_000026BC(a, (s32) n, (s32) src->r);
    return (s32) n;
}

extern "C" s32 func_000026BC(s32 a, s32 color, s32 src) {
    return cloneNode_26BC(a, color, (N_23F0 *) src);
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00002F1C);

INCLUDE_ASM("nonmatchings/pafmini", func_000026BC);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini", func_00002D1C);

INCLUDE_ASM("nonmatchings/pafmini", func_00002E20);

INCLUDE_ASM("nonmatchings/pafmini", func_00002F1C);

INCLUDE_ASM("nonmatchings/pafmini", func_00002FB0);
#endif

s32 func_000030C8(void) {
    *func_0000ED54() = 0;
    return 1;
}

paf::View::Argument::operator int() const {
    switch (type) {
    case 0:
        return value.i;
    case 1:
        return (int) value.f;
    case 2:
        return 0;
    }
    return 0;
}

paf::View::Argument::operator float() const {
    switch (type) {
    case 0:
        return (float) value.i;
    case 1:
        return value.f;
    case 2:
        return 0.0f;
    }
    return 0.0f;
}

#if FW_VERSION < 201
extern char D_000D137C[];

extern "C" s32 *scePaf_8860B0FD(s32 *ret, paf::View::Argument *a) {
    s32 unused[2];
    switch (a->type) {
    case 0:
        ret[0] = (s32) &D_000E6030;
        ret[1] = 0;
        func_00002464((s32) ret, (const char *)D_000D137C);
        break;
    case 1:
        ret[0] = (s32) &D_000E6030;
        ret[1] = 0;
        func_00002464((s32) ret, (const char *)D_000D137C);
        break;
    case 2:
        ret[0] = (s32) &D_000E6030;
        ret[1] = 0;
        func_00002F1C((s32) ret, (s32) a + 8);
        break;
    default:
        ret[0] = (s32) &D_000E6030;
        ret[1] = 0;
        func_00002464((s32) ret, (const char *)D_000D137C);
        break;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", scePaf_8860B0FD);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00002920(s32 *t) {
    PafLess cmp;
    s32 *vt = (s32 *)&D_000E6030;
    t[0] = (s32)vt;
    t[0xC / 4] = (s32)vt;
    t[0x28 / 4] = (s32)vt;
    t[0x38 / 4] = 0x64;
    t[1] = 0;
    t[0x10 / 4] = 0;
    t[0x18 / 4] = 0;
    t[0x1C / 4] = 0;
    t[0x20 / 4] = 0;
    t[0x24 / 4] = 0;
    t[0x2C / 4] = 0;
    t[0x34 / 4] = 0;
    t[0x3C / 4] = 0;
    t[0x40 / 4] = 0;
    func_0000A708((void *)((s32)t + 0x44), cmp);
    t[0x50 / 4] = 0xC;
}
#endif

#if FW_VERSION == 100
extern "C" void func_00002814(s32 *t) {
    PafLess cmp;
    s32 *vt = (s32 *)&D_000E6030;
    t[0] = (s32)vt;
    t[0xC / 4] = (s32)vt;
    t[0x24 / 4] = (s32)vt;
    t[0x34 / 4] = 0x64;
    t[1] = 0;
    t[0x10 / 4] = 0;
    t[0x18 / 4] = 0;
    t[0x1C / 4] = 0;
    t[0x20 / 4] = 0;
    t[0x28 / 4] = 0;
    t[0x30 / 4] = 0;
    t[0x38 / 4] = 0;
    t[0x3C / 4] = 0;
    func_0000A708((void *)((s32)t + 0x40), cmp);
    t[0x4C / 4] = 0xC;
}
#endif

#if FW_VERSION < 201
paf::View::InitParam::InitParam() {
    PafLess cmp;

    unk0 = &D_000E6030;
    unk4 = 0;
    unkC = &D_000E6030;
    unk10 = 0;
    unk18 = 0;
    unk1C = 0;
    unk20 = 0;
#if FW_VERSION >= 150
    unk24_150 = 0;
#endif
    unk24 = &D_000E6030;
    unk28 = 0;
    unk30 = 0;
    unk34 = 100;
    unk38 = 0;
    unk3C = 0;
    func_0000A708(map, cmp);
    unk4C = 12;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View9InitParamC1Ev);
#endif

void paf::View::Load(const paf::View::InitParam &param, void (*cb)(paf::View *)) {
#if FW_VERSION == 100
    ((App_14E4 *)D_000E15A8)->Method((const Param_14E4 *) &param, (void *) cb);
#else
    func_000014E4(D_000E15A8, (s32) &param, (s32) cb);
#endif
}

#if FW_VERSION < 282
void paf::View::Unload(paf::View *view, void (*cb)(char const *)) {
#if FW_VERSION < 150
    view->PageCloseAll();
#endif
    func_0000102C(D_000E15A8, view, cb);
}
#else
void paf::View::Unload(paf::View* cxxp1, void (*cxxp2)(char const*)) {
    s32 arg0 = (s32) cxxp1;
    s32 arg1 = (s32) cxxp2;
    func_000015AC(D_000E15A8, arg0, 0, arg1);
}

INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View6UnloadEPKcPFvS2_E);
#endif

paf::View *paf::View::Find(char const *name) {
#if FW_VERSION < 201
    return (paf::View *) func_00001790((Vec_1790 *) D_000E15A8, name);
#else
    return (paf::View *) func_00001790((s32) D_000E15A8, (s32) name);
#endif
}

#if FW_VERSION < 201
extern "C" {
extern char D_000D1380[];
extern char D_000D1388[];
extern char D_000D13B8[];
struct View_2990;
s32 func_00009F68(View_2990 *);
s32 func_000335A8(void *, const char *, void **, u32 *);
s32 func_00009350(void *, void *, u32);
void func_0000B98C(View_2990 *);
void func_0000B7E4(View_2990 *);
void func_0000B880(View_2990 *);
void func_0000B638(View_2990 *);
void func_0000B558(View_2990 *);
s32 func_00035640(void *, s32, s32, void **, u32 *);
s32 func_00035768(void *, void **);
paf::SurfaceRCPtr<paf::Surface> func_0000A614(const paf::View *, s32);
}

template <class T>
struct Alloc2990 {
    Alloc2990() {}
    ~Alloc2990() {}
};

struct ViewArg_2990 {
    u8 f00[0x0C];
    u8 f0C[0x0C];
    u32 f18;
    u32 f1C;
    u32 f20;
#if FW_VERSION >= 150
    u32 f24_150;
#endif
    void *f24;
    s32 f28;
    u32 f2C;
    void *f30;
    u32 f34;
    s32 f38;
    paf::SurfacePool *f3C;
    u8 f40[0x0C];
    u32 f4C;
};

struct Str_2990 {
    void *vt;
    u32 f04;
    u32 f08;
    Str_2990(const void *src) : vt(&D_000E6030), f04(0) {
        func_00002F1C((s32)this, (s32)src);
    }
};

struct View_2990 {
    u8 f00;
    u8 pad01[3];
    u8 f04[0x0C];
    u8 f10[0x0C];
    u32 cb1C;
    u32 f20;
    u32 f24;
#if FW_VERSION >= 150
    u32 f28_150;
#endif
    void *f28;
    u8 f2C[0x0C];
    u8 f38[0x0C];
    u8 f44[0x0C];
    void *res;
    void *f54, *f58, *f5C;         /* node tables 0x400, 0x500, 0x600 */
    u32 f60[12];
    u32 f90[22];
    u32 fE8;
    u32 fEC, fF0, fF4;
    u32 fF8[37];
    u8 f18C[0x0C];
    u8 f198[0x0C];
    u8 f1A4[0x0C];
    void *poolMem;
    paf::SurfacePool *pool;
    u8 f1B8[0x0C];
    u32 f1C4;
    void *f1C8;
    u32 f1CC;
    u8 f1D0;
    u8 pad1D1[3];
    void *f1D4, *f1D8, *f1DC;
    void *f1E0;

    View_2990(const ViewArg_2990 *arg);
};
#endif

#if FW_VERSION < 201
View_2990::View_2990(const ViewArg_2990 *arg) {
    f00 = 0;
    new (&f04) Str_2990(&arg->f00);
    new (&f10) Str_2990(&arg->f0C);
    f28 = NULL;
    cb1C = arg->f18;
    f20 = arg->f1C;
    f24 = arg->f20;
#if FW_VERSION >= 150
    f28_150 = arg->f24_150;
#endif
    ((void (*)(void *, const Alloc2990<int> &))func_0000A724)(&f2C, Alloc2990<int>());
    ((void (*)(void *, const Alloc2990<short> &))func_0000A75C)(&f38, Alloc2990<short>());
    ((void (*)(void *, const Alloc2990<char> &))func_0000A794)(&f44, Alloc2990<char>());
    res = NULL;
    f54 = 0;
    f58 = 0;
    f5C = 0;
    func_0000A7CC((s32 *)&f60[0], 0);
    func_0000A7CC((s32 *)&f60[1], 0);
    func_0000A7CC((s32 *)&f60[2], 0);
    func_0000A7CC((s32 *)&f60[3], 0);
    func_0000A7CC((s32 *)&f60[4], 0);
    func_0000A7CC((s32 *)&f60[5], 0);
    func_0000A7CC((s32 *)&f60[6], 0);
    func_0000A7CC((s32 *)&f60[7], 0);
    func_0000A7CC((s32 *)&f60[8], 0);
    func_0000A7CC((s32 *)&f60[9], 0);
    func_0000A7CC((s32 *)&f60[10], 0);
    func_0000A7CC((s32 *)&f60[11], 0);
    f90[0] = 0; f90[1] = 0; f90[2] = 0; f90[3] = 0;
    f90[4] = 0; f90[5] = 0; f90[6] = 0; f90[7] = 0;
    f90[8] = 0; f90[9] = 0; f90[10] = 0; f90[11] = 0;
    f90[12] = 0; f90[13] = 0; f90[14] = 0; f90[15] = 0;
    f90[16] = 0; f90[17] = 0; f90[18] = 0; f90[19] = 0;
    f90[20] = 0; f90[21] = 0;
    func_0001AAF0((s32 *)&fE8);
    fEC = 0;
    fF0 = 0;
    fF8[0] = 0; fF8[1] = 0; fF8[2] = 0; fF8[3] = 0;
    fF8[4] = 0; fF8[5] = 0; fF8[6] = 0; fF8[7] = 0;
    fF8[8] = 0; fF8[9] = 0; fF8[10] = 0; fF8[11] = 0;
    fF8[12] = 0; fF8[13] = 0; fF8[14] = 0; fF8[15] = 0;
    fF8[16] = 0; fF8[17] = 0; fF8[18] = 0; fF8[19] = 0;
    fF8[20] = 0; fF8[21] = 0; fF8[22] = 0; fF8[23] = 0;
    fF8[24] = 0; fF8[25] = 0; fF8[26] = 0; fF8[27] = 0;
    fF8[28] = 0; fF8[29] = 0; fF8[30] = 0; fF8[31] = 0;
    fF8[32] = 0; fF8[33] = 0; fF8[34] = 0; fF8[35] = 0;
    fF8[36] = 0;
    ((void (*)(void *, const Alloc2990<long> &))func_0000A7EC)(&f18C, Alloc2990<long>());
    ((void (*)(void *, const Alloc2990<long> &))func_0000A7EC)(&f198, Alloc2990<long>());
    ((void (*)(void *, const Alloc2990<long> &))func_0000A7EC)(&f1A4, Alloc2990<long>());
    poolMem = NULL;
    pool = NULL;
#if FW_VERSION >= 150
    func_000025CC((struct PafRbTree *)&f1B8, (struct PafRbTree *)&arg->f40);
#else
    func_00001CE0((struct PafRbTree *)&f1B8, (struct PafRbTree *)&arg->f40);
#endif
    f1C4 = arg->f4C;
    f1E0 = arg->f30;
    f1C8 = NULL;
    f1CC = arg->f34;
    f1D0 = 1;
    f1D4 = 0;
    f1D8 = 0;
    f1DC = 0;

    s32 poolSize = arg->f38;
    if (poolSize != 0) {
        poolMem = sce_paf_private_memalign(16, poolSize);
        paf::SurfacePool *sp = (paf::SurfacePool *)::operator new(0x1C);
        new (sp) paf::SurfacePool(poolMem, poolSize, NULL);
        pool = sp;
    } else if (arg->f3C != NULL) {
        pool = arg->f3C;
    } else {
        pool = *(paf::SurfacePool **)((u8 *)D_000E15A8 + 0x24);
    }

    if (f1E0 != NULL) {
        s32 err = func_00035768(f1E0, &res);
        if (err != 0) {
            sce_paf_private_printf(D_000D13B8, err);
        }
    } else if (arg->f28 != 0) {
        u32 tmp50;
#if FW_VERSION >= 150
        if (((void (**(*)(void))(void)) func_0000FCF0)()[5] != 0) {
            ((void (**(*)(void))(void)) func_0000FCF0)()[5]();
        }
#endif
        s32 err = func_00035640(arg->f24, 1, 0, &res, &tmp50);
#if FW_VERSION >= 150
        if (((void (**(*)(void))(void)) func_0000FCF0)()[6] != 0) {
            ((void (**(*)(void))(void)) func_0000FCF0)()[6]();
        }
#endif
        if (err != 0) {
            sce_paf_private_printf(D_000D1388, arg->f24, err);
        }
    }

    if (res != NULL) {
#if FW_VERSION >= 150
        func_0000B98C(this);
#else
        func_0000B638(this);
#endif
        if (res != NULL && (f1C4 & 0xC) == 0xC) {
#if FW_VERSION >= 150
            func_0000B7E4(this);
#else
            func_0000B558(this);
#endif
            void *tbl;
            if (PAF_Resource_DOMGetNodeTable((s32)res, 0x400, (s32 *)&tbl) == 0) {
                void *nd;
                PAF_Resource_DOMGetNodeFirstChild((s32)tbl, (s32)&nd);
                while (nd != NULL) {
                    func_0000A614((const paf::View *)this, (s32)nd);
                    PAF_Resource_DOMGetNodeNext((s32)nd, (s32 *)&nd);
                }
            }
#if FW_VERSION >= 150
            func_0000B880(this);
#else
            ((void (*)(void *))func_0000B590)(this);
#endif
#if FW_VERSION >= 150
            if (((void (**(*)(void))(void)) func_0000FCF0)()[5] != 0) {
                ((void (**(*)(void))(void)) func_0000FCF0)()[5]();
            }
#endif
            ((void (*)(void *))func_00010E38)(res);
#if FW_VERSION >= 150
            if (((void (**(*)(void))(void)) func_0000FCF0)()[6] != 0) {
                ((void (**(*)(void))(void)) func_0000FCF0)()[6]();
            }
#endif
        }
        if (res != NULL) {
            void *tbl;
            if (PAF_Resource_DOMGetNodeTable((s32)res, 0x600, (s32 *)&tbl) == 0) {
                void *nd;
                PAF_Resource_DOMGetNodeFirstChild((s32)tbl, (s32)&nd);
                PAF_Resource_DOMGetNodeFirstChild((s32)tbl, (s32)&nd);
                while (nd != NULL) {
                    *(void **)func_0000ED54(nd) = this;
                    PAF_Resource_DOMGetNodeNext((s32)nd, (s32 *)&nd);
                }
            }
        }
        if (res != NULL) {
            void *tbl;
            if (PAF_Resource_DOMGetNodeTable((s32)res, 0x900, (s32 *)&tbl) == 0) {
                void *nd;
                PAF_Resource_DOMGetNodeFirstChild((s32)tbl, (s32)&nd);
                while (nd != NULL) {
                    *(void **)func_0000ED54(nd) = this;
                    PAF_Resource_DOMGetNodeNext((s32)nd, (s32 *)&nd);
                }
            }
        }
    }

#if FW_VERSION >= 150
    /* variable reused for unrelated values (rule 13): keeps hasJs in $s1 */
    poolSize = 0;
#else
    int hasJs = 0;
#endif
    if (res != NULL) {
        void *jsData;
        u32 jsSize;
        if (func_000335A8(res, D_000D1380, &jsData, &jsSize) == 0) {
            if (func_00009350(this, jsData, jsSize) != 0) {
#if FW_VERSION >= 150
                poolSize = 1;
#else
                hasJs = 1;
#endif
            }
        }
    }
    if (cb1C != 0) {
        ((void (*)(void *))cb1C)(this);
    }
#if FW_VERSION >= 150
    if (poolSize) {
#else
    if (hasJs) {
#endif
        func_00009F68(this);
    }
    f00 = 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_00002990);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000355C);
#endif

#if FW_VERSION < 201
extern "C" {
extern char D_000D13E4[];
s32 func_000357D4(void *);
s32 func_00035708(void *);
}

struct VirtObj_3508 {
    virtual ~VirtObj_3508();
};

struct RCObj_3508 {
    virtual ~RCObj_3508();
    s32 ref;
};

struct RCPtr_3508 {
    RCObj_3508 *p;
    ~RCPtr_3508() {
        if (p != NULL && --p->ref <= 0) {
            delete p;
        }
    }
};

struct JsVal_3508 {
    PSJSValueImpl *p;
    ~JsVal_3508() {
        if (p != NULL) {
            p->DecRef();
        }
    }
};

struct JsName_3508 {
    psjsname_impl *p;
    ~JsName_3508() {
        if (p != NULL) {
            p->DecRef();
        }
    }
};

struct VirtPtr_3508 {
    VirtObj_3508 *p;
    ~VirtPtr_3508() {
        if (p != NULL) {
            delete p;
        }
    }
};

struct Str_3508 {
    u32 d[3];
    ~Str_3508() { ((void (*)(void *))func_000021EC)(this); }
};

struct WStr_3508 {
    u32 d[3];
    ~WStr_3508() { ((void (*)(void *))func_0000241C)(this); }
};

struct Map2C_3508 {
    u32 d[3];
    ~Map2C_3508() { ((void (*)(void *))func_0000A740)(this); }
};

struct Map38_3508 {
    u32 d[3];
    ~Map38_3508() { ((void (*)(void *))func_0000A778)(this); }
};

struct Map44_3508 {
    u32 d[3];
    ~Map44_3508() { ((void (*)(void *))func_0000A7B0)(this); }
};

struct List_3508 {
    u32 d[3];
    ~List_3508() { ((void (*)(void *))func_0000B7F8)(this); }
};

struct JsE8_3508 {
    u32 d;
    ~JsE8_3508() { ((void (*)(void *))func_0001AC14)(this); }
};

struct View_3508 {
    u8 f00;
    u8 pad01[3];
    Str_3508 f04;
    Str_3508 f10;
    u32 f1C, f20, f24;
#if FW_VERSION >= 150 && FW_VERSION <= 152
    u32 f24_150;
#endif
    void *f28;
    Map2C_3508 f2C;
    Map38_3508 f38;
    Map44_3508 f44;
    void *res;
    u32 f54, f58, f5C;
    RCPtr_3508 f60_0, f60_1, f60_2, f60_3, f60_4, f60_5;
    RCPtr_3508 f60_6, f60_7, f60_8, f60_9, f60_10, f60_11;
    u32 f90[22];
    JsE8_3508 fE8;
    JsVal_3508 fEC;
    VirtPtr_3508 fF0;
    u32 fF4;
    JsVal_3508 fF8_0, fF8_1, fF8_2, fF8_3, fF8_4;
    JsVal_3508 fF8_5, fF8_6, fF8_7, fF8_8, fF8_9;
    JsVal_3508 fF8_10, fF8_11, fF8_12, fF8_13, fF8_14;
    JsName_3508 f134_0, f134_1, f134_2, f134_3, f134_4, f134_5;
    JsName_3508 f134_6, f134_7, f134_8, f134_9, f134_10, f134_11;
    JsName_3508 f134_12, f134_13, f134_14, f134_15, f134_16, f134_17;
    JsName_3508 f134_18, f134_19, f134_20, f134_21;
    List_3508 f18C;
    List_3508 f198;
    List_3508 f1A4;
    void *poolMem;
    VirtObj_3508 *pool;
    WStr_3508 f1B8;
    u32 f1C4;
    void *f1C8;
    u32 f1CC;
    u8 f1D0;
    u8 pad1D1[3];
    void *f1D4, *f1D8, *f1DC;
    void *f1E0;

    ~View_3508();
    void PageCloseAll();
};

View_3508::~View_3508() {
    if (res != NULL) {
        PageCloseAll();
        s32 tbl;
        if (PAF_Resource_DOMGetNodeTable((s32)res, 0x400, &tbl) == 0) {
            s32 node;
            PAF_Resource_DOMGetNodeFirstChild(tbl, (s32)&node);
            while (node != 0) {
                RCObj_3508 *s = *(RCObj_3508 **)func_0000ED54(node);
                if (s != NULL && --s->ref <= 0) {
                    delete s;
                }
                PAF_Resource_DOMGetNodeNext(node, &node);
            }
        }
        ((void (*)(void *))func_0000A6D0)(this);
        s32 err;
        if (f1E0 != NULL) {
            err = func_000357D4(res);
        } else {
            err = func_00035708(res);
        }
        if (err != 0) {
            sce_paf_private_printf(D_000D13E4, err);
        }
    }
    if (poolMem != NULL) {
        if (pool != NULL) {
            delete pool;
        }
        sce_paf_private_free(poolMem);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_00003D4C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini", func_00003400);

INCLUDE_ASM("nonmatchings/pafmini", func_00003AEC);

INCLUDE_ASM("nonmatchings/pafmini", func_00004A88);
#endif

#if FW_VERSION < 200
extern "C" void func_00005338(paf::View *t) {
    s32 sp[2];
    if (*(s32 *)((char *)t + 0x50 + PAF_P4_150) != 0 && (*(u32 *)((char *)t + 0x1C4 + PAF_P4_150) & 1)) {
        if (!PAF_Resource_DOMGetNodeTable(*(s32 *)((char *)t + 0x50 + PAF_P4_150), 0x800, &sp[0])) {
            if (!PAF_Resource_DOMGetNodeFirstChild(sp[0], (s32)&sp[1])) {
                t->PageOpen((void *)sp[1], 0, 0);
                if (*(u32 *)((char *)t + 0x1C4 + PAF_P4_150) & 2) t->PageActivate((void *)sp[1]);
            }
        }
    }
    void (*cb)(paf::View *) = *(void (**)(paf::View *))((char *)t + 0x20);
    if (__builtin_expect(cb != 0, 0)) cb(t);
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00005338);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000048D0(void *p) {
    void (*fn)(void *) = *(void (**)(void *))((char *)p + 0x24);
    if (__builtin_expect(fn != 0, 0)) fn(p);
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_000048D0);
#endif

#if FW_VERSION < 200
extern "C" void func_000053E4(int *p);

extern "C" void func_000053E4(int *p) {
    void (*fn)(int *) = *(void (**)(int *))((char *)p + 0x24 + PAF_P4_150);
    if (__builtin_expect(fn != 0, 0)) fn(p);
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_000053E4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini", func_00005414);
#endif

#if FW_VERSION < 201
struct PafMapTmp_9178 {
    s32 *node;
    PafMapTmp_9178() {}
    ~PafMapTmp_9178() { node = 0; }
};

paf::View::Argument paf::View::GetArg(const char *name) const {
    Argument r;
    PafMapRef it(0);
    {
    PafMapTmp_9178 tmp;
    s32 key[8];

    key[0] = (s32) &D_000E6030;
    key[1] = 0;
    func_00002464((s32) key, (const char *)name);
    func_0000A808((s32 *) &tmp, (s32) &this->unk1B8, (s32) key);
    it.node = tmp.node;
    ((void (*)(s32 *)) func_000021EC)(key);
    }
    s32 *str = (s32 *) r.str;
    if (it.node != 0) {
        s32 v7 = it.node[7];
        s32 v6 = it.node[6];
        str[0] = (s32) &D_000E6030;
        r.value.i = v7;
        r.type = v6;
        str[1] = 0;
        func_00002F1C((s32) str, (s32) (it.node + 8));
    } else {
        s32 *w = (s32 *) &r;
        w[2] = (s32) &D_000E6030;
        w[0] = 0;
        w[1] = 0;
        w[3] = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZNK3paf4View6GetArgEPKc);
#endif

#if FW_VERSION < 201
extern "C" void func_00005518(s32 arg0, s32 arg1, s32 arg2) {
    s32 *p = (s32*)*func_0000ED54(arg2);
    if (__builtin_expect(p == 0, 0)) {
        sce_paf_private_printf(D_000D1410, 0, 0);
    } else {
        s32 *vt = (s32*)p[0];
        ((void (*)(s32 *))vt[0xB8 / 4])(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00005518);
#endif

void func_00005570(s32 arg0, s32 arg1, s32 arg2) {
    func_00009D9C(*func_0000ED54(arg2), arg2);
}

void func_000055A4(s32 arg0, s32 arg1, s32 arg2) {
    func_00005D80(*func_0000ED54(arg2), (paf::PhHandler *)arg0, arg2);
}

#if FW_VERSION < 201
#if FW_VERSION >= 150
struct PhEvent_55E8 {
    void *vt;
    u8 pad[0x1C];
    PhEvent_55E8(u32 a, s32 b);
    ~PhEvent_55E8() { void *v = &D_000D1940; vt = v; }
};
#endif
extern "C" s32 func_000055E8(s32 a) {
    s32 *p = (s32 *) *func_0000ED54(a);
    if (p != 0) {
#if FW_VERSION >= 150
        PhEvent_55E8 ev(0x103, (s32) p);
        ((s32 (*)(void *))func_0003ECA4)(&ev);
#else
        paf::PhEvent ev(0x103, (s32) p);
        func_0003ECA4(&ev);
#endif
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_000055E8);
#endif

#if FW_VERSION < 151
s32 paf::View::GetPage(char const *name) const {
    s32 sp;
    s32 res = resource;
    s32 r = 0;
    if (__builtin_expect(res != 0, 1)) {
        if (PAF_Resource_GetPageNodeByID(res, (s32)name, (s32)&sp) != 0) return r;
        r = sp;
    }
    return r;
}
#elif FW_VERSION < 200
s32 paf::View::GetPage(char const *name) const {
    s32 sp;
    s32 res = resource;
    s32 r = 0;
    if (__builtin_expect(res != 0, 1)) {
        if (PAF_Resource_GetPageNodeByID(res, (s32)name, (s32)&sp) == 0) {
            r = sp;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZNK3paf4View7GetPageEPKc);
#endif

INCLUDE_RODATA("nonmatchings/pafmini", D_000D137C);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D1380);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D1388);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D13B8);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D13E4);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D1410);

#if FW_VERSION < 201
#include "paf_appear.h"
#include "paf_widget_data.h"

extern "C" {
extern const float D_000D1918;
extern const float D_000D191C;
void func_00056A48(void *, void *, void *);
void func_0000A25C(paf::View *, s32);
void *PAF_Resource_DOMGetNodeData(void *);
}

struct PhScene_PO {
    u8 pad0[0x1C];
    void *f1C;
    u8 pad20[0x310];
    s32 f330;
    s32 f334;
    u8 pad338[0x560 - 0x338];
    inline PhScene_PO(void *p, void *a) {
        new (this) paf::PhScene((paf::PhWidget *)p, (paf::PhAppear *)a);
    }
};

struct CamSub_PO {
    u8 pad0[0x10];
    vec4 v10;
    u8 pad20[4];
    s32 x;
    s32 y;
    s32 w;
    s32 h;
};

struct PhCamera_PO : public paf::PhCamera {
    u8 pad33C[0x420 - 0x33C];
    CamSub_PO sub;
    u8 pad454[0x490 - 0x420 - sizeof(CamSub_PO)];
    static inline PhCamera_PO *Create(void *p, void *a) {
        void *m = operator new(0x490);
        func_00056A48(m, p, a);
        return (PhCamera_PO *)m;
    }
};
#endif

#if FW_VERSION < 200
void paf::View::PageOpen(void *node, int a1, int a2) {
    if (*(u8 *)this == 0) {
        sce_paf_private_printf("Error: Can't PageOpen while initializing.\n");
        return;
    }
    if (*func_0000ED54((s32)node) != 0) {
        return;
    }
    if (PAF_Resource_DOMGetNodeType((struct Unk_scePaf_D6CD39AF_0 *)node) != 0x801) {
        sce_paf_private_printf("Error: not a page.\n");
        return;
    }
    const char *id = (const char *)PAF_Resource_DOMGetNodeID(this->resource, (s32)node);
    PhScene_PO *scene = new PhScene_PO(0, 0);
    *func_0000ED54((s32)node) = (s32)scene;
    scene->f330 = a1;
    scene->f334 = a2;
    scene->f1C = node;
    u8 *data = (u8 *)PAF_Resource_DOMGetNodeData(node);
#if FW_VERSION >= 150
    extern const char D_000D1484[], D_000D148C[], D_000D1498[], D_000D14A8[];
    SetWidgetEvent((s32)node, (paf::PhHandler *)scene, D_000D1484, &jsNames[18], 0x2000A, (const PafRef *)(data + 0x4));
    SetWidgetEvent((s32)node, (paf::PhHandler *)scene, D_000D148C, &jsNames[19], 0x80001, (const PafRef *)(data + 0xC));
    SetWidgetEvent((s32)node, (paf::PhHandler *)scene, D_000D1498, &jsNames[36], 0x80002, (const PafRef *)(data + 0x14));
    SetWidgetEvent((s32)node, (paf::PhHandler *)scene, D_000D14A8, &jsNames[28], 0x80003, (const PafRef *)(data + 0x1C));
#else
    SetWidgetEvent((s32)node, (paf::PhHandler *)scene, "onInit", &jsNames[18], 0x2000A, (const PafRef *)(data + 0x4));
    SetWidgetEvent((s32)node, (paf::PhHandler *)scene, "onCancel", &jsNames[19], 0x80001, (const PafRef *)(data + 0xC));
    SetWidgetEvent((s32)node, (paf::PhHandler *)scene, "onContextMenu", &jsNames[36], 0x80002, (const PafRef *)(data + 0x14));
    SetWidgetEvent((s32)node, (paf::PhHandler *)scene, "onActivate", &jsNames[28], 0x80003, (const PafRef *)(data + 0x1C));
#endif
    if (id != 0) {
        func_00002464((s32)((u8 *)scene + 4), (const char *)id);
    }
    PhCamera_PO *cam = PhCamera_PO::Create(scene, 0);
    s32 w = 480;
    s32 h = 272;
    cam->SetPos_ontimer(vec4(0.0f, 0.0f, D_000D1918, D_000D191C), 0);
    cam->KillTimerCB(0x1000001);
    cam->LookAt((paf::PhWidget *)scene, vec4(0.0f, 0.0f, 0.0f, 0.0f), 0, vec4(0.0f, 0.0f, 0.0f, 0.0f));
    cam->SetVirtualScreen((float)w, (float)h, D_000D1918);
    CamSub_PO *sub = &cam->sub;
    sub->v10 = vec4(0.0f, 0.0f, 0.0f, D_000D191C);
    sub->w = w;
    sub->h = h;
    sub->y = 0;
    sub->x = 0;
    s32 child;
    PAF_Resource_DOMGetNodeFirstChild((s32)node, &child);
    while (child != 0) {
        CreateWidget(child, (paf::PhWidget *)scene);
        PAF_Resource_DOMGetNodeNext(child, &child);
    }
    func_0000A25C(this, (s32)node);
    func_000090CC(this, (s32)node, (void *)func_000055E8, 0);
    void (*cb)(void *, void *) = *(void (**)(void *, void *))((u8 *)this + 0x1D4 + PAF_P4_150);
    if (cb != 0) {
        cb(this, node);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View8PageOpenEPvii);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View8PageOpenEPKcii);
#endif

#if FW_VERSION < 201
void paf::View::PageOpen(char const* cxxp1, int cxxp2, int cxxp3) {
    void *sp0;
    s32 temp_v0;

    temp_v0 = resource;
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, (s32) cxxp1, &sp0) == 0) {
        PageOpen(sp0, cxxp2, cxxp3);
    }
}
#endif

#if FW_VERSION == 282
void paf::View::PageOpen(char const* cxxp1, int cxxp2, int cxxp3) {
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    s32 arg3 = (s32) cxxp3;
    void *sp0;
    s32 temp_v0;

    temp_v0 = resource;
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, arg1, &sp0) == 0) {
        PageOpen(sp0, arg2, arg3);
    }
}
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini", D_000D1484);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D148C);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D1498);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D14A8);
#endif

#if FW_VERSION < 200
void paf::View::PageClose(void *page) {
    if (*(u8 *) this == 0) {
        sce_paf_private_printf("Error: Can't PageClose while initializing.\n");
        return;
    }
    paf::PhWidget *w = (paf::PhWidget *) *func_0000ED54((s32) page);
    if (w == 0)
        return;
    func_00001C84(D_000E15A8, w);
    w->DestroyWidget();
    func_000090CC(this, (s32) page, (void *) func_000030C8, 0);
    if (unk1C8 == page)
        unk1C8 = 0;
    if (pageClosed != 0)
        pageClosed(this, page);
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View9PageCloseEPv);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View9PageCloseEPKc);
#endif

#if FW_VERSION < 201
void paf::View::PageClose(char const* cxxp1) {
    void *sp0;
    s32 temp_v0;

    temp_v0 = resource;
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, (s32) cxxp1, &sp0) == 0) {
        PageClose(sp0);
    }
}
#endif

#if FW_VERSION == 282
void paf::View::PageClose(char const* cxxp1) {
    s32 arg1 = (s32) cxxp1;
    void *sp0;
    s32 temp_v0;

    temp_v0 = resource;
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, arg1, &sp0) == 0) {
        PageClose(sp0);
    }
}
#endif

#if FW_VERSION < 201
void paf::View::PageCloseAll() {
    s32 table;
    s32 node;
    s32 res = resource;

    if (res != 0 && PAF_Resource_DOMGetNodeTable(res, 0x800, &table) == 0) {
        PAF_Resource_DOMGetNodeFirstChild(table, &node);
        while (node != 0) {
            PageClose((void *) node);
            PAF_Resource_DOMGetNodeNext(node, &node);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View12PageCloseAllEv);
#endif

#if FW_VERSION < 200
void paf::View::PageActivate(void *page) {
    paf::View *v = this;
    s32 arg = (s32) page;
    if (*(u8 *) v == 0) {
        sce_paf_private_printf("Error: Can't PageActivate while initializing.\n");
        return;
    }
    s32 *p = (s32 *) *func_0000ED54(arg);
    if (p == 0) {
        sce_paf_private_printf("Error: Can't PageActivate while page is closed.\n");
        return;
    }
    s32 *vt = (s32 *) p[0];
    ((void (*)(s32 *, s32, s32)) vt[0xB8 / 4])(p, 0, 0);
    v->unk1C8 = (void *) arg;
    if (v->pageActivated != 0)
        v->pageActivated(v, (void *) arg);
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View12PageActivateEPv);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View12PageActivateEPKc);
#endif

#if FW_VERSION < 201
void paf::View::PageActivate(char const* cxxp1) {
    void *sp0;
    s32 temp_v0;

    temp_v0 = resource;
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, (s32) cxxp1, &sp0) == 0) {
        PageActivate(sp0);
    }
}
#endif

#if FW_VERSION == 282
void paf::View::PageActivate(char const* cxxp1) {
    s32 arg1 = (s32) cxxp1;
    void *sp0;
    s32 temp_v0;

    temp_v0 = resource;
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, arg1, &sp0) == 0) {
        PageActivate(sp0);
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_00004EC0(paf::View *v, s32 arg) {
    if (*(u8 *) v == 0) {
        sce_paf_private_printf("Error: Can't PageInactivate while initializing.\n");
        return;
    }
    s32 *p = (s32 *) *func_0000ED54(arg);
    if (p == 0) {
        sce_paf_private_printf("Error: Can't PageInactivate while page is closed.\n");
        return;
    }
    s32 *vt = (s32 *) p[0];
    if (((s32 (*)(s32 *, s32)) vt[0xBC / 4])(p, 1) < 0) {
        sce_paf_private_printf("Error: PageInactivate failed\n");
        return;
    }
    v->unk1C8 = (void *) arg;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View14PageInactivateEPv);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View14PageInactivateEPKc);
#endif

#if FW_VERSION < 201
void paf::View::PageInactivate(char const* cxxp1) {
    void *sp0;
    s32 temp_v0;

    temp_v0 = resource;
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, (s32) cxxp1, &sp0) == 0) {
        func_00004EC0(this, (s32) sp0);
    }
}
#endif

#if FW_VERSION == 282
void paf::View::PageInactivate(char const* cxxp1) {
    s32 arg1 = (s32) cxxp1;
    void *sp0;
    s32 temp_v0;

    temp_v0 = resource;
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, arg1, &sp0) == 0) {
        PageInactivate(sp0);
    }
}
#endif

#if FW_VERSION < 200
extern "C" void func_00005D80(s32 a0, paf::PhHandler *a1, s32 a2);

extern "C" void func_00005D80(s32 a0, paf::PhHandler *a1, s32 a2) {
    paf::PhHandler *sp0;
    s32 *o;
    s32 *r;
    sp0 = a1;
    func_000050EC(a0, a1);
    o = (s32 *) operator new(FW_VERSION >= 150 ? 0x20 : 0x18);
    func_0000CB00(o, a0, (s32)sp0, a2);
    r = ((s32 * (*)(s32, paf::PhHandler **))func_0000B84C)(a0 + 0x44 + PAF_P4_150, &sp0);
    *r = (s32) o;
    sp0->SetCallBack(0x100004, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_00005E10, (void *)a0);
    ((void(*)(s32 *))func_0000CBA8)(o);
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00005D80);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini", func_00005E10);
#else
void func_00005E10(s32 arg0, s32 arg1, s32 arg2) {
    func_000050EC(arg2, (paf::PhHandler *)arg0);
}

void paf::View::PlayAnimSequence(paf::PhWidget *widget, char const *name) {
    s32 table;
    s32 node;
    s32 res = resource;

    if (res == 0) {
        return;
    }
    if (PAF_Resource_DOMGetNodeTable(res, 0x900, &table) != 0
        || PAF_Resource_DOMGetNodeChildByID(resource, table, name, &node) != 0) {
        sce_paf_private_printf("Error: unknown anim element - %s \n", name);
        return;
    }
    func_00005D80((s32) this, widget, node);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View16PlayAnimSequenceEPNS_8PhWidgetEPKc);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View16StopAnimSequenceEPNS_8PhWidgetE);
#else
extern "C" void func_000050EC(s32 a0, paf::PhHandler *a1);

extern "C" void func_000050EC(s32 a0, paf::PhHandler *a1) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[4];
    func_0000A870(sp0, a0 + 0x44 + PAF_P4_150, (s32) &a1);
    sp10[0] = 0;
    if (sp0[0] != 0) {
        a1->SetCallBack(0x100004, 0, 0);
        func_0000CBDC((struct Unk_func_0000CBDC_0 *) *(s32 *) (sp0[0] + 0x10));
        sp20[0] = sp0[0];
        func_0000A8A8(a0 + 0x44 + PAF_P4_150, sp20);
    }
}
#endif

paf::PhScene *paf::View::PageRoot(void* cxxp1) const {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    return (paf::PhScene *) *func_0000ED54(arg1);
}

#if FW_VERSION < 201
paf::PhScene *paf::View::PageRoot(char const *name) const {
    s32 sp;
    s32 res = resource;
    paf::PhScene *r = 0;
    if (__builtin_expect(res != 0, 1)) {
        if (__builtin_expect(PAF_Resource_GetPageNodeByID(res, (s32)name, (s32)&sp) != 0, 0)) return r;
        r = PageRoot((void *)sp);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZNK3paf4View8PageRootEPKc);
#endif

#if FW_VERSION < 201
void paf::View::SetVirtualScreenSize(void *node, int w, int h) {
    paf::PhScene *scene = (paf::PhScene *)*func_0000ED54((s32)node);
    s32 k = 500;
    paf::PhCamera *cam = (paf::PhCamera *)scene->GetCamera(0);
    cam->SetVirtualScreen((float)w, (float)h, (float)k);
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View20SetVirtualScreenSizeEPvii);
#endif

#if FW_VERSION < 201
void paf::View::SetVirtualScreenSize(char const *name, int w, int h) {
    s32 node;

    if (resource == 0) {
        return;
    }
    if (PAF_Resource_GetPageNodeByID(resource, (s32) name, (s32) &node) != 0) {
        return;
    }
    SetVirtualScreenSize((void *) node, w, h);
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View20SetVirtualScreenSizeEPKcii);
#endif

#if FW_VERSION < 201
/* creates the widget of a resource node, and the ones below it */
#endif

#if FW_VERSION == 100
void paf::View::CreateWidget(s32 node, paf::PhWidget *parent) {
    s32 type = PAF_Resource_DOMGetNodeType(node);
    const char *id = PAF_Resource_DOMGetNodeID(resource, node);
    paf::PhWidget *w;
    const PafIconButtonData *d2;    /* one variable for the XMItem and icon button cases: reproduces the original source */
    switch (type) {
    case PAF_NODE_WIDGET: {
        paf::PhWidget *w = new paf::PhWidget(parent, 0);
        *func_0000ED54(node) = (s32) w;
        w->node = node;
        SetWidgetData(node, w, (const PafWidgetData *) PAF_Resource_DOMGetNodeData(node), id);
        s32 child;
        PAF_Resource_DOMGetNodeFirstChild(node, &child);
        while (child != 0) {
            CreateWidget(child, w);
            PAF_Resource_DOMGetNodeNext(child, &child);
        }
        break;
    }
    case PAF_NODE_PLANE: {
        const PafPlaneData *d = (const PafPlaneData *) PAF_Resource_DOMGetNodeData(node);
        if (d->shadow == 0) {
            w = new paf::PhPlane(parent, 0);
        } else {
            w = new paf::PhPlane(parent, new paf::PhAppearTextPlane(0));
            w->vfunc6C(0x19, d->shadow);
        }
        *func_0000ED54(node) = (s32) w;
        w->node = node;
        SetWidgetData(node, w, d, id);
        w->vfunc6C(0xF, d->blend);
        SetWidgetTex(w, 0, &d->tex, paf::SurfaceRCPtr<paf::Surface>());
        s32 child;
        PAF_Resource_DOMGetNodeFirstChild(node, &child);
        while (child != 0) {
            CreateWidget(child, w);
            PAF_Resource_DOMGetNodeNext(child, &child);
        }
        break;
    }
    case PAF_NODE_BUTTON: {
        const PafButtonData *d = (const PafButtonData *) PAF_Resource_DOMGetNodeData(node);
        if (d->shadowTex.offset != -1) {
            w = new paf::PhButton(parent, new paf::PhAppearBtnShadow(0));
            SetWidgetTex(w, 3, &d->shadowTex, paf::SurfaceRCPtr<paf::Surface>());
        } else {
            w = new paf::PhButton(parent, 0);
        }
        *func_0000ED54(node) = (s32) w;
        w->node = node;
        SetWidgetData(node, w, d, id);
        w->vfunc6C(0xF, d->blend);
        SetWidgetTex(w, 0, &d->tex, paf::SurfaceRCPtr<paf::Surface>());
        SetWidgetTex(w, 2, &d->focusTex, defaultTex[0]);
        SetWidgetText(w, 0, &d->text);
        w->SetStyle(1, 0xF, 0xFFFF);
        SetWidgetEvent(node, w, "onPush", &jsNames[21], 0x80001, &d->onPush);
        SetWidgetEvent(node, w, "onFocusIn", &jsNames[22], 0x20001, &d->onFocusIn);
        SetWidgetEvent(node, w, "onFocusOut", &jsNames[23], 0x20002, &d->onFocusOut);
        SetWidgetEvent(node, w, "onFocusLeft", &jsNames[24], 0x20005, &d->onFocusLeft);
        SetWidgetEvent(node, w, "onFocusRight", &jsNames[25], 0x20006, &d->onFocusRight);
        SetWidgetEvent(node, w, "onFocusUp", &jsNames[26], 0x20003, &d->onFocusUp);
        SetWidgetEvent(node, w, "onFocusDown", &jsNames[27], 0x20004, &d->onFocusDown);
        SetWidgetEvent(node, w, "onContextMenu", &jsNames[36], 0x80002, &d->onContextMenu);
        SetWidgetSound(w, "onPush(Sound)", 0x80003, defaultSound[0]);
        SetWidgetSound(w, "onCancel(Sound)", 0x80004, defaultSound[1]);
        SetWidgetSound(w, "onFocusUpDown(Sound)", 0x80005, defaultSound[2]);
        SetWidgetSound(w, "onFocusLeftRight(Sound)", 0x80006, defaultSound[3]);
        break;
    }
    case PAF_NODE_XMLIST: {
        paf::PhXmList *list = new paf::PhXmList(parent, 0);
        *func_0000ED54(node) = (s32) list;
        w = list;
        const PafXmListData *d = (const PafXmListData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d, id);
        list->SetItemNum(d->itemNum);
        SetWidgetEvent(node, w, "onPush", &jsNames[36], 0x80001, &d->onPush);
        SetWidgetEvent(node, w, "onFocusLeft", &jsNames[36], 0x20005, &d->onFocusLeft);
        SetWidgetEvent(node, w, "onFocusRight", &jsNames[36], 0x20006, &d->onFocusRight);
        SetWidgetEvent(node, w, "onContextMenu", &jsNames[36], 0x80002, &d->onContextMenu);
        SetWidgetEvent(node, w, "onCursorMove", &jsNames[36], 0x80003, &d->onCursorMove);
        SetWidgetEvent(node, w, "onScrollIn", &jsNames[36], 0x80004, &d->onScrollIn);
        SetWidgetEvent(node, w, "onScrollOut", &jsNames[36], 0x80005, &d->onScrollOut);
        SetWidgetSound(w, "onPush(Sound)", 0x80001, defaultSound[6]);
        SetWidgetSound(w, "onCursorMove(Sound)", 0x80003, defaultSound[7]);
        break;
    }
    case PAF_NODE_PROGRESS: {
        paf::PhProgress *progress = new paf::PhProgress(parent, 0);
        *func_0000ED54(node) = (s32) progress;
        w = progress;
        const PafProgressData *d = (const PafProgressData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d, id);
        progress->SetMaxValue(d->maxValue);
        progress->SetValue(d->value);
        SetWidgetTex(w, 1, &d->tex1, defaultTex[1]);
        SetWidgetTex(w, 2, &d->tex2, defaultTex[2]);
        SetWidgetTex(w, 3, &d->tex3, defaultTex[3]);
        break;
    }
    case PAF_NODE_SCROLL: {
        paf::PhScroll *scroll = new paf::PhScroll(parent, 0);
        *func_0000ED54(node) = (s32) scroll;
        w = scroll;
        const PafScrollData *d = (const PafScrollData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d, id);
        scroll->SetMaxValue(d->maxValue);
        scroll->SetVisibleAmount(d->visibleAmount);
        scroll->SetValue(d->value);
        SetWidgetTex(w, 1, &d->tex1, defaultTex[4]);
        SetWidgetTex(w, 2, &d->tex2, defaultTex[5]);
        SetWidgetTex(w, 3, &d->tex3, defaultTex[6]);
        SetWidgetTex(w, 4, &d->tex4, defaultTex[7]);
        SetWidgetTex(w, 5, &d->tex5, defaultTex[8]);
        break;
    }
    case PAF_NODE_MENU_LIST: {
        paf::PhMenuList *w = new paf::PhMenuList(parent, 0);
        *func_0000ED54(node) = (s32) w;
        s32 child;
        bool hasScroll = false;
        s32 items = 0;
        PAF_Resource_DOMGetNodeFirstChild(node, &child);
        while (child != 0) {
            s32 childType = PAF_Resource_DOMGetNodeType(child);
            const char *childId = PAF_Resource_DOMGetNodeID(resource, child);
            switch (childType) {
            case PAF_NODE_SCROLL:
                if (!hasScroll) {
                    paf::PhScroll *scroll = new paf::PhScroll(w, 0);
                    *func_0000ED54(child) = (s32) scroll;
                    const PafScrollData *sd = (const PafScrollData *) PAF_Resource_DOMGetNodeData(child);
                    SetWidgetData(child, scroll, sd, id);
                    scroll->SetMaxValue(sd->maxValue);
                    scroll->SetVisibleAmount(sd->visibleAmount);
                    scroll->SetValue(sd->value);
                    SetWidgetTex(scroll, 1, &sd->tex1, defaultTex[4]);
                    SetWidgetTex(scroll, 2, &sd->tex2, defaultTex[5]);
                    SetWidgetTex(scroll, 3, &sd->tex3, defaultTex[6]);
                    SetWidgetTex(scroll, 4, &sd->tex4, defaultTex[7]);
                    SetWidgetTex(scroll, 5, &sd->tex5, defaultTex[8]);
                    if (childId != 0) {
                        func_00002464((s32) &scroll->name, childId);
                    }
                    hasScroll = true;
                }
                break;
            case PAF_NODE_MENU_ITEM:
                items++;
                break;
            }
            PAF_Resource_DOMGetNodeNext(child, &child);
        }
        const PafMenuListData *d = (const PafMenuListData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d, id);
        w->vfuncC8(items, d->unk40, d->unk44, 3);
        w->SetDispNum(d->selectable);
        w->SetSelected(d->selected);
        w->vfunc70(0x30, d->animTime);
        SetWidgetTex(w, 10, &d->focusTex, defaultTex[0]);
        SetWidgetTex(w, 4, 0, defaultTex[10]);
        SetWidgetTex(w, 5, 0, defaultTex[11]);
        SetWidgetEvent(node, w, "onPush", &jsNames[36], 0x80004, &d->onPush);
        SetWidgetEvent(node, w, "onCursorMove", &jsNames[36], 0x80006, &d->onCursorMove);
        SetWidgetEvent(node, w, "onScrollIn", &jsNames[36], 0x80001, &d->onScrollIn);
        SetWidgetEvent(node, w, "onScrollOut", &jsNames[36], 0x80002, &d->onScrollOut);
        SetWidgetEvent(node, w, "onFocusIn", &jsNames[36], 0x20001, &d->onFocusIn);
        SetWidgetEvent(node, w, "onFocusOut", &jsNames[36], 0x20002, &d->onFocusOut);
        SetWidgetEvent(node, w, "onFocusLeft", &jsNames[36], 0x20005, &d->onFocusLeft);
        SetWidgetEvent(node, w, "onFocusRight", &jsNames[36], 0x20006, &d->onFocusRight);
        SetWidgetEvent(node, w, "onFocusUp", &jsNames[36], 0x20003, &d->onFocusUp);
        SetWidgetEvent(node, w, "onFocusDown", &jsNames[36], 0x20004, &d->onFocusDown);
        SetWidgetSound(w, "onCancel(Sound)", 0x80003, defaultSound[10]);
        SetWidgetSound(w, "onPush(Sound)", 0x80007, defaultSound[11]);
        SetWidgetSound(w, "onCursorMove(Sound)", 0x80008, defaultSound[12]);
        break;
    }
    case PAF_NODE_TEXT: {
        paf::PhText *text = new paf::PhText(parent, 0);
        *func_0000ED54(node) = (s32) text;
        w = text;
        const PafTextData *d = (const PafTextData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d, id);
        w->vfunc6C(0xF, d->blend);
        SetWidgetText(w, 0, &d->text);
        w->vfunc6C(0x24, d->align);
        w->vfunc70(0x1B, d->fontSize);
        w->vfunc74(0x25, vec4(d->topColor[0], d->topColor[1], d->topColor[2], 1.0f));
        w->vfunc74(0x26, vec4(d->bottomColor[0], d->bottomColor[1], d->bottomColor[2], 1.0f));
        w->vfunc70(0x1C, d->unk74);
        w->vfunc70(0x1D, d->unk78);
        w->vfunc70(0x1E, d->unk7C);
        w->vfunc70(0x1F, d->unk80);
        w->vfunc70(0x20, d->unk84);
        w->vfunc68(0x21, d->multiline != 0);
        w->vfunc6C(0x22, d->vAlign);
        w->vfunc68(0x23, d->unk53 != 0);
        w->vfunc68(0x2B, d->unk54 != 0);
        w->vfunc74(0x2C, vec4(d->shadowOffset[0], d->shadowOffset[1], d->shadowOffset[2], 1.0f));
        w->vfunc74(0x2D, vec4(d->shadowColor[0], d->shadowColor[1], d->shadowColor[2], d->shadowColor[3]));
        break;
    }
    case PAF_NODE_NUM_SPIN: {
        void *jsName = &jsNames[36];
        paf::PhNumSpin *spin;
        if (id != 0) {      /* identical arms: reproduces the original source */
            spin = new paf::PhNumSpin(parent, 0);
        } else {
            spin = new paf::PhNumSpin(parent, 0);
        }
        *func_0000ED54(node) = (s32) spin;
        w = spin;
        const PafNumSpinData *d = (const PafNumSpinData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d, id);
        spin->Create(d->minValue, d->maxValue, d->loop != 0, d->digits, 0, 0);
        spin->SetSelected(d->selected);
        w->vfunc68(0x32, d->zeroFill != 0);
        w->vfunc70(0x33, d->digitWidth);
        SetWidgetTex(w, 8, 0, defaultTex[0]);
        SetWidgetTex(w, 2, &d->upTex, defaultTex[10]);
        SetWidgetTex(w, 3, &d->downTex, defaultTex[11]);
        SetWidgetEvent(node, w, "onDecide", jsName, 0x80002, &d->onDecide);
        SetWidgetEvent(node, w, "onCancel", jsName, 0x80003, &d->onCancel);
        SetWidgetEvent(node, w, "onRollIn", jsName, 0x80005, &d->onRollIn);
        SetWidgetEvent(node, w, "onRollOut", jsName, 0x80006, &d->onRollOut);
        SetWidgetEvent(node, w, "onFocusIn", jsName, 0x20001, &d->onFocusIn);
        SetWidgetEvent(node, w, "onFocusOut", jsName, 0x20002, &d->onFocusOut);
        SetWidgetEvent(node, w, "onFocusLeft", jsName, 0x20005, &d->onFocusLeft);
        SetWidgetEvent(node, w, "onFocusRight", jsName, 0x20006, &d->onFocusRight);
        SetWidgetSound(w, "onDecide(Sound)", 0x80007, defaultSound[16]);
        SetWidgetSound(w, "onCancel(Sound)", 0x80008, defaultSound[17]);
        SetWidgetSound(w, "onItemRoll(Sound)", 0x80009, defaultSound[18]);
        break;
    }
    case PAF_NODE_LIST: {
        paf::PhList *w = new paf::PhList(parent, 0);
        *func_0000ED54(node) = (s32) w;
        s32 child;
        bool hasScroll = false;
        s32 items = 0;
        PAF_Resource_DOMGetNodeFirstChild(node, &child);
        while (child != 0) {
            s32 childType = PAF_Resource_DOMGetNodeType(child);
            const char *childId = PAF_Resource_DOMGetNodeID(resource, child);
            switch (childType) {
            case PAF_NODE_SCROLL:
                if (!hasScroll) {
                    paf::PhScroll *scroll = new paf::PhScroll(w, 0);
                    *func_0000ED54(child) = (s32) scroll;
                    const PafScrollData *sd = (const PafScrollData *) PAF_Resource_DOMGetNodeData(child);
                    SetWidgetData(child, scroll, sd, id);
                    scroll->SetMaxValue(sd->maxValue);
                    scroll->SetVisibleAmount(sd->visibleAmount);
                    scroll->SetValue(sd->value);
                    SetWidgetTex(scroll, 1, &sd->tex1, defaultTex[4]);
                    SetWidgetTex(scroll, 2, &sd->tex2, defaultTex[5]);
                    SetWidgetTex(scroll, 3, &sd->tex3, defaultTex[6]);
                    SetWidgetTex(scroll, 4, &sd->tex4, defaultTex[7]);
                    SetWidgetTex(scroll, 5, &sd->tex5, defaultTex[8]);
                    if (childId != 0) {
                        func_00002464((s32) &scroll->name, childId);
                    }
                    hasScroll = true;
                }
                break;
            case PAF_NODE_LIST_ITEM:
                items++;
                break;
            }
            PAF_Resource_DOMGetNodeNext(child, &child);
        }
        const PafListData *d = (const PafListData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d, id);
        w->vfuncC8(items, d->unk40, d->unk44, 3);
        w->vfunc70(0x30, d->animTime);
        SetWidgetTex(w, 4, 0, defaultTex[10]);
        SetWidgetTex(w, 5, 0, defaultTex[11]);
        SetWidgetEvent(node, w, "onScrollIn", &jsNames[36], 0x80001, &d->onScrollIn);
        SetWidgetEvent(node, w, "onScrollOut", &jsNames[36], 0x80002, &d->onScrollOut);
        SetWidgetEvent(node, w, "onFocusIn", &jsNames[36], 0x20001, &d->onFocusIn);
        SetWidgetEvent(node, w, "onFocusOut", &jsNames[36], 0x20002, &d->onFocusOut);
        SetWidgetEvent(node, w, "onFocusLeft", &jsNames[36], 0x20005, &d->onFocusLeft);
        SetWidgetEvent(node, w, "onFocusRight", &jsNames[36], 0x20006, &d->onFocusRight);
        SetWidgetEvent(node, w, "onFocusUp", &jsNames[36], 0x20003, &d->onFocusUp);
        SetWidgetEvent(node, w, "onFocusDown", &jsNames[36], 0x20004, &d->onFocusDown);
        SetWidgetSound(w, "onCancel(Sound)", 0x80003, defaultSound[8]);
        break;
    }
    case PAF_NODE_IPADDR: {
        paf::PhIPAddr *addr = new paf::PhIPAddr(parent);
        *func_0000ED54(node) = (s32) addr;
        w = addr;
        const PafIPAddrData *d = (const PafIPAddrData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d, id);
        addr->SetValue((u8 *) d->addr);
        SetWidgetTex(w, 6, &d->upTex, defaultTex[10]);
        SetWidgetTex(w, 7, 0, defaultTex[11]);
        SetWidgetTex(w, 8, &d->focusTex, defaultTex[0]);
        SetWidgetEvent(node, w, "onDecide", &jsNames[36], 0x80001, &d->onDecide);
        SetWidgetEvent(node, w, "onCancel", &jsNames[36], 0x80002, &d->onCancel);
        SetWidgetEvent(node, w, "onDigitSwitch", &jsNames[36], 0x80004, &d->onDigitSwitch);
        SetWidgetEvent(node, w, "onFocusIn", &jsNames[36], 0x20001, &d->onFocusIn);
        SetWidgetEvent(node, w, "onFocusOut", &jsNames[36], 0x20002, &d->onFocusOut);
        SetWidgetEvent(node, w, "onFocusUp", &jsNames[36], 0x20003, &d->onFocusUp);
        SetWidgetEvent(node, w, "onFocusDown", &jsNames[36], 0x20004, &d->onFocusDown);
        SetWidgetEvent(node, w, "onFocusLeft", &jsNames[36], 0x20005, &d->onFocusLeft);
        SetWidgetEvent(node, w, "onFocusRight", &jsNames[36], 0x20006, &d->onFocusRight);
        SetWidgetSound(w, "onCancel(Sound)", 0x80005, defaultSound[10]);
        SetWidgetSound(w, "onPush(Sound)", 0x80006, defaultSound[11]);
        SetWidgetSound(w, "onCursorMove(Sound)", 0x80007, defaultSound[12]);
        SetWidgetSound(w, "onItemRoll(Sound)", 0x80008, defaultSound[18]);
        break;
    }
    case PAF_NODE_CLOCK: {
        paf::PhClock *w = new paf::PhClock(parent);
        *func_0000ED54(node) = (s32) w;
        u32 flags = 0;
        const PafClockData *d = (const PafClockData *) PAF_Resource_DOMGetNodeData(node);
        if (d->focusable == 1) {
            flags = 1;
        }
        paf::PhClock::datetime_t time;
        PafRtcTime now;
        sceRtcGetCurrentClockLocalTime(&now);
        time.year = now.year;
        time.month = now.month;
        time.day = now.day;
        time.hour = now.hour;
        time.min = now.minute;
        time.sec = now.second;
        w->Create(&time, flags, PafWStr(L"AM"), PafWStr(L"PM"), 0x10, 2, d->interval);
        SetWidgetData(node, w, d, id);
        SetWidgetText(w, 0x10, &d->dateSeparator);
        SetWidgetText(w, 0x11, &d->timeSeparator);
        SetWidgetTex(w, 0xF, 0, defaultTex[0]);
        SetWidgetTex(w, 0xD, &d->upTex, defaultTex[10]);
        SetWidgetTex(w, 0xE, 0, defaultTex[11]);
        SetWidgetEvent(node, w, "onTick", &jsNames[36], 0x80003, &d->onTick);
        SetWidgetEvent(node, w, "onDecide", &jsNames[36], 0x80001, &d->onDecide);
        SetWidgetEvent(node, w, "onCancel", &jsNames[36], 0x80002, &d->onCancel);
        SetWidgetEvent(node, w, "onFocusIn", &jsNames[36], 0x20001, &d->onFocusIn);
        SetWidgetEvent(node, w, "onFocusOut", &jsNames[36], 0x20002, &d->onFocusOut);
        SetWidgetEvent(node, w, "onFocusLeft", &jsNames[36], 0x20005, &d->onFocusLeft);
        SetWidgetEvent(node, w, "onFocusRight", &jsNames[36], 0x20006, &d->onFocusRight);
        SetWidgetEvent(node, w, "onFocusUp", &jsNames[36], 0x20003, &d->onFocusUp);
        SetWidgetEvent(node, w, "onFocusDown", &jsNames[36], 0x20004, &d->onFocusDown);
        SetWidgetSound(w, "onDecide(Sound)", 0x80004, defaultSound[19]);
        SetWidgetSound(w, "onCancel(Sound)", 0x80005, defaultSound[20]);
        SetWidgetSound(w, "onItemRoll(Sound)", 0x80006, defaultSound[21]);
        break;
    }
    case PAF_NODE_ITEM_LIST: {
        Class_000D8450 *w = new Class_000D8450(parent, 0);
        *func_0000ED54(node) = (s32) w;
        s32 child;
        bool hasScroll = false;
        s32 items = 0;
        PAF_Resource_DOMGetNodeFirstChild(node, &child);
        while (child != 0) {
            s32 childType = PAF_Resource_DOMGetNodeType(child);
            const char *childId = PAF_Resource_DOMGetNodeID(resource, child);
            switch (childType) {
            case PAF_NODE_SCROLL:
                if (!hasScroll) {
                    paf::PhScroll *scroll = new paf::PhScroll(w, 0);
                    *func_0000ED54(child) = (s32) scroll;
                    const PafScrollData *sd = (const PafScrollData *) PAF_Resource_DOMGetNodeData(child);
                    SetWidgetData(child, scroll, sd, id);
                    scroll->SetMaxValue(sd->maxValue);
                    scroll->SetVisibleAmount(sd->visibleAmount);
                    scroll->SetValue(sd->value);
                    SetWidgetTex(scroll, 1, &sd->tex1, defaultTex[4]);
                    SetWidgetTex(scroll, 2, &sd->tex2, defaultTex[5]);
                    SetWidgetTex(scroll, 3, &sd->tex3, defaultTex[6]);
                    SetWidgetTex(scroll, 4, &sd->tex4, defaultTex[7]);
                    SetWidgetTex(scroll, 5, &sd->tex5, defaultTex[8]);
                    if (childId != 0) {
                        func_00002464((s32) &scroll->name, childId);
                    }
                    hasScroll = true;
                }
                break;
            case PAF_NODE_ITEM_LIST_ITEM:
                items++;
                break;
            }
            PAF_Resource_DOMGetNodeNext(child, &child);
        }
        const PafItemListData *d = (const PafItemListData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d, id);
        w->SetRows(items, 0.0f);
        w->vfunc70(0x30, d->animTime);
        SetWidgetEvent(node, w, "onFocusIn", &jsNames[36], 0x20001, &d->onFocusIn);
        SetWidgetEvent(node, w, "onFocusOut", &jsNames[36], 0x20002, &d->onFocusOut);
        SetWidgetEvent(node, w, "onFocusLeft", &jsNames[36], 0x20005, &d->onFocusLeft);
        SetWidgetEvent(node, w, "onFocusRight", &jsNames[36], 0x20006, &d->onFocusRight);
        SetWidgetSound(w, "onCancel(Sound)", 0x80001, defaultSound[9]);
        items = 0;
        PAF_Resource_DOMGetNodeFirstChild(node, &child);
        while (child != 0) {
            if (PAF_Resource_DOMGetNodeType(child) == PAF_NODE_ITEM_LIST_ITEM) {
                const PafListItemData *item = (const PafListItemData *) PAF_Resource_DOMGetNodeData(child);
                switch (item->left.type) {
                case 0x401:
                    SetWidgetText(w, items << 16 | 0xC8, &item->left);
                    break;
                case 0x402:
                    SetWidgetTex(w, items << 16 | 0xC8, &item->left, paf::SurfaceRCPtr<paf::Surface>());
                    break;
                }
                switch (item->right.type) {
                case 0x401:
                    SetWidgetText(w, items << 16 | 0xC9, &item->right);
                    break;
                case 0x402:
                    SetWidgetTex(w, items << 16 | 0xC9, &item->right, paf::SurfaceRCPtr<paf::Surface>());
                    break;
                }
                items++;
            }
            PAF_Resource_DOMGetNodeNext(child, &child);
        }
        break;
    }
    default:
        sce_paf_private_printf("Error: unknown widget type. (type=%d).\n", type);
        break;
    case PAF_NODE_XMITEM: {
        paf::PhXmItem *item = new paf::PhXmItem(parent, 0);
        *func_0000ED54(node) = (s32) item;
        w = item;
        d2 = (const PafIconButtonData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d2, id);
        SetWidgetTex(w, 0, &d2->tex, paf::SurfaceRCPtr<paf::Surface>());
        SetWidgetTex(w, 0xE, &d2->onPush, paf::SurfaceRCPtr<paf::Surface>());
        SetWidgetTex(w, 7, &d2->onFocusIn, paf::SurfaceRCPtr<paf::Surface>());
        break;
    }
    case PAF_NODE_ICON_BUTTON: {
        d2 = (const PafIconButtonData *) PAF_Resource_DOMGetNodeData(node);
        paf::PhButton *button = new paf::PhButton(parent, 0);
        *func_0000ED54(node) = (s32) button;
        button->node = node;
        SetWidgetData(node, button, d2, id);
        button->vfunc6C(0xF, d2->blend);
        SetWidgetTex(button, 0, &d2->tex, paf::SurfaceRCPtr<paf::Surface>());
        SetWidgetEvent(node, button, "onPush", &jsNames[21], 0x80001, &d2->onPush);
        SetWidgetEvent(node, button, "onFocusIn", &jsNames[22], 0x20001, &d2->onFocusIn);
        SetWidgetEvent(node, button, "onFocusOut", &jsNames[23], 0x20002, &d2->onFocusOut);
        SetWidgetEvent(node, button, "onFocusLeft", &jsNames[24], 0x20005, &d2->onFocusLeft);
        SetWidgetEvent(node, button, "onFocusRight", &jsNames[25], 0x20006, &d2->onFocusRight);
        SetWidgetEvent(node, button, "onFocusUp", &jsNames[26], 0x20003, &d2->onFocusUp);
        SetWidgetEvent(node, button, "onFocusDown", &jsNames[27], 0x20004, &d2->onFocusDown);
        break;
    }
    case PAF_NODE_SPIN: {
        paf::PhItemSpin *w = new paf::PhItemSpin(parent, 0);
        *func_0000ED54(node) = (s32) w;
        s32 child;
        s32 items = 0;
        PAF_Resource_DOMGetNodeFirstChild(node, &child);
        while (child != 0) {
            if (PAF_Resource_DOMGetNodeType(child) == PAF_NODE_SPIN_ITEM) {
                items++;
            }
            PAF_Resource_DOMGetNodeNext(child, &child);
        }
        const PafSpinData *d = (const PafSpinData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d, id);
        w->SetItemCount(items, d->loop != 0);
        w->SetSelected(d->selected);
        SetWidgetTex(w, 8, 0, defaultTex[0]);
        SetWidgetTex(w, 2, &d->upTex, defaultTex[10]);
        SetWidgetTex(w, 3, &d->downTex, defaultTex[11]);
        SetWidgetEvent(node, w, "onDecide", &jsNames[36], 0x80002, &d->onDecide);
        SetWidgetEvent(node, w, "onCancel", &jsNames[36], 0x80003, &d->onCancel);
        SetWidgetEvent(node, w, "onRollIn", &jsNames[36], 0x80005, &d->onRollIn);
        SetWidgetEvent(node, w, "onRollOut", &jsNames[36], 0x80006, &d->onRollOut);
        SetWidgetEvent(node, w, "onFocusIn", &jsNames[36], 0x20001, &d->onFocusIn);
        SetWidgetEvent(node, w, "onFocusOut", &jsNames[36], 0x20002, &d->onFocusOut);
        SetWidgetEvent(node, w, "onFocusLeft", &jsNames[36], 0x20005, &d->onFocusLeft);
        SetWidgetEvent(node, w, "onFocusRight", &jsNames[36], 0x20006, &d->onFocusRight);
        SetWidgetSound(w, "onDecide(Sound)", 0x80007, defaultSound[13]);
        SetWidgetSound(w, "onCancel(Sound)", 0x80008, defaultSound[14]);
        SetWidgetSound(w, "onItemRoll(Sound)", 0x80009, defaultSound[15]);
        items = 0;
        PAF_Resource_DOMGetNodeFirstChild(node, &child);
        while (child != 0) {
            if (PAF_Resource_DOMGetNodeType(child) == PAF_NODE_SPIN_ITEM) {
                const PafRef *item = (const PafRef *) PAF_Resource_DOMGetNodeData(child);
                switch (item->type) {
                case 0x401:
                    SetWidgetText(w, items << 16 | 9, item);
                    break;
                case 0x402:
                    SetWidgetTex(w, items << 16 | 9, item, paf::SurfaceRCPtr<paf::Surface>());
                    break;
                }
                items++;
            }
            PAF_Resource_DOMGetNodeNext(child, &child);
        }
        break;
    }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_000052B0);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD61C);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD624);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD62C);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD634);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini", D_000D0068);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini", D_000CE51C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini", D_000EAE5C);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini", D_000E909C);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini", D_000EAE1C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini", func_000060A4);
#endif

INCLUDE_RODATA("nonmatchings/pafmini", D_000D17B4);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D17BC);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D17C0);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini", D_000FD6D4);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD6E4);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD6F4);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD708);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD718);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD72C);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD73C);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD74C);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD760);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD778);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD790);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD7AC);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD7C0);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD7D8);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD7F0);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD808);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD824);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD838);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD84C);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD864);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD870);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD87C);

INCLUDE_RODATA("nonmatchings/pafmini", D_000FD884);
#endif

INCLUDE_RODATA("nonmatchings/pafmini", D_000D17C8);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D17F0);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D1810);

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini", D_000D012C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini", D_000CE5E0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini", D_000D1814);
#endif

INCLUDE_RODATA("nonmatchings/pafmini", D_000D182C);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D1854);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D1874);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D1894);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D18B0);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D18CC);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D18F0);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D1918);

INCLUDE_RODATA("nonmatchings/pafmini", D_000D191C);

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini", D_000D1920);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_00007EA0);
#endif

#if FW_VERSION == 100
extern const u32 k_cst4_pad_FD9D8[2] __attribute__((section(".rodata.cst8"))) = { 0, 0 };
#endif

#if FW_VERSION < 200
#if FW_VERSION >= 150
extern const u32 k_one_82A4[3] __attribute__((aligned(4))) = { 0x3F800000, 0, 0 };
#endif
void paf::View::SetWidgetData(s32 node, paf::PhWidget *w, const PafWidgetData *d, const char *name) {
    if (name != NULL) {
        func_00002464((s32) &w->name, name);
    }

#if FW_VERSION >= 150
    float one = ((const float *)k_one_82A4)[0];
#else
    float one = 1.0f;
#endif
    w->SetPos_ontimer(vec4(d->pos[0], d->pos[1], d->pos[2], one), (paf::PhWidget *)NULL);
    w->KillTimerCB(0x1000001);

    w->vfunc50(vec4(d->color[0], d->color[1], d->color[2], d->color[3]));
    w->KillTimerCB(0x1000002);

    w->vfunc58(vec4(d->size[0], d->size[1], d->size[2], one));
    w->KillTimerCB(0x1000004);

    w->SetScale_ontimer(vec4(d->scale[0], d->scale[1], d->scale[2], one));
    w->KillTimerCB(0x1000005);

    w->vfunc6C(0xE, d->style);
#if FW_VERSION >= 150
    extern const char D_000D1484[];
    SetWidgetEvent(node, w, D_000D1484, &jsNames[18], 0x2000A, &d->onInit);
#else
    SetWidgetEvent(node, w, "onInit", &jsNames[18], 0x2000A, &d->onInit);
#endif
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini", func_00008330);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0003419C(u8 *, u8 *, u32 *);
#endif
#if FW_VERSION < 201
extern "C" paf::SurfaceRCPtr<paf::Surface> func_0000A614(const paf::View *, s32);
#endif

#if FW_VERSION < 200
void paf::View::SetWidgetTex(paf::PhWidget *w, s32 id, const PafRef *ref, const paf::SurfaceRCPtr<paf::Surface> &deflt) {
    int h;
    func_0003419C((u8 *)this->resource, (u8 *) ref, (u32 *)&h);
    if (h != 0) {
        paf::SurfaceRCPtr<paf::Surface> tex = func_0000A614(this, h);
        w->SetTexture(tex, id);
    } else {
        w->SetTexture(deflt, id);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000853C);
#endif

#if FW_VERSION < 201
extern "C" s32 *func_0000A928(s32 *, const u16 *, s32);
extern "C" s32 PAF_Resource_ResolveRefString(s32, s32, s32, u16 *, s32 *, u32 *);

void paf::View::SetWidgetText(paf::PhWidget *w, s32 id, const PafRef *ref) {
    u16 type;
    s32 t[2];
    s32 pad[4];
    s32 str;
    u32 len;
    s32 k = ((s32 *) D_000E15A8)[0x90 / 4];
    PAF_Resource_ResolveRefString((s32) this->resource, (s32) ref, k, &type, &str, &len);
    if (str != 0 && type != 0) {
        if (type == 1)
            len >>= 1;
        t[0] = (s32) &D_000E6034;
        t[1] = 0;
        func_0000A928(t, (const u16 *) str, len - 1);
        w->vfuncB0(t, id);
        ((void (*)(void *)) func_0000A8F8)(t);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00008618);
#endif

#if FW_VERSION < 201
void func_000087DC(void) {

}

struct Alloc_86DC {
    ~Alloc_86DC() {}
};

struct Str_86DC {
    const char *data;
    u32 len;
    u32 cap;
    u32 unk;
    Str_86DC(const Alloc_86DC & = Alloc_86DC()) : data((const char *)&D_000E6030), len(0) {}
    ~Str_86DC() { ((void (*)(Str_86DC *))func_000021EC)(this); }
};

struct Str_8918;
extern "C" {
void func_00034270(void *, const PafRef *, void **);
s32 func_00008918(void *, const char *, Str_8918 *, Str_8918 *);
PSJSValue func_00008E78(void *, void *);
PSJSValue func_0001ADF8(void *, void *);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0003419C(u8 *, u8 *, u32 *);
#endif

#if FW_VERSION < 201
void paf::View::SetWidgetEvent(s32 node, paf::PhHandler *w, const char *name, void *jsName, s32 event, const PafRef *ref) {
    switch (ref->type) {
    case 0x400: {
        void *str;
        func_00034270(this->resource, ref, &str);
        if (str != 0) {
            Str_86DC s0, s1;
            s32 kind = func_00008918(this, (const char *)str, (Str_8918 *)&s0, (Str_8918 *)&s1);
            if (kind == 1) {
                s32 cb = FindSound(s1.data);
                w->SetCallBack(event, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))cb, (void *)node);
            } else if (kind == 2) {
                PSJSValue v0 = func_00008E78(this, (void *)node);
                PSJSValue v1 = func_0001ADF8(&this->jsContext, (void *)s1.data);
                v0.SetAttr(*(const psjsname *)jsName, *(const PSJSValue *)(&v1));
            }
        }
        break;
    }
    case 0x407: {
        s32 val;
        func_0003419C((u8 *)this->resource, (u8 *)ref, (u32 *)&val);
        if (val != 0) {
            w->SetCallBack(event, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_00005518, (void *)val);
        }
        break;
    }
    case 0x408: {
        s32 val;
        func_0003419C((u8 *)this->resource, (u8 *)ref, (u32 *)&val);
        if (val != 0) {
            w->SetCallBack(event, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_000055A4, (void *)val);
        }
        break;
    }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_000086DC);
#endif

#if FW_VERSION < 201
void paf::View::SetWidgetSound(paf::PhHandler *w, const char *name, s32 event, void *sound) {
    if (sound != 0) {
        w->SetCallBack(event | 0x100000, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_00005570, sound);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_000088E0);
#endif

#if FW_VERSION < 201
struct Alloc_8918 { ~Alloc_8918() {} };
struct S2B94;
extern "C" S2B94 *func_0000A9DC(S2B94 *, S2B94 *, int, int);
extern "C" s32 sce_paf_private_strncmp(const char *, const char *, u32);
extern "C" s32 func_0000AA38(const S2B94 *, const char *, u32, u32);
extern "C" char D_000D17B4[], D_000D17BC[], D_000D17C0[];

struct Str_8918 {
    char *p;
    u32 n;
    u32 pad[2];
    Str_8918(const char *s, const Alloc_8918 & = Alloc_8918()) : p((char *)&D_000E6030), n(0) {
        func_00002464((s32)this, (const char *)s);
    }
    ~Str_8918() {
        ((void (*)(void *))func_000021EC)(this);
    }
    Str_8918 &operator=(const Str_8918 &o) {
        func_00002F1C((s32)this, (s32)&o);
        return *this;
    }
    s32 find(const char *s, u32 pos) const {
        return func_0000AA38((const S2B94 *)this, s, pos, sce_paf_private_strlen((s32)s));
    }
    Str_8918 substr(u32 pos, u32 len) const {
        return ((Str_8918 (*)(const Str_8918 *, u32, u32))func_0000A9DC)(this, pos, len);
    }
};

extern "C" s32 func_00008918(void *, const char *path, Str_8918 *out1, Str_8918 *out2) {
    switch (path[0]) {
    case 's':
        if (sce_paf_private_strncmp(path, D_000D17B4, 7) == 0) {
            Str_8918 s(path + 7);
            if (s.p[0] != '/') {
                return -1;
            }
            s32 pos = s.find(D_000D17BC, 1);
            *out1 = s.substr(1, pos - 1);
            *out2 = s.substr(pos + 1, -1);
            return 2;
        }
        break;
    case 'n':
        if (sce_paf_private_strncmp(path, D_000D17C0, 7) == 0) {
            Str_8918 s(path + 7);
            if (s.p[0] != '/') {
                return -1;
            }
            *out2 = s.substr(1, -1);
            return 1;
        }
        break;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00008918);
#endif

#if FW_VERSION < 200
#if FW_VERSION >= 150
extern "C" PafRbNode *func_0000D35C(PafRbNode *);
struct ViewCsLock_150 {
    ViewCsLock_150() { D_000FD410.Enter(); }
    ~ViewCsLock_150() { D_000FD410.Leave(); }
};
struct ViewTreeNode_150 {
    u8 pad[0x10];
    struct PafAnimTimer *val;
};
struct ViewTreeIt_150 {
    ViewTreeNode_150 *n;
    ViewTreeIt_150(ViewTreeNode_150 *p = 0) : n(p) {}
    ViewTreeIt_150(const ViewTreeIt_150 &o) : n(o.n) {}
    ~ViewTreeIt_150() {}
    bool operator!=(const ViewTreeIt_150 &o) const { return n != o.n; }
    static inline ViewTreeIt_150 begin(PafRbNode **r) { return ViewTreeIt_150((ViewTreeNode_150 *) func_0000D178(r)); }
} __attribute__((aligned(16)));
#endif

void paf::View::PsjsCompleteSuspend(void *view, void *func, void *arg, bool flag) {
    ViewNodeHolder *v = (ViewNodeHolder *) view;
    if (flag) {
#if FW_VERSION >= 150
        ViewCsLock_150 lk;
#else
        PafDispatchLock lk;
#endif
        s32 table;
        s32 node;
        if (PAF_Resource_DOMGetNodeTable(v->resource, 0x800, &table) == 0) {
            PAF_Resource_DOMGetNodeFirstChild(table, &node);
            while (node != 0) {
                paf::PhWidget *w = (paf::PhWidget *) *func_0000ED54(node);
                if (w) {
                    w->PauseAnim(true);
                }
                PAF_Resource_DOMGetNodeNext(node, &node);
            }
        }
        u8 *d = (u8 *) ((v->node && v->node->type == 9) ? v->node->data : 0);
        if (d) {
            d[0x2C] = 0;
        }
#if FW_VERSION >= 150
        ViewTreeIt_150 it((ViewTreeNode_150 *) func_0000D178((PafRbNode **) ((u8 *) v + 0x48)));
        while (it != ViewTreeIt_150(0)) {
            func_0000E2E8(it.n->val);
            it.n = (ViewTreeNode_150 *) func_0000D35C((PafRbNode *) it.n);
        }
#endif
    }
    if (func) {
        ((void (*)(void *)) func)(arg);
    }
}

void paf::View::PsjsCompleteResume(void *view, void *func, void *arg, bool flag) {
    ViewNodeHolder *v = (ViewNodeHolder *) view;
    if (flag) {
#if FW_VERSION >= 150
        ViewCsLock_150 lk;
#else
        PafDispatchLock lk;
#endif
        s32 table;
        s32 node;
        if (PAF_Resource_DOMGetNodeTable(v->resource, 0x800, &table) == 0) {
            PAF_Resource_DOMGetNodeFirstChild(table, &node);
            while (node != 0) {
                paf::PhWidget *w = (paf::PhWidget *) *func_0000ED54(node);
                if (w) {
                    w->StartAnim(true);
                }
                PAF_Resource_DOMGetNodeNext(node, &node);
            }
        }
        u8 *d = (u8 *) ((v->node && v->node->type == 9) ? v->node->data : 0);
        if (d) {
            d[0x2C] = 1;
        }
#if FW_VERSION >= 150
        ViewTreeIt_150 it((ViewTreeNode_150 *) func_0000D178((PafRbNode **) ((u8 *) v + 0x48)));
        while (it != ViewTreeIt_150(0)) {
            func_0000E33C(it.n->val);
            it.n = (ViewTreeNode_150 *) func_0000D35C((PafRbNode *) it.n);
        }
#endif
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View19PsjsCompleteSuspendEPvS1_S1_b);

INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View18PsjsCompleteResumeEPvS1_S1_b);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_00008E14);
#endif

#if FW_VERSION < 201
extern "C" void func_00008DCC(ViewNodeHolder *item, float t) {
    void *d = (item->node && item->node->type == 9) ? item->node->data : 0;
    if (d) {
        func_00013208(d, t);
    }
}

struct View_8E10 {
    u8 pad0[0x1A4 + PAF_P4_150];
    u8 map[0x10];
    s32 Method(s32 key, void *out);
};

s32 View_8E10::Method(s32 key, void *out) {
    s32 sp0[4];
    s32 sp10[4];
    s32 r;
    sp0[0] = 0;
    func_0000BBC0(sp10, (s32) this->map, (s32) &key);
    r = 0;
    s32 t = sp10[0];
    sp10[0] = 0;
    sp0[0] = t;
    if (t) {
        if (out) ((PSJSValue *)(out))->operator=(*(PSJSValue *)((void *) (t + 0x10)));
        r = 1;
    }
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_00008E10);

INCLUDE_ASM("nonmatchings/pafmini", func_00008E84);

INCLUDE_ASM("nonmatchings/pafmini", func_00008ECC);

INCLUDE_ASM("nonmatchings/pafmini", func_00008F14);

INCLUDE_ASM("nonmatchings/pafmini", func_00008F5C);

INCLUDE_ASM("nonmatchings/pafmini", func_00008F64);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0000BBF8(s32, s32 *);
extern "C" void func_0000A164(s32 *, s32, s32);

struct Self_8E78 {
    u8 pad0[0xE8 + PAF_P4_150];
    u8 ctx[0xBC];
    u8 map[0x10];
};

struct View_8E78 : Self_8E78 { PSJSValue Method(void *key); };

PSJSValue View_8E78::Method(void *key) {
    Self_8E78 *self = this;
    PSJSValue found((PSJSValueImpl *)0);
    if (((View_8E10 *)self)->Method(key, &found) != 0) {
        return found;
    }
    if (key == 0) {
        goto ret_undef;
    }
    {
        paf::PhWidget *w = *(paf::PhWidget **)func_0000ED54(key);
        if (w == 0) {
            goto ret_undef;
        }
        void *obj = 0;
        s32 t;
        t = (s32)paf::PhScene::WidgetType();
        if (__builtin_expect(w->GetWidgetType() == t, 1)) {
            obj = PSJSObject::operator new(0x30);
            ::new (obj) Class_000FE1D0((char *)self, (int)key);
        } else {
            t = (s32)paf::PhButton::WidgetType();
            if (__builtin_expect(w->GetWidgetType() == t, 1)) {
                obj = PSJSObject::operator new(0x48);
                ::new (obj) Class_000FE128((char *)self, (int)key);
            } else {
                t = (s32)paf::PhPlane::WidgetType();
                if (__builtin_expect(w->GetWidgetType() == t, 1)) {
                    obj = PSJSObject::operator new(0x2C);
                    ::new (obj) Class_000FE160((char *)self, (int)key);
                } else {
                    t = paf::PhWidget::WidgetType();
                    if (__builtin_expect(w->GetWidgetType() == t, 1)) {
                        obj = PSJSObject::operator new(0x28);
                        ::new (obj) Class_000FE198((char *)self, (int)key);
                    } else {
                        goto ret_undef;
                    }
                }
            }
        }
        PSJSValueImpl *impl = PSJSValueImpl::NewFromPool(*(const PSJSContext *)(self->ctx), (PSJSObject *)(obj));
        *((PSJSValue *(*)(void *, void *))func_0000BBF8)(self->map, &key) = impl;
        w->SetCallBack(0x100003, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0000A164, self);
        return PSJSValue(impl);
    }
ret_undef:
    return PSJSValue(PSJSValueImpl::NewFromPool(*(const PSJSContext *)(self->ctx)));
}

struct Ref_90C0 {
    virtual ~Ref_90C0();
    s32 refCount;
};

struct RCPtr_90C0 {
    Ref_90C0 *ptr;
    RCPtr_90C0() {}
    ~RCPtr_90C0() {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
    }
};

struct Val_90C0 {
    s32 *impl;
    Val_90C0(s32 *p) : impl(p) {
        if (impl != 0) {
            (*impl)++;
        }
    }
    Val_90C0(const Val_90C0 &o) : impl(o.impl) {
        if (impl != 0) {
            (*impl)++;
        }
    }
    ~Val_90C0() {}
};

struct Node_90C0 {
    u8 pad0[0x10];
    s32 *val;
};

struct MapIt_90C0 {
    Node_90C0 *p;
    MapIt_90C0() {}
    MapIt_90C0(Node_90C0 *x) : p(x) {}
    ~MapIt_90C0() {}
};

struct Self_90C0 {
    u8 pad0[0xE8 + PAF_P4_150];
    u8 ctx[0xA4];
    u8 map[0x10];
    Val_90C0 GetVal(s32 key);
};

static inline MapIt_90C0 find_90C0(void *map, s32 *key) {
    MapIt_90C0 ret;
    ((void (*)(MapIt_90C0 *, void *, s32 *))func_0000ABA0)(&ret, map, key);
    return ret;
}

Val_90C0 Self_90C0::GetVal(s32 key) {
    MapIt_90C0 it(0);
    {
        MapIt_90C0 f = find_90C0(this->map, &key);
        it.p = f.p;
        f.p = 0;
    }
    if (it.p != 0) {
        return Val_90C0(it.p->val);
    }
    RCPtr_90C0 rc;
    ((void (*)(RCPtr_90C0 *, Self_90C0 *, s32))func_0000A614)(&rc, this, key);
    if (rc.ptr != 0) {
        void *obj = PSJSObject::operator new(0x20);
        {
            RCPtr_90C0 tmp;
            ((void (*)(RCPtr_90C0 *, RCPtr_90C0 *))func_0000A8D8)(&tmp, &rc);
            ::new (obj) Class_000FDDA0((char *)this, (int *)&tmp);
        }
        PSJSValueImpl *impl = PSJSValueImpl::NewFromPool(*(const PSJSContext *)(this->ctx), (PSJSObject *)(obj));
        *((PSJSValue *(*)(void *, void *))func_0000BBF8)(this->map, &key) = impl;
        return Val_90C0((s32 *)impl);
    }
    return Val_90C0((s32 *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(this->ctx)));
}

struct View_9268 { static s32 ** Method(s32 **out, char *self, s32 key); };

s32 ** View_9268::Method(s32 **out, char *self, s32 key) {
    s32 sp0[4];
    s32 sp10[4];
    sp0[0] = 0;
    func_0000ABA0(sp10, self + 0x198 + PAF_P4_150, &key);
    s32 *t = (s32 *)sp10[0];
    sp10[0] = 0;
    sp0[0] = (s32) t;
    if (t) {
        s32 *v = (s32 *)t[4];
        out[0] = v;
        if (v) v[0]++;
    } else {
        Class_000FDD30 *o = new Class_000FDD30(self, *(s32 *)(self + 0x50 + PAF_P4_150), key);
        s32 *v = (s32 *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(self + 0xE8 + PAF_P4_150), (PSJSObject *)(o)));
        ((PSJSValue *)(((s32 * (*)(char *, s32 *))func_0000BBF8)(self + 0x198 + PAF_P4_150, &key)))->operator=((PSJSValueImpl *)(v));
        out[0] = v;
        if (v) v[0]++;
    }
    return out;
}

extern "C" {
void func_0001AC68(PSJSContext *, void *, u32);
void func_00031D44(PSJSValue *, PSJSValue *);
void func_0001FA58(PSJSContext *);
void scePaf_DBD69B7B(PSJSContext *, PSJSValue *, const void *);
extern const u16 D_000FD6D4[], D_000FD6E4[], D_000FD6F4[], D_000FD708[], D_000FD718[],
    D_000FD72C[], D_000FD73C[], D_000FD74C[], D_000FD760[], D_000FD778[], D_000FD790[],
    D_000FD7AC[], D_000FD7C0[], D_000FD7D8[], D_000FD7F0[], D_000FD808[], D_000FD824[],
    D_000FD838[], D_000FD84C[], D_000FD864[], D_000FD870[];
extern const char D_000FD87C[], D_000FD884[];
extern const char D_0010D77C[], D_0010D8CC[], D_0010D9DC[], D_0010DB1C[],
    D_0010D6C8[], D_0010D708[], D_0010D728[], D_0010D74C[];
}

struct View_9350 {
    s32 Method(void *a1, u32 a2);
    u8 pad0[0x50 + PAF_P4_150];
    s32 f50;
    u8 pad54[0xE8 - 0x54];
    PSJSContext ctx;
    PSJSValue fEC;
    u8 padF0[4];
    s32 fF4;
    PSJSValue fF8;
    PSJSValue fFC;
    PSJSValue f100;
    PSJSValue f104;
    PSJSValue f108;
    PSJSValue f10C;
    PSJSValue f110;
    PSJSValue f114;
    PSJSValue f118;
    PSJSValue f11C;
    PSJSValue f120;
    PSJSValue f124;
    PSJSValue f128;
    PSJSValue f12C;
    PSJSValue f130;
    psjsname names[21];
};

static inline void assign_name_9350(psjsname &dst, const psjsname &src) {
    if (dst.impl != src.impl) {
        if (dst.impl != 0) {
            dst.impl->DecRef();
        }
        dst.impl = src.impl;
        if (dst.impl != 0) {
            *(s32 *)dst.impl += 1;
        }
    }
}
#endif

#if FW_VERSION < 200
#if FW_VERSION >= 150
extern "C" {
extern PSJSAPIEntry D_000FAF6C[];
extern PSJSAPIEntry D_000FB0BC[];
extern PSJSAPIEntry D_000FB1CC[];
extern PSJSAPIEntry D_000FB30C[];
extern PSJSAPIEntry D_000FAEA8[];
extern PSJSAPIEntry D_000FAEE8[];
extern PSJSAPIEntry D_000FAF08[];
extern PSJSAPIEntry D_000FAF3C[];
}
#endif
s32 View_9350::Method(void *a1, u32 a2) {
    func_0001AC68(&this->ctx, a1, a2);
    if (*(void **)&this->ctx == 0) {
        return 0;
    }
    this->fF8 = PSJS_BuildValueImpl_Object(this->ctx);
    this->fFC = PSJS_BuildValueImpl_Object(this->ctx);
    func_00031D44(&this->fFC, &this->fF8);
    this->f100 = PSJS_BuildValueImpl_Object(this->ctx);
    func_00031D44(&this->f100, &this->fF8);
    this->f104 = PSJS_BuildValueImpl_Object(this->ctx);
    func_00031D44(&this->f104, &this->fF8);
    this->f108 = PSJS_BuildValueImpl_Object(this->ctx);
    this->f10C = PSJS_BuildValueImpl_Object(this->ctx);
    this->f110 = PSJS_BuildValueImpl_Object(this->ctx);
    this->f114 = PSJS_BuildValueImpl_Object(this->ctx);
    this->f118 = PSJS_BuildValueImpl_Object(this->ctx);
    this->f11C = PSJS_BuildValueImpl_Object(this->ctx);
    this->f120 = PSJS_BuildValueImpl_Object(this->ctx);
    this->f124 = PSJS_BuildValueImpl_Object(this->ctx);
    this->f128 = PSJS_BuildValueImpl_Object(this->ctx);
    this->f12C = PSJS_BuildValueImpl_Object(this->ctx);
    this->f130 = PSJS_BuildValueImpl_Object(this->ctx);

    assign_name_9350(this->names[0], psjsname(this->ctx, D_000FD6D4, 7));
    assign_name_9350(this->names[1], psjsname(this->ctx, D_000FD6E4, 6));
    assign_name_9350(this->names[2], psjsname(this->ctx, D_000FD6F4, 8));
    assign_name_9350(this->names[3], psjsname(this->ctx, D_000FD708, 6));
    assign_name_9350(this->names[4], psjsname(this->ctx, D_000FD718, 8));
    assign_name_9350(this->names[5], psjsname(this->ctx, D_000FD72C, 7));
    assign_name_9350(this->names[6], psjsname(this->ctx, D_000FD73C, 6));
    assign_name_9350(this->names[7], psjsname(this->ctx, D_000FD74C, 9));
    assign_name_9350(this->names[8], psjsname(this->ctx, D_000FD760, 10));
    assign_name_9350(this->names[9], psjsname(this->ctx, D_000FD778, 11));
    assign_name_9350(this->names[10], psjsname(this->ctx, D_000FD790, 12));
    assign_name_9350(this->names[11], psjsname(this->ctx, D_000FD7AC, 9));
    assign_name_9350(this->names[12], psjsname(this->ctx, D_000FD7C0, 11));
    assign_name_9350(this->names[13], psjsname(this->ctx, D_000FD7D8, 10));
    assign_name_9350(this->names[14], psjsname(this->ctx, D_000FD7F0, 11));
    assign_name_9350(this->names[15], psjsname(this->ctx, D_000FD808, 12));
    assign_name_9350(this->names[16], psjsname(this->ctx, D_000FD824, 9));
    assign_name_9350(this->names[17], psjsname(this->ctx, D_000FD838, 9));
    assign_name_9350(this->names[18], psjsname(this->ctx, D_000FD84C, 10));
    assign_name_9350(this->names[19], psjsname(this->ctx, D_000FD864, 4));
    assign_name_9350(this->names[20], psjsname(this->ctx, D_000FD870, 4));

    func_0001FA58(&this->ctx);
#if FW_VERSION >= 150
    scePaf_DBD69B7B(&this->ctx, &this->fF8, D_000FAF6C);
    scePaf_DBD69B7B(&this->ctx, &this->fFC, D_000FB0BC);
    scePaf_DBD69B7B(&this->ctx, &this->f100, D_000FB1CC);
    scePaf_DBD69B7B(&this->ctx, &this->f104, D_000FB30C);
    scePaf_DBD69B7B(&this->ctx, &this->f118, D_000FAEA8);
    scePaf_DBD69B7B(&this->ctx, &this->f120, D_000FAEE8);
    scePaf_DBD69B7B(&this->ctx, &this->f128, D_000FAF08);
    scePaf_DBD69B7B(&this->ctx, &this->f130, D_000FAF3C);
#else
    scePaf_DBD69B7B(&this->ctx, &this->fF8, D_0010D77C);
    scePaf_DBD69B7B(&this->ctx, &this->fFC, D_0010D8CC);
    scePaf_DBD69B7B(&this->ctx, &this->f100, D_0010D9DC);
    scePaf_DBD69B7B(&this->ctx, &this->f104, D_0010DB1C);
    scePaf_DBD69B7B(&this->ctx, &this->f118, D_0010D6C8);
    scePaf_DBD69B7B(&this->ctx, &this->f120, D_0010D708);
    scePaf_DBD69B7B(&this->ctx, &this->f128, D_0010D728);
    scePaf_DBD69B7B(&this->ctx, &this->f130, D_0010D74C);
#endif

    if (this->f50 != 0) {
        Class_000FDE10 *obj = new Class_000FDE10((char *)this, this->f50);
        this->ctx.RegistGlobal(D_000FD884, PSJSValueImpl::NewFromPool(this->ctx, obj));
    }
    Class_000FDF08 *obj2 = new Class_000FDF08((char *)this);
    PSJSValueImpl *val = PSJSValueImpl::NewFromPool(this->ctx, obj2);
    this->fEC = val;
    this->ctx.RegistGlobal(D_000FD87C, val);
    this->fF4 = 0;
    return 1;
}
#endif

#if FW_VERSION < 200
extern "C" s32 func_00009F68(View_2990 *a) {
    s32 r = func_0001ED90((s32)&a->fE8);
    if (a->fF0 == 0) {
        void *p = (void *)(s32)::operator new(0x40);
        func_0000FFCC(p, 0x44, 0xA000);
        a->fF0 = (u32)p;
    }
    return r;
}
#endif

#if FW_VERSION == 282
void func_00008D54(void) {
}

INCLUDE_ASM("nonmatchings/pafmini", func_00008D5C);

INCLUDE_ASM("nonmatchings/pafmini", func_00008DE0);

INCLUDE_ASM("nonmatchings/pafmini", func_00008E28);

INCLUDE_ASM("nonmatchings/pafmini", func_00008E70);

s32 func_00008EB8(void) {
    return 0;
}

s32 func_00008EC0(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" PSJSValue func_00008E78(void *, void *);
extern "C" PSJSValue func_0001ADF8(void *, void *);
#endif

#if FW_VERSION < 200
extern "C" void func_00008EC8(char *buf, char *obj, void *a2, bool run) {
    if (run) {
        PSJSValue fn;
        fn.impl = 0;
        {
#if FW_VERSION < 150
            PafDispatchLock lock;
#else
            ViewCsLock_150 lock;
#endif
            fn = func_00008E78(obj, a2);
        }
        if (fn.impl != 0 && ((s32 *)fn.impl)[1] != 0) {
#if FW_VERSION < 150
            PSJSContext *ctx = (PSJSContext *)(obj + 0xE8);
#else
            PSJSContext *ctx = (PSJSContext *)(obj + 0xEC);
#endif
            PSJSValue arg = func_0001ADF8(ctx, buf);
            PSJSValue args[1] = { PSJS_BuildValue_TemporaryObject(*ctx) };
            PSJSValue ret;
            ret.impl = 0;
            PSJS_ExecFunc(*ctx, arg, fn, 1, args, &ret);
            PSJS_RecycleValue_TemporaryObject(*ctx, args[0]);
        }
    }
    delete[] buf;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00008EC8);
#endif

#if FW_VERSION < 201
extern "C" void func_0000A164(s32 *a0, s32 a1, s32 a2);

extern "C" void func_0000A164(s32 *a0, s32 a1, s32 a2) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    s32 t;
    s32 base = a2 + 0x1A4 + PAF_P4_150;
    sp30[0] = a0[7];
    func_0000ABA0(sp0, base, (s32) sp30);
    sp10[0] = 0;
    t = sp0[0];
    if (t != 0) {
        sp20[0] = t;
        func_0000ABD8(base, sp20);
    }
}

struct View_90CC { int Method(void *node, int (*cb)(void *, void *), void *arg); };

int View_90CC::Method(void *node, int (*cb)(void *, void *), void *arg) {
    s32 c;
    if (!cb(node, arg)) return 0;
    PAF_Resource_DOMGetNodeFirstChild((s32)node, (s32)&c);
    if (!c) return 1;
    do {
        if (!func_000090CC(this, (void *)c, cb, arg)) return 0;
        PAF_Resource_DOMGetNodeNext(c, &c);
    } while (c);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_000090CC);
#endif

#if FW_VERSION < 201
extern char D_000D17C8[];
#endif

#if FW_VERSION < 200
s32 paf::View::FindSound(const char *name) {
    PafMapRef it(0);
    {
    PafMapTmp_9178 tmp;
    s32 key[8];

    key[0] = (s32) &D_000E6030;
    key[1] = 0;
    func_00002464((s32) key, (const char *)name);
    func_0000AC08((s32 *) &tmp, (s32) this + 0x2C + PAF_P4_150, (s32) key);
    it.node = tmp.node;
    ((void (*)(s32 *)) func_000021EC)(key);
    }
    if (it.node == 0) {
        sce_paf_private_printf(D_000D17C8, name);
        return 0;
    }
    return *(s32 *) (*(char **) ((char *) this + 0x28 + PAF_P4_150) + it.node[6] * 12 + 4);
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00009178);
#endif

#if FW_VERSION < 201
struct Alloc_9234 { Alloc_9234() {} ~Alloc_9234() {} };

struct Str_9234 {
    char *buf;
    s32 len;
    s32 cap;
    const char *c_str() const { return buf; }
    Str_9234(const Alloc_9234 & = Alloc_9234()) : buf((char *)&D_000E6030), len(0) {}
    ~Str_9234() { ((void (*)(Str_9234 *))func_000021EC)(this); }
};

struct Widget_9234 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8(s32, s32);
};

struct Ev_9234 {
    u8 pad0[0x1C];
    void *f1C;
};

extern "C" void func_00008EC8(char *, char *, void *, bool);
extern "C" s32 func_00009178(paf::View *, const char *);

struct View_9234 {
    u8 pad0[0x50 + PAF_P4_150];
    void *f50;
    u8 pad54[0x9C];
    PSJSExec exec;
    void DispatchEv(Ev_9234 *ev, u8 *node);
};

void View_9234::DispatchEv(Ev_9234 *ev, u8 *node) {
    s32 tag = ((u32)node[1] << 8) | node[0];
    switch (tag) {
    case 0x400: {
        void *ref;
        ((void (*)(void *, u8 *, void **))func_00034270)(this->f50, node, &ref);
        if (ref != 0) {
            Str_9234 s1;
            Str_9234 s2;
            s32 m = ((s32 (*)(View_9234 *, void *, Str_9234 *, Str_9234 *))func_00008918)(this, ref, &s1, &s2);
            if (m == 1) {
                void (*cb)(Ev_9234 *, s32, s32) = (void (*)(Ev_9234 *, s32, s32))((void *(*)(View_9234 *, const char *))func_00009178)(this, s2.c_str());
                cb(ev, 0, 0);
            } else if (m == 2) {
                void *w = ev->f1C;
                s32 len = sce_paf_private_strlen(s2.c_str()) + 1;
                char *cp = new char[len];
                sce_paf_private_memcpy(cp, s2.c_str(), len);
                this->exec.RegistExec((void (*)(void *, void *, void *, bool))func_00008EC8, cp, this, w, false);
            }
        }
        break;
    }
    case 0x407: {
        void *ref;
        ((void (*)(void *, u8 *, void **))func_0003419C)(this->f50, node, &ref);
        if (ref != 0) {
            Widget_9234 *w = *(Widget_9234 **)func_0000ED54(ref);
            if (w != 0) {
                w->vB8(0, 0);
            } else {
                sce_paf_private_printf((const char *)&D_000D1410);
            }
        }
        break;
    }
    case 0x408: {
        void *ref;
        ((void (*)(void *, u8 *, void **))func_0003419C)(this->f50, node, &ref);
        if (ref != 0) {
            ((void (*)(View_9234 *, Ev_9234 *, void *))func_00005D80)(this, ev, ref);
        }
        break;
    }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00009234);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003366C(s32 res, s32 id, const char *name, s32 *a, s32 *b, s32 *c);
extern char D_000D17F0[];
extern char D_000D1810[];

extern "C" const char *scePaf_BB3CBD19(paf::View *self, const char *name, s32 id) {
    s32 a, b, c;
    if (id < 0)
        id = ((s32 *) D_000E15A8)[0x90 / 4];
    if (func_0003366C(self->resource, id, name, &a, &b, &c) != 0) {
        sce_paf_private_printf(D_000D17F0, name);
        return D_000D1810;
    }
    return (const char *) b;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", scePaf_BB3CBD19);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini", func_000095E0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini", func_00009534_v201);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0000A590(s32 arg0) {
    s32 r;
    switch (arg0) {
    case 0:
        r = 1;
        break;
    case 1:
        r = 2;
        break;
    case 4:
        r = 3;
        break;
    case 5:
        r = 4;
        break;
    default:
        r = 0;
        break;
    }
    return r;
}
#endif

#if FW_VERSION == 282
void func_00009424(struct Unk_func_00009424_0 *arg0, s32 arg1) {
    s32 var_a1;

    var_a1 = arg1;
    if (var_a1 < 0) {
        var_a1 = D_000E15A8->unk98;
    }
    PAF_Resource_SetLocale(arg0->unk58, var_a1);
}

INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View12SetLocaleAllE6Locale);

INCLUDE_ASM("nonmatchings/pafmini", _ZNK3paf4View9GetStringEPKc);

INCLUDE_ASM("nonmatchings/pafmini", func_000094D8);
#endif

#if FW_VERSION < 201
extern "C" void func_00009534(int a);
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 150
extern "C" void func_00011A68(void);
#endif
extern "C" void func_00009534(int a) {
    if (__builtin_expect(a != 0, 1)) ((void (*)(void))func_00011A68)();
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00009534);
#endif

void func_00009554(void) {
    sce_paf_private_free();
}

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini", _ZNK3paf4View10GetTextureEPv);
#else
// symbol: func_0000A614
struct AutoRel_A614 {
    void (*fn)(void *);
    void *arg;
    AutoRel_A614() : fn(0), arg(0) {}
    ~AutoRel_A614() {
        if (fn != 0) {
            fn(arg);
        }
    }
};

struct ImgBufPair_A614 {
    void *buf;
    u32 size;
};

struct ImgExt_A614 {
    s32 w;
    s32 h;
};
struct ImgBufExt_A614 {
    s32 w;
    s32 h;
};

struct ImgAttr_A614 {
    ImgExt_A614 extent;
    u8 pad08[0x30];
    ImageMode mode38;
    s32 order3C;
    u8 pad40[0x08];
    u16 align48;
    u16 pad4A;
    const ImgExt_A614 &GetExtent() const { return extent; }
};

struct ImgBufInfo_A614 {
    u32 unk00;
    u32 unk04;
    ImgBufExt_A614 ext08;
    ImgBufExt_A614 GetExt() const { return ext08; }
};

struct Img_A614 {
    u32 vtbl;
    ImgBufInfo_A614 bufInfo;
    u8 pad14[0x18];
    ImgAttr_A614 attr;
    u8 pad78[0x04];
    ImageMode clutMode7C;
    ImageMode GetCLUTMode() const { return clutMode7C; }
    const ImgExt_A614 &GetExtent() const { return attr.GetExtent(); }
    ImgBufExt_A614 GetBufExt() const { return bufInfo.GetExt(); }
};

struct Clut_A614 {
    Clut_A614(paf::SurfacePool *pool, ImageMode mode, s32 n);
    virtual void v00();
    virtual void v04();
    s32 refCount;
    u8 pad08[0x20];
};

struct TexData_A614 {
    u16 fmt;
    u16 comp;
    u8 pad04[8];
    u32 uncompSize;
} __attribute__((packed));

extern "C" {
extern char D_000D182C[];
void func_00034888(s32, s32, s32, void *, void **, u32 *);
void func_0000F610(s32, s32, void **, u32 *);
s32 func_00011C40(void *, u32, void *, u32);
}

struct ClutRC_A614 {
    paf::SurfaceCLUT *ptr;
    ClutRC_A614(paf::SurfaceCLUT *p) {
        ((void (*)(ClutRC_A614 *, paf::SurfaceCLUT *))func_0000AC40)(this, p);
    }
    ~ClutRC_A614() {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
    }
    ClutRC_A614 &operator=(paf::SurfaceCLUT *p) {
        ((void (*)(ClutRC_A614 *, paf::SurfaceCLUT *))func_0000ACD8)(this, p);
        return *this;
    }
};

struct View_A614 {
    u8 pad00[0x50 + PAF_P4_150];
    s32 res50;
    s32 res54;
    u8 pad58[0x15C];
    paf::SurfacePool *pool1B4;
    u8 pad1B8[0x0C];
    u32 flags1C4;
    u8 pad1C8[0x18];
    s32 f1E0;
};

#define LOAD_IMG_BODY(self, img, tex) do { \
    paf::ImageExtent ext; paf::ImageExtent ext_tmp = (img)->GetExtent(); ext = ext_tmp; \
    ImgAttr_A614 *attr = (ImgAttr_A614 *)&(img)->extent; \
    paf::Image::ImageBuffer ib = (img)->ToBuffer(true); \
    u16 align = attr->align48; \
    void *mem = operator new(0x78); \
    ImageMode mode = attr->mode38; \
    paf::ImageBufExtent bext = (img)->GetBufExt(); \
    new (mem) paf::Surface( \
        (self)->unk1B4, ext.w, ext.h, mode, (ImageOrder)2, false, bext.h); \
    ((void (*)(void *, paf::Surface *))func_0000AC60)(&(tex), (paf::Surface *)mem); \
    paf::Surface *s = (tex).ptr; \
    s32 order = attr->order3C; \
    s32 rowBytes = s->PixelsToBytes(ext.w); \
    s32 pitch = ((rowBytes + align - 1) / align) * align; \
    s->Copy(0, ib.a, (ImageOrder)order, pitch); \
    if ((u32)(attr->mode38 - 4) < 4) { \
        paf::Image::ImageBuffer cb = (img)->ToCLUTBuffer(true); \
        if (cb.a != 0) { \
            ClutRC_A614 clut(0); \
            switch ((img)->GetCLUTMode()) { \
            case 0: \
            case 1: \
            case 2: \
                { void *cmem = operator new(0x28); new (cmem) paf::SurfaceCLUT((self)->unk1B4, (ImageMode)(img)->GetCLUTMode(), (u32)cb.b >> 1); clut = (paf::SurfaceCLUT *)cmem; } \
                break; \
            case 3: \
                { void *cmem = operator new(0x28); new (cmem) paf::SurfaceCLUT((self)->unk1B4, (ImageMode)(img)->GetCLUTMode(), (u32)cb.b >> 2); clut = (paf::SurfaceCLUT *)cmem; } \
                break; \
            } \
            if (clut.ptr != 0) { \
                clut.ptr->Copy(cb.a); \
            } \
            (tex).ptr->AttachCLUT(*(const paf::SurfaceRCPtr<paf::SurfaceCLUT> *)&clut); \
        } \
    } \
    if ((img) != 0) { \
        (img)->~Image(); \
        operator delete((img)); \
    } \
} while (0)

#define LOAD_IMG_BODY5(self, img, tex) do { \
    paf::ImageExtent ext; paf::ImageExtent ext_tmp = (img)->GetExtent(); ext = ext_tmp; \
    ImgAttr_A614 *attr = (ImgAttr_A614 *)&(img)->extent; \
    paf::Image::ImageBuffer ib = (img)->ToBuffer(true); \
    u16 align = attr->align48; \
    void *mem = operator new(0x78); \
    ImageMode mode = attr->mode38; \
    paf::ImageBufExtent bext = (img)->GetBufExt(); \
    new (mem) paf::Surface( \
        (self)->unk1B4, ext.w, ext.h, mode, (ImageOrder)2, false, bext.h); \
    ((void (*)(void *, paf::Surface *))func_0000AC60)(&(tex), (paf::Surface *)mem); \
    paf::Surface *s = (tex).ptr; \
    s32 order = attr->order3C; \
    s32 rowBytes = s->PixelsToBytes(ext.w); \
    s32 pitch = ((rowBytes + align - 1) / align) * align; \
    s->Copy(0, ib.a, (ImageOrder)order, pitch); \
    if ((u32)(attr->mode38 - 4) < 4) { \
        paf::Image::ImageBuffer cb = (img)->ToCLUTBuffer(true); \
        if (cb.a != 0) { \
            ClutRC_A614 clut(0); \
            switch ((img)->GetCLUTMode()) { \
            case 0: \
            case 1: \
            case 2: \
                { void *cmem = operator new(0x28); new (cmem) paf::SurfaceCLUT((self)->unk1B4, (ImageMode)(img)->GetCLUTMode(), (u32)cb.b >> 1); clut = (paf::SurfaceCLUT *)cmem; } \
                if (clut.ptr != 0) clut.ptr->Copy(cb.a); \
                break; \
            case 3: \
                { void *cmem = operator new(0x28); new (cmem) paf::SurfaceCLUT((self)->unk1B4, (ImageMode)(img)->GetCLUTMode(), (u32)cb.b >> 2); clut = (paf::SurfaceCLUT *)cmem; } \
                if (clut.ptr != 0) clut.ptr->Copy(cb.a); \
                break; \
            } \
 \
            (tex).ptr->AttachCLUT(*(const paf::SurfaceRCPtr<paf::SurfaceCLUT> *)&clut); \
        } \
    } \
    if ((img) != 0) { \
        (img)->~Image(); \
        operator delete((img)); \
    } \
} while (0)
#endif

#if FW_VERSION < 200
#if FW_VERSION >= 151
extern "C" void func_00033F80(void *, void *, s32, void *, void **, u32 *);
#endif
extern "C" paf::SurfaceRCPtr<paf::Surface> func_0000A614(const paf::View *self_v, s32 node) {
    const paf::View *self = self_v;
    if (PAF_Resource_DOMGetNodeType((Unk_scePaf_D6CD39AF_0 *)node) != 0x401) {
        return paf::SurfaceRCPtr<paf::Surface>(0);
    }
    paf::Surface **cached = (paf::Surface **)func_0000ED54(node);
    paf::SurfaceRCPtr<paf::Surface> tex(*cached);
    if (tex.ptr != 0) {
        return tex;
    }
    TexData_A614 *data = (TexData_A614 *)PAF_Resource_DOMGetNodeData((void *)node);
    if (data == 0) {
        return paf::SurfaceRCPtr<paf::Surface>(0);
    }
    AutoRel_A614 rel;
    u16 tag[2];
    void *buf;
    u32 size;
    if (self->f1E0 != 0) {
        func_0000F610((void *)self->resource, node, &buf, &size);
    } else if (self->res54 != 0) {
#if FW_VERSION >= 151
        func_00033F80((void *)self->resource, (void *)self->res54, node, &tag[0], &buf, &size);
#else
        func_00034888((void *)self->resource, (void *)self->res54, node, &tag[0], &buf, &size);
#endif
    } else {
        void *handle;
        func_00011418((Res_11418 *)self->resource, node, (s32)&handle, (s32)&tag[1], (s32)&buf, (s32)&size);
        rel.fn = (void (*)(void *))func_00009534;
        rel.arg = handle;
    }
    if (buf == 0) {
        return paf::SurfaceRCPtr<paf::Surface>(0);
    }
    switch (data->fmt) {
    case 0:
    case 1:
    case 4: {
        paf::Image *img = paf::Image::Open(buf, size, 0, (paf::ImageFormat)func_0000A590(data->fmt));
        LOAD_IMG_BODY(self, img, tex);
        break;
    }
    case 5: {
        u16 comp = data->comp;
        AutoRel_A614 rel2;
        void *gimBuf;
        u32 gimSize;
        if (comp == 1) {
            u32 uncompSize = data->uncompSize;
            gimBuf = sce_paf_private_memalign(16, uncompSize);
            if (gimBuf == 0) {
                return paf::SurfaceRCPtr<paf::Surface>(0);
            }
            rel2.fn = (void (*)(void *))func_00009554;
            rel2.arg = gimBuf;
            s32 dec = func_00011C40(gimBuf, uncompSize, buf, size);
            if (dec < 0) {
                return paf::SurfaceRCPtr<paf::Surface>(0);
            }
            gimSize = dec;
        } else {
            gimBuf = buf;
            gimSize = size;
        }
        paf::Image *img = paf::Image::OpenGIM(gimBuf, gimSize);
        LOAD_IMG_BODY5(self, img, tex);
        break;
    }
    default:
        sce_paf_private_printf(D_000D182C);
        return paf::SurfaceRCPtr<paf::Surface>(0);
    }
    if ((self->flags1C4 & 4) != 0) {
        paf::Surface *s = tex.ptr;
        paf::Surface **slot = (paf::Surface **)func_0000ED54(node);
        *slot = s;
        if (s != 0) {
            s->refCount++;
        }
    }
    return tex;
}
#endif



#if FW_VERSION < 201
extern char D_000D1854[];
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

paf::SurfaceRCPtr<paf::Surface> paf::View::GetTexture(const char *name) const {
    s32 h;
    s32 res = this->resource;
    if (res == 0)
        return paf::SurfaceRCPtr<paf::Surface>(0);
    if (__builtin_expect(func_0000F1E0(res, (s32) name, (s32) &h) != 0, 0)) {
        sce_paf_private_printf(D_000D1854, name);
        return paf::SurfaceRCPtr<paf::Surface>(0);
    }
    return func_0000A614(this, h);
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZNK3paf4View10GetTextureEPKc);
#endif

#if FW_VERSION < 201
s32 func_0000ADD0(s32 arg0, s32 arg1) {
    return 0;
}
#endif

s32 paf::View::GetModel(char const* cxxp1) const {
    return 0;
}

#if FW_VERSION < 201
extern char D_000D1874[];

int paf::View::GetSound(const char *name) {
    int h, r;
    if (__builtin_expect(resource != 0, 1)) {
        if (func_0000F458(resource, name, &h) == 0) {
            r = h;
        } else {
            sce_paf_private_printf(D_000D1874, name);
            r = 0;
        }
    } else {
        r = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View8GetSoundEPKc);
#endif

#if FW_VERSION < 201
extern "C" void *PAF_Resource_DOMGetNodeData(void *);
extern const char D_000D1894[];
extern const char D_000D18B0[];

struct Obj_9D9C {
    u8 pad0[0x50 + PAF_P4_150];
    void *f50;
    u8 pad54[8];
    void *f5C;
    u8 pad60[0x1D0 - 0x60];
    u8 b1D0;
    u8 pad1D1[0x1E0 - 0x1D1];
    s32 f1E0;
};

extern "C" void func_00033D54(void *, void *, u8 **, s32 *, u8 **, s32 *);
extern "C" void func_0003495C(void *, void *, void *, s32 *, u8 **, s32 *, u8 **, s32 *);
extern "C" void func_00001D1C(void *, void *, u8 *, s32);
extern "C" void func_00001EC0(void *, void *, u8 *, s32, u8 *, s32);

struct View_9D9C : Obj_9D9C { void Method(void *node); };

void View_9D9C::Method(void *node) {
    if (this->b1D0 == 0) {
        return;
    }
    u8 *data = (u8 *)PAF_Resource_DOMGetNodeData(node);
    if (((data[1] << 8) | data[0]) != 1) {
        sce_paf_private_printf(D_000D1894);
        return;
    }
    s32 a0;
    u8 *p1;
    s32 sz1;
    u8 *p2;
    s32 sz2;
    if (this->f1E0 == 0) {
        if (this->f5C == 0) {
            return;
        }
        func_0003495C(this->f50, this->f5C, node, &a0, &p1, &sz1, &p2, &sz2);
    } else {
        func_00033D54(this->f50, node, &p1, &sz1, &p2, &sz2);
    }
    switch (data[2]) {
    case 1:
        if (p1 != 0) {
            func_00001D1C(D_000E15A8, node, p1 + 0x30, sz1 - 0x30);
        }
        break;
    case 2:
        if (p1 != 0 && p2 != 0) {
            func_00001EC0(D_000E15A8, node, p1 + 0x30, sz1 - 0x30, p2 + 0x30, sz2 - 0x30);
        }
        break;
    default:
        sce_paf_private_printf(D_000D18B0);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00009D9C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View9PlaySoundEPKc);
#endif

#if FW_VERSION < 201
void paf::View::PlaySound(char const* cxxp1) {
    s32 temp_v0;

    if (unk1D0 == 0) {

    } else {
        temp_v0 = GetSound(cxxp1);
        if (temp_v0 != 0) {
            func_00009D9C(this, temp_v0);
        }
    }
}
#endif

#if FW_VERSION == 282
void paf::View::PlaySound(char const* cxxp1) {
    s32 temp_v0;

    if (unk1B8 == 0) {

    } else {
        temp_v0 = GetSound(cxxp1);
        if (temp_v0 != 0) {
            func_00009D9C(this, temp_v0);
        }
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_00009F50(void) { ((void(*)(void *))func_00002128)(D_000E15A8); }
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00009F50);
#endif

#if FW_VERSION < 201
extern "C" void func_00009F74(paf::View *t, const char *s);

extern "C" void func_00009F74(paf::View *t, const char *s) { void *r = (void *)t->GetSound(s); if (r) ((void(*)(void *,void *))func_00009F50)(t, r); }
#else
INCLUDE_ASM("nonmatchings/pafmini", func_00009F74);
#endif

#if FW_VERSION < 200
void paf::View::StopSoundAll() {
    s32 sp0;
    s32 sp4;
    if (this->resource == 0) return;
    if (PAF_Resource_DOMGetNodeTable(this->resource, 0x600, &sp0) != 0) return;
    PAF_Resource_DOMGetNodeFirstChild(sp0, (s32) &sp4);
    while (sp4 != 0) {
        ((void(*)(void *,s32))func_00002128)((void *) D_000E15A8, sp4);
        PAF_Resource_DOMGetNodeNext(sp4, &sp4);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View12StopSoundAllEv);
#endif

#if FW_VERSION >= 150
paf::PhWidget *paf::View::GetWidget(void* cxxp1) const {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    return (paf::PhWidget *) *func_0000ED54(arg1);
}
#endif

#if FW_VERSION == 100
int func_0000B0CC(int arg0, int arg1) {
    return *func_0000ED54(arg1);
}

extern "C" s32 func_0000B0EC(s32 arg0, s32 *obj) {
    char *id = PAF_Resource_DOMGetNodeID(obj[0], arg0);
    if (sce_paf_private_strcmp(id, (const char *)obj[1]) != 0) return 1;
    obj[2] = *func_0000ED54(arg0);
    return 0;
}

paf::PhWidget *paf::View::FindWidget(char const *name) const {
    s32 table;
    PafFindWidgetCtx *ctx;
    paf::PhWidget *w;

    if (PAF_Resource_DOMGetNodeTable(resource, 0x800, &table) != 0) {
        return 0;
    }
    ctx = new PafFindWidgetCtx;
    ctx->resource = resource;
    ctx->name = name;
    ctx->widget = 0;
    w = 0;
    if (func_000090CC(this, table, (void *) func_0000B0EC, ctx) == 0) {
        w = (paf::PhWidget *) ctx->widget;
    }
    delete ctx;
    return w;
}
#elif FW_VERSION >= 150 && FW_VERSION < 201
paf::PhWidget *paf::View::FindWidget(char const *name) const {
    s32 node;
    if (func_00033EEC(resource, (s32)name, &node) == 0 && node != 0) {
        return (paf::PhWidget *)*func_0000ED54(node);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZNK3paf4View10FindWidgetEPKc);
#endif

#if FW_VERSION < 201
void paf::View::SetDrawPriority(int prio) {
    drawPriority = prio;
    func_00001A4C(D_000E15A8, this, prio);
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View15SetDrawPriorityEi);
#endif

#if FW_VERSION < 201
int paf::View::GetTopPage() const {
    s32 table;
    s32 node;

    if (__builtin_expect(PAF_Resource_DOMGetNodeTable(resource, 0x800, &table) == 0, 1)) {
        func_00032FD8(table, &node);
        while (node != 0) {
            if (*func_0000ED54(node) != 0) {
                return node;
            }
            func_00033440((struct ResNode *) node, (u8 **) &node);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZNK3paf4View10GetTopPageEv);
#endif

#if FW_VERSION < 201
int paf::View::GetBottomPage() const {
    s32 table;
    s32 node;

    if (PAF_Resource_DOMGetNodeTable(resource, 0x800, &table) == 0) {
        PAF_Resource_DOMGetNodeFirstChild(table, (s32) &node);
        while (node != 0) {
            if (*func_0000ED54(node) != 0) {
                return node;
            }
            PAF_Resource_DOMGetNodeNext(node, &node);
        }
    }
    sce_paf_private_printf(D_000D18CC);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZNK3paf4View13GetBottomPageEv);

INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View11ForEachPageEPFbPS0_PvS2_ES2_);
#endif

#if FW_VERSION < 201
extern "C" void func_00001930(struct Unk_D_000E15A8 *, paf::View *, void *, s32, s32);

extern "C" void func_0000A25C(paf::View *v, s32 page) {
    s32 table;
    s32 node;
    s32 idx;
    void *w = (void *) *func_0000ED54(page);
    if (w != 0 && PAF_Resource_DOMGetNodeTable(v->resource, 0x800, &table) == 0) {
        idx = 0;
        PAF_Resource_DOMGetNodeFirstChild(table, &node);
        s32 cur;
        while ((cur = node) != 0) {
            if (cur == page) {
                if (page != 0)
                    func_00001930(D_000E15A8, v, w, v->drawPriority, idx);
                return;
            }
            idx--;
            PAF_Resource_DOMGetNodeNext(cur, &node);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000A25C);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0000BE40(s32, s32);
struct Str_SetEv {
    void *vt;
    s32 unk04;
    u8 pad[0x18];
    Str_SetEv(const char *s) : vt(&D_000E6030), unk04(0) { func_00002464((s32) this, (const char *)s); }
    ~Str_SetEv() { ((void (*)(void *)) func_000021EC)(this); }
};

void paf::View::SetEventHandler(paf::EventFunctionEntry const *entries) {
    eventEntries = entries;
    for (s32 i = 0; eventEntries[i].name != 0; i++) {
        Str_SetEv s(eventEntries[i].name);
        *(s32 *) func_0000BE40((s32) eventMap, (s32) &s) = i;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View15SetEventHandlerEPKNS_18EventFunctionEntryE);
#endif

#if FW_VERSION < 201
void *paf::View::GetInterface(int id) const {
    PafMapRef it(0);
    PafMapRef tmp;

    func_0000ADB8((s32 *) &tmp, (s32) interfaces, (s32) &id);
    it = tmp;
    if (it.node != 0) {
        return (void *) it.node[4];
    }
    sce_paf_private_printf(D_000D18F0, id);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZNK3paf4View12GetInterfaceEi);
#endif

#if FW_VERSION < 201
void paf::View::SetInterface(int id, void *p) {
    *func_0000ADF0(interfaces, &id) = p;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", _ZN3paf4View12SetInterfaceEiPv);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Ctx_B7E4 {
    u8 pad00[0x14];
    void (*lock)(void);
    void (*unlock)(void);
};

extern "C" void func_0000B7E4(View_2990 *p) {
    u32 sz;
    if (p->f1E0 != 0) return;
    if (((Ctx_B7E4 *(*)(void))func_0000FCF0)()->lock != NULL) {
        ((Ctx_B7E4 *(*)(void))func_0000FCF0)()->lock();
    }
    func_0003635C((Res_11418 *)p->res, 0x400, &p->f54, &sz);
    if (((Ctx_B7E4 *(*)(void))func_0000FCF0)()->unlock != NULL) {
        ((Ctx_B7E4 *(*)(void))func_0000FCF0)()->unlock();
    }
}

extern "C" void func_0000B880(View_2990 *p) {
    if (p->f1E0 != 0) return;
    ((void (*)(void *))func_00011C1C)(p->f54);
    p->f54 = 0;
}

extern "C" void func_0000B8B8(View_2990 *p) {
    u32 sz;
    if (p->f1E0 != 0) return;
    if (((Ctx_B7E4 *(*)(void))func_0000FCF0)()->lock != NULL) {
        ((Ctx_B7E4 *(*)(void))func_0000FCF0)()->lock();
    }
    func_0003635C((Res_11418 *)p->res, 0x500, &p->f58, &sz);
    if (((Ctx_B7E4 *(*)(void))func_0000FCF0)()->unlock != NULL) {
        ((Ctx_B7E4 *(*)(void))func_0000FCF0)()->unlock();
    }
}

extern "C" void func_0000B954(View_2990 *p) {
    if (p->f1E0 != 0) return;
    ((void (*)(void *))func_00011C1C)(p->f58);
    p->f58 = 0;
}

extern "C" void func_0000B98C(View_2990 *p) {
    u32 sz;
    if (p->f1E0 != 0) return;
    if (((Ctx_B7E4 *(*)(void))func_0000FCF0)()->lock != NULL) {
        ((Ctx_B7E4 *(*)(void))func_0000FCF0)()->lock();
    }
    func_0003635C((Res_11418 *)p->res, 0x600, &p->f5C, &sz);
    if (((Ctx_B7E4 *(*)(void))func_0000FCF0)()->unlock != NULL) {
        ((Ctx_B7E4 *(*)(void))func_0000FCF0)()->unlock();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000B7E4);

INCLUDE_ASM("nonmatchings/pafmini", func_0000B880);

INCLUDE_ASM("nonmatchings/pafmini", func_0000B98C);
#endif

#if FW_VERSION < 201
extern "C" void func_0000B558(View_2990 *p);
#endif

#if FW_VERSION == 100
extern "C" void func_0000B558(View_2990 *p) {
    int t;
    if (!p->f1E0) func_0003635C((Res_11418 *)p->res, 0x400, (void **)&p->f54, (u32 *)&t);
}

void func_0000B590(struct Unk_func_0000C0A0_0 *arg0) {
    if (arg0->unk1E0 == 0) {
        func_00011C1C(arg0->unk54);
        arg0->unk54 = 0;
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_0000B5C8(int *p);
#endif

#if FW_VERSION == 100
extern "C" void func_0000B5C8(int *p) {
    int t;
    if (!p[0x1E0 / 4]) func_0003635C((Res_11418 *)p[0x50 / 4], 0x500, (void **)(p + 0x58 / 4), (u32 *)&t);
}

void func_0000B600(struct Unk_func_0000C174_0 *arg0) {
    if (arg0->unk1E0 == 0) {
        func_00011C1C(arg0->unk58);
        arg0->unk58 = 0;
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_0000B638(View_2990 *p);
#endif

#if FW_VERSION == 100
extern "C" void func_0000B638(View_2990 *p) {
    int t;
    if (!p->f1E0) func_0003635C((Res_11418 *)p->res, 0x600, (void **)&p->f5C, (u32 *)&t);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000A48C);

INCLUDE_ASM("nonmatchings/pafmini", func_0000A528);

INCLUDE_ASM("nonmatchings/pafmini", func_0000A634);
#endif

#if FW_VERSION < 250
void func_0000A6D0(struct Unk_func_0000A6D0_0 *arg0) {
    if (arg0->unk1E0 == 0) {
        func_00011C1C(arg0->unk5C);
        arg0->unk5C = 0;
    }
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini", func_0000A6D0);
#endif

#if FW_VERSION == 282
void func_0000A6D0(struct Unk_func_0000A6D0_0 *arg0) {
    if (arg0->unk1D0 == 0) {
        func_00011C1C(arg0->unk64);
        arg0->unk64 = 0;
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00002464(s32 t, const char *s) {
    int n = 0;
    if (s) n = sce_paf_private_strlen(s);
    return ((s32 (*)(s32, const char *, int))func_00002B94)(t, s, n);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_00002464);
#endif

void func_0000A708(void *arg0, PafLess arg1) {
    func_0000AE20((struct PafRbTree *)arg0);
}

void func_0000A724(void *arg0) {
    func_0000AE78((struct PafRbTree *)arg0);
}

void func_0000A740(void) {
    func_0000AED0();
}

void func_0000A75C(void *arg0) {
    func_0000AEFC((struct PafRbTree *)arg0);
}

void func_0000A778(void) {
    func_0000AF54();
}

void func_0000A794(void *arg0) {
    func_0000AF80((struct PafRbTree *)arg0);
}

void func_0000A7B0(void) {
    func_0000AFD8();
}

void func_0000A7CC(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_0000B004(arg0);
}

void func_0000A7EC(void *arg0) {
    func_0000B024((struct PafRbTree *)arg0);
}

#if FW_VERSION < 282
void func_0000B7F8(void) {
    func_0000C0E8();
}
#endif

s32 *func_0000A808(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0000B050(arg1, arg2);
    return arg0;
}

#if FW_VERSION < 201
extern "C" s32 func_0000B84C(s32 arg0, s32 *key) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    func_0000A870(sp0, arg0, (s32)key);
    sp10[0] = 0;
    if (sp0[0] == 0) {
        sp20[0] = key[0];
        ((void (*)(s32 *, s32, s32 *))func_0000C1D4)(sp30, arg0, sp20);
        return sp30[0] + 0x10;
    }
    return sp0[0] + 0x10;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000B84C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000A840);
#endif

s32 *func_0000A870(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0000B298(arg1, arg2);
    return arg0;
}

void func_0000A8A8(s32 arg0, s32 *arg1) {
    s32 temp_v0;

    temp_v0 = *arg1;
    if (temp_v0 == 0) {

    } else {
        func_0000B2F0(arg0, temp_v0 + 0xC);
    }
}

#if FW_VERSION < 282
void func_0000A8F8(void **arg0, void *arg1) {
    void *temp_v1;

    temp_v1 = *arg0;
    if (temp_v1 != &D_000E6034) {
        sce_paf_private_free2(temp_v1, arg1);
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 sce_paf_private_wcslen(const u16 *s);
extern "C" s32 *func_0000A928(s32 *t, const u16 *s, s32 n);

extern "C" s32 func_000340C4(s32 a, const u16 *s) {
    s32 n = 0;
    if (s != 0) n = sce_paf_private_wcslen(s);
    func_0000A928((s32 *) a, s, n);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_000340C4);
#endif

#if FW_VERSION < 201
void func_0000A8D8(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    func_0000B004(arg0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000A8D8);
#endif

#if FW_VERSION == 282
void func_0000A8F8(void **arg0, void *arg1) {
    void *temp_v1;

    temp_v1 = *arg0;
    if (temp_v1 != &D_000E6034) {
        sce_paf_private_free2(temp_v1, arg1);
    }
}
#endif

#if FW_VERSION < 201
s32 *func_0000A928(s32 *t, const u16 *s, s32 n) {
    if (t[0] != (s32) &D_000E6034)
        sce_paf_private_free2((void *) t[0]);
    if (s != 0 && s[0] != 0) {
        u32 size = (n + 1) << 1;
        u32 len = n * sizeof(u16);
        t[0] = (s32) sce_paf_private_malloc2(size);
        t[1] = n;
        sce_paf_private_memcpy((void *) t[0], s, len);
        *(u16 *) (len + t[0]) = 0;
    } else {
        t[0] = (s32) &D_000E6034;
        t[1] = 0;
    }
    return t;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000A928);
#endif

#if FW_VERSION < 201
struct S2B94 { char *d; int n; };
extern "C" S2B94 *func_00002B94(S2B94 *t, const char *s, int n);

extern "C" S2B94 *func_0000A9DC(S2B94 *t, S2B94 *s, int start, int len) {
    s32 unused[4];
    if (len == -1) len = s->n - start;
    char *p = s->d + start;
    t->d = (char *) &D_000E6030;
    t->n = 0;
    func_00002B94(t, p, len);
    return t;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000A9DC);
#endif

#if FW_VERSION < 201
extern "C" char *sce_paf_private_strchr(const char *, int);
extern "C" int sce_paf_private_strncmp(const char *, const char *, u32);

extern "C" s32 func_0000AA38(const S2B94 *str, const char *s, u32 pos, u32 n) {
    if (n == 0 && pos <= (u32) str->n) {
        return pos;
    }
    u32 rem = str->n - pos;
    if ((pos < (u32) str->n) & (rem >= n)) {
        const char *p = str->d + pos;
        const char *q;
        while (rem != 0 && (q = sce_paf_private_strchr(p, s[0])) != 0) {
            if (sce_paf_private_strncmp(q, s, n) == 0) {
                return q - str->d;
            }
            rem = rem + (p - q) - 1;
            p = q + 1;
        }
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000AA38);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
PafRbNode *func_0000D178(PafRbNode **root) {
    PafRbNode *node = *root;
    PafRbNode *res = NULL;

    if (node != NULL) {
        PafRbNode *left = node->left;
        if (left != NULL) {
            PafRbNode *cur = left;
            PafRbNode *next;
            do {
                next = cur->left;
                node = cur;
                cur = next;
            } while (next != NULL);
        }
        res = node;
    }
    return res;
}

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" PafRbNode *func_0000D35C(PafRbNode *node) {
    if (node->right != 0) {
        PafRbNode *r = node->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    PafRbNode *y = node;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000D35C);
#endif
#endif

#if FW_VERSION < 282
s32 *func_0000BBC0(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_0000B334(arg1, arg2);
    return arg0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0000BBF8(s32 a0, s32 *key) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    func_0000ABA0(sp0, a0, (s32) key);
    sp10[0] = 0;
    if (sp0[0] == 0) {
        sp20[0] = key[0];
        sp20[1] = 0;
        ((void (*)(s32 *, s32, s32 *))func_0000C2F0)(sp30, a0, sp20);
        s32 u = sp20[1];
        s32 q = sp30[0] + 0x10;
        if (u != 0) ((PSJSValueImpl *)((void *) u))->DecRef();
        return q;
    }
    return sp0[0] + 0x10;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000AB20);
#endif

s32 *func_0000ABA0(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0000B334(arg1, arg2);
    return arg0;
}

void func_0000ABD8(s32 arg0, s32 *arg1) {
    s32 temp_v0;

    temp_v0 = *arg1;
    if (temp_v0 == 0) {

    } else {
        func_0000B38C(arg0, temp_v0 + 0xC);
    }
}

s32 *func_0000AC08(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0000B3D0(arg1, arg2);
    return arg0;
}

void func_0000AC40(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_0000B4A8(arg0);
}

#if FW_VERSION < 201
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (ptr != p) {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
        ptr = p;
        AddRef();
    }
    return *this;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000AC60);
#endif

#if FW_VERSION < 201
template <> paf::SurfaceRCPtr<paf::SurfaceCLUT> &paf::SurfaceRCPtr<paf::SurfaceCLUT>::operator=(paf::SurfaceCLUT *p) {
    if (ptr != p) {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
        ptr = p;
        AddRef();
    }
    return *this;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000ACD8);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0000BE40(s32 a0, s32 a1);

extern "C" s32 func_0000BE40(s32 a0, s32 a1) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[8];
    s32 sp40[4];
    func_0000C45C(sp0, a0, a1);
    sp10[0] = 0;
    if (sp0[0] == 0) {
        sp20[0] = (s32) &D_000E6030;
        sp20[1] = 0;
        ((void (*)(s32 *, s32 *))func_00002F1C)(sp20, a1);
        ((void (*)(s32 *, s32, s32 *))func_0000C494)(sp40, a0, sp20);
        s32 q = sp40[0] + 0x18;
        ((void(*)(s32 *))func_000021EC)(sp20);
        return q;
    }
    return sp0[0] + 0x18;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000BE40);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000AD50);
#endif

s32 *func_0000ADB8(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0000B6B8(arg1, arg2);
    return arg0;
}

#if FW_VERSION < 201
extern "C" void **func_0000ADF0(void *a0, int *key) {
    s32 arg0 = (s32)a0;
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    func_0000C528(sp0, arg0, (s32)key);
    sp10[0] = 0;
    if (sp0[0] == 0) {
        sp20[0] = key[0];
        ((void (*)(s32 *, s32, s32 *))func_0000C560)(sp30, arg0, sp20);
        return (void **)(sp30[0] + 0x10);
    }
    return (void **)(sp0[0] + 0x10);
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000ADF0);
#endif

#if FW_VERSION < 201
extern "C" S2B94 *func_00002B94(S2B94 *t, const char *s, int n) {
    if (t->d != (char *)&D_000E6030) sce_paf_private_free2(t->d);
    if (s && *s) {
        t->d = (char *)sce_paf_private_malloc2(n + 1);
        t->n = n;
        sce_paf_private_memcpy(t->d, s, n);
        t->d[n] = 0;
    } else {
        t->d = (char *)&D_000E6030;
        t->n = 0;
    }
    return t;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_00002B94);
#endif

#if FW_VERSION < 201
void func_0000AE20(struct PafRbTree *arg0) {
    arg0->root = 0;
    arg0->count = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000AE20);
#endif

#if FW_VERSION < 201
void func_0000AE78(struct PafRbTree *arg0) {
    arg0->root = 0;
    arg0->count = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000AE78);
#endif

#if FW_VERSION < 201
void func_0000AED0(void) {
    ((void (*)())func_0000C5A4)();
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000AED0);
#endif

#if FW_VERSION < 201
void func_0000AEFC(struct PafRbTree *arg0) {
    arg0->root = 0;
    arg0->count = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000AEFC);
#endif

#if FW_VERSION < 201
void func_0000AF54(void) {
    ((void (*)())func_0000C63C)();
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000AF54);
#endif

#if FW_VERSION < 201
void func_0000AF80(struct PafRbTree *arg0) {
    arg0->root = 0;
    arg0->count = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000AF80);
#endif

#if FW_VERSION < 201
extern "C" void func_0000AFD8(void);

extern "C" void func_0000AFD8(void) { ((void (*)(void))func_0000C6C4)(); }
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000AFD8);
#endif

#if FW_VERSION < 201
extern "C" void func_0000B004(void *p);

extern "C" void func_0000B004(void *p_) {
    int **p = (int **)p_;
    int *q = *p;
    if (q) q[1] = q[1] + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000B004);
#endif

#if FW_VERSION < 201
void func_0000B024(struct PafRbTree *arg0) {
    arg0->root = 0;
    arg0->count = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000B024);
#endif

#if FW_VERSION < 201
void func_0000C0E8(void) {
    ((void (*)())func_0000C74C)();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000C0E8);
#endif

#if FW_VERSION < 201
struct Str_B050 {
    char *buf;
    s32 len;
    s32 cap;
};

struct RbLess_B050 {
    ~RbLess_B050() {}
    inline bool operator()(const Str_B050 &a, const Str_B050 &b) const {
        s32 lt = 0;
        if (a.buf[0] < b.buf[0] || sce_paf_private_strcmp(a.buf, b.buf) < 0) {
            lt = 1;
        }
        return lt;
    }
};

struct RbNode_B050 {
    RbNode_B050 *parent;
    RbNode_B050 *left;
    RbNode_B050 *right;
    Str_B050 key;
    s32 val;
    s8 red;
};

struct RbTree_B050 {
    RbNode_B050 *root;
    s32 count;

    s32 Fn_0000B3D0(s32 key_);
    s32 Fn_0000B050(s32 key_);
};

s32 RbTree_B050::Fn_0000B050(s32 key_) {
    const Str_B050 &key = *(const Str_B050 *) key_;
    RbNode_B050 *n = this->root;
    RbLess_B050 less;

    while (n != 0) {
        if (less(key, n->key)) {
            n = n->left;
        } else if (less(n->key, key)) {
            n = n->right;
        } else {
            return (s32) n;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000B050);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini", func_0000B248);
#endif

#if FW_VERSION < 201
struct It_0000C1D4 { void *n; It_0000C1D4(void *p) : n(p) {} It_0000C1D4(const It_0000C1D4 &o) : n(o.n) {} };
struct Pr_0000C1D4 { It_0000C1D4 first; bool second; Pr_0000C1D4(const It_0000C1D4 &a, const bool &b) : first(a), second(b) {} Pr_0000C1D4(const Pr_0000C1D4 &o) : first(o.first), second(o.second) {} };
extern "C" Pr_0000C1D4 func_0000C1D4(void *t, void *k);

extern "C" Pr_0000C1D4 func_0000C1D4(void *t, void *k) {
    bool b;
    It_0000C1D4 it(((void * (*)(void *, void *, bool *))func_0000C7F8)(t, k, &b));
    return Pr_0000C1D4(it, b);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini", func_0000C1D4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000B128);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0000B298(s32 arg0, s32 arg1) {
    PafRbNode *n = *(PafRbNode **) arg0;
    u32 key;
    u32 k;
    s32 pad[2];

    if (n != 0) {
        key = *(u32 *) arg1;
        do {
            k = n->key;
            if (key < k) {
                n = n->left;
            } else if (k < key) {
                n = n->right;
            } else {
                return (s32) n;
            }
        } while (n != 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000B298);
#endif

#if FW_VERSION < 201
extern "C" void func_0000B2F0(void *t, const char *s);

extern "C" void func_0000B2F0(void *t, const char *s) { void *r = func_0000B298(t, s); if (r) func_0000C964(t, r); }
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000B2F0);
#endif

#if FW_VERSION == 282
extern "C" void func_0000B2F0(s32 arg0, s32 arg1) {
    struct Unk_func_0000B2F0_temp_v0 *temp_v0;

    temp_v0 = func_0000B298(arg0, arg1);
    if (temp_v0->unk15 != 0) {

    } else {
        func_0000BCD4(arg0, temp_v0);
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0000B334(s32 arg0, s32 arg1) {
    PafRbNode *n = *(PafRbNode **) arg0;
    u32 key;
    u32 k;
    s32 pad[2];

    if (n != 0) {
        key = *(u32 *) arg1;
        do {
            k = n->key;
            if (key < k) {
                n = n->left;
            } else if (k < key) {
                n = n->right;
            } else {
                return (s32) n;
            }
        } while (n != 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000B334);
#endif

#if FW_VERSION < 201
struct It_0000C2F0 { void *n; It_0000C2F0(void *p) : n(p) {} It_0000C2F0(const It_0000C2F0 &o) : n(o.n) {} };
struct Pr_0000C2F0 { It_0000C2F0 first; bool second; Pr_0000C2F0(const It_0000C2F0 &a, const bool &b) : first(a), second(b) {} Pr_0000C2F0(const Pr_0000C2F0 &o) : first(o.first), second(o.second) {} };

extern "C" Pr_0000C2F0 func_0000C2F0(void *t, void *k) {
    bool b;
    It_0000C2F0 it(((void * (*)(void *, void *, bool *))func_0000CAB4)(t, k, &b));
    return Pr_0000C2F0(it, b);
}
#endif

#if FW_VERSION < 201
extern "C" void func_0000B38C(void *t, const char *s);

extern "C" void func_0000B38C(void *t, const char *s) { void *r = func_0000B334(t, s); if (r) ((void(*)(void *,void *))func_0000CC38)(t, r); }
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000B38C);
#endif

#if FW_VERSION == 282
extern "C" void func_0000B38C(s32 arg0, s32 arg1) {
    struct Unk_func_0000B38C_temp_v0 *temp_v0;

    temp_v0 = func_0000B334(arg0, arg1);
    if (temp_v0->unk15 != 0) {

    } else {
        func_0000BF00(arg0, temp_v0);
    }
}
#endif

#if FW_VERSION < 201
s32 RbTree_B050::Fn_0000B3D0(s32 key_) {
    const Str_B050 &key = *(const Str_B050 *) key_;
    RbNode_B050 *n = this->root;
    RbLess_B050 less;

    while (n != 0) {
        if (less(key, n->key)) {
            n = n->left;
        } else if (less(n->key, key)) {
            n = n->right;
        } else {
            return (s32) n;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000B3D0);
#endif

#if FW_VERSION < 201
extern "C" void func_0000B4A8(void *p);

extern "C" void func_0000B4A8(void *p_) {
    int **p = (int **)p_;
    int *q = *p;
    if (q) q[1] = q[1] + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini", func_0000B4A8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini", func_0000B5AC);
#endif

#if FW_VERSION < 250
s32 func_0000C45C(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_0000B3D0(arg1, arg2);
    return arg0;
}
#endif

#if FW_VERSION < 201
struct It_0000C494 { void *n; It_0000C494(void *p) : n(p) {} It_0000C494(const It_0000C494 &o) : n(o.n) {} };
struct Pr_0000C494 { It_0000C494 first; bool second; Pr_0000C494(const It_0000C494 &a, const bool &b) : first(a), second(b) {} Pr_0000C494(const Pr_0000C494 &o) : first(o.first), second(o.second) {} };

extern "C" Pr_0000C494 func_0000C494(void *t, void *k) {
    bool b;
    It_0000C494 it(((void * (*)(void *, void *, bool *))func_0000CDA4)(t, k, &b));
    return Pr_0000C494(it, b);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini", func_0000C494);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0000B6B8(s32 arg0, s32 arg1) {
    PafRbNode *n = *(PafRbNode **) arg0;
    s32 key;
    s32 k;
    s32 pad[2];

    if (n != 0) {
        key = *(s32 *) arg1;
        do {
            k = (s32) n->key;
            if (key < k) {
                n = n->left;
            } else if (k < key) {
                n = n->right;
            } else {
                return (s32) n;
            }
        } while (n != 0);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000B6B8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini", func_0000B7E0);
#endif

#if FW_VERSION < 250
s32 *func_0000C528(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_0000B6B8(arg1, arg2);
    return arg0;
}
#endif

#if FW_VERSION < 201
struct It_0000C560 { void *n; It_0000C560(void *p) : n(p) {} It_0000C560(const It_0000C560 &o) : n(o.n) {} };
struct Pr_0000C560 { It_0000C560 first; bool second; Pr_0000C560(const It_0000C560 &a, const bool &b) : first(a), second(b) {} Pr_0000C560(const Pr_0000C560 &o) : first(o.first), second(o.second) {} };
extern "C" Pr_0000C560 func_0000C560(void *t, void *k);

extern "C" Pr_0000C560 func_0000C560(void *t, void *k) {
    bool b;
    It_0000C560 it(((void * (*)(void *, void *, bool *))func_0000CF9C)(t, k, &b));
    return Pr_0000C560(it, b);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini", func_0000C560);
#endif

#if FW_VERSION < 201
extern "C" void func_0000C5A4(s32 *a0);

extern "C" void func_0000C5A4(s32 *a0) {
    s32 *n = (s32 *) func_0000D108(a0);
    s32 *p;
    while (n != 0) {
        if (n[1] != 0) {
            n = (s32 *) n[1];
        } else if (n[2] != 0) {
            n = (s32 *) n[2];
        } else {
            p = (s32 *) n[0];
            if (p != 0) {
                if (p[1] == (s32) n) p[1] = 0;
                else p[2] = 0;
            }
            ((void(*)(s32 *))func_000021EC)(n + 3);
            sce_paf_private_free2(n);
            n = p;
        }
    }
    a0[0] = 0;
    a0[1] = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000C5A4);
#endif

#if FW_VERSION < 201
struct TNode_C63C { TNode_C63C *parent; TNode_C63C *left; TNode_C63C *right; };
struct TTree_C63C { TNode_C63C *first; TNode_C63C *last; };
extern "C" void func_0000C63C(TTree_C63C *t);

extern "C" void func_0000C63C(TTree_C63C *t) {
    TNode_C63C *n = (TNode_C63C *) func_0000D140((PafRbNode **) t);
    while (n) {
        if (n->left) n = n->left;
        else if (n->right) n = n->right;
        else {
            TNode_C63C *p = n->parent;
            if (p) {
                if (p->left == n) p->left = 0;
                else p->right = 0;
            }
            sce_paf_private_free2(n);
            n = p;
        }
    }
    t->first = 0;
    t->last = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000C63C);
#endif

#if FW_VERSION < 201
extern "C" void func_0000C6C4(TTree_C63C *t) {
    TNode_C63C *n = (TNode_C63C *) func_0000D178((PafRbNode **) t);
    while (n) {
        if (n->left) n = n->left;
        else if (n->right) n = n->right;
        else {
            TNode_C63C *p = n->parent;
            if (p) {
                if (p->left == n) p->left = 0;
                else p->right = 0;
            }
            sce_paf_private_free2(n);
            n = p;
        }
    }
    t->first = 0;
    t->last = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000C6C4);
#endif

#if FW_VERSION < 201
struct NC74C { NC74C *p; NC74C *l; NC74C *r; int a; PSJSValueImpl *v; };
extern "C" void func_0000C74C(NC74C **t);

extern "C" void func_0000C74C(NC74C **t) {
    NC74C *n = ((NC74C *(*)(void *))func_0000D1B0)(t);
    while (n) {
        if (n->l) {
            n = n->l;
        } else if (n->r) {
            n = n->r;
        } else {
            NC74C *p = n->p;
            if (p) {
                if (p->l == n) p->l = 0;
                else p->r = 0;
            }
            if (n->v) n->v->DecRef();
            PSJSHeap::private_free(n);
            n = p;
        }
    }
    t[0] = 0;
    t[1] = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000C74C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini", func_0000BB98);
#endif

#if FW_VERSION < 201
struct RbPair_C7F8 {
    u32 key;
    s32 val;
};

struct RbLess_C7F8 {
    ~RbLess_C7F8() {}
    inline int operator()(u32 a, u32 b) const { return a < b; }
};

struct RbNode_C7F8 {
    RbNode_C7F8 *parent;
    RbNode_C7F8 *left;
    RbNode_C7F8 *right;
    RbPair_C7F8 kv;
    s8 red;
};

struct RbTree_C7F8 {
    RbNode_C7F8 *root;
    s32 count;

    void * Fn_0000C7F8(void *kv_, bool *inserted);
};

extern "C" void func_0000D1E8(void *, void *);

void * RbTree_C7F8::Fn_0000C7F8(void *kv_, bool *inserted) {
    const RbPair_C7F8 &kv = *(const RbPair_C7F8 *) kv_;
    RbNode_C7F8 *parent = 0;
    s32 dir = 0;
    RbNode_C7F8 *n = this->root;
    RbLess_C7F8 less;

    while (n != 0) {
        parent = n;
        if (n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red) {
            func_0000D1E8(this, n);
        }
        if (less(kv.key, n->kv.key)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.key, kv.key)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    n = (RbNode_C7F8 *) sce_paf_private_malloc2(sizeof(RbNode_C7F8));
    if (n != 0) {
        u32 k = kv.key;
        s32 a = kv.val;
        s8 r = 1;
        n->red = r;
        n->kv.key = k;
        n->kv.val = a;
        n->parent = parent;
        n->left = 0;
        n->right = 0;
    }
    if (dir == 0) {
        this->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    this->count++;
    func_0000D1E8(this, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini", func_0000C7F8);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
struct RbNode_00C964 {
    RbNode_00C964 *parent;
    RbNode_00C964 *left;
    RbNode_00C964 *right;
    u8 kv[8];
    s8 color;
    inline bool isRoot() const { return parent == 0; }
};

struct RbTree_00C964 {
    RbNode_00C964 *root;
    s32 count;

    void Fn_0000C964(RbNode_00C964 *z);
};

extern "C" void func_0000D3CC(void *, void *, void *);

void RbTree_00C964::Fn_0000C964(RbNode_00C964 *z) {
    RbNode_00C964 *y;
    RbNode_00C964 *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = (RbNode_00C964 *) func_0000D35C((PafRbNode *) z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_00C964 *x;
    if (y->left != 0) {
        x = y->left;
    } else {
        x = y->right;
    }
    if (x != 0) {
        x->parent = y->parent;
    }
    if (!y->isRoot()) {
        if (y->parent->left == y) {
            y->parent->left = x;
        } else {
            y->parent->right = x;
        }
    } else {
        this->root = x;
    }

    if (y != z) {
        y->parent = z->parent;
        if (z->parent == 0) {
            this->root = y;
        } else if (z->parent->left == z) {
            z->parent->left = y;
        } else {
            z->parent->right = y;
        }
        y->left = z->left;
        if (z->left != 0) {
            z->left->parent = y;
        }
        y->right = z->right;
        if (z->right != 0) {
            z->right->parent = y;
        }
        y->color = z->color;
    }

    if (needFixup) {
        func_0000D3CC(this, x, p);
    }

    sce_paf_private_free2(z);
    this->count--;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000C964);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000CC38);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini", func_0000BFC8);

INCLUDE_ASM("nonmatchings/pafmini", func_0000C13C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini", func_0000CDA4);

INCLUDE_ASM("nonmatchings/pafmini", func_0000CF9C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000D108(s32 *arg0) {
    PafRbNode *temp_v0;
    PafRbNode *temp_v0_2;
    PafRbNode *var_a0;
    PafRbNode *var_v0;
    PafRbNode *var_v1;

    var_a0 = (PafRbNode *) *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->left;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = var_v1->left;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return (s32) var_v0;
}

PafRbNode *func_0000D140(PafRbNode **root) {
    PafRbNode *node = *root;
    PafRbNode *res = NULL;

    if (node != NULL) {
        PafRbNode *left = node->left;
        if (left != NULL) {
            PafRbNode *cur = left;
            PafRbNode *next;
            do {
                next = cur->left;
                node = cur;
                cur = next;
            } while (next != NULL);
        }
        res = node;
    }
    return res;
}

PafRbNode *func_0000D1B0(PafRbNode **root) {
    PafRbNode *node = *root;
    PafRbNode *res = NULL;

    if (node != NULL) {
        PafRbNode *left = node->left;
        if (left != NULL) {
            PafRbNode *cur = left;
            PafRbNode *next;
            do {
                next = cur->left;
                node = cur;
                cur = next;
            } while (next != NULL);
        }
        res = node;
    }
    return res;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini", func_0000D1E8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000D3CC);

INCLUDE_ASM("nonmatchings/pafmini", func_0000D724);

INCLUDE_ASM("nonmatchings/pafmini", func_0000D794);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini", func_0000D978);

INCLUDE_ASM("nonmatchings/pafmini", func_0000DAEC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0000DC60(PafRbNode **root, PafRbNode *node) {
    PafRbNode *right = node->right;
    PafRbNode *parent = node->parent;
    PafRbNode *child = right->left;

    node->parent = right;
    right->left = node;
    node->right = child;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = right;
    } else if (parent->left == node) {
        parent->left = right;
    } else {
        parent->right = right;
    }
    right->parent = parent;
}

void func_0000DCA0(PafRbNode **root, PafRbNode *node) {
    PafRbNode *left = node->left;
    PafRbNode *parent = node->parent;
    PafRbNode *child = left->right;

    node->parent = left;
    node->left = child;
    left->right = node;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = left;
    } else if (parent->left == node) {
        parent->left = left;
    } else {
        parent->right = left;
    }
    left->parent = parent;
}

void func_0000DCE0(PafRbNode **root, PafRbNode *node) {
    PafRbNode *right = node->right;
    PafRbNode *parent = node->parent;
    PafRbNode *child = right->left;

    node->parent = right;
    right->left = node;
    node->right = child;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = right;
    } else if (parent->left == node) {
        parent->left = right;
    } else {
        parent->right = right;
    }
    right->parent = parent;
}

void func_0000DD20(PafRbNode **root, PafRbNode *node) {
    PafRbNode *left = node->left;
    PafRbNode *parent = node->parent;
    PafRbNode *child = left->right;

    node->parent = left;
    node->left = child;
    left->right = node;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = left;
    } else if (parent->left == node) {
        parent->left = left;
    } else {
        parent->right = left;
    }
    left->parent = parent;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini", func_0000B4C8);

INCLUDE_ASM("nonmatchings/pafmini", func_0000B6B8);

INCLUDE_ASM("nonmatchings/pafmini", func_0000B710);

INCLUDE_ASM("nonmatchings/pafmini", func_0000B880);

INCLUDE_ASM("nonmatchings/pafmini", func_0000B948);

INCLUDE_ASM("nonmatchings/pafmini", func_0000BA04);

INCLUDE_ASM("nonmatchings/pafmini", func_0000BAC0);

INCLUDE_ASM("nonmatchings/pafmini", func_0000BB9C);

INCLUDE_ASM("nonmatchings/pafmini", func_0000BCD4);

INCLUDE_ASM("nonmatchings/pafmini", func_0000BF00);

INCLUDE_ASM("nonmatchings/pafmini", func_0000C148);

INCLUDE_ASM("nonmatchings/pafmini", func_0000C280);

INCLUDE_ASM("nonmatchings/pafmini", func_0000C3B8);

INCLUDE_ASM("nonmatchings/pafmini", func_0000C40C);

INCLUDE_ASM("nonmatchings/pafmini", func_0000C460);

INCLUDE_ASM("nonmatchings/pafmini", func_0000C628);

INCLUDE_ASM("nonmatchings/pafmini", func_0000C6A8);

INCLUDE_ASM("nonmatchings/pafmini", func_0000C870);

INCLUDE_ASM("nonmatchings/pafmini", func_0000C8C4);

INCLUDE_ASM("nonmatchings/pafmini", func_0000C918);

INCLUDE_ASM("nonmatchings/pafmini", func_0000C96C);

INCLUDE_ASM("nonmatchings/pafmini", func_0000C9C0);

INCLUDE_ASM("nonmatchings/pafmini", func_0000CA14);
#endif

#if FW_VERSION >= 201
paf::PhEvent::~PhEvent() {
}

Class_000D1930::~Class_000D1930() {
}

INCLUDE_ASM("nonmatchings/pafmini", func_0000CAD8);

INCLUDE_ASM("nonmatchings/pafmini", func_0000CB00);

void func_0000CB28(struct Unk_func_0000CB28_0 *arg0) {
    s32 temp_v0;

    if (arg0->unk14 > 0) {
        do {
            InputDevice_PspPad_Unlock();
            temp_v0 = arg0->unk14 - 1;
            arg0->unk14 = temp_v0;
        } while (temp_v0 > 0);
    }
}

s32 func_0000CB68(struct PafAnimTimer *arg0) {
    s32 var_v0;

    var_v0 = arg0->count;
    if (var_v0 > 0) {
        do {
            InputDevice_PspPad_Unlock();
            var_v0 = arg0->count - 1;
            arg0->count = var_v0;
        } while (var_v0 > 0);
    }
    return var_v0;
}

void func_0000CBA8(struct Unk_func_0000CBA8_0 *arg0) {
    PAF_Resource_DOMGetNodeFirstChild(arg0->unk8, (s32 *)((u8 *)arg0 + 0xC));
    func_0000CDBC(arg0);
}

void func_0000CBDC(struct Unk_func_0000CBDC_0 *arg0) {
    arg0->unk4->KillTimerCB(0x3039);
    if (arg0->unk11 != 0) {
        arg0->unk10 = 1;
    } else if (arg0 != NULL) {
        func_0000CB68((struct PafAnimTimer *)arg0);
        operator delete((void *) (arg0));
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0000E2E8(struct PafAnimTimer *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    if (arg0->paused == 0) {
        temp_v1 = arg0->count;
        arg0->paused = 1U;
        arg0->saved = temp_v1;
        if (temp_v1 > 0) {
            do {
                InputDevice_PspPad_Unlock();
                temp_v0 = arg0->count - 1;
                arg0->count = temp_v0;
            } while (temp_v0 > 0);
        }
    }
}

void func_0000E33C(struct PafAnimTimer *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    if (arg0->paused != 0) {
        temp_v0 = arg0->saved;
        arg0->paused = 0U;
        arg0->count = temp_v0;
        if (temp_v0 > 0) {
            do {
                InputDevice_PspPad_Lock();
                temp_v0_2 = arg0->saved - 1;
                arg0->saved = temp_v0_2;
            } while (temp_v0_2 > 0);
        }
    }
}
#endif
