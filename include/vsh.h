#ifndef VSH_H
#define VSH_H
/* vsh (flash0:/vsh/module/vshmain / common_gui) classes used by VSH modules.
   Only the members a module uses; names from the mangled imports. */

#include "paf.h"

#ifdef __cplusplus

namespace vsh {

/* the option (triangle) menu: static interface */
class OptionMenu {
public:
    static void Show();
    static void Hide();
    static void SetAlpha(float alpha);
    static void SetItemNum(int n);
    static void Close(paf::View *view, const char *page, const char *name);
    static void UpdateItems();
    static s32 IsOpen();
};

class PowerLock {
public:
    PowerLock(int);
    ~PowerLock();
    PowerLock();
};

class MessageDialog {
public:
    int HideDelete();
    paf::PhWidget *GetBasePlane();
};

} // namespace vsh

#endif /* __cplusplus */

#endif
