/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_00018A1C(void *);

Class_00063F38::~Class_00063F38() {
    func_00018A1C(this);
    if (this->unk1C) {
        this->unk1C->~V63F38();
        this->unk1C = 0;
    }
    ((Arr_00019414 *) ((u8 *) this + 0xC))->~Arr_00019414();
}
#endif
