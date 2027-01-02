/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION < 201
Class_0005CFA0::~Class_0005CFA0() {
    if (unk408) {
        delete[] unk408;
        unk408 = 0;
    }
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
struct Path1B66C {
    u32 vptr;
    char buf[0x401];
    char *Method_1B66C(const char *sub);
};

char *Path1B66C::Method_1B66C(const char *sub) {
    if (sub == 0) {
        return 0;
    }
    if (sce_paf_private_strrchr((s32)sub, ':') == 0) {
        goto rel_path;
    }
    func_0001BAB8((s32)this, (s32)this->buf, 0x401, (s32)sub);
    return this->buf;

rel_path:
    const char *p = sub;
    if (*sub == '/') {
        p = sub + 1;
    }
    u32 curLen = sce_paf_private_strlen((s32)this->buf);
    u32 subLen = sce_paf_private_strlen((s32)p);
    s8 *slash = sce_paf_private_strrchr((s32)this->buf, '/');
    if (slash == 0 || slash[1] != '\0') {
        if (curLen + subLen + 1 >= 0x401) {
            return 0;
        }
        this->buf[curLen] = '/';
        this->buf[curLen + 1] = '\0';
    } else {
        if (curLen + subLen >= 0x401) {
            return 0;
        }
    }
    sce_paf_private_strcat(this->buf, p);
    return this->buf;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
extern "C" s32 func_0001BA54(void *);
#endif

#if FW_VERSION < 152
/* the directory name of the path in buf, cut off there (NULL: not a path of this kind, or an empty name) */
extern "C" char *func_0001B780(Class_0005CFA0 *arg0) {
    if (func_0001BA54(arg0) == 0) {
        return 0;
    }
    sce_paf_private_strcpy(arg0->unk408, (char *)arg0->buf);
    s8 *p = sce_paf_private_strrchr((s32)arg0->unk408, 0x2F);
    if (p == 0) {
        return 0;
    }
    *p = 0;
    s8 *q = sce_paf_private_strrchr((s32)arg0->unk408, 0x2F);
    if (q == 0) {
        return arg0->unk408;
    }
    q++;
    return *q != 0 ? (char *) q : 0;
}
#endif

#if FW_VERSION == 152
/* the directory name of the path in buf, cut off there (NULL: not a path of this kind, or an empty name) */
extern "C" char *func_0001B780(Class_0005CFA0 *arg0) {
    char *name;
    s8 *p;
    s32 first;

    if (func_0001BA54(arg0) == 0) {
        name = 0;
        goto end;
    }
    sce_paf_private_strcpy(arg0->unk408, (char *)arg0->buf);
    p = sce_paf_private_strrchr((s32)arg0->unk408, '/');
    if (p == 0) {
        name = 0;
        goto end;
    }
    *p = 0;
    p = sce_paf_private_strrchr((s32)arg0->unk408, '/');
    if (p == 0) {
        name = arg0->unk408;
    } else {
        p++;
        first = *p;
        name = 0;
        if (first != 0) {
            name = (char *)p;
        }
    }
end:
    return name;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001B800(Class_0005CFA0 *path) {
    s32 s;
    s8 *p;

    s = (s32) func_0001B850(path);
    if (__builtin_expect(s != 0, 1)) {
        p = sce_paf_private_strrchr(s, '.');
        if (p != NULL) {
            p += 1;
            if (*p != 0) {
                return (s32)p;
            }
        }
        p = 0;
        return (s32)p;
    }
    return 0;
}

char *func_0001B850(Class_0005CFA0 *path) {
    char *ret;
    if (__builtin_expect(func_0001BA54(path) != 0, 1)) {
        s8 *name = func_0001B8B0((s32) path, (s32) path->buf);
        if (name != 0) {
            func_0001BAB8((s32) path, (s32) path->unk408, 0x401, (s32) name);
            ret = path->unk408;
        } else {
            ret = 0;
        }
    } else {
        ret = 0;
    }
    return ret;
}

s8 *func_0001B8B0(s32 arg0, s32 arg1) {
    s32 var_a0;
    s32 var_s0;
    s8 *temp_v0;
    s8 *temp_v0_2;

    var_s0 = arg1;
    temp_v0 = sce_paf_private_strrchr(arg1, 0x3A);
    if (((temp_v0 == NULL) || (var_s0 = (s32) (temp_v0 + 1), var_a0 = 0, (temp_v0[1] != 0))) && ((temp_v0_2 = sce_paf_private_strrchr(var_s0, 0x2F), var_a0 = 0, (temp_v0_2 == NULL)) || (var_s0 = (s32) (temp_v0_2 + 1), (temp_v0_2[1] != 0)))) {
        var_a0 = var_s0;
    }
    return (s8 *) var_a0;
}

s32 func_0001B920(s32 path) {
    s32 temp_v0;
    s32 var_v0;
    s8 *temp_v0_2;

    temp_v0 = (s32) func_0001B850((Class_0005CFA0 *) path);
    var_v0 = 0;
    if (__builtin_expect(temp_v0 != 0, 1)) {
        temp_v0_2 = sce_paf_private_strrchr(temp_v0, 0x2E);
        if (__builtin_expect(temp_v0_2 != NULL, 1)) {
            *temp_v0_2 = 0;
        }
        var_v0 = temp_v0;
    }
    return var_v0;
}

/* the directory part of the path */
extern "C" char *func_0001B96C(Class_0005CFA0 *path) {
    char *ret;
    if (__builtin_expect(func_0001BA54(path) != 0, 1)) {
        sce_paf_private_strcpy(path->unk408, (char *) path->buf);
        s8 *slash = sce_paf_private_strrchr((s32) path->unk408, '/');
        if (slash != 0) {
            *slash = 0;
            ret = path->unk408;
        } else {
            ret = 0;
        }
    } else {
        ret = 0;
    }
    return ret;
}

s32 func_0001B9C4(Class_0005CFA0 *path) {
    return func_0001B800(path) != 0;
}

void func_0001B9E4(s32 arg0) {
    func_0001BA00(arg0, arg0 + 4);
}
#endif
