/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_0005FA90::~Class_0005FA90() {
    func_0002DC5C((volatile s32 *) &sema);
    m18 = 1;
    func_0002DA7C(&evf, -1);
    func_0002DC98((s32) &sema);
    func_0002DDA8((s32) thid, &evf2, &sema2, &m34);
}
#endif
