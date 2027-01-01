/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[103]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
s32 func_00012524(s32 arg0) {
    return 0;
}

s32 func_0001252C(s32 arg0, s32 arg1, s8 arg2) {
    return 0;
}

s32 func_00012534(s32 arg0) {
    return 0;
}

s32 func_0001253C(s32 arg0) {
    return 0;
}

s32 func_00012544(s32 arg0) {
    return 0;
}

s32 func_0001254C(s32 arg0) {
    return 0;
}
#endif

#if FW_VERSION == 103
/* shuttle: whether `dir` has been held long enough to count as another step */
extern "C" s32 func_0001452C(Obj134E8 *o, s32 dir) {
    u32 limit = 22;

    if (o->mode == 3 && dir == 3) {
        limit = 3;
    } else if (o->mode == -3 && dir == -3) {
        limit = 3;
    } else if (o->mode == -3) {
        limit = 25;
    }
    if (o->bA28 == 1) {
        if ((u32) o->wA2C < limit) {
            return 0;
        }
        o->bA28 = 1;
        o->wA2C = 0;
        return 1;
    }
    o->bA28 = 1;
    o->wA2C = 0;
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* shuttle: whether `dir` has been held long enough to count as another step */
extern "C" s32 func_0001452C(Obj134E8 *o, s32 dir) {
    u32 limit = 22;

    if (o->mode == 3 && dir == 3) {
        limit = 3;
    } else if (o->mode == -3 && dir == -3) {
        limit = 3;
    } else if (o->mode == -3) {
        limit = 25;
    }
    if (o->bA28 == 1) {
        if ((u32) o->wA2C < limit) {
            return 0;
        }
        o->bA28 = 1;
        o->wA2C = 0;
        return 1;
    }
    o->bA28 = 1;
    o->wA2C = 0;
    return 1;
}
#endif

#if FW_VERSION < 201
s32 func_00016D1C(s32 a0, void *a1, u32 a2) {
    s32 r = 1;
    if (a2 < 0x41) {
#if FW_VERSION >= 103
        *(s32 *)(a0 + 0x884) = a2;
        sce_paf_private_memcpy((void *)(a0 + 0x888), a1, a2 << 2);
#else
        *(s32 *)(a0 + 0x84C) = a2;
        sce_paf_private_memcpy((void *)(a0 + 0x850), a1, a2 << 2);
#endif
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" void *sce_paf_private_memcpy(void *, const void *, u32);
#endif

#if FW_VERSION < 201
s32 func_00016D60(s32 a0, void *a1, s32 *a2) {
    if (a2 != 0 && a1 != 0) {
#if FW_VERSION >= 103
        *a2 = *(s32 *)(a0 + 0x884);
        sce_paf_private_memcpy(a1, (void *)(a0 + 0x888), *(s32 *)(a0 + 0x884) << 2);
#else
        *a2 = *(s32 *)(a0 + 0x84C);
        sce_paf_private_memcpy(a1, (void *)(a0 + 0x850), *(s32 *)(a0 + 0x84C) << 2);
#endif
        return 0;
    }
    return 1;
}
#endif
