/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks */
/* linkonce: after music_plugin_00055C18 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
void func_00055128(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

void func_00055134(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

void func_00055140(void) {

}

void func_00055148(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/music_plugin_055128", func_00055150);

INCLUDE_ASM("nonmatchings/music_plugin_055128", func_0005526C);

INCLUDE_RODATA("nonmatchings/music_plugin_055128", D_00060EF0);
#endif

#if FW_VERSION == 100
extern const char D_00060F80[0x38] = "T_MagicGateA   \0T_SDMI         \0T_SDMI_PD      ";

extern "C" s32 func_000553B4(s32 arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 3; i++) {
        if (sce_paf_private_memcmp(arg1, (s32)D_00060F80 + i * 16, 15) == 0) return 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_055128", func_000553B4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_055128", D_00060FB8);

INCLUDE_RODATA("nonmatchings/music_plugin_055128", D_00061028);

INCLUDE_RODATA("nonmatchings/music_plugin_055128", D_00063DB0);

INCLUDE_RODATA("nonmatchings/music_plugin_055128", D_00063DD0);
#endif

#if FW_VERSION < 201
void func_00055424(s32 *arg0) {
    func_00057D04(arg0);
    arg0[0] = (s32) &D_00061028;
    arg0[1] = (s32) &D_00061028 + 0x34;
    arg0[2] = (s32) &D_00061028 + 0x4C;
    arg0[0x11] = 0;
    *(u8 *) ((u8 *) arg0 + 0x4132) = 0;
}

void func_0005546C(s32 *arg0) {
    func_00057D04(arg0);
    arg0[0] = (s32) &D_00061028;
    arg0[1] = (s32) &D_00061028 + 0x34;
    arg0[2] = (s32) &D_00061028 + 0x4C;
    arg0[0x11] = 0;
    *(u8 *) ((u8 *) arg0 + 0x4132) = 0;
}

extern "C" void func_00057D84(char *);
extern "C" void func_000554B4(char *arg0);

void func_000554B4(char *arg0) {
    func_00057D84(arg0);
    *(char **)arg0 = (char *)&D_00061028;
    *(char **)(arg0 + 4) = (char *)&D_00061028 + 0x34;
    *(char **)(arg0 + 8) = (char *)&D_00061028 + 0x4C;
    *(s8 *)(arg0 + 0x4132) = 0;
    *(s32 *)(arg0 + 0x44) = ((s32)arg0 + 0x87) & -0x40;
}

extern "C" void func_00055508(char *arg0);

void func_00055508(char *arg0) {
    func_00057D84(arg0);
    *(char **)arg0 = (char *)&D_00061028;
    *(char **)(arg0 + 4) = (char *)&D_00061028 + 0x34;
    *(char **)(arg0 + 8) = (char *)&D_00061028 + 0x4C;
    *(s8 *)(arg0 + 0x4132) = 0;
    *(s32 *)(arg0 + 0x44) = ((s32)arg0 + 0x87) & -0x40;
}

Class_00061028::~Class_00061028() {
    if (unk44 != 0) {
        unk44 = 0;
    }
}

INCLUDE_ASM("nonmatchings/music_plugin_055128", func_0005563C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_055128", func_000583DC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_055128", func_00059EF4);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_055128", func_00059898);
#endif

#if FW_VERSION == 100
s32 func_00055700(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_055128", func_00055708);

void func_000557FC(void *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), s32 *, 0x28) = 4;
}

extern "C" char D_00060FB8[];
extern "C" void func_0005580C(char *arg0);

void func_0005580C(char *arg0) {
    func_00057D04((s32 *)arg0);
    *(char **)arg0 = D_00060FB8;
    *(char **)(arg0 + 4) = D_00060FB8 + 0x34;
    *(char **)(arg0 + 8) = D_00060FB8 + 0x4C;
    *(s32 *)(arg0 + 0x44) = 0;
    *(s8 *)(arg0 + 0x8132) = 0;
}

extern "C" void func_0005585C(char *arg0);

void func_0005585C(char *arg0) {
    func_00057D04((s32 *)arg0);
    *(char **)arg0 = D_00060FB8;
    *(char **)(arg0 + 4) = D_00060FB8 + 0x34;
    *(char **)(arg0 + 8) = D_00060FB8 + 0x4C;
    *(s32 *)(arg0 + 0x44) = 0;
    *(s8 *)(arg0 + 0x8132) = 0;
}

struct Obj558AC {
    void *vt0;
    void *vt4;
    void *vt8;
    u8 padC[0x38];
    void *unk44;
    u8 pad48[0x80EA];
    u8 unk8132;
};

extern "C" void func_000558AC(Obj558AC *a0) {
    func_00057D84((char *)a0);
    a0->vt0 = &D_00060FB8[0];
    a0->vt4 = &D_00060FB8[0x34];
    a0->vt8 = &D_00060FB8[0x4C];
    a0->unk8132 = 0;
    a0->unk44 = (void *)(((u32)a0 + 0x87) & -0x40);
}

extern "C" void func_00055908(Obj558AC *a0) {
    func_00057D84((char *)a0);
    a0->vt0 = &D_00060FB8[0];
    a0->vt4 = &D_00060FB8[0x34];
    a0->vt8 = &D_00060FB8[0x4C];
    a0->unk8132 = 0;
    a0->unk44 = (void *)(((u32)a0 + 0x87) & -0x40);
}

Class_00060FB8::~Class_00060FB8() {
    if (unk44 != 0) {
        unk44 = 0;
    }
}

INCLUDE_ASM("nonmatchings/music_plugin_055128", func_00055A44);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_055128", func_00058830);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_055128", func_0005A348);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_055128", func_00059CF0);
#endif

#if FW_VERSION == 100
s32 func_00055B1C(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_055128", func_00055B24);
#endif
