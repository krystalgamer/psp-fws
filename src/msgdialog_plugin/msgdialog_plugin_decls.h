#ifndef MSGDIALOG_PLUGIN_DECLS_H
#define MSGDIALOG_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
extern "C" {
#endif

typedef void (*func_ptr)(void);

extern func_ptr D_000012A8[];
extern void *D_000012B4[]; /* __JCR_LIST__ */
extern char D_000012B8[]; /* __EH_FRAME_BEGIN__ */
extern s32 D_000012F0;
extern func_ptr *D_000019F4; /* crtstuff p = __DTOR_LIST__ + 1 */
extern M2C_UNK D_00001A2C;
extern u8 D_00001A40; /* crtstuff completed */
extern char D_00001A44[]; /* crtstuff frame_dummy object */
extern s32 D_00001A5C;
extern s8 D_00001A68;
extern s32 D_00001A6C;
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
extern void __deregister_frame_info(const void *begin) __attribute__((weak));
extern void __register_frame_info(const void *begin, void *object) __attribute__((weak));

M2C_UNK _ZN3paf4View12PageActivateEPKc(s32, M2C_UNK *);
M2C_UNK _ZN3paf4View12PageCloseAllEv(s32);
M2C_UNK _ZN3paf4View8PageOpenEPKcii(s32, M2C_UNK *, M2C_UNK, M2C_UNK);
s32 _ZN3paf6Module12SetInterfaceEiPv(s32, s32, s32);
s32 _ZN3vsh14GetString_BackE6Locale(M2C_UNK);
s32 _ZN3vsh14GetString_BackEv(void);
s32 _ZN3vsh15GetString_EnterE6Locale(M2C_UNK);
s32 _ZN3vsh15GetString_EnterEv(void);
M2C_UNK _ZN3vsh25ShowButtonNavigation_BackEb(M2C_UNK);
M2C_UNK _ZN3vsh30SetButtonNavigationString_BackEPKw(void *, s32);
M2C_UNK _ZN3vsh31SetButtonNavigationString_EnterEPKw(void *, s32);
M2C_UNK func_00000000(...);
void func_00000024(void);
void func_000000AC(void);
void func_0000015C(void);
void func_000001AC(void);
s32 func_000001E4(void);
void func_00000384(void);
void func_000003C8(void);
void func_000003F0(s32 arg0);
void func_00000998(void);
void func_00000ADC(s32 arg0, s32 arg1);
void func_00000B68(s32 arg0, s32 arg1);
s32 func_00000B98(s32);
void func_00000BC8(void);
M2C_UNK func_00000BE4(...);
void func_00000C0C(void);
M2C_UNK func_00000CC4(...);
s32 func_00000E88(s32);
void func_00000EB8(s32 arg0, s32 arg1);
M2C_UNK func_00000F08(s32, s32, s32);
void func_00000FBC(void);
M2C_UNK func_00001014(...);
s32 module_start(s32 arg0, s32 *arg1);
s32 module_stop(void);
s32 sce_paf_private_wcslen(s32);

#ifdef __cplusplus
}
#endif

#endif
