/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
void func_0001ADB4(VecHeader *arg0, void *arg1) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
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

void func_0001AE04(VecHeader *arg0, void *arg1) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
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

extern "C" void func_0001B324(PushArr *, s32);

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

extern "C" void func_0001B3E4(PushArr *, s32);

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

extern "C" void func_0001AFE4(PushArr *d, const PushArr *o) {
    typedef void *T;

    d->data = (s32 *) sce_paf_private_malloc2(o->capacity * sizeof(T));
    d->count = o->count;
    d->capacity = o->capacity;
    for (s32 i = 0; i < d->count; i++) {
        T *p = &((T *) d->data)[i];
        if (p != 0) {
            *p = ((T *) o->data)[i];
        }
    }
}

struct VecIter_1B074 {
    void **p;
    VecIter_1B074() {}
    VecIter_1B074(void **p_) : p(p_) {}
    VecIter_1B074(const VecIter_1B074 &o) : p(o.p) {}
    ~VecIter_1B074() {}
    s32 operator-(const VecIter_1B074 &o) const { return p - o.p; }
};

struct Vec_1B074 {
    void **data;
    s32 size;
    s32 cap;
    VecIter_1B074 begin() { return VecIter_1B074(data); }
    VecIter_1B074 Method_1B074(VecIter_1B074 pos, void *const &val);
    VecIter_1B074 Method_1B214(VecIter_1B074 pos, void *const &val);
};

VecIter_1B074 Vec_1B074::Method_1B074(VecIter_1B074 pos, void *const &val) {
    s32 idx;
    if (this->size == 0) {
        idx = 0;
    } else {
        VecIter_1B074 b = this->begin();
        VecIter_1B074 tmp;
        idx = pos - b;
    }
    if (this->cap < this->size + 1) {
        func_0001B324((PushArr *)this, this->cap + 10);
    }
    if (this->size > 0) {
        void **p = this->data + this->size;
        if (p != 0) *p = this->data[this->size - 1];
        for (s32 i = this->size - 1; i > idx; i--) this->data[i] = this->data[i - 1];
        this->data[idx] = val;
    } else {
        void **p = this->data;
        if (p != 0) *p = val;
    }
    this->size++;
    return VecIter_1B074(this->data + idx);
}

extern "C" void func_0001B184(PushArr *d, const PushArr *o) {
    typedef void *T;

    d->data = (s32 *) sce_paf_private_malloc2(o->capacity * sizeof(T));
    d->count = o->count;
    d->capacity = o->capacity;
    for (s32 i = 0; i < d->count; i++) {
        T *p = &((T *) d->data)[i];
        if (p != 0) {
            *p = ((T *) o->data)[i];
        }
    }
}

VecIter_1B074 Vec_1B074::Method_1B214(VecIter_1B074 pos, void *const &val) {
    s32 idx;
    if (this->size == 0) {
        idx = 0;
    } else {
        VecIter_1B074 b = this->begin();
        VecIter_1B074 tmp;
        idx = pos - b;
    }
    if (this->cap < this->size + 1) {
        func_0001B3E4((PushArr *)this, this->cap + 10);
    }
    if (this->size > 0) {
        void **p = this->data + this->size;
        if (p != 0) *p = this->data[this->size - 1];
        for (s32 i = this->size - 1; i > idx; i--) this->data[i] = this->data[i - 1];
        this->data[idx] = val;
    } else {
        void **p = this->data;
        if (p != 0) *p = val;
    }
    this->size++;
    return VecIter_1B074(this->data + idx);
}

extern "C" void func_0001B324(PushArr *a, s32 n) {
    typedef void *T;

    if (a->data == 0) {
        a->data = (s32 *) (T *) sce_paf_private_malloc2(n * sizeof(T));
        a->capacity = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (s32 i = 0; i < a->count; i++) {
        T *src = &((T *) a->data)[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (s32 i = 0; i < a->count; i++) {
        ((T *) a->data)[i].~T();
    }
    {
        T *old = (T *) a->data;
        sce_paf_private_free2(old);
    }
    a->data = (s32 *) nd;
    a->capacity = n;
}

extern "C" void func_0001B3E4(PushArr *a, s32 n) {
    typedef void *T;

    if (a->data == 0) {
        a->data = (s32 *) (T *) sce_paf_private_malloc2(n * sizeof(T));
        a->capacity = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (s32 i = 0; i < a->count; i++) {
        T *src = &((T *) a->data)[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (s32 i = 0; i < a->count; i++) {
        ((T *) a->data)[i].~T();
    }
    {
        T *old = (T *) a->data;
        sce_paf_private_free2(old);
    }
    a->data = (s32 *) nd;
    a->capacity = n;
}
#endif
