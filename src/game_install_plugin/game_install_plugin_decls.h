#ifndef GAME_INSTALL_PLUGIN_DECLS_H
#define GAME_INSTALL_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
#pragma interface
extern "C" {
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00003CC0 is data (vptr = label - 8 + 8) */
class Class_00003CC0 {
public:
    virtual ~Class_00003CC0();
};
#endif

#ifndef __cplusplus
typedef struct Class_00003CC0 Class_00003CC0;
struct Class_00003CC0 {
    void *vptr;
};
#endif

extern M2C_UNK D_00003CC0;
extern M2C_UNK D_00004048;
extern M2C_UNK D_0000404C;
extern s32 D_000040C8;
extern M2C_UNK D_000040DC;
extern s32 D_000041E4;
extern M2C_UNK D_000041FC;
extern M2C_UNK func_00001A34;
extern M2C_UNK func_00001B1C;

M2C_UNK Job_Start(M2C_UNK, M2C_UNK *, s32, M2C_UNK, M2C_UNK, M2C_UNK *);
void _ZN14Class_00003CC0D0Ev(M2C_UNK **arg0);
void func_0000010C(void);
void func_00000178(s32 arg0);
void func_00000588(void);
void func_00000590(void);
s32 func_00000598(void);
void func_00000A00(void);
void func_00000B60(s32 arg0, s32 *arg1);
void func_000012E0(s32 arg0, s32 arg1);
M2C_UNK func_000013CC(s32, s32, s32);
void func_00001490(M2C_UNK **arg0);
void func_000014E0(void);
void func_000014FC(void);
void func_000015B8(s32 arg0);
void func_000015D0(void);
void func_000015EC(void);
void func_00001608(void);
M2C_UNK func_00001710(M2C_UNK);
s32 func_00001744(s32, s32, s32);
void func_0000183C(void);
void func_000019F0(void);
void func_000026D4(void);
M2C_UNK *func_00002CF8(void);
void func_00002D04(void);
M2C_UNK func_0000334C(...);
s32 module_stop(void);
M2C_UNK sceDRMInstallAbort(...);
M2C_UNK sceDRMInstallInstall(...);
M2C_UNK sceUtility_private_5BA71568(...);
M2C_UNK sce_paf_private_free(...);
M2C_UNK sce_paf_private_memalign(...);
M2C_UNK sce_paf_private_memcpy(...);
M2C_UNK sce_paf_private_memset(...);
M2C_UNK sce_paf_private_strlen(...);
M2C_UNK sce_paf_private_strncmp(...);
s32 sce_paf_private_wcslen(s32);

#ifdef __cplusplus
}
#endif

#endif
