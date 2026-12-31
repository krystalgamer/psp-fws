/* cflags: -O2 */
/* cst[100,103,150,152]: unmerged */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 152
/* the alignment word and 8-byte header (offset-to-top, RTTI) of the vtable at D_000654B8 */
extern "C" const u32 D_000654B8_vtbl_hdr[3] = { 0, 0, 0 };
#endif

#if FW_VERSION == 150
/* the alignment word and 8-byte header (offset-to-top, RTTI) of the vtable at D_00065B20 */
extern "C" const u32 D_00065B20_vtbl_hdr[3] = { 0, 0, 0 };
#endif

#if FW_VERSION == 103
/* the alignment word and 8-byte header (offset-to-top, RTTI) of the vtable at D_00063E40 */
extern "C" const u32 D_00063E40_vtbl_hdr[3] = { 0, 0, 0 };
#endif

#if FW_VERSION == 100
Class_00061148::Class_00061148() {
    this->unk4 = 0;
    this->unk8 = 0;
    this->unkC = 0;
}

Class_00061148::Class_00061148(s32 arg1, s32 arg2, s32 arg3) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = arg3;
}
#endif

#if FW_VERSION == 152
Class_00061148::Class_00061148() {
    this->unk4 = 0;
    this->unk8 = 0;
    this->unkC = 0;
}

Class_00061148::Class_00061148(s32 arg1, s32 arg2, s32 arg3) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = arg3;
}
#endif

#if FW_VERSION == 150
Class_00061148::Class_00061148() {
    this->unk4 = 0;
    this->unk8 = 0;
    this->unkC = 0;
}

Class_00061148::Class_00061148(s32 arg1, s32 arg2, s32 arg3) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = arg3;
}
#endif

#if FW_VERSION == 103
Class_00061148::Class_00061148() {
    this->unk4 = 0;
    this->unk8 = 0;
    this->unkC = 0;
}

Class_00061148::Class_00061148(s32 arg1, s32 arg2, s32 arg3) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = arg3;
}
#endif

#if FW_VERSION < 201
Class_00061148::~Class_00061148() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_000574C4", D_00061128);

struct Obj5757C {
    void *vt;
    void *f04;
    void *f08;
    void *f0C;
};
extern "C" {
s32 func_0004CA9C(void *, s32, s32 *);
s32 func_0004BF64(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0005757C(struct Obj5757C *obj, s32 ms_, s32 a2, s32 *a3, s32 *a4, s32 *err) {
    u32 ms = (u32) ms_;
    if (obj->f04 == 0 || obj->f08 == 0 || obj->f0C == 0) {
        *err = -1;
        return 0;
    }
    if (!func_0004CA9C(obj->f08, a2, err)) {
        if (*err == 0x1007) {
            *err = 0x1008;
        }
        return 0;
    }
    if (((((u8 *) func_0004C950((s32) obj->f08))[7] >> 1) & 1) == 0 ||
        (((u8 *) func_0004C950((s32) obj->f08))[7] & 1) == 0 ||
        ((((u8 *) func_0004C950((s32) obj->f08))[7] >> 2) & 1) == 0) {
        *err = 0x1008;
        return 0;
    }
    u8 *p = (u8 *) func_0004C950((s32) obj->f08);
    u32 frames = ((u32) p[8] << 24) | ((u32) p[9] << 16) | ((u32) p[10] << 8) | p[11];
    float f = (float) frames;
    float spf = (float) (u16) func_0004178C(*(u32 *) func_0004BD10((s32) obj->f04));
    float total_ms = ((f * spf) / (float) ((s32 (*)(s32)) func_00041B00)(func_0004BD10((s32) obj->f04))) * 1000.0f;
    if ((u32) total_ms < ms) {
        *err = 0x1007;
        return 0;
    }
    u8 pct = (u8) (u32) (((float) ms / total_ms) * 100.0f);
    float rem_ms = (float) ms - (total_ms * (float) pct) / 100.0f;
    float interp = 0.0f;
    if (pct < 99) {
        s32 d = (s32) ((u8 *) func_0004CBAC((MusicMainObj *) obj->f08))[pct + 1] - (s32) ((u8 *) func_0004CBAC((MusicMainObj *) obj->f08))[pct];
        interp = rem_ms * ((float) d / (total_ms / 100.0f));
    }
    float toc_val = (float) ((u8 *) func_0004CBAC((MusicMainObj *) obj->f08))[pct] + interp;
    u8 *p2 = (u8 *) func_0004C950((s32) obj->f08);
    u32 bytes = ((u32) p2[0xC] << 24) | ((u32) p2[0xD] << 16) | ((u32) p2[0xE] << 8) | p2[0xF];
    s32 off = (s32) ((toc_val * (float) bytes) * 0.00390625f);
    s32 dummy = 0;
    void *hdr = (void *) func_0004BD10((s32) obj->f04);
    if (!func_0004BF64((s32) obj->f0C, off, off + 0x5A1, (s32) hdr, 3, a2, (s32) a3, (s32) a4, (s32) &dummy, (s32) err)) {
        *a3 = -1;
        return 0;
    }
    *err = 0x1000;
    return 1;
}
#endif

#if FW_VERSION == 100
Class_00061158::Class_00061158() {
    this->unk4 = 0;
}

Class_00061158::Class_00061158(s32 arg1) {
    this->unk4 = arg1;
}
#endif

#if FW_VERSION == 152
Class_00061158::Class_00061158() {
    this->unk4 = 0;
}

Class_00061158::Class_00061158(s32 arg1) {
    this->unk4 = arg1;
}
#endif

#if FW_VERSION == 150
Class_00061158::Class_00061158() {
    this->unk4 = 0;
}

Class_00061158::Class_00061158(s32 arg1) {
    this->unk4 = arg1;
}
#endif

#if FW_VERSION == 103
Class_00061158::Class_00061158() {
    this->unk4 = 0;
}

Class_00061158::Class_00061158(s32 arg1) {
    this->unk4 = arg1;
}
#endif

#if FW_VERSION < 201
Class_00061158::~Class_00061158() {
}

struct Out57A14;
struct Obj57A14 { s32 f0; s32 f4; 
    s32 Method_57A14(s32 a1, s32 a2, u16 a3, u16 a4, u8 a5, Out57A14 *out, s32 *err);
};
struct Out57A14 { void *buf; s32 cap; u32 f8; u32 fC; u8 f10; };
extern "C" void *func_0004D020(s32, s32, s32, s32, s32 *);

s32 Obj57A14::Method_57A14(s32 a1, s32 a2, u16 a3, u16 a4, u8 a5, Out57A14 *out, s32 *err) {
    if (this->f4 == 0) {
        *err = -1;
        return 0;
    }
    if (out->buf == 0) {
        *err = 0x10FF;
        return 0;
    }
    if (out->cap < a2) {
        *err = 0x100B;
        return 0;
    }
    if (a1 < 0) {
        *err = 0x1006;
        return 0;
    }
    void *src = func_0004D020(this->f4, a1, a2, 0, err);
    if (src == 0) return 0;
    sce_paf_private_memcpy(out->buf, src, a2);
    out->f10 = a5;
    *err = 0x1000;
    out->f8 = a3;
    out->fC = a4;
    out->cap = a2;
    return 1;
}

Class_00061168::Class_00061168() {
}

Class_00061168::~Class_00061168() {
}
#endif

#if FW_VERSION == 100
Class_00061188::Class_00061188() {
    this->unk4 = 0;
}

Class_00061188::Class_00061188(s32 arg1) {
    this->unk4 = arg1;
}
#endif

#if FW_VERSION == 152
Class_00061188::Class_00061188() {
    this->unk4 = 0;
}

Class_00061188::Class_00061188(s32 arg1) {
    this->unk4 = arg1;
}
#endif

#if FW_VERSION == 150
Class_00061188::Class_00061188() {
    this->unk4 = 0;
}

Class_00061188::Class_00061188(s32 arg1) {
    this->unk4 = arg1;
}
#endif

#if FW_VERSION == 103
Class_00061188::Class_00061188() {
    this->unk4 = 0;
}

Class_00061188::Class_00061188(s32 arg1) {
    this->unk4 = arg1;
}
#endif

#if FW_VERSION < 201
Class_00061188::~Class_00061188() {
}

struct Cur57C04;
struct Obj57C04 {
    void *vptr;
    void *f4;
    s32 Method_57C04(Cur57C04 *cur, s32 fileSize, s32 *outPos, void *outHdr, s32 *outMode, long *outErr);
};
struct Cur57C04 {
    void *vptr;
    s32 pos;
    u32 hdr;
};

s32 Obj57C04::Method_57C04(Cur57C04 *cur, s32 fileSize, s32 *outPos, void *outHdr, s32 *outMode, long *outErr) {
    if (this->f4 == 0) {
        *outErr = -1;
        return 0;
    }
    if (cur->pos < 0) {
        *outErr = 0x1009;
        return 0;
    }
    u32 *pHdr = &cur->hdr;
    s32 start = cur->pos + func_00041800(*pHdr);
    s32 pos = -1;
    if (!func_0004BF64((s32) this->f4, start, start + 0xB41, (s32) pHdr, 2, fileSize, (s32) &pos, (s32) outHdr, (s32) outMode, (s32) outErr)) {
        return 0;
    }
    *outErr = 0x1000;
    *outPos = pos;
    return 1;
}

void func_00057D04(s32 *arg0) {
    func_0004FF48((char *)arg0);
    arg0[0] = (s32) D_00061198;
    arg0[1] = (s32) (D_00061198 + 0x34);
    arg0[2] = (s32) (D_00061198 + 0x4C);
}

void func_00057D44(s32 *arg0) {
    func_0004FF48((char *)arg0);
    arg0[0] = (s32) D_00061198;
    arg0[1] = (s32) (D_00061198 + 0x34);
    arg0[2] = (s32) (D_00061198 + 0x4C);
}

extern "C" void func_0004FFF8(void *);

extern "C" void func_00057D84(s32 *arg0) {
    func_0004FFF8(arg0);
    arg0[0] = (s32) D_00061198;
    arg0[1] = (s32) (D_00061198 + 0x34);
    arg0[2] = (s32) (D_00061198 + 0x4C);
}

extern "C" void func_00057DC4(s32 *arg0) {
    func_0004FFF8(arg0);
    arg0[0] = (s32) D_00061198;
    arg0[1] = (s32) (D_00061198 + 0x34);
    arg0[2] = (s32) (D_00061198 + 0x4C);
}

Class_00061198::~Class_00061198() {
}
#endif
