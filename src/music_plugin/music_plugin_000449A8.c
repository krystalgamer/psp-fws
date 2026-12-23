/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_0005FC48::~Class_0005FC48() {
    func_0002DC5C((volatile s32 *) &sema);
    m18 = 1;
    func_0002DA7C(&evf, -1);
    func_0002DC98((s32) &sema);
    func_0002DDA8(thid, &evf2, &sema2, (void *) &m34);
}
#endif
