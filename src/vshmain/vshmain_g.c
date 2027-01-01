/* lang: c++ */
/* cst: unmerged */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "vshmain_decls.h"

/* Memory stick audio key set-up, the allocators and the version reader. At 1.51/1.52 this object is built with the
   1.8 compiler (movz/movn), unlike vshmain_f before it (1.5.1, branches). */

#if FW_VERSION < 201
s32 vsh_3E00F3B4(void) {
    struct {
        void *data;
        s32 size;
    } icv;
    SceIoStat st;
    char path[0x80];
    u32 id;
    s32 ret;
    void *buf;
    s32 mode;
    s32 res;

    if (D_0001AAC4 == 0) {
        return 0;
    }
    if (vshMSAudioInit() != 0) {
        return -1;
    }
    res = -1;
    ret = vshMSAudioAuth(&id);
    if (ret >= 0) {
        mode = ((ret >> 2) & 1) ? 2 : 1;
        icv.data = NULL;
        icv.size = 0;
        buf = NULL;
        if (id != 0 && id != 0xFFFFFFFF) {
            buf = (void *)sce_paf_private_memalign(8, 0x4000);
            if (buf != NULL) {
                sce_paf_private_memset(buf, 0, 0x4000);
                sce_paf_private_sprintf(path, "%s/HIFI/%08X.MSF", "ms0:", id);
                if (sceIoGetstat(path, &st) == 0 && (s32)st.st_size <= 0x4000) {
                    s32 fd = sceIoOpen(path, 1, 0);
                    if (fd >= 0) {
                        s32 n = sceIoRead(fd, buf, 0x4000);
                        if (n >= 0) {
                            if (n > 0x20) {
                                icv.data = (u8 *)buf + 0x20;
                                icv.size = n - 0x20;
                            }
                        }
                        sceIoClose(fd);
                    }
                }
            }
        }
        if (mode == 1) {
            if (vshMSAudioCheckICV(icv.size != 0 ? &icv : NULL) == 0) {
                res = 0;
            }
        }
        if (buf != NULL) {
            sce_paf_private_free(buf);
        }
    }
    return res;
}

s32 vsh_4A619A1D(void) {
    if (D_0001AAC4 == 0) {

    } else {
        vshMSAudioEnd();
    }
    return 0;
}

u8 vsh_2695A5B8(u8 arg0) {
    u8 temp_v0;

    temp_v0 = D_0001AAC4;
    D_0001AAC4 = arg0;
    return temp_v0;
}

void func_00015598(VecHeader *arg0, s32 arg1) {
    s32 temp_v0;

    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
    D_0001AAC8 = arg0;
    temp_v0 = sce_paf_private_malloc2(arg1);
    arg0->data = temp_v0;
    if (temp_v0 != 0) {
        arg0->count = arg1;
    }
}

void func_000251F4(struct Unk_func_000251F4_0 *arg0, s32 arg1) {
    s32 temp_v0;

    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    D_0001AAC8 = arg0;
    temp_v0 = sce_paf_private_malloc2(arg1);
    arg0->unk0 = temp_v0;
    if (temp_v0 != 0) {
        arg0->unk4 = arg1;
    }
}

void func_00015640(void **arg0) {
    sce_paf_private_free2(*arg0);
}

void func_00025264(void **arg0) {
    sce_paf_private_free2(*arg0);
}

void *vsh::FixedAlloc::Lock(const char *who) {
    if (this->owner != NULL) {
        sce_paf_private_printf("FixedAlloc::Lock : %s already using.\n", (s32) this->owner);
        return NULL;
    }
    this->owner = who;
    return this->buffer;
}

void vsh::FixedAlloc::Unlock(const char *who) {
    this->owner = NULL;
}

void * vsh::FixedAlloc::Instance() {
    return D_0001AAC8;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
/* read the version string file `path` into buf; the length of the decoded text, < 0 on an error */
extern "C" s32 func_00018170(const char *path, void *buf, u32 size, s32 *out) {
    SceIoStat st;
    if (path == 0 || buf == 0) {
        return -0x191;
    }
    s32 err = sceIoGetstat(path, &st);
    if (err != 0) {
        return err;
    }
    if (st.st_size != size) {
        return -0x190;
    }
    s32 fd = sceIoOpen(path, 1, 0777);
    if (fd < 0) {
        return fd;
    }
    s32 n = sceIoRead(fd, buf, size);
    if (n < 0) {
        return n;
    }
    sceIoClose(fd);
    s32 cmp = sce_paf_private_strncmp((char *) buf, "PSPsysGP", 9);
    if (cmp != 0) {
        return 0;
    }
    n = sceResmgr_9DC14891(buf, size, out);
    return __builtin_allegrex_min(n, cmp);
}
#endif

#if FW_VERSION == 100
extern "C" s32 vvvGetVersion(const char *path, void *buf, u32 size, s32 *outSize) {
    SceIoStat st;
    s32 ret;

    if (path == NULL || buf == NULL) {
        return -401;
    }
    ret = sceIoGetstat(path, &st);
    if (ret != 0) {
        return ret;
    }
    if (st.st_size != (s64)size) {
        return -400;
    }
    s32 fd = sceIoOpen(path, 1, 0x1FF);
    if (fd < 0) {
        return fd;
    }
    ret = sceIoRead(fd, buf, size);
    if (ret < 0) {
        return ret;
    }
    sceIoClose(fd);
    s32 cmp = sce_paf_private_strncmp((const char *)buf, "PSPsysGP", 9);
    if (cmp != 0) {
        return 0;
    }
    ret = sceResmgr_9DC14891(buf, size, outSize);
    if (ret < 0) {
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* read the version string file `path` into buf; the length of the decoded text, < 0 on an error */
extern "C" s32 vvvGetVersion(const char *path, void *buf, u32 size, s32 *out) {
    SceIoStat st;
    if (path == 0 || buf == 0) {
        return -0x191;
    }
    s32 err = sceIoGetstat(path, &st);
    if (err != 0) {
        return err;
    }
    if (st.st_size != size) {
        return -0x190;
    }
    s32 fd = sceIoOpen(path, 1, 0777);
    if (fd < 0) {
        return fd;
    }
    s32 n = sceIoRead(fd, buf, size);
    if (n < 0) {
        return n;
    }
    sceIoClose(fd);
    s32 cmp = sce_paf_private_strncmp((char *) buf, "PSPsysGP", 9);
    if (cmp != 0) {
        return 0;
    }
    n = sceResmgr_9DC14891(buf, size, out);
    return __builtin_allegrex_min(n, cmp);
}
#endif

