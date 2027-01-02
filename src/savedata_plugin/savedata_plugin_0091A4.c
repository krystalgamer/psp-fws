/* cflags: -O2 -ffunction-sections -fno-sched-interblock -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION < 201
extern char D_000223B4[];
extern char D_000223C8[];

namespace vsh {
class ContentInfo;
}

extern "C" {
void sceVshCommonGui_01B60A5C(void *, float, float);
void sceVshCommonGui_4016357A(vsh::ContentInfo *, float, float);
s32 func_00009FAC(SuStateObj *);
void func_00006048(SuListPage *);
}

#endif

#if FW_VERSION == 100
extern "C" void func_000091A4(s32, SuPageCtx *o) {
    if (o == 0) return;
    paf::PhXmList *l = o->list;
    l->DeleteItem(l->itemCount != 0 ? l->curIndex : -1, 0.0f);
    o->list->ShowItems(200.0f, 0.0f);
    func_00010260(o->unk2C);
    func_00010104(2, false);
    o->host->vslot1C();
    SuHost *h = o->host;
    func_00011224((SuOptionMenu *) h, (s32) h->GetView24(), (s32) &D_000223B4, (s32) &D_000223C8);
    void *ci = o->pageMgr->unk58->unk1C;
    if (ci == 0) goto L_no_ci;
    sceVshCommonGui_01B60A5C(ci, 200.0f, 0.0f);
    sceVshCommonGui_4016357A((vsh::ContentInfo *)o->pageMgr->unk58->unk1C, 0.0f, 0.0f);
L_no_ci:
    if (func_00009FAC((SuStateObj *)(o->table)) == 0) goto L_done;
    l = o->list;
    l->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
    {
        paf::PhWidget *root = o->host->GetView24()->PageRoot((const char *)&D_000223C8);
        if (root != 0) {
            o->pageMgr->unk54 = -1;
            o->pageMgr->v10(root);
            func_00006048((SuListPage *)o->pageMgr);
        }
    }
L_done:
    func_00001E10(1);
}
#endif
