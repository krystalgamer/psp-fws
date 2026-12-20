/* cflags: -O2 -fno-reorder-blocks */
/* cflags[100]: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern char D_0005D81C[];
struct Obj26998 {
    u8 pad0[0xC];
    u16 hC;
    u8 padE[6];
    s32 w14;
    bool b18;
    u8 pad19[3];
    s32 w1C;
};
extern "C" s32 func_0002A5E4(Obj26998 **, s32, const char *, s32);
extern "C" s32 func_00026F98(s32, void **);
extern "C" s32 func_000204EC(s32, s32);
extern "C" s32 func_00026998(u16 arg0, s32 arg1) {
    Obj26998 *p;
    void *out;
    s32 ret = func_0002A5E4(&p, 0x44, D_0005D81C, 0xB4);
    if (ret == 0) {
        p->hC = arg0;
        p->b18 = true;
        p->w14 = arg1;
        s32 h = func_00026F98(arg1, &out);
        p->w1C = 0;
        ret = func_00020BAC((s32)out, (MusicRpcMsg *)p);
        if (ret == 0) {
            ret = func_000204EC(D_000617F0, h);
        }
        if (ret != 0) {
            func_0002A6A8((s32)p, (M2C_UNK *)D_0005D81C, 0xCA);
        }
    }
    return ret;
}

struct Obj26A6C {
    u8 pad0[0x10];
    s32 w10;
    s32 w14;
    u8 b18;
    u8 pad19[7];
    s32 *p20;
};
extern "C" s32 func_000202AC(s32);
extern "C" void func_00024D58(const char *, s32, const char *, const char *);
extern "C" s32 func_00026A6C(s32 arg0, s32 val) {
    Obj26A6C *a = (Obj26A6C *)arg0;
    if (a->b18 == 1 && a->p20 != 0) {
        *a->p20 = val;
        if (func_000202AC(a->w10) != 0) {
            func_00024D58(D_0005D81C, 0xE4, "ms_au_rsp_msg", "A_MSG07");
        }
    } else if (a->b18 != 1) {
        func_00024D58(D_0005D81C, 0xEC, "ms_au_rsp_msg", "A_MSG08");
    } else {
        func_00024D58(D_0005D81C, 0xF2, "ms_au_rsp_msg", "A_MSG09");
    }
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_00020400(s32 *);
extern "C" void *func_0002703C(u32);
extern "C" s32 func_00026B20(u32 mask, u32 *outMask, void **outMsg) {
    s32 tid;
    void *mbx;
    u32 pat;
    MusicRpcMsg *msg;
    if (func_00020400(&tid) != 0) {
        func_00024D58(D_0005D81C, 0x10D, "ms_au_rcv_msg", "A_MSG10");
    }
    u32 bit = func_00026F98(tid, &mbx);
    s32 ret;
    s32 cont;
    do {
        cont = 0;
        ret = func_00020564((s32 *)&pat, D_000617F0, mask, 1, -1);
        pat &= mask;
        if (ret != 0) {
            *outMsg = 0;
            pat = 0;
            func_00024D58(D_0005D81C, 0x122, "ms_au_rcv_msg", "A_MSG11");
        }
        if (pat & bit) {
            ret = func_00020CF8(&msg, (s32)mbx);
            if (ret == 0) {
                *outMsg = msg;
            } else {
                *outMsg = 0;
            }
            if (ret == (s32)0x800201A8) {
                ret = func_00020528(D_000617F0, ~bit);
                if (ret != 0) {
                    func_00024D58(D_0005D81C, 0x139, "ms_au_rcv_msg", "A_MSG12");
                }
                cont = 1;
            }
        } else {
            *outMsg = func_0002703C(pat);
        }
    } while (cont);
    *outMask = pat & mask;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00026998", func_00026B20);
#endif

extern "C" s32 func_00020400(s32 *);
extern "C" void *func_0002703C(u32);
extern "C" s32 func_00026CC4(u32 mask, u32 *outMask, void **outMsg) {
    s32 tid;
    void *mbx;
    u32 pat;
    MusicRpcMsg *msg;
    if (func_00020400(&tid) != 0) {
        func_00024D58(D_0005D81C, 0x167, "ms_au_prcv_msg", "A_MSG13");
    }
    u32 bit = func_00026F98(tid, &mbx);
    s32 ret = func_0002067C((s32 *)&pat, D_000617F0, mask, 1);
    pat &= mask;
    if (ret != 0 && ret != (s32)0x800201A8) {
        func_00024D58(D_0005D81C, 0x172, "ms_au_prcv_msg", "A_MSG14");
    }
    if (ret == 0) {
        if (pat & bit) {
            ret = func_00020CF8(&msg, (s32)mbx);
            *outMsg = msg;
            if (ret == (s32)0x800201A8) {
                func_00020528(D_000617F0, ~bit);
            }
        } else {
            *outMsg = func_0002703C(pat);
        }
    } else {
        *outMsg = 0;
    }
    *outMask = pat & mask;
    return ret;
}

void func_00026E30(s32 *arg0) {
    MusicEvfStatus st;
    func_00020774(&st, D_000617F0);
    *arg0 = st.pattern;
}

extern "C" s32 func_00026E68(void) {
    s32 tid;
    void *mbx;
    MusicRpcMsg *msg;
    if (func_00020400(&tid) != 0) {
        func_00024D58(D_0005D81C, 0x1BA, "ms_au_msg_init", "A_MSG18");
    }
    u32 bit = func_00026F98(tid, &mbx);
    func_00020528(D_000617F0, ~bit);
    s32 r = func_00020CF8(&msg, (s32)mbx);
    while (r != (s32)0x800201A8) {
        if (r != 0) {
            func_00024D58(D_0005D81C, 0x1C8, "ms_au_msg_init", "A_MSG19");
            break;
        }
        if (func_0002A6A8((s32)msg, (M2C_UNK *)D_0005D81C, 0x1CC) != 0) {
            func_00024D58(D_0005D81C, 0x1CD, "ms_au_msg_init", "A_MSG20");
        }
        r = func_00020CF8(&msg, (s32)mbx);
    }
    return 0;
}
#endif
