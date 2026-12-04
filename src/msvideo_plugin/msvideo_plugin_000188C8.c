/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
class V63F38 {
public:
    virtual void v0();
    virtual ~V63F38();
};

void func_00018A1C_a(void *) __asm__("func_00018A1C");

Class_00063F38::~Class_00063F38() {
    func_00018A1C_a(this);
    if (M2C_FIELD(this, V63F38 **, 0x1C)) {
        M2C_FIELD(this, V63F38 **, 0x1C)->~V63F38();
        M2C_FIELD(this, V63F38 **, 0x1C) = 0;
    }
    ((Arr_00019414 *) ((u8 *) this + 0xC))->~Arr_00019414();
}
#endif
