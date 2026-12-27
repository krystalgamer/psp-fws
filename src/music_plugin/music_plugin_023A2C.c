/* cflags: -O2 -fno-schedule-insns */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern "C" s32 func_00023778(s32, s8 *);
extern "C" s32 func_000248FC(s32);

extern "C" s32 func_00023870(s32);
extern "C" s32 func_00023A24(s32);
extern "C" s32 func_0002476C(s32, s32);
struct Stat23A2C {
    s32 mode;
    s32 attr;
    s32 size[2];
    u8 rest[0x50];
};
struct Info23A2C {
    u8 unk0;
    u8 pad[7];
    s32 unk8[2];
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_00023A2C(s32 *arg0, Info23A2C *arg1, char *arg2, s8 arg3) {
    Stat23A2C st;
    s32 r;
    s32 flags;
    *arg0 = 0;
    r = sceIoGetstat(arg2, &st);
    if (r == 0)
        goto body;
ret:
    return func_00023870(r);
body:
    arg1->unk0 = func_00023A24(st.attr);
    arg1->unk8[0] = st.size[0];
    arg1->unk8[1] = st.size[1];
    if (func_0002476C(st.size[0], st.size[1]) == 1)
        arg1->unk0 |= -0x80;
    flags = 0;
    switch (arg3) {
    case 2:
        flags = 3;
        break;
    case 1:
        flags = 3;
        if (arg1->unk0 & 0x81)
            flags = 1;
        break;
    case 4:
        flags = 1;
        break;
    case 8:
        flags = 0x602;
        break;
    }
    r = sceIoOpen(arg2, flags, 0x21B6);
    if (r < 0)
        goto ret;
    *arg0 = r;
    r = 0;
    goto ret;
}
#endif
