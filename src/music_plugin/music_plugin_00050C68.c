/* lang: c++ */
/* cflags[150]: -O2 */
/* cflags[152]: -O2 */
/* cflags[103]: -O2 */
/* cflags[100]: -O2 */
/* cst[100]: unmerged */
/* cst8[100]: first */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C08);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C0C);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C10);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C14);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C18);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C1C);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C20);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C24);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C08);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C0C);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C10);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C14);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C18);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C1C);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C20);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C24);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C08);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C0C);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C10);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C14);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C18);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C1C);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C20);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060C24);
#endif

#if FW_VERSION < 201
void func_00050C68(s32 arg0) {
    func_000509B4(arg0 - 4);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00050C68", func_00050C84);

INCLUDE_ASM("nonmatchings/music_plugin_00050C68", func_00050CE4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_00050C68", func_00050C84);

INCLUDE_ASM("nonmatchings/music_plugin_00050C68", func_00050CE4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00050C68", func_00050C84);

INCLUDE_ASM("nonmatchings/music_plugin_00050C68", func_00050CE4);
#endif

#if FW_VERSION == 100
Class_00060C38::Class_00060C38() {
    lastOutR = 0;
    rate = -1;
    lastOutL = 0;
    b0 = 0;
    mode = FILTER_UNSET;
    b1 = 0;
    a1 = 0;
}
#endif

#if FW_VERSION < 201
Class_00060C38::~Class_00060C38() {
}

struct Obj50D8C {
    char pad[8];
    long long p8;
    long long p10;
};

extern "C" void func_00050D8C(Obj50D8C *arg0) {
    long long z = 0;
    arg0->p8 = z;
    arg0->p10 = z;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00050C68", func_00050DA8);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_000609C0);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060A38);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060A5C);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060A80);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060AA8);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060AD0);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060B08);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060B30);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060B50);

INCLUDE_RODATA("nonmatchings/music_plugin_00050C68", D_00060BC0);
#endif

#if FW_VERSION < 201
extern "C" float sce_paf_private_tanf(float);
extern "C" float sce_paf_private_powf(float, float);
extern "C" float sce_paf_private_sqrtf(float);
extern float D_00061CAC;
extern float D_00061CB0;
extern float D_00061CB4;
extern float D_00061CB8;

/* returns 0xF1 for bad arguments, 0x45 when the output is too small */
#endif

#if FW_VERSION == 100
s32 Class_00060C38::Method_50DA8(RingEntry4E7BC *in, RingEntry4E7BC *out) {
    if (in == NULL || out == NULL) {
        return 0xF1;
    }
    if (in->buf == NULL || out->buf == NULL) {
        return 0xF1;
    }
    if (in->f08 > out->size) {
        return 0x45;
    }
    s32 count = in->f08 / 4;

    if (rate != in->f14 || mode != in->f18) {
        switch (in->f18) {
        case FILTER_EMPHASIS: {
            double t = sce_paf_private_tanf(1.0 / sce_paf_private_sqrtf(D_00061CAC * D_00061CB0) * 0.5 / in->f14);
            b0 = (t + sce_paf_private_sqrtf(D_00061CB0 / D_00061CAC)) / (t + sce_paf_private_sqrtf(D_00061CAC / D_00061CB0));
            b1 = (t - sce_paf_private_sqrtf(D_00061CB0 / D_00061CAC)) / (t + sce_paf_private_sqrtf(D_00061CAC / D_00061CB0));
            a1 = (t - sce_paf_private_sqrtf(D_00061CAC / D_00061CB0)) / (t + sce_paf_private_sqrtf(D_00061CAC / D_00061CB0));
            break;
        }
        case FILTER_SHELF: {
            double t = sce_paf_private_tanf(D_00061CB4 * 6.2831854820251465 * 0.5 / in->f14);
            double q = 1.0 / sce_paf_private_powf(10.0f, D_00061CB8 / 20.0);
            b0 = (t + q) / (t + 1.0 / q);
            b1 = (t - q) / (t + 1.0 / q);
            a1 = (t - 1.0 / q) / (t + 1.0 / q);
            break;
        }
        default:
            return 0xF1;
        }
        rate = in->f14;
        mode = in->f18;
    }

    s16 *inL = (s16 *) in->buf;
    s16 *inR = inL + 1;
    s16 *outL = (s16 *) out->buf;
    s16 *outR = outL + 1;
    for (s32 i = 0; i < count; i++) {
        double r = b0 * *inR + b1 * lastInR - a1 * lastOutR;
        double l = b0 * *inL + b1 * lastInL - a1 * lastOutL;
        s16 sampleR = (s16) r; /* the two temporaries reproduce the original source */
        *outR = sampleR;
        outR += 2;
        s16 sampleL = (s16) l;
        *outL = sampleL;
        outL += 2;
        lastOutR = r;
        lastInR = *inR;
        inR += 2;
        lastOutL = r; /* the right output here too: the original does this */
        lastInL = *inL;
        inL += 2;
    }
    out->f08 = in->f08;
    out->f0C = in->f0C;
    out->f10 = in->f10;
    out->f14 = in->f14;
    out->f18 = FILTER_NONE;
    out->f1C = in->f1C;
    lastOutL = outL[-2];
    lastOutR = outR[-2];
    return 0;
}
#endif

#if FW_VERSION < 201
void func_00051510(s32 *arg0) {
    func_000507B0((MusicMainObj *)arg0);
    arg0[0] = (s32) D_00060C48;
    arg0[1] = (s32) (D_00060C48 + 0x54);
}

void func_00051548(s32 *arg0) {
    func_000507B0((MusicMainObj *)arg0);
    arg0[0] = (s32) D_00060C48;
    arg0[1] = (s32) (D_00060C48 + 0x54);
}

void func_00051580(s32 *arg0) {
    ((void (*)(void *))func_00050708)(arg0);
    arg0[0] = (s32) &D_00060C48;
    arg0[1] = (s32) &D_00060C48 + 0x54;
}

void func_000515B8(s32 *arg0) {
    ((void (*)(void *))func_00050708)(arg0);
    arg0[0] = (s32) &D_00060C48;
    arg0[1] = (s32) &D_00060C48 + 0x54;
}

Class_00060C48::~Class_00060C48() {
}
#endif
