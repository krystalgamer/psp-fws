/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" {
extern M2C_UNK D_0005D7E0;
s32 func_0002A5E4(u8 **, s32, M2C_UNK *, s32);
s32 func_000250E4(s32, char *);
void *memset(void *, s32, u32);
}

extern "C" s32 func_0002588C(void) {
    char buf[0x80];
    s32 r = 0x9616;
    s32 fd = func_00024FAC();
    if (fd >= 0) {
        while (func_000250E4(fd, buf) > 0) {
            r = func_000257B4(buf);
            if (r != 0) {
                break;
            }
        }
        func_00025180(fd);
    }
    return r;
}

extern "C" s32 func_000258F0(u32 id) {
    char target[0x80];
    char cur[0x80];
    char prev[0x80];
    u8 *buf;
    s32 size;
    u8 savedFlag = 0x40;
    s32 ret = func_0002A5E4(&buf, 0x4000, &D_0005D7E0, 0x2A3);
    if (ret != 0) {
        return ret;
    }
    target[0] = 0;
    if (id != 0 && id != 0xFFFFFFFFU) {
        func_00024F5C(target, id);
    }
    ret = func_0002588C();
    if (ret == 0) {
        memset(prev, 0, sizeof(prev));
        s32 dfd = func_00024FAC();
        if (dfd >= 0) {
            while (func_000250E4(dfd, cur) > 0) {
                size = 0x4000;
                ret = func_0002519C(cur, (s32)buf, (s32)&size);
                if (ret != 0) {
                    break;
                }
                u8 *p = buf;
                u8 *flag = p + 0xB;
                u8 orig = p[0xB];
                if (sce_paf_private_strcmp(target, cur) == 0) {
                    p[0xB] = 0x40;
                } else {
                    if ((p[0xB] & 0x40) != 0 && sce_paf_private_strlen(prev) == 0) {
                        sce_paf_private_strcpy(prev, cur);
                        savedFlag = p[0xB];
                    }
                    *flag = 0;
                }
                if (*flag != orig) {
                    ret = func_00025348(cur, (s32)buf, size);
                    if (ret != 0) {
                        break;
                    }
                }
            }
            func_00025180(dfd);
            if (ret != 0 && sce_paf_private_strlen(prev) != 0) {
                size = 0x4000;
                ret = func_0002519C(prev, (s32)buf, (s32)&size);
                if (ret == 0) {
                    buf[0xB] = savedFlag;
                    func_00025348(prev, (s32)buf, size);
                }
            }
        }
    }
    func_0002A6A8((void *)((s32)buf), &D_0005D7E0, 0x2EF);
    return ret;
}
#endif
