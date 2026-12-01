#ifndef OPENING_PLUGIN_DECLS_H
#define OPENING_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
#pragma interface
extern "C" {
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
class PhModel : public PhWidget {
public:
    static int WidgetType();
    int SetModel(void *model, int a);
    int SetFrameRepeat(int n);
    int SetPatchDivide(int n);
};
}
}
#endif

#ifdef __cplusplus
extern "C" {
void *File_AllocLoad(const char *path, s32 arg1, s32 arg2, s32 *size, s32 arg4);
s32 Heap_Free(void *heap, s32 arg1, void *p);
}
extern "C++" {
namespace paf {
/* refcounted resource base (vtable _ZTVN3paf12MiconPointeeE is data). Its dtor is inline (inlined into
   ~MovieResource), but the module also has its out-of-line D1/D0 in a unit of their own (opening_plugin_micon) */
class MiconPointee {
public:
    MiconPointee() : refCount(0) {}
#ifdef OPENING_MICONPOINTEE_DTOR
    virtual ~MiconPointee();
#else
    virtual ~MiconPointee() {}
#endif
    void AddRef();
    void Release();

    s32 refCount;
};
/* a movie file loaded into memory (inline ctor; vtable _ZTVN3paf13MovieResourceE is data) */
class MovieResource : public MiconPointee {
public:
    MovieResource(const char *path) : data(0), heap(0), size(0) {
        data = File_AllocLoad(path, 0, 0, &size, 0);
        if (data == 0) {
            heap = 0;
            size = 0;
        }
    }
    virtual ~MovieResource();

    void *data;
    void *heap;
    s32 size;
};
/* paf's smart pointer for MiconPointee-derived resources (layout from its AddRef/ctor) */
template <class T> class MiconRCPtr {
public:
    MiconRCPtr(T *p = 0);
    void AddRef();

    T *ptr;
};
}
}
#endif

#ifdef __cplusplus
/* a string-like buffer (empty = the PRX_ZERO sentinel); only its D1 is in the binary */
class Str_00000EA8 {
public:
    char *buf;
    ~Str_00000EA8();
};
#endif

/* interface 1 of the "topmenu_plugin" view (function table) */
typedef struct TopMenuIface {
    void *unk0[6];
    void (*unk18)(s32 arg);
} TopMenuIface;
/* interface 1 of the D_00001468 view (function table) */
typedef struct OpeningIface {
    void *unk0[9];
    void (*unk24)(s32 a, float t);
    void (*unk28)(s32 a, float t);
    void *unk2C;
    void (*unk30)(s32 a, float t);
    void (*unk34)(s32 a, float t);
} OpeningIface;

struct Unk_func_00000790_temp_v0_2 {
    u8 pad0[0x10];
    M2C_UNK (*unk10)(M2C_UNK);
};

#ifdef __cplusplus
/* a string-like buffer (empty = the PRX_ZERO sentinel), real name unknown */
class VStr {
public:
    char *buf;
    s32 len;
    VStr &Assign(const char *s, s32 n);
};
#endif

typedef void (*func_ptr)(void);

#ifndef __cplusplus
typedef struct MiconPointee MiconPointee;
typedef struct MovieResource MovieResource;
typedef struct PhModel PhModel;
typedef struct Str_00000EA8 Str_00000EA8;
typedef struct VStr VStr;
struct MiconPointee {
    void *vptr;
};
struct MovieResource {
    void *vptr;
};
struct PhModel {
    void *vptr;
};
struct Str_00000EA8 {
    void *vptr;
};
struct VStr {
    void *vptr;
};
#endif

extern func_ptr D_000013D4[];
extern void *D_000013E0[]; /* __JCR_LIST__ */
extern char D_000013E4[]; /* __EH_FRAME_BEGIN__ */
extern const char D_00001420[];
extern const char D_00001434[];
extern const char D_00001468[];
extern M2C_UNK D_00001648;
extern const paf::EventFunctionEntry D_00001658_v100[];
extern func_ptr *D_000016C4; /* crtstuff p = __DTOR_LIST__ + 1 */
extern u8 D_00001724[];
extern paf::PhWidget *D_00001774;
extern s32 D_0000177C;
extern s32 D_00001780;
extern M2C_UNK D_000017A8;
extern u8 D_000017C0; /* crtstuff completed */
extern char D_000017C4[]; /* crtstuff frame_dummy object */
extern paf::View *D_000017DC;
extern s32 D_000017E0;
extern paf::PhWidget *D_000017F0;
extern s32 D_000017F8;
extern s32 D_000017FC;
extern s32 D_00001804;
extern M2C_UNK D_00003F04;
extern s32 D_0001045C;
extern s8 D_00010480;
extern char PRX_ZERO; /* absolute 0: an undefined weak symbol's address (empty-buffer sentinel) */
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
extern void __deregister_frame_info(const void *begin) __attribute__((weak));
extern void __register_frame_info(const void *begin, void *object) __attribute__((weak));

M2C_UNK func_00000000(...);
void func_00000024(void);
void func_000000AC(void);
void func_000001D0(paf::PhModel *model, const char *name);
void func_00000258(paf::PhModel *model);
void func_000002AC(const char *a, const char *b);
void func_00000570(void);
void func_00000630(void);
void func_00000658(void);
void func_00000680(void);
void func_000006A8(void);
void func_000006D0(void);
void func_000006F8(void);
void func_00000720(void);
void func_0000076C(void);
void func_00000790(void);
void func_000007D8(void);
void func_00000840(void);
void func_0000088C(void);
void func_000008F0(void);
void func_0000093C(void);
void func_00000988(void);
void func_000009C0(s32 arg0);
void func_000009FC(s32 arg0);
void func_00000A24(s32 arg0);
void func_00000A30(paf::View *view);
void func_00000A90(paf::PhWidget *w);
void func_00000D8C(void);
void func_00000DD0(void);
void func_00000DE8(s32 *arg0, s32 arg1);
void func_00000E00(void);
void func_00000E08(s32 arg0, s32 arg1);
void func_00000E84(s32 arg0);
void func_00000ED8(s32 *arg0, s32 arg1);
void func_00000EF8(s32 arg0, s32 arg1);
M2C_UNK func_00000F48(...);
M2C_UNK func_00000F78(s32, s32, s32);
void func_00000FFC(M2C_UNK **arg0);
void func_00001024(void);
M2C_UNK func_0000107C(...);
s32 func_000010EC(s32, s32);
void func_00001194(void);
void func_000011B4(void);
void func_000012EC(void **arg0);
void func_000013E8(void **arg0, void *arg1);
void func_00001AB8(s32 *arg0);
void func_00001B58(s32 *arg0);
s32 module_start(s32 arg0, s32 *arg1);
s32 module_stop(void);
s32 sceAtracGetNextDecodePosition(s32, void *);
s32 sceAtracReleaseAtracID(s32);
s32 sceKernelPowerUnlock(s32);
M2C_UNK scePaf_37219A3B(s32, s32, M2C_UNK *);
M2C_UNK scePaf_39E62C88(s32, M2C_UNK *, M2C_UNK, M2C_UNK);
s32 scePaf_CD216C47(s32, M2C_UNK *);
M2C_UNK scePowerCancelRequest(...);
M2C_UNK sce_paf_private_free2(void *);
void *sce_paf_private_malloc2(unsigned int size);
void *sce_paf_private_memcpy(void *dst, const void *src, unsigned int n);
s32 sce_paf_private_snprintf(char *buf, u32 n, const char *fmt, ...);
s32 sce_paf_private_strlen(s32);

#ifdef __cplusplus
}
#endif

#endif
