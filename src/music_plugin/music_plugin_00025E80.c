/* cflags: -O2 -fno-reorder-blocks */
/* cflags[100]: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_00025E80(void) {
    vshMSAudioDeauth();
    vshMSAudioEnd();
    D_00062BE8 = 0;
    return 0;
}

s32 func_00025EB0(void) {
    return D_00062BE8;
}

s32 func_00025EBC(s32 arg0) {
    s32 var_v0;

    var_v0 = vshMSAudioGetICVInfo();
    if (var_v0 != 0) {
        var_v0 = 0x96A7;
    }
    return var_v0;
}

#if FW_VERSION == 100
extern "C" {
s32 func_0002588C(void);
s32 func_0002A5E4(s32, s32, M2C_UNK *, s32);
s32 func_00025B28(u32 *);
s32 vshMSAudioInvalidateICV(void);
s32 vshMSAudioClearMACEntry(s32, s32, void *);
s32 func_00024FAC(void);
s32 func_000250E4(s32, char *);
void func_00025518(char *, s32, s32, s32, s32, s32);
void func_00025180(s32);
s32 sce_paf_private_printf(const char *, ...);
extern const char D_0005D7E0[];
extern const char D_0005D7F4[];
}
extern "C" s32 func_00025EE0(void) {
    char path[0x80];
    struct { u8 *p; s32 len; } info;
    u8 *buf;
    u32 id;
    s32 size = 0x4000;
    s32 err = func_0002588C();
    if (err == 0) {
        err = func_0002A5E4((s32) &buf, 0x4000, (M2C_UNK *) D_0005D7E0, 0x409);
        if (err == 0) {
            sce_paf_private_memset(buf, 0, 0x4000);
            err = func_00025EBC((s32) &id);
            if (err == 0) {
                if ((id != 0) && (~id != 0)) {
                } else {
                    if (func_00025B28(&id) == 0) {
                        goto do_read;
                    }
                    err = 0x9616;
                }
                if (err != 0) {
                    goto free_buf;
                }
do_read:
                err = func_00025300(id, (s32) buf, (s32) &size);
                if (err == 0) {
                    err = vshMSAudioInvalidateICV();
                    if (err == 0) {
                        info.p = buf + 0x20;
                        info.len = size - 0x20;
                        err = vshMSAudioClearMACEntry(0, 0x190, &info);
                        if (err == 0) {
                            s32 d = func_00024FAC();
                            if (d >= 0) {
                                while (func_000250E4(d, path) > 0) {
                                    func_00025518(path, 0, 4, 0, 0, 0);
                                }
                                func_00025180(d);
                            }
                        }
                    }
                }
            }
free_buf:
            func_0002A6A8((void *)((s32) buf), (M2C_UNK *) D_0005D7E0, 0x434);
        }
    }
    if (err != 0) {
        sce_paf_private_printf(D_0005D7F4, err);
        err = 0x96A7;
    }
    return err;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00025E80", func_00025EE0);
#endif

#if FW_VERSION == 100
extern "C" {
s32 func_0002525C(s32 *);
s32 func_00025404(void *, s32 *, u16 *);
s32 func_00025864(s32);
void func_00025720(s32, s32, s32, s32, s32, s32);
}

extern "C" s32 func_00026084(void **list) {
    u16 idx[8];
    struct { u8 *p; s32 len; } info;
    s32 isLocked;
    u8 *buf;
    u32 id;
    s32 size = 0x4000;
    s32 *tbl;
    s32 handle;
    s32 err = func_0002525C(&isLocked);
    if (err != 0) {
        err = 0x96A7;
    } else if (isLocked != 0) {
        err = 0x9616;
    } else {
        err = func_0002A5E4((s32) &buf, 0x4000, (M2C_UNK *) D_0005D7E0, 0x461);
        if (err == 0) {
            sce_paf_private_memset(buf, 0, 0x4000);
            err = func_00025EBC((s32) &id);
            if (err == 0) {
                if ((id != 0) && (~id != 0)) {
                } else {
                    if (func_00025B28(&id) == 0) {
                        goto do_read;
                    }
                    err = 0x9616;
                }
                if (err != 0) {
                    goto free_buf;
                }
do_read:
                err = func_00025300(id, (s32) buf, (s32) &size);
                if (err == 0) {
                    err = func_0002A5E4((s32) &tbl, 0xC80, (M2C_UNK *) D_0005D7E0, 0x47A);
                    if (err == 0) {
                        sce_paf_private_memset(tbl, 0, 0xC80);
                        s32 total = 0;
                        s32 *ids = tbl + 0x190;
                        s32 count = 0;
                        if (*list == 0) {
                            goto free_tbl;
                        }
                        s32 *dst;
                        dst = ids;
                        do {
                            if (func_00025404(*list, &handle, idx) == 0 && (u16)(idx[0] - 1) < 0x190) {
                                s32 dup = 0;
                                for (s32 j = 0; j < count; j++) {
                                    if (ids[j] == idx[0]) {
                                        dup = 1;
                                        break;
                                    }
                                }
                                if (!dup) {
                                    tbl[idx[0]] = handle;
                                    *dst++ = idx[0];
                                    total++;
                                    count++;
                                }
                            }
                            list++;
                        } while (*list != 0);
                        if (count > 0) {
                            s32 done = 0;
                            for (s32 i = 0; i < 0x190 && done < total; i++) {
                                if (tbl[i] != 0) {
                                    done++;
                                    err = func_00025864(tbl[i]);
                                    if (err != 0) {
                                        goto free_tbl;
                                    }
                                }
                            }
                            if (err == 0) {
                                err = vshMSAudioInvalidateICV();
                                if (err == 0) {
                                    info.p = buf + 0x20;
                                    info.len = size - 0x20;
                                    err = vshMSAudioClearMACEntry((s32) ids, count, &info);
                                    if (err == 0) {
                                        for (s32 i = 0; i < 0x190; i++) {
                                            s32 h = tbl[i];
                                            if (h != 0) {
                                                s32 n = 0;
                                                for (s32 j = i; j < 0x190; j++) {
                                                    if (tbl[j] == h) {
                                                        tbl[j] = 0;
                                                        n++;
                                                    }
                                                }
                                                if (n > 0) {
                                                    func_00025720(h, 0, 3, -n, 0, 0);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
free_tbl:
                        func_0002A6A8((void *)((s32) tbl), (M2C_UNK *) D_0005D7E0, 0x4E0);
                    }
                }
            }
free_buf:
            func_0002A6A8((void *)((s32) buf), (M2C_UNK *) D_0005D7E0, 0x4E5);
        }
        if (err != 0) {
            sce_paf_private_printf(D_0005D7F4, err);
            err = 0x96A7;
        }
    }
    return err;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00025E80", func_00026084);
#endif

INCLUDE_ASM("nonmatchings/music_plugin_00025E80", func_000263EC);

#if FW_VERSION == 100
extern "C" s32 func_0002A5E4(s32, s32, M2C_UNK *, s32);
extern "C" const char D_0005D7E0[];
extern "C" s32 vshMSAudioInitTrack(s32, s32, s32, s32);
extern "C" s32 func_0002647C(s32 arg0, s32 arg1_) {
    const u8 *arg1 = (const u8 *) arg1_;
    struct { u8 *ptr; s32 len; } info;
    u8 *buf;
    s32 size = 0x4000;
    s32 ret = func_0002A5E4((s32) &buf, 0x4000, (M2C_UNK *) D_0005D7E0, 0x543);
    if (ret == 0) {
        sce_paf_private_memset(buf, 0, 0x4000);
        u32 id = ((u32) arg1[4] << 24) | ((u32) arg1[5] << 16) | ((u32) arg1[6] << 8) | arg1[7];
        if (id != 0) {
            ret = func_00025300(id, (s32) buf, (s32) &size);
            if (ret == 0) {
                info.ptr = buf + 0x20;
                info.len = size - 0x20;
            }
        } else {
            info.ptr = 0;
            info.len = 0;
        }
        if (ret == 0) {
            func_00024710();
            ret = vshMSAudioInitTrack(arg0, arg1_, (s32) &info, 0);
        }
        func_0002A6A8((void *)((s32) buf), (M2C_UNK *) D_0005D7E0, 0x55F);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00025E80", func_0002647C);
#endif

void func_000265A0(s32 arg0, s32 arg1) {
    func_0002647C(arg0, arg1);
}

extern "C" s32 func_000265BC(void) {
    return ((s32 (*)(void)) func_0002647C)();
}

#if FW_VERSION == 100
extern "C" s32 vshMSAudioDecryptTrack(s32, s32, s32, s32, void *, void *, void *);
extern "C" s32 func_000265D8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, void *a5, void *a6, void *a7) {
    u64 b0, b1, b2;
    s32 sz = a3 * a4;
    sce_paf_private_memcpy(&b0, a5, 8);
    sce_paf_private_memcpy(&b1, a6, 8);
    sce_paf_private_memcpy(&b2, a7, 8);
    s32 r = vshMSAudioDecryptTrack(a0, a2, a1, sz, &b1, &b0, &b2);
    if (r == sz) {
        r = 0;
    } else if (r >= 0) {
        r = 0x96A7;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00025E80", func_000265D8);
#endif

s32 func_00026698(void) {
    return vshMSAudioEndTrack();
}

s32 func_000266B4(s32 arg0) {
    return func_00026698();
}

void func_000266D0(void) {
    func_00026698();
}

INCLUDE_RODATA("nonmatchings/music_plugin_00025E80", D_0005D7E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00025E80", D_0005D7F4);

#if FW_VERSION == 100
struct Msg266EC {
    s32 unk0;
    u8 unk4;
    u8 pad5[7];
    u16 unkC;
    u16 padE;
    s32 unk10;
    s32 unk14;
    u8 unk18;
    u8 pad19[3];
    s32 unk1C;
    s32 *unk20;
};
extern "C" {
extern const char D_0005D81C[];
extern const char D_0005D830[];
extern const char D_0005D838[];
extern const char D_0005D840[];
extern const char D_0005D848[];
extern const char D_0005D850[];
extern const char D_0005D858[];
extern s32 D_000617F0;
s32 func_00020400(s32 *);
s32 func_00026F98(s32, s32 *);
s32 func_000204EC(s32, s32);
void func_00024D58(const char *, s32, const char *, const char *);
}
extern "C" s32 func_000266EC(u16 a0, s32 a1, u8 a2, s32 a3, Msg266EC *msg) {
    s32 tid;
    s32 mbx;
    s32 res;
    if (func_00020400(&tid) != 0) {
        func_00024D58(D_0005D81C, 0x43, "ms_au_snd_msg", D_0005D858);
    } else {
        msg->unk10 = tid;
    }
    msg->unk14 = a1;
    msg->unk4 = 0x6F;
    msg->unkC = a0;
    msg->unk0 = 0;
    msg->unk18 = a2;
    s32 flg = func_00026F98(a1, &mbx);
    if (a2 == 2) {
        msg->unk1C = 0;
        if (func_00020BAC(mbx, (MusicRpcMsg *) msg) != 0) {
            func_00024D58(D_0005D81C, 0x59, "ms_au_snd_msg", D_0005D850);
        }
        if (func_000204EC(D_000617F0, flg) != 0) {
            func_00024D58(D_0005D81C, 0x61, "ms_au_snd_msg", D_0005D848);
        }
        res = 0;
    } else {
        msg->unk1C = a3;
        msg->unk20 = &res;
        if (func_00020BAC(mbx, (MusicRpcMsg *) msg) != 0) {
            func_00024D58(D_0005D81C, 0x71, "ms_au_snd_msg", D_0005D840);
        }
        if (func_000204EC(D_000617F0, flg) != 0) {
            func_00024D58(D_0005D81C, 0x79, "ms_au_snd_msg", D_0005D838);
        }
        if (((s32 (*)(s32)) func_00020240)(-1) != 0) {
            func_00024D58(D_0005D81C, 0x82, "ms_au_snd_msg", D_0005D830);
        }
    }
    return res;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00025E80", func_000266EC);
#endif

INCLUDE_RODATA("nonmatchings/music_plugin_00025E80", D_0005D81C);

INCLUDE_RODATA("nonmatchings/music_plugin_00025E80", D_0005D830);

INCLUDE_RODATA("nonmatchings/music_plugin_00025E80", D_0005D838);

INCLUDE_RODATA("nonmatchings/music_plugin_00025E80", D_0005D840);

INCLUDE_RODATA("nonmatchings/music_plugin_00025E80", D_0005D848);

INCLUDE_RODATA("nonmatchings/music_plugin_00025E80", D_0005D850);

INCLUDE_RODATA("nonmatchings/music_plugin_00025E80", D_0005D858);
#endif
