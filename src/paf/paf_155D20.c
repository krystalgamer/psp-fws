/* compiler[150]: 1.6.1 */
/* compiler[151]: 1.6.1 */
/* compiler[152]: 1.6.1 */
/* cflags[150]: -O2 -fno-merge-constants */
/* cflags[151]: -O2 -fno-merge-constants */
/* cflags[152]: -O2 -fno-merge-constants */
/* SDK gmo_part.o (plain C, cc1 1.6.1) in 1.50-1.52 */
#include "common.h"

#if FW_VERSION >= 150 && FW_VERSION < 200
#include "paf_gmo_private.h"

extern SceGmoPart *D_001D7798;
extern SceGmoArraysHeader *D_001D779C;
extern int D_001D77A0;

SceGmoChunk *func_00155B04(SceGmoPart *part, int index);
void func_00155DFC(SceGmoMesh *mesh);
void func_00155F34(SceGmoPart *part);
_Bool func_00155F54(int index);
void func_00155FD0(SceGmoDrawArrays *cmd);
void func_00156060(SceGmoDrawBSpline *cmd);
void func_0015615C(SceGmoDrawRectMesh *cmd);
void func_001562A4(SceGmoDrawRectPatch *cmd);

void func_00155D20(SceGmoMesh *mesh, SceGmoModel *model, SceGmoBone *bone, SceGmoPart *part) {
    if (mesh == 0) return;

    func_00159818(bone, model, mesh->m_blend_subset, mesh->m_n_blend_subset);

    SceGmoMaterial *material = func_00153104(model, mesh->m_material);
    if (material == 0) {
        func_00155F34(part);
        func_00155DFC(mesh);
        return;
    }

    func_00155F34(part);
    int count = func_00156D68(material);
    {
        int i;
        for (i = 0; i < count; i++) {
            if (func_0015986C(material, model, i) == 0) continue;
            func_00155DFC(mesh);
        }
    }
}

void func_00155DFC(SceGmoMesh *mesh) {
    SceGmoChunk *chunk = mesh->m_chunk;
    SceGmoChunk *end = SCEGMO_CHUNK_NEXT(chunk);
    for (chunk = SCEGMO_CHUNK_CHILD(chunk); chunk < end; chunk = SCEGMO_CHUNK_NEXT(chunk)) {
        void *args = SCEGMO_CHUNK_ARGS(chunk);

        switch (SCEGMO_CHUNK_TYPE(chunk)) {
            case SCEGMO_KNOT_VECTOR_U:
                break;
            case SCEGMO_KNOT_VECTOR_V:
                break;
            case SCEGMO_DRAW_ARRAYS:
                if (func_00155F54(((SceGmoDrawArrays *) args)->arrays)) func_00155FD0((SceGmoDrawArrays *) args);
                break;
            case SCEGMO_DRAW_PARTICLE:
                break;
            case SCEGMO_DRAW_B_SPLINE:
                if (func_00155F54(((SceGmoDrawBSpline *) args)->arrays)) func_00156060((SceGmoDrawBSpline *) args);
                break;
            case SCEGMO_DRAW_RECT_MESH:
                if (func_00155F54(((SceGmoDrawRectMesh *) args)->arrays)) func_0015615C((SceGmoDrawRectMesh *) args);
                break;
            case SCEGMO_DRAW_RECT_PATCH:
                if (func_00155F54(((SceGmoDrawRectPatch *) args)->arrays)) func_001562A4((SceGmoDrawRectPatch *) args);
                break;
        }
    }
}

void func_00155F34(SceGmoPart *part) {
    D_001D7798 = part;
    D_001D779C = 0;
    D_001D77A0 = -1;
}

_Bool func_00155F54(int index) {
    _Bool ret;
    SceGmoChunk *chunk;
    if (D_001D77A0 == index) { ret = 1; goto end; }
    chunk = func_00155B04(D_001D7798, index);
    if (chunk == 0) { ret = 0; goto end; }
    D_001D779C = (SceGmoArraysHeader *)SCEGMO_CHUNK_ARGS(chunk);
    D_001D77A0 = index;
    ret = 1;
end:
    return ret;
}

void func_00155FD0(SceGmoDrawArrays *cmd) {
    SceGmoArraysHeader *arrays = D_001D779C;

    func_00159B20(0);

    int mode = cmd->mode;
    int n_verts = cmd->n_verts;
    int n_prims = cmd->n_prims;
    unsigned short *indices = cmd->indices;
    int format = arrays->format;
    void *buffer = arrays + 1;
    if (SCEGMO_PRIM_SEQUENTIAL & mode) {
        int stride = format >> 24;
        stride += ((format >> 18) & 7) * stride;
        buffer = (char *) buffer + stride * indices[0];
        format &= ~(2 << 11);
        indices = 0;
    }
    func_0015F3E4(mode, format, n_verts, n_prims, indices, buffer);
}

void func_00156060(SceGmoDrawBSpline *cmd) {
    SceGmoArraysHeader *arrays = D_001D779C;

    int width = cmd->width;
    int height = cmd->height;
    int format = arrays->format;
    if ((3 << 0) & format) {
        func_00159B20(0);
    } else {
        rect tmp = { 0, 0, 1.0f / (width - 3), 1.0f / (height - 3) };
        func_00159B20(&tmp);
    }

    int mode = cmd->mode;
    int flags_u = 3 & (mode >> 12);
    int flags_v = 3 & (mode >> 14);
    unsigned short *indices = cmd->indices;
    void *buffer = arrays + 1;
    if (SCEGMO_PRIM_SEQUENTIAL & mode) {
        int stride = format >> 24;
        stride += ((format >> 18) & 7) * stride;
        buffer = (char *) buffer + stride * indices[0];
        format &= ~(2 << 11);
        indices = 0;
    }
    func_0015F644(format, width, height, flags_u, flags_v, indices, buffer);
}

void func_0015615C(SceGmoDrawRectMesh *cmd) {
    SceGmoArraysHeader *arrays = D_001D779C;

    func_00159B20(0);

    int mode = cmd->mode;
    int width = cmd->width;
    int height = cmd->height;
    unsigned short *indices = (unsigned short *) func_0015DE14(sizeof(short) * width * 2 * (height - 1));
    unsigned short *sp = cmd->indices;
    unsigned short *dp = indices;
    int index = 0;
    if (SCEGMO_PRIM_SEQUENTIAL & mode) {
        index = sp[0];
        sp = 0;
    }
    int index2 = index + width;
    {
        int i;
        for (i = 1; i < height; i++) {
            int j;
            for (j = 0; j < width; j++) {
                dp[0] = (sp == 0) ? index : sp[index];
                dp[1] = (sp == 0) ? index2 : sp[index2];
                dp += 2;
                index += 1;
                index2 += 1;
            }
        }
    }
    int n_verts = width * 2;
    int format = arrays->format;
    void *buffer = arrays + 1;
    sceKernelDcacheWritebackAll();
    func_0015F3E4(mode, format, n_verts, height - 1, indices, buffer);
}

void func_0011AF64(int, int, int, void *, void *);
void func_001562A4(SceGmoDrawRectPatch *cmd) {
    SceGmoArraysHeader *arrays = D_001D779C;

    int width = cmd->width;
    int height = cmd->height;
    int format = arrays->format;
    if ((3 << 0) & format) {
        func_00159B20(0);
    } else {
        rect tmp = { 0, 0, 1.0f / (width / 3), 1.0f / (height / 3) };
        func_00159B20(&tmp);
    }

    int mode = cmd->mode;
    unsigned short *indices = cmd->indices;
    void *buffer = arrays + 1;
    if (SCEGMO_PRIM_SEQUENTIAL & mode) {
        int stride = format >> 24;
        stride += ((format >> 18) & 7) * stride;
        buffer = (char *) buffer + stride * indices[0];
        format &= ~(2 << 11);
        indices = 0;
    }
    func_0011AF64(format, width, height, indices, buffer);
}
#else
#include "paf_decls.h"

INCLUDE_ASM("nonmatchings/paf_155D20", func_00155D20);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00155DFC);

void func_00155F34(s32 arg0) {
    D_001D7798 = arg0;
    D_001D77A0 = -1;
    D_001D779C = 0;
}

INCLUDE_ASM("nonmatchings/paf_155D20", func_00155F54);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00155FD0);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00156060);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015615C);

INCLUDE_ASM("nonmatchings/paf_155D20", func_001562A4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_155D20", func_001563B8);

void func_001564A0(struct Unk_func_001564A0_0 *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (temp_v0 = arg0->unk14 - 1, arg0->unk14 = temp_v0, (temp_v0 != 0))) {

    } else {
        func_00156A00();
        func_0015A118(arg0);
        func_00151E1C(arg0);
    }
}

INCLUDE_ASM("nonmatchings/paf_155D20", func_001564F4);

INCLUDE_ASM("nonmatchings/paf_155D20", func_001566A4);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00156A00);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00156A74);

s32 func_00156A94(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_a5;

    var_a5 = 0;
    if ((arg0 != NULL) && (arg2 < ((struct PafGmoAnim *) arg0)->count)) {
        temp_v0 = ((struct PafGmoAnim *) arg0)->unk8;
        var_a5 = func_00157718(((struct PafGmoAnim *) arg0)->items[arg2], (temp_v0 != 0) ? temp_v0 : arg1, (s32) arg0, arg3);
    }
    return var_a5;
}

INCLUDE_ASM("nonmatchings/paf_155D20", func_00156AE4);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00156D34);

s32 func_00156D54(struct Unk_func_00156D54_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk8;
    }
    return var_v0;
}

s32 func_00156D68(struct Unk_func_00156D68_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk3C;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_155D20", func_00156D7C);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00156DA8);

INCLUDE_ASM("nonmatchings/paf_155D20", func_001570C0);

INCLUDE_ASM("nonmatchings/paf_155D20", func_001572EC);

void func_001573F8(struct Unk_func_001573F8_0 *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (temp_v0 = arg0->unk4 - 1, arg0->unk4 = temp_v0, (temp_v0 != 0))) {

    } else {
        func_001576E8();
        func_00151E1C(arg0);
    }
}

INCLUDE_ASM("nonmatchings/paf_155D20", func_00157444);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00157550);

INCLUDE_ASM("nonmatchings/paf_155D20", func_001576E8);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00157718);

void func_001578AC(struct Unk_func_001578AC_0 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->unkC = arg1;
        func_00157950();
    }
}

s32 func_001578CC(struct Unk_func_001578CC_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unkC;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_155D20", func_001578E0);

s32 func_0015792C(struct Unk_func_0015792C_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = ((arg0->unk8 & 1) == 0) ? 0 : ((u8 *)arg0 + 0x2C);
    }
    return var_v0;
}

INCLUDE_RODATA("nonmatchings/paf_155D20", D_001A1FC8);

INCLUDE_RODATA("nonmatchings/paf_155D20", D_001A1FCC);

INCLUDE_RODATA("nonmatchings/paf_155D20", D_001A1FD0);

INCLUDE_RODATA("nonmatchings/paf_155D20", D_001A1FD4);

INCLUDE_RODATA("nonmatchings/paf_155D20", D_001A1FD8);

INCLUDE_RODATA("nonmatchings/paf_155D20", D_001A1FDC);

INCLUDE_RODATA("nonmatchings/paf_155D20", D_001A1FE0);

INCLUDE_RODATA("nonmatchings/paf_155D20", D_001A1FF0);

INCLUDE_RODATA("nonmatchings/paf_155D20", D_001A200C);

INCLUDE_RODATA("nonmatchings/paf_155D20", D_001A2030);

INCLUDE_RODATA("nonmatchings/paf_155D20", D_001A2040);

INCLUDE_RODATA("nonmatchings/paf_155D20", D_001A209C);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00157950);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00157A38);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00157B30);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00157C44);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00157D40);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00157DE4);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00157F90);

void func_00158018(struct Unk_func_00158018_0 *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (temp_v0 = arg0->unk14 - 1, arg0->unk14 = temp_v0, (temp_v0 != 0))) {

    } else {
        func_001582AC();
        func_0015A118(arg0);
        func_00151E1C(arg0);
    }
}

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015806C);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00158158);

INCLUDE_ASM("nonmatchings/paf_155D20", func_001582AC);

void func_001582DC(struct Unk_func_001582DC_0 *arg0) {
    if (arg0 != NULL) {
        sceGimPictureAnimate(arg0->unk10);
    }
}

void func_001582FC(struct Unk_func_001582FC_0 *arg0) {
    s32 temp_s0;

    if (arg0 != NULL) {
        temp_s0 = arg0->unk10;
        sceGimPictureActivate(temp_s0);
        func_00159C00(sceGimPictureGetImageCrop(temp_s0));
    }
}

INCLUDE_ASM("nonmatchings/paf_155D20", func_00158338);

s32 func_00158358(struct Unk_func_00158358_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk8;
    }
    return var_v0;
}

void func_0015836C(struct Unk_func_0015836C_0 *arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_v0;

    if (arg0 != NULL) {
        temp_v0 = arg0->unk10;
        if (arg1 != temp_v0) {
            func_0015A5E4(temp_v0);
            arg0->unk10 = func_0015A630(arg1, arg2);
        }
    }
}

s32 func_001583CC(struct Unk_func_001583CC_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk10;
    }
    return var_v0;
}

s32 func_001583E0(struct Unk_func_001583E0_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = func_0015B334(arg0->unk10);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_155D20", func_00158404);

void func_001584C8(struct Unk_func_001584C8_0 *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (temp_v0 = arg0->unk14 - 1, arg0->unk14 = temp_v0, (temp_v0 != 0))) {

    } else {
        func_001587E4();
        func_0015A118(arg0);
        func_00151E1C(arg0);
    }
}

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015851C);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015862C);

INCLUDE_ASM("nonmatchings/paf_155D20", func_001587E4);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00158854);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00158A60);

s32 func_00158A80(struct Unk_func_00158A80_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk8;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_155D20", func_00158A94);

s32 func_00158AAC(s32 arg0) {
    return (arg0 == 0) ? 0 : (arg0 + 0x2C);
}

INCLUDE_ASM("nonmatchings/paf_155D20", func_00158AB8);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00158AC8);

void sceGmoMotionSetFrameRepeat(struct Unk_func_00158ADC_0 *arg0, s32 arg1) {
    s32 temp_v0;

    if (arg0 != NULL) {
        temp_v0 = arg0->unk18;
        if (arg1 == 0) {
            arg0->unk18 = (s32) (temp_v0 | 1);
            return;
        }
        arg0->unk18 = __builtin_allegrex_ins(temp_v0, 0, 0, 1);
    }
}

s32 func_00158B08(struct Unk_func_00158B08_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = (arg0->unk18 ^ 1) & 1;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_155D20", func_00158B24);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00158B34);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00158B48);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00158B70);

s32 func_00158B84(struct Unk_func_00158B84_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk24;
    }
    return var_v0;
}

s32 func_00158B98(struct Unk_func_00158B98_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk28;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_155D20", func_00158BAC);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00158BDC);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00158C0C);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00158F78);

INCLUDE_ASM("nonmatchings/paf_155D20", func_001591AC);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00159390);

INCLUDE_ASM("nonmatchings/paf_155D20", func_001593E4);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015941C);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00159454);

INCLUDE_ASM("nonmatchings/paf_155D20", func_001594B8);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015952C);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00159590);

INCLUDE_ASM("nonmatchings/paf_155D20", func_001595F4);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00159658);

INCLUDE_ASM("nonmatchings/paf_155D20", func_001596BC);

INCLUDE_RODATA("nonmatchings/paf_155D20", D_001A20FC);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015977C);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00159818);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015986C);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00159918);

INCLUDE_ASM("nonmatchings/paf_155D20", func_001599D4);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00159A00);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00159A6C);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00159AA8);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00159AE4);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00159B20);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00159B90);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00159C00);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00159C70);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00159D14);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00159EA8);

INCLUDE_ASM("nonmatchings/paf_155D20", func_00159F98);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015A0E4);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015A118);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015A150);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015A1A8);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015A1C8);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015A1E8);

void func_0015A210(struct Unk_func_0015A210_0 *arg0) {
    if (arg0 != NULL) {
        arg0->unk4 = 0;
        arg0->unk0 = 0;
    }
}

void func_0015A228(s32 arg0) {
    func_0015A26C(arg0, 0);
}

void func_0015A244(s32 arg0, struct Unk_func_0015A244_1 *arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != NULL) {
        var_v0 = arg1->unk4;
    }
    func_0015A26C(arg0, var_v0);
}

void func_0015A26C(s32 arg0, M2C_UNK arg1) {
    func_0015A2D8((struct PafGmoAttach **)arg1, (struct PafGmoAttach *)arg0);
}

void func_0015A290(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 0;
    }
}

void func_0015A2A0(struct PafGmoAttach **arg0) {
    void *temp_v0;
    struct Unk_func_0015A2A0_var_v1 *var_v1;

    if (arg0 != NULL) {
        var_v1 = (struct Unk_func_0015A2A0_var_v1 *)*arg0;
        if (var_v1 != NULL) {
            do {
                temp_v0 = var_v1->unk0;
                var_v1->unk4 = 0;
                var_v1 = temp_v0;
            } while (temp_v0 != NULL);
        }
        *arg0 = NULL;
    }
}

void func_0015A2D0(void) {
}

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015A2D8);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015A330);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015A38C);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015A3D0);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015A404);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015A438);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015A46C);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015A494);

INCLUDE_RODATA("nonmatchings/paf_155D20", D_001A2120);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015A4BC);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015A5E4);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015A630);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015A7B0);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015A8AC);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015AB20);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015AC20);

s32 sceGimPictureGetImage(struct Unk_func_0015AC44_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk8;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015AC58);

INCLUDE_ASM("nonmatchings/paf_155D20", sceGimPictureGetImageCrop);

s32 sceGimPictureGetPalette(struct Unk_func_0015ACD0_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk10;
    }
    return var_v0;
}

s32 func_0015ACE4(struct Unk_func_0015ACE4_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk14;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015ACF8);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015AD70);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015ADE8);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015AE60);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015AED8);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015B154);

s32 func_0015B334(s32 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != 0) {
        var_v0 = (((struct PafGmoAnim *) arg0)->flags >> 4) & 1;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015B350);

s32 func_0015B368(s32 arg0) {
    return (arg0 == 0) ? 0 : (arg0 + 0x30);
}

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015B374);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015B384);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015B398);

s32 func_0015B3C8(struct Unk_func_0015B3C8_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = (((u32) arg0->unk4 >> 7) ^ 1) & 1;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015B3E8);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015B3F8);

void sceGimPictureSetImageFrame(struct Unk_func_0015B40C_0 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->unk44 = arg1;
    }
}

s32 sceGimPictureGetImageFrame(struct Unk_func_0015B41C_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk44;
    }
    return var_v0;
}

void sceGimPictureSetImageFrame2(struct Unk_func_0015B430_0 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->unk48 = arg1;
    }
}

s32 sceGimPictureGetImageFrame2(struct Unk_func_0015B440_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk48;
    }
    return var_v0;
}

void sceGimPictureSetPaletteFrame(struct Unk_func_0015B454_0 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->unk4C = arg1;
    }
}

s32 sceGimPictureGetPaletteFrame(struct Unk_func_0015B464_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk4C;
    }
    return var_v0;
}

void sceGimPictureSetPaletteFrame2(struct Unk_func_0015B478_0 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->unk4C = arg1;
    }
}

s32 sceGimPictureGetPaletteFrame2(struct Unk_func_0015B488_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk4C;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015B49C);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015B4AC);

s32 func_0015B4C0(struct Unk_func_0015B4C0_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk58;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015B4D4);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015B508);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015B5F4);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015B608);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015B688);

INCLUDE_ASM("nonmatchings/paf_155D20", func_0015B70C);
#endif
