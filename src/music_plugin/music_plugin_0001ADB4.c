/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

struct PushArr { s32 *data; s32 count; s32 capacity; };

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
void func_0001ADB4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void Arr_0001ADC4::Destroy() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void func_0001AE04(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void Arr_0001AE14::Destroy() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void Arr_0001AE54::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

void Arr_0001AEA8::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

extern "C" void func_0001B324(void *, s32);

extern "C" void func_0001AEFC(PushArr *arr, const s32 *v) {
    s32 *p;
    s32 n;

    if (arr->capacity < arr->count + 1) {
        func_0001B324(arr, arr->capacity + 10);
    }
    n = arr->count;
    p = &arr->data[n];
    if (p != NULL) {
        *p = *v;
    }
    arr->count = n + 1;
}

extern "C" void func_0001B3E4(void *, s32);

extern "C" void func_0001AF70(PushArr *arr, const s32 *v) {
    s32 *p;
    s32 n;

    if (arr->capacity < arr->count + 1) {
        func_0001B3E4(arr, arr->capacity + 10);
    }
    n = arr->count;
    p = &arr->data[n];
    if (p != NULL) {
        *p = *v;
    }
    arr->count = n + 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0001ADB4", func_0001AFE4);

INCLUDE_ASM("nonmatchings/music_plugin_0001ADB4", func_0001B074);

INCLUDE_ASM("nonmatchings/music_plugin_0001ADB4", func_0001B184);

INCLUDE_ASM("nonmatchings/music_plugin_0001ADB4", func_0001B214);

INCLUDE_ASM("nonmatchings/music_plugin_0001ADB4", func_0001B324);

INCLUDE_ASM("nonmatchings/music_plugin_0001ADB4", func_0001B3E4);
#endif
