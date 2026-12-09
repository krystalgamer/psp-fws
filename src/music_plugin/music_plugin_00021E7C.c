/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern s32 D_00061830;
extern "C" void func_00022188(s32, s32, s32);
extern u8 D_000620D0[][2];
struct Ent21E7C { s32 unk0; u8 unk4; u8 pad[3]; };
extern "C" s32 func_00021E7C(u8 arg0, u8 arg1) {
    u8 *q;
    func_000208E8(D_00061830, -1);
    q = D_000620D0[arg0];
    if (q[0] == 0xFF) {
        ((Ent21E7C *)D_000620A8)[arg1].unk4 = 0xFF;
        q[0] = arg1;
        q[1] = arg1;
    } else {
        s32 prev = q[1];
        ((Ent21E7C *)D_000620A8)[prev].unk4 = arg1;
        ((Ent21E7C *)D_000620A8)[arg1].unk4 = 0xFF;
        q[1] = arg1;
    }
    func_00022188(0, arg0, 0);
    func_0002088C(D_00061830);
    return 0;
}

extern "C" s32 func_00021F3C(u8 arg0, u8 *arg1) {
    u8 *q;
    s32 ret;
    s32 flag;
    func_000208E8(D_00061830, -1);
    q = D_000620D0[arg0];
    if (q[0] == 0xFF) {
        *arg1 = 0xFF;
        ret = 2;
        flag = 2;
    } else {
        *arg1 = q[0];
        q[0] = ((Ent21E7C *)D_000620A8)[*arg1].unk4;
        if (q[0] == 0xFF) {
            q[1] = 0xFF;
            flag = 2;
        } else {
            flag = 0;
        }
        ((Ent21E7C *)D_000620A8)[*arg1].unk4 = 0xFE;
        ret = 0;
    }
    func_00022188(0, arg0, flag);
    func_0002088C(D_00061830);
    return ret;
}

extern u8 D_000620D0[][2];

s32 func_00022028(u8 arg0) {
    return (D_000620D0[arg0][0] == 0xFF) << 1;
}
#endif
