/* compiler[150]: 1.6.1 */
/* compiler[151]: 1.6.1 */
/* compiler[152]: 1.6.1 */
/* cflags[150]: -O2 */
/* cflags[151]: -O2 */
/* cflags[152]: -O2 */
/* cflags: -O1 */
/* SDK gmo_part.o (plain C, cc1 1.6.1) in 1.50-1.52 */
#include "common.h"

#if FW_VERSION >= 150 && FW_VERSION < 200
#include "paf_gmo_private.h"

void func_00151E1C(void *);
void func_00155D04(void *arg0);
void func_00155BC0(SceGmoMesh *mesh);
_Bool func_00155C2C(SceGmoMesh *mesh, SceGmoChunk *chunk);

void func_00155A78(SceGmoPart *part, SceGmoModel *parent) {
    if (part == 0) return;
    func_0015A1E8(&(part->m_base), (SceGmoSubject *) parent);
}

SceGmoModel *func_00155A98(SceGmoPart *part) {
    if (part == 0) return 0;
    return (SceGmoModel *) sceGmoBaseGetParent(&(part->m_base));
}

int func_00155AAC(SceGmoPart *part) {
    if (part == 0) return 0;
    return part->m_n_meshes;
}

int func_00155AC0(SceGmoPart *part) {
    if (part == 0) return 0;
    return part->m_n_arrays;
}

SceGmoMesh *func_00155AD4(SceGmoPart *part, int index) {
    if (part == 0) return 0;
    index = (0x0fff & (index));
    if (index >= part->m_n_meshes) return 0;
    return part->m_meshes[index];
}

SceGmoChunk *func_00155B04(SceGmoPart *part, int index) {
    if (part == 0) return 0;
    index = (0x0fff & (index));
    if (index >= part->m_n_arrays) return 0;
    return part->m_arrays[index];
}

SceGmoMesh *func_00155B34(SceGmoChunk *chunk) {
    SceGmoMesh *mesh = (SceGmoMesh *) func_00151DB4(sizeof(SceGmoMesh));
    if (mesh == 0) {
        return 0;
    }
    mesh->m_chunk = 0;
    mesh->m_reference = 1;
    mesh->m_flags = 0;
    mesh->m_material = -1;
    mesh->m_blend_subset = 0;
    mesh->m_n_blend_subset = 0;

    if (chunk != 0 && !func_00155C2C(mesh, chunk)) {
        func_00155BC0(mesh);
        return 0;
    }
    return mesh;
}

void func_00155BC0(SceGmoMesh *mesh) {
    if (mesh != 0) {
        mesh->m_reference = mesh->m_reference - 1;
        if (mesh->m_reference == 0) {
            ((void (*)(void)) func_00155D04)();
            func_00151E1C(mesh);
        }
    }
}

void *func_00112324(void *arg0) {
    void *var_v1;

    var_v1 = NULL;
    if (arg0 != NULL) {
        var_v1 = arg0;
        *(s32 *) ((char *) arg0 + 4) = (s32) (*(s32 *) ((char *) arg0 + 4) + 1);
    }
    return var_v1;
}

_Bool func_00155C2C(SceGmoMesh *mesh, SceGmoChunk *chunk) {
    if (mesh == 0) return 0;
    if (chunk == 0) return 0;
    func_00155D04(mesh);
    mesh->m_chunk = chunk;
    SceGmoChunk *end = SCEGMO_CHUNK_NEXT(chunk);
    for (chunk = SCEGMO_CHUNK_CHILD(chunk); chunk < end; chunk = SCEGMO_CHUNK_NEXT(chunk)) {
        void *args = SCEGMO_CHUNK_ARGS(chunk);
        switch (SCEGMO_CHUNK_TYPE(chunk)) {
            case 0x61:
                mesh->m_material = *(int *) args;
                break;
            case 0x62:
                mesh->m_n_blend_subset = *(int *) args;
                mesh->m_blend_subset = (int *) args + 1;
                break;
        }
    }
    return 1;
}

void func_00155D04(void *arg0) {
    if (arg0 != NULL) {
        *(s32 *) ((char *) arg0 + 0) = 0;
        *(s32 *) ((char *) arg0 + 0x10) = 0;
        *(s32 *) ((char *) arg0 + 0x14) = 0;
    }
}
#else
#include "paf_decls.h"

void func_00155A78(s32 arg0) {
    if (arg0 != 0) {
        func_0015A1E8(arg0);
    }
}

s32 func_00155A98(struct Unk_func_00155A98_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk8;
    }
    return var_v0;
}

s32 func_00155AAC(struct Unk_func_00155AAC_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk24;
    }
    return var_v0;
}

s32 func_00155AC0(struct Unk_func_00155AC0_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk28;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_155A78", func_00155AD4);

INCLUDE_ASM("nonmatchings/paf_155A78", func_00155B04);

INCLUDE_ASM("nonmatchings/paf_155A78", func_00155B34);

INCLUDE_ASM("nonmatchings/paf_155A78", func_00155BC0);

INCLUDE_ASM("nonmatchings/paf_155A78", func_00112324);

INCLUDE_ASM("nonmatchings/paf_155A78", func_00155C2C);

void func_00155D04(struct Unk_func_00155D04_0 *arg0) {
    if (arg0 != NULL) {
        arg0->unk14 = 0;
        arg0->unk0 = 0;
        arg0->unk10 = 0;
    }
}
#endif
