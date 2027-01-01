/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAFMINI_ED54_IMPL
#include "pafmini_decls.h"

#if FW_VERSION <= 152
struct __attribute__((packed)) DomNode {
    u8 unk0[8];
    u32 data;
};

extern "C" char *PAF_Resource_DOMGetNodeData(const u8 *p) {
    u32 off = ((const DomNode *) p)->data;
    char *r = 0;
    if (off) r = (char *) p + off;
    return r;
}

extern "C" char *func_0000ED54(char *p) { return p + 0x20; }
#endif
