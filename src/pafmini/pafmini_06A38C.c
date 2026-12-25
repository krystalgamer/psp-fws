/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags: -Os */
#include "common.h"
#include "pafmini_decls.h"

s32 paf::PhText::SetCurrentPos(unsigned int cxxp1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = ((s32) this->appear);
    if (temp_v0 != 0) {
#if FW_VERSION == 100
        var_v1 = func_000784E0((char *)temp_v0);
#else
        var_v1 = func_000784E0(temp_v0);
#endif
    }
    return var_v1;
}

s32 paf::PhText::CharLeft(unsigned int cxxp1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = ((s32) this->appear);
    if (temp_v0 != 0) {
#if FW_VERSION == 100
        var_v1 = func_00078514((char *)temp_v0, cxxp1);
#else
        var_v1 = func_00078514(temp_v0);
#endif
    }
    return var_v1;
}

s32 paf::PhText::CharRight(unsigned int cxxp1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = ((s32) this->appear);
    if (temp_v0 != 0) {
        var_v1 = func_00078548(temp_v0);
    }
    return var_v1;
}

s32 paf::PhText::LineUp(unsigned int cxxp1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = ((s32) this->appear);
    if (temp_v0 != 0) {
#if FW_VERSION == 100
        var_v1 = func_0007857C((char *)temp_v0, cxxp1);
#else
        var_v1 = func_0007857C(temp_v0);
#endif
    }
    return var_v1;
}

s32 paf::PhText::LineDown(unsigned int cxxp1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = ((s32) this->appear);
    if (temp_v0 != 0) {
        var_v1 = func_000785B0(temp_v0);
    }
    return var_v1;
}
