/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags: -Os */
#include "common.h"
#include "paf_decls.h"

s32 paf::PhText::SetCurrentPos(unsigned int cxxp1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = ((s32) this->appear);
    if (temp_v0 != 0) {
        var_v1 = func_00106B64(temp_v0);
    }
    return var_v1;
}

s32 paf::PhText::CharLeft(unsigned int cxxp1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = ((s32) this->appear);
    if (temp_v0 != 0) {
        var_v1 = func_00106B98(temp_v0);
    }
    return var_v1;
}

s32 paf::PhText::CharRight(unsigned int cxxp1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = ((s32) this->appear);
    if (temp_v0 != 0) {
        var_v1 = func_00106BCC(temp_v0);
    }
    return var_v1;
}

s32 paf::PhText::LineUp(unsigned int cxxp1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = ((s32) this->appear);
    if (temp_v0 != 0) {
        var_v1 = func_00106C00(temp_v0);
    }
    return var_v1;
}

s32 paf::PhText::LineDown(unsigned int cxxp1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = ((s32) this->appear);
    if (temp_v0 != 0) {
        var_v1 = func_00106C34(temp_v0);
    }
    return var_v1;
}
