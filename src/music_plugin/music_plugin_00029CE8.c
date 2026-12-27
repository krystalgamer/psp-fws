/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"
#include "music_plugin_playlist.h"

#if FW_VERSION < 201
extern char D_0005D9C8[];
extern char D_0005DA70[];
extern char D_0005DA64[];
extern s32 D_00061828;
extern "C" void func_00024D58(const char *, s32, const char *, const char *);
#endif

#if FW_VERSION == 100
extern "C" void func_00029CE8(void) {
    if (func_000208E8(D_00061828, -1) != 0) {
        func_00024D58(D_0005D9C8, 0x9FB, "ms_au_init_play_inf", D_0005DA70);
    }
    D_000617C8.cur = 0;
    D_000617C8.flag = 0xFF;
    if (func_0002088C(D_00061828) != 0) {
        func_00024D58(D_0005D9C8, 0xA00, "ms_au_init_play_inf", D_0005DA64);
    }
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00029CE8", func_00029CE8);
#endif

#if FW_VERSION == 100
/* drop the track that was opened ahead of time */

extern "C" void func_00029D90(void) {
    if (func_000208E8(D_00061828, -1) != 0) {
        func_00024D58(D_0005D9C8, 0xA10, "ms_au_clr_play_inf", D_0005DA70);
    }
    MusicStreamState *st = D_000617C8.cur;
    if (st != 0) {
        if (st->flags & 4) {
            func_000266B4(st->unk138);
            st->flags &= ~4;
        }
        if (func_0002A6A8(D_000617C8.cur, (M2C_UNK *) D_0005D9C8, 0xA1E) != 0) {
            func_00024D58(D_0005D9C8, 0xA20, "ms_au_clr_play_inf", "A_PLAY15");
        }
    }
    D_00062BF4.unk15E &= ~1;
    D_000617C8.flag = 0xFF;
    D_000617C8.cur = 0;
    if (func_0002088C(D_00061828) != 0) {
        func_00024D58(D_0005D9C8, 0xA29, "ms_au_clr_play_inf", D_0005DA64);
    }
}

s32 func_00029ED4(s32 arg0) {
    return 0;
}

s32 func_00029EDC(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelCreateThread(void *, s32, s32, u32, u32, void *);
extern M2C_UNK D_00061840;
#endif

#if FW_VERSION == 100
extern "C" s32 func_00029EE4(s32 arg0_) {
    u32 arg0 = arg0_;
    s32 *temp_v1;
    s32 temp_v0;
    s32 var_a1;
    void **s;

    var_a1 = 0x9619;
    s = (void **)&D_00061840 + arg0 * 7;
    if (arg0 < 4U) {
        if (*(s32 *)s[6] < 0) {
            temp_v0 = sceKernelCreateThread(s[0], (s32)s[1], (s32)s[2], (u32)s[3], (u32)s[4], s[5]);
            temp_v1 = (s32 *)s[6];
            var_a1 = 0;
            *temp_v1 = temp_v0;
            if (temp_v0 <= 0) {
                *temp_v1 = -1;
                var_a1 = temp_v0;
            }
        }
    }
    return var_a1;
}

extern "C" s32 func_00029F74(s32 arg0_) {
    u32 arg0 = arg0_;
    s32 r = 0x9619;
    s32 **p = (s32 **)((void **)&D_00061840 + arg0 * 7);
    if (arg0 < 4U) {
        r = 0;
        if (*p[6] >= 0) {
            func_0002A740(*p[6]);
            r = sceKernelTerminateDeleteThread(*p[6]);
            if (r == 0) {
                *p[6] = -1;
            }
        }
    }
    return r;
}

extern "C" s32 func_00029FF4(u32 arg0) {
    s32 ret;
    MusicKObj10 *e;
    s32 id;

    ret = 0x9619;
    e = &D_000618CC[arg0];
    if (arg0 < 3) {
        if (*e->id < 0) {
            id = sceKernelCreateMbx((void *) e->pad[0], e->pad[1], (void *) e->pad[2]);
            *e->id = id;
            if (id > 0) {
                ret = 0;
            } else {
                *e->id = -1;
                ret = id;
            }
        }
    }
    return ret;
}

s32 func_0002A070(u32 arg0) {
    s32 ret;
    MusicKObj10 *e;
    s32 id;

    ret = 0x9619;
    e = &D_000618CC[arg0];
    if (arg0 < 3) {
        id = *e->id;
        if (id >= 0) {
            ret = sceKernelDeleteMbx(id);
            if (ret == 0) {
                *e->id = -1;
            }
        }
    }
    return ret;
}

extern "C" s32 func_0002A0D8(u32 arg0) {
    s32 ret;
    MusicKObj14 *e;
    s32 id;

    ret = 0x9619;
    e = &D_0006190C[arg0];
    if (arg0 < 5) {
        if (*e->id < 0) {
            id = sceKernelCreateEventFlag((void *) e->pad[0], e->pad[1], e->pad[2], (void *) e->pad[3]);
            *e->id = id;
            if (id > 0) {
                ret = 0;
            } else {
                *e->id = -1;
                ret = id;
            }
        }
    }
    return ret;
}

s32 func_0002A160(u32 arg0) {
    s32 ret;
    MusicKObj14 *e;
    s32 id;

    ret = 0x9619;
    e = &D_0006190C[arg0];
    if (arg0 < 5) {
        id = *e->id;
        if (id >= 0) {
            ret = sceKernelDeleteEventFlag(id);
            if (ret == 0) {
                *e->id = -1;
            }
        }
    }
    return ret;
}

extern "C" s32 func_0002A1D0(u32 arg0) {
    s32 ret;
    MusicKObj18 *e;
    s32 id;

    ret = 0x9619;
    e = &D_00061984[arg0];
    if (arg0 < 0x10) {
        if (*e->id < 0) {
            id = sceKernelCreateSema((void *) e->pad[0], e->pad[1], e->pad[2], e->pad[3], (void *) e->pad[4]);
            *e->id = id;
            if (id > 0) {
                ret = 0;
            } else {
                *e->id = -1;
                ret = id;
            }
        }
    }
    return ret;
}

s32 func_0002A25C(u32 arg0) {
    s32 ret;
    MusicKObj18 *e;
    s32 id;

    ret = 0x9619;
    e = &D_00061984[arg0];
    if (arg0 < 0x10) {
        id = *e->id;
        if (id >= 0) {
            ret = sceKernelDeleteSema(id);
            if (ret == 0) {
                *e->id = -1;
            }
        }
    }
    return ret;
}

extern "C" s32 func_0002A2CC(void) {
    s32 r;
    s32 i = 0;
    do {
        r = func_00029EE4(i);
        i++;
        if (r != 0) {
            break;
        }
    } while (i < 4);
    return r;
}

extern "C" s32 func_0002A308(void) {
    s32 i;
    s32 r = 0;
    for (i = 0; i < 4; i++) {
        s32 t = func_00029F74(i);
        if (t != 0) {
            if (r == 0) {
                r = t;
            }
        }
    }
    return r;
}

extern "C" s32 func_0002A358(void) {
    s32 r;
    s32 i = 0;
    do {
        r = func_00029FF4(i);
        i++;
        if (r != 0) {
            break;
        }
    } while (i < 3);
    return r;
}

extern "C" s32 func_0002A394(void) {
    s32 i;
    s32 r = 0;
    for (i = 0; i < 3; i++) {
        s32 t = func_0002A070(i);
        if (t != 0) {
            if (r == 0) {
                r = t;
            }
        }
    }
    return r;
}

extern "C" s32 func_0002A3E4(void) {
    s32 r;
    s32 i = 0;
    do {
        r = func_0002A0D8(i);
        i++;
        if (r != 0) {
            break;
        }
    } while (i < 5);
    return r;
}

extern "C" s32 func_0002A420(void) {
    s32 i;
    s32 r = 0;
    for (i = 0; i < 5; i++) {
        s32 t = func_0002A160(i);
        if (t != 0) {
            if (r == 0) {
                r = t;
            }
        }
    }
    return r;
}

extern "C" s32 func_0002A470(void) {
    s32 r;
    s32 i = 0;
    do {
        r = func_0002A1D0(i);
        i++;
        if (r != 0) {
            break;
        }
    } while (i < 16);
    return r;
}

extern "C" s32 func_0002A4AC(void) {
    s32 i;
    s32 r = 0;
    for (i = 0; i < 16; i++) {
        s32 t = func_0002A25C(i);
        if (t != 0) {
            if (r == 0) {
                r = t;
            }
        }
    }
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002A470(void);
extern "C" s32 func_0002A3E4(void);
extern "C" s32 func_0002A358(void);
extern "C" s32 func_0002A2CC(void);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002A4FC(void) {
    s32 r = func_0002A470();
    if (r == 0) {
        r = func_0002A3E4();
        if (r == 0) {
            r = func_0002A358();
            if (r == 0) {
                r = func_0002A2CC();
            }
        }
    }
    if (r != 0) {
        func_0002A56C();
    }
    return r;
}

s32 func_0002A56C(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s0;

    var_s0 = 0;
    temp_v0 = func_0002A308();
    if (temp_v0 != 0) {
        var_s0 = temp_v0;
    }
    temp_v0_2 = func_0002A4AC();
    if (temp_v0_2 != 0) {
        var_s0 = temp_v0_2;
    }
    temp_v0_3 = func_0002A420();
    if (temp_v0_3 != 0) {
        var_s0 = temp_v0_3;
    }
    temp_v0_4 = func_0002A394();
    if (temp_v0_4 != 0) {
        var_s0 = temp_v0_4;
    }
    return var_s0;
}

s32 func_0002A5CC(void) {
    return 0;
}

s32 func_0002A5D4(void) {
    return 0;
}

s32 func_0002A5DC(s32 arg0) {
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DB94);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DBC4);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DBD0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DBDC);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DBE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DBF4);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DC00);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DC14);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DC28);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DC38);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DC44);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DC54);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DC68);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DC78);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DC88);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DC98);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DCA8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DCB8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DCC8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DCD8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DCE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DCF8);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DD08);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DD18);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DD2C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DD3C);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DD50);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DD64);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DD78);
#endif

#if FW_VERSION < 201
extern s32 D_00061824;
extern "C" s32 sce_paf_private_printf(const char *, ...);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002A5E4(void **arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 r;
    if (D_00061824 > 0) func_000208E8(D_00061824, -1);
    *arg0 = sce_paf_private_memalign(0x40, (arg1 + 0xFE) & -0x40);
    r = 0;
    if (*arg0 == 0) {
        func_0002A728();
        r = 0x9624;
        sce_paf_private_printf("%s:%d E_AU_NORES\r\n", arg2, arg3);
    }
    if (D_00061824 > 0) func_0002088C(D_00061824);
    return r;
}
#endif

#if FW_VERSION < 201
extern s32 D_00061824;
extern "C" s32 sce_paf_private_printf(const char *, ...);
#endif

#if FW_VERSION == 100
M2C_UNK func_0002A6A8(void *arg0, M2C_UNK *a1, M2C_UNK a2) {
    if (arg0 == 0) {
        sce_paf_private_printf("NULL! %s %d\r\n");
        return 0;
    }
    if (D_00061824 > 0) func_000208E8(D_00061824, -1);
    sce_paf_private_free(arg0);
    if (D_00061824 > 0) func_0002088C(D_00061824);
    return 0;
}

void func_0002A728(void) {

}

void func_0002A730(void) {

}

void func_0002A738(void) {

}

void func_0002A740(s32 arg0) {

}
#endif

#if FW_VERSION < 201
struct EventHandler2A748 {
    u32 mask;
    void (*fn)(void);
};

extern "C" {
extern EventHandler2A748 D_0005DDE0[];
extern s32 D_000617F4;
extern s32 D_000617FC;
void func_000201D0(void);
void func_00024D58(const char *, s32, const char *, const char *);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002A748(s32 unused) {
    static const char s_fn[] = "ms_au_sub_main";
    static const char s_file[] = "msau/msau_sub_thread.cpp";
    static const char s_code[] = "A_SUB01";
    s32 ev;
    bool done = false;
    func_000204EC(D_000617F4, 0x100);
    do {
        if (func_00020564(&ev, D_000617FC, 0xFFFF, 0x11, -1) != 0) {
            func_00024D58(s_file, 0x4F, s_fn, s_code);
        }
        s32 i = 0;
        u32 mask;
        do {
            mask = D_0005DDE0[i].mask;
            if ((ev & 2) != 0) {
                done = true;
                break;
            }
            if ((mask & ev) != 0) {
                D_0005DDE0[i].fn();
            }
            i++;
        } while (mask != 0);
    } while (!done);
    func_000204EC(D_000617F4, 0x100);
    func_000201D0();
}

s32 func_0002A85C(void) {
    func_0002A748(0);
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" char D_0005DDF8[];
#define D_VT ((char *)&D_0005DE90)
#endif

#if FW_VERSION == 100
extern "C" void func_0002A87C(char *arg0) {
    s32 *p;
    s32 v;
    func_0003245C((MusicMainObj *)(arg0));
    *(char **)arg0 = D_VT;
    *(s32 *)(arg0 + 0x88) = -1;
    *(s32 *)(arg0 + 0x8C) = 0;
    *(s32 *)(arg0 + 0x90) = -1;
    *(s32 *)(arg0 + 0x98) = -1;
    *(s32 *)(arg0 + 0x80) = 2;
    *(s32 *)(arg0 + 0x94) = 0;
    *(s32 *)(arg0 + 0x9C) = 0;
    p = (s32 *)operator new(4u);
    v = sceKernelCreateSema(D_0005DDF8, 0x100, 1, 1, 0);
    if (v > 0) {
        *p = v;
    }
    *(s32 **)(arg0 + 0x84) = p;
}

extern "C" void func_0002A90C(char *arg0) {
    s32 *p;
    s32 v;
    func_0003245C((MusicMainObj *)(arg0));
    *(char **)arg0 = D_VT;
    *(s32 *)(arg0 + 0x88) = -1;
    *(s32 *)(arg0 + 0x8C) = 0;
    *(s32 *)(arg0 + 0x90) = -1;
    *(s32 *)(arg0 + 0x98) = -1;
    *(s32 *)(arg0 + 0x80) = 2;
    *(s32 *)(arg0 + 0x94) = 0;
    *(s32 *)(arg0 + 0x9C) = 0;
    p = (s32 *)operator new(4u);
    v = sceKernelCreateSema(D_0005DDF8, 0x100, 1, 1, 0);
    if (v > 0) {
        *p = v;
    }
    *(s32 **)(arg0 + 0x84) = p;
}

Class_0005DE90::~Class_0005DE90() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DDE0);

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DDF8);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002CB60(s32 *arg0, s32 arg1);

struct FileBuffer {
    s32 data;
    FileBuffer() {
        func_0002CB20(&data);
    }
    ~FileBuffer() {
        func_0002CB44((s32) &data);
    }
    u8 *Alloc(s32 size) {
        return (u8 *) func_0002CB60(&data, size);
    }
};

static inline s32 GetBE16(const u8 *p) {
    return (p[0] << 8) | p[1];
}

/* list the groups of a UMD (01TREE01.DAT) and note where the entries of its other lists are.
 * mode is compared with 2 through a variable, pos is declared up here and the loop has
 * its test in front of it: these forms decide the order of the register allocation */
#endif

#if FW_VERSION == 100
s32 Class_0005DE90::Method_2AA24(s32 flags) {
    const char *name;
    s32 pos;
    DeviceLock lock((SceUID *) unk84);
    s32 mode = flags & 2;
    if (mode != 2) {
        return 0;
    }
    s32 ret = Virtual2C();
    if (ret < 0) {
        return ret;
    }
    Class_0005CFA0 rootPath((s32) GetPath());
    const char *rootName = func_0001B66C(&rootPath, "/UMD_AUDIO/00GTRLST.DAT");
    if (rootName == 0) {
        return 0x8000FFFF;
    }
    SceIoStat rootStat;
    if (sceIoGetstat(rootName, &rootStat) != 0) {
        return 0x8000FFFF;
    }
    Class_0005E058 root;
    ret = func_0002CCF0(&root, rootName);
    if (ret < 0) {
        return ret;
    }
    ret = func_0002D258(&root);
    if (ret < 0) {
        return ret;
    }
    Class_0005E7F8 *system = 0;
    ret = func_0002D41C(&root, 'SYSB', &system, 0);
    if (ret < 0) {
        return ret;
    }
    u32 discFlags = system->unk18;
    s32 flag15 = (discFlags >> 15) & 1;
    s32 flag14 = (discFlags >> 14) & 1;
    if (flag15 == 0 || flag14 == 0) {
        return 0x80070005;
    }
    func_0002CD64(&root);

    Class_0005CFA0 treePath((s32) GetPath());
    const char *treeName = func_0001B66C(&treePath, "/UMD_AUDIO/01TREE01.DAT");
    if (treeName == 0) {
        return 0x8000FFFF;
    }
    SceIoStat treeStat;
    if (sceIoGetstat(treeName, &treeStat) != 0) {
        return 0x8000FFFF;
    }
    Class_0005E058 tree;
    ret = func_0002CCF0(&tree, treeName);
    if (ret < 0) {
        return ret;
    }
    ret = func_0002D258(&tree);
    if (ret < 0) {
        return ret;
    }
    Class_0005E7F8 *groups = 0;
    ret = func_0002D41C(&tree, 'GPLB', &groups, 0);
    if (ret < 0) {
        return ret;
    }
    s32 groupCount = GetBE16(groups->unk1C);
    Class_0005CFA0 groupPath((s32) GetPath());
    const char *groupName = func_0001B66C(&groupPath, "/UMD_AUDIO/03GINF01.DAT");
    Class_0005CF20 *levels[8] = { this };
    Class_0005DFA0 *last = 0;
    Class_0005E7F8 *tracks = 0;
    ret = func_0002D41C(&tree, 'TPLB', &tracks, -1);
    if (ret < 0) {
        return ret;
    }
    s32 trackSize = tracks->unk14;
    s32 size = tracks->unk10 * trackSize;
    FileBuffer buffer;
    const u8 *entries = (const u8 *) buffer.Alloc(size);
    if (entries == 0) {
        return 0x8007000E;
    }
    ret = func_0002D67C(&tree, 'TPLB', 1);
    if (ret < 0) {
        return ret;
    }
    ret = func_0002CE34(&tree, (void *) entries, size, 0);
    if (ret < 0) {
        return ret;
    }
    ret = func_0002D67C(&tree, 'GPLB', 1);
    if (ret < 0) {
        return ret;
    }
    s32 groupSize = groups->unk14;
    ret = func_0002CDB0(&tree, groupCount * groupSize);
    if (ret < 0) {
        return ret;
    }
    func_0002CD64(&tree);
    s32 i = 1;
    if (i <= groupCount) {
        pos = 0;
        for (; i <= groupCount; i++, pos += groupSize) {
            s32 id = func_0002CFB4((MusicMainObj *) &tree, pos);
            if (id >= 1 && id <= 0xFFFF) {
                s32 level = func_0002CF84(&tree, pos + 2);
                if (level < 1 || level > 7 || levels[level - 1] == 0) {
                    continue;
                }
                s32 first = func_0002CFB4((MusicMainObj *) &tree, pos + 4);
                if (first > 0) {
                    if (last != 0) {
                        last->unk88 = first - last->unk84;
                        if (last->unk88 > 0) {
                            last->unk8C = new s32[last->unk88];
                            if (last->unk8C == 0) {
                                return 0x8007000E;
                            }
                            const u8 *entry = entries + (last->unk84 - 1) * trackSize;
                            for (s32 j = 0; j < last->unk88; j++) {
                                last->unk8C[j] = GetBE16(entry);
                                entry += trackSize;
                            }
                        }
                    }
                }
                Class_0005DFA0 *group = new Class_0005DFA0();
                if (group != 0) {
                    func_0001A128(group, groupName);
                    group->unk80 = id;
                    group->unk84 = first;
                    group->unk88 = 0;
                    func_0001A66C(levels[level - 1], group);
                    levels[level] = group;
                    if (first > 0) {
                        last = group;
                    }
                }
            }
        }
    }
    if (last != 0) {
        last->unk88 = GetBE16(tracks->unk1C) - last->unk84 + 1;
        if (last->unk88 > 0) {
            last->unk8C = new s32[last->unk88];
            if (last->unk8C == 0) {
                return 0x8007000E;
            }
            const u8 *entry = entries + (last->unk84 - 1) * trackSize;
            for (s32 j = 0; j < last->unk88; j++) {
                last->unk8C[j] = GetBE16(entry);
                entry += trackSize;
            }
        }
    }
    {
        Class_0005CFA0 path((s32) GetPath());
        name = func_0001B66C(&path, "/UMD_AUDIO/03GINF01.DAT");
        SceIoStat st;
        if (name != 0 && sceIoGetstat(name, &st) == 0) {
            Class_0005E058 file;
            if (func_0002CCF0(&file, name) >= 0) {
                if (func_0002D258(&file) >= 0) {
                    Class_0005E7F8 *table = 0;
                    if (func_0002D41C(&file, 'GPFB', &table, 0) >= 0 && table != 0) {
                        gpfbPos = table->unk8;
                        gpfbSize = table->unk14;
                    }
                }
                func_0002CD64(&file);
            }
        }
    }
    {
        Class_0005CFA0 path((s32) GetPath());
        name = func_0001B66C(&path, "/UMD_AUDIO/04CNTINF.DAT");
        SceIoStat st;
        if (name != 0 && sceIoGetstat(name, &st) == 0) {
            Class_0005E058 file;
            if (func_0002CCF0(&file, name) >= 0) {
                if (func_0002D258(&file) >= 0) {
                    Class_0005E7F8 *table = 0;
                    if (func_0002D41C(&file, 'CNFB', &table, 0) >= 0 && table != 0) {
                        cnfbPos = table->unk8;
                        cnfbSize = table->unk14;
                    }
                }
                func_0002CD64(&file);
            }
        }
    }
    {
        Class_0005CFA0 path((s32) GetPath());
        name = func_0001B66C(&path, "/UMD_AUDIO/06DTCH01.DAT");
        SceIoStat st;
        if (name != 0 && sceIoGetstat(name, &st) == 0) {
            Class_0005E058 file;
            if (func_0002CCF0(&file, name) >= 0) {
                if (func_0002D258(&file) >= 0) {
                    Class_0005E7F8 *table = 0;
                    if (func_0002D41C(&file, 'CHDB', &table, 0) >= 0 && table != 0) {
                        chdbPos = table->unk8;
                        chdbSize = table->unk14;
                    }
                }
                func_0002CD64(&file);
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" Class_0005E548 *func_0002B37C(s32, s32);
#endif

#if FW_VERSION == 100
extern "C" Class_0005E548 *func_0002B348(s32 arg0, s32 arg1, s32 arg2) {
    Class_0005E548 *r = 0;
    if (arg2 == 1) {
        r = func_0002B37C(arg0, arg1);
    }
    return r;
}
#endif

#if FW_VERSION < 201
extern const char D_0005DE80[16] = "/";
#endif

#if FW_VERSION == 100
extern "C" Class_0005E548 *func_0002B37C(s32 arg0, s32 arg1) {
    Class_0005E548 *r = 0;
    if (arg1 == 2) {
        r = new (operator new(0x1C)) Class_0005E548((s32)D_0005DE80, 1, 1);
    }
    return r;
}

s32 func_0002B3D8(void) {
    return 0x80070005;
}

s32 func_0002B3E4(void) {
    return 0x80070005;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00029CE8", D_0005DE90);
#endif
