/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "common_gui_decls.h"

#if FW_VERSION == 100
void func_000038B0(CgPageSwitch *p) {
    if (p->view == 0) {
        return;
    }
    if (p->activate != 0) {
        p->view->PageActivate(p->activate);
    }
    if (p->close != 0) {
        p->view->PageClose(p->close);
    }
}

void func_000009F0(CgPageSwitch *p) {
    if (p->view == 0) {
        return;
    }
    if (p->activate != 0) {
        p->view->PageActivate(p->activate);
    }
    if (p->close != 0) {
        p->view->PageClose(p->close);
    }
}
#endif
