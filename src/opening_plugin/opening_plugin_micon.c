/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#define OPENING_MICONPOINTEE_DTOR 1
#include "common.h"
#include "opening_plugin_decls.h"

#if FW_VERSION < 250
paf::MiconPointee::~MiconPointee() {
}
#endif
