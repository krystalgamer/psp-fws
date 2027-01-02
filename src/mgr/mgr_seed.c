/* compiler[340]: 1.9.2 */
/* cflags[340]: -Os -mext */
/* cflags: -Os */
#include "common.h"
#include "mgr_decls.h"

#if FW_VERSION >= 151
s32 sceMgrInitSeed(MgrSeed *seed) {
    u8 *leaf = (u8 *)func_000013C8();
    u32 *key = (u32 *)func_00001420();
    u64 tmp[2];
    s32 ret;

    if (leaf == NULL) {
        return 0x80501001;
    }
    func_00000DFC(seed);
    ret = sceMgrLock();
    if (ret < 0) {
        return ret;
    }
    ret = func_00000708((u32 *)(leaf + 8), 0x2300);
    if (ret < 0) {
        goto end;
    }
    ret = func_00000708((u32 *)leaf, 0x2301);
    if (ret < 0) {
        goto end;
    }
    ret = func_00000708(key, 0x1101);
    if (ret < 0) {
        goto end;
    }
    ret = func_00002934(tmp, (u64 *)seed);
    if (ret < 0) {
        goto end;
    }
    func_00000EC0(seed);
end:
    sceMgrUnLock();
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 340
s32 sceMgrRandom(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_s2;

    temp_v0 = sceMgrLock();
    var_s2 = temp_v0;
    if (temp_v0 >= 0) {
        var_s2 = func_00002934(arg0, arg1);
        sceMgrUnLock();
    }
    return var_s2;
}
#endif

#if FW_VERSION >= 340
s32 sceMgrRandom(s32 arg0, M2C_UNK arg1) {
    s32 temp_v0;
    s32 var_s2;

    temp_v0 = sceMgrLock();
    var_s2 = temp_v0;
    if (temp_v0 >= 0) {
        var_s2 = func_00002934(arg0, arg1);
        sceMgrUnLock();
    }
    return var_s2;
}
#endif

#if FW_VERSION >= 151
s32 func_00002934(u64 *out, u64 *seed) {
    s32 ret;

    func_000002EC((u32 *)seed);
    ret = func_000006CC(0x1202);
    if (ret < 0) {
        return ret;
    }
    func_00000310((u32 *)out);
    if (*out != 0) {
        *seed ^= *out;
    } else {
        ((u32 *)seed)[0] = 0;
        ((u32 *)seed)[1] = 0;
        *(u8 *)seed = 0x80;
    }
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 340
s32 sceMgrCreateKc(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s1;

    temp_v0 = sceMgrLock();
    var_s1 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_00000424(arg0, -1, -1);
        var_s1 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            func_000002EC(arg1);
            temp_v0_3 = func_000006CC(0x1210);
            var_s1 = temp_v0_3;
            if (temp_v0_3 >= 0) {
                temp_v0_4 = func_000006CC(0x1202);
                var_s1 = temp_v0_4;
                if (temp_v0_4 >= 0) {
                    func_00000310(arg1);
                }
            }
        }
        sceMgrUnLock();
    }
    return var_s1;
}
#endif

#if FW_VERSION >= 340
s32 sceMgrCreateKc(s32 arg0, M2C_UNK arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s1;

    temp_v0 = sceMgrLock();
    var_s1 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_00000424(arg0, -1, -1);
        var_s1 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            func_000002EC(arg1);
            temp_v0_3 = func_000006CC(0x1210);
            var_s1 = temp_v0_3;
            if (temp_v0_3 >= 0) {
                temp_v0_4 = func_000006CC(0x1202);
                var_s1 = temp_v0_4;
                if (temp_v0_4 >= 0) {
                    func_00000310(arg1);
                }
            }
        }
        sceMgrUnLock();
    }
    return var_s1;
}
#endif

#if FW_VERSION >= 151
s32 sceMgrEncryptKcWithKse(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s1;

    temp_v0 = sceMgrLock();
    var_s1 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_00000424(arg1, -1, -1);
        var_s1 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            temp_v0_3 = func_000006CC(0x2401);
            var_s1 = temp_v0_3;
            if (temp_v0_3 >= 0) {
                func_00000310(arg0);
            }
        }
        sceMgrUnLock();
    }
    return var_s1;
}

s32 sceMgrDecryptKcWithKse(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1;

    temp_v0 = sceMgrLock();
    var_s1 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_00000424(arg0, -1, -1);
        var_s1 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            func_000002EC(arg1);
            var_s1 = func_000006CC(0x2400);
        }
        sceMgrUnLock();
    }
    return var_s1;
}

s32 sceMgrEncryptKc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s2;

    temp_v0 = sceMgrLock();
    var_s2 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_00000424(arg1, arg2, -1);
        var_s2 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            temp_v0_3 = func_000007DC(0x1460, 3);
            var_s2 = temp_v0_3;
            if (temp_v0_3 >= 0) {
                func_00000310(arg0);
            }
        }
        sceMgrUnLock();
    }
    return var_s2;
}

s32 sceMgrDecryptKc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s2;

    temp_v0 = sceMgrLock();
    var_s2 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_00000424(arg0, arg2, -1);
        var_s2 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            func_000002EC(arg1);
            var_s2 = func_000007DC(0x1450, 3);
        }
        sceMgrUnLock();
    }
    return var_s2;
}

#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mgr_seed", sceMgrEncryptKicv);

s32 sceMgrDecryptKicv(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s1;

    temp_v0 = sceMgrLock();
    var_s1 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_00000424(arg2, -1, -1);
        var_s1 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            temp_v0_3 = func_000004CC(arg0);
            var_s1 = temp_v0_3;
            if (temp_v0_3 >= 0) {
                func_000002EC(arg1);
                temp_v0_4 = func_000007DC(0x1470, 3);
                var_s1 = temp_v0_4;
                if (temp_v0_4 >= 0) {
                    func_000002EC(arg1 + 8);
                    var_s1 = func_000007DC(0x1480, 3);
                }
            }
        }
        sceMgrUnLock();
    }
    return var_s1;
}
#endif

#if FW_VERSION >= 201

#if FW_VERSION >= 151 && FW_VERSION < 340
s32 sceMgrGenerateKb(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s2;

    temp_v0 = sceMgrLock();
    var_s2 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_00000424(arg0, arg3, -1);
        var_s2 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            func_000002A4(arg1);
            func_000002EC(arg2);
            var_s2 = func_000006CC(0x1102);
        }
        sceMgrUnLock();
    }
    return var_s2;
}
#endif

#if FW_VERSION >= 340
s32 sceMgrGenerateKb(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s2;

    temp_v0 = sceMgrLock();
    var_s2 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_00000424(arg0, arg3, -1);
        var_s2 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            func_000002A4(arg1);
            func_000002EC(arg2);
            var_s2 = func_000006CC(0x1102);
        }
        sceMgrUnLock();
    }
    return var_s2;
}
#endif

#if FW_VERSION >= 151
s32 sceMgrGenerateICV(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;
    s32 var_s5;

    temp_v0 = sceMgrLock();
    var_s5 = temp_v0;
    if (temp_v0 >= 0) {
        var_s5 = func_00002F84(arg0, arg1, arg2, arg3, arg4);
        sceMgrUnLock();
    }
    return var_s5;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00002F84(u32 *mac, void *src, u32 *iv, u32 size, s32 keyReg) {
    s32 ret;

    if (size & 7) {
        return 0x80501002;
    }
    if (size == 0) {
        return 0;
    }
    ret = func_00000424(keyReg, -1, -1);
    if (ret < 0) {
        goto end;
    }
    if (iv != NULL) {
        func_000002C8(iv);
    } else {
        func_000002C8((u32 *)&D_0000AEE0);
    }
    size -= 8;
    func_000002EC(src);
    src = (u8 *)src + 8;
    while (size != 0) {
        func_0000027C(0x1300);
        func_000002EC(src);
        ret = func_0000064C();
        size -= 8;
        src = (u8 *)src + 8;
        if (ret < 0) {
            goto end;
        }
    }
    ret = func_000006CC(0x1300);
    if (ret < 0) {
        goto end;
    }
    ret = func_000006CC(0x1301);
    if (ret < 0) {
        goto end;
    }
    if (mac != NULL) {
        ret = func_000006CC(0x1310);
        if (ret < 0) {
            goto end;
        }
        func_00000310(mac);
        return ret;
    }
    ret = func_000006CC(0x1311);
end:
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mgr_seed", func_00002F84);
#endif

#if FW_VERSION >= 151
s32 func_0000310C(u64 *dst, u64 *src, s32 count, u32 cmd) {
    s32 ret;

    func_000002EC((u32 *)src++);
    func_0000027C(cmd);
    count--;
    while (count != 0) {
        func_000002EC((u32 *)src++);
        ret = func_0000064C();
        count--;
        if (ret < 0) {
            return ret;
        }
        func_00000310((u32 *)dst);
        dst++;
        func_0000027C(cmd);
    }
    ret = func_0000064C();
    if (ret < 0) {
        return ret;
    }
    func_00000310((u32 *)dst);
    return 0;
}

s32 func_000031C8(u32 *dst, u64 *src, s32 count, u32 cmd) {
    s32 ret;

    func_000002EC((u32 *)src++);
    count--;
    func_0000027C(cmd);
    while (count != 0) {
        func_000002EC((u32 *)src++);
        ret = func_0000064C();
        count--;
        if (ret < 0) {
            return ret;
        }
        func_0000027C(cmd);
    }
    ret = func_0000064C();
    if (ret < 0) {
        return ret;
    }
    func_00000310(dst);
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 340
s32 sceMgrDecryptWithKbCBC(s32 arg0, s32 arg1, s32 *arg2, u32 arg3, s32 arg4) {
    s32 *var_v1;
    s32 var_a7;

    var_v1 = arg2;
    if (var_v1 == NULL) {
        var_v1 = &D_0000AEE0;
    }
    if (arg3 < 0x80U) {
        var_a7 = 0x80501006;
        if (arg4 >= 0) {
            var_a7 = func_0000341C(arg0, arg1, (s32) var_v1, (s32) arg3, arg4, 0, 1);
        }
    } else {
        var_a7 = sceMgrDESDecryptBlock(arg0, arg1, (s32) arg3, arg4, (s32) var_v1);
    }
    return var_a7;
}

s32 sceMgrEncryptWithKbCBC(s32 arg0, s32 arg1, s32 *arg2, u32 arg3, s32 arg4) {
    s32 *var_v1;
    s32 var_a7;

    var_v1 = arg2;
    if (var_v1 == NULL) {
        var_v1 = &D_0000AEE0;
    }
    if (arg3 < 0x80U) {
        var_a7 = 0x80501006;
        if (arg4 >= 0) {
            var_a7 = func_0000341C(arg0, arg1, (s32) var_v1, (s32) arg3, arg4, 0, 0);
        }
    } else {
        var_a7 = sceMgrDESEncryptBlock(arg0, arg1, (s32) arg3, arg4, (s32) var_v1);
    }
    return var_a7;
}

s32 sceMgrGenerateMACWithKbCBC(s32 arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4) {
    s32 *var_a2;
    s32 var_v1;

    var_a2 = arg2;
    var_v1 = 0x80501006;
    if (arg4 >= 0) {
        if (var_a2 == NULL) {
            var_a2 = &D_0000AEE0;
        }
        var_v1 = func_0000341C(arg0, arg1, (s32) var_a2, arg3, arg4, 0, 2);
    }
    return var_v1;
}

void sceMgrDecryptWithKse(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0000341C(arg0, arg1, arg2, arg3, -2, 0, 1);
}

void sceMgrEncryptWithKse(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0000341C(arg0, arg1, arg2, arg3, -2, 0, 0);
}

void sceMgrGenerateMACWithKseCBC(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 *var_a2;

    var_a2 = arg2;
    if (var_a2 == NULL) {
        var_a2 = &D_0000AEE0;
    }
    func_0000341C(arg0, arg1, (s32) var_a2, arg3, -2, 0, 2);
}
#endif

#if FW_VERSION >= 340
s32 sceMgrDecryptWithKbCBC(s32 arg0, s32 arg1, M2C_UNK *arg2, u32 arg3, s32 arg4) {
    M2C_UNK *var_v1;
    s32 var_a7;

    var_v1 = arg2;
    if (var_v1 == NULL) {
        var_v1 = &D_0000AEE0;
    }
    if (arg3 < 0x80U) {
        var_a7 = 0x80501006;
        if (arg4 >= 0) {
            var_a7 = func_0000341C(arg0, arg1, (s32) var_v1, (s32) arg3, arg4, 0, 1);
        }
    } else {
        var_a7 = sceMgrDESDecryptBlock(arg0, arg1, (s32) arg3, arg4, (s32) var_v1);
    }
    return var_a7;
}

s32 sceMgrEncryptWithKbCBC(s32 arg0, s32 arg1, M2C_UNK *arg2, u32 arg3, s32 arg4) {
    M2C_UNK *var_v1;
    s32 var_a7;

    var_v1 = arg2;
    if (var_v1 == NULL) {
        var_v1 = &D_0000AEE0;
    }
    if (arg3 < 0x80U) {
        var_a7 = 0x80501006;
        if (arg4 >= 0) {
            var_a7 = func_0000341C(arg0, arg1, (s32) var_v1, (s32) arg3, arg4, 0, 0);
        }
    } else {
        var_a7 = sceMgrDESEncryptBlock(arg0, arg1, (s32) arg3, arg4, (s32) var_v1);
    }
    return var_a7;
}

s32 sceMgrGenerateMACWithKbCBC(s32 arg0, s32 arg1, M2C_UNK *arg2, s32 arg3, s32 arg4) {
    M2C_UNK *var_a2;
    s32 var_v1;

    var_a2 = arg2;
    var_v1 = 0x80501006;
    if (arg4 >= 0) {
        if (var_a2 == NULL) {
            var_a2 = &D_0000AEE0;
        }
        var_v1 = func_0000341C(arg0, arg1, (s32) var_a2, arg3, arg4, 0, 2);
    }
    return var_v1;
}

void sceMgrDecryptWithKse(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0000341C(arg0, arg1, arg2, arg3, -2, 0, 1);
}

void sceMgrEncryptWithKse(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0000341C(arg0, arg1, arg2, arg3, -2, 0, 0);
}

void sceMgrGenerateMACWithKseCBC(s32 arg0, s32 arg1, M2C_UNK *arg2, s32 arg3) {
    M2C_UNK *var_a2;

    var_a2 = arg2;
    if (var_a2 == NULL) {
        var_a2 = &D_0000AEE0;
    }
    func_0000341C(arg0, arg1, (s32) var_a2, arg3, -2, 0, 2);
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_0000341C(u64 *dst, u64 *src, u32 *iv, u32 size, s32 keyReg, u32 *key, s32 op) {
    s32 ret;
    const u16 *tbl;

    if (op >= 3) {
        return 0x80501000;
    }
    if (size & 7) {
        return 0x80501002;
    }
    if (size == 0) {
        return 0;
    }
    ret = sceMgrLock();
    if (ret < 0) {
        return ret;
    }
    if (keyReg >= 0) {
        ret = func_00000424(keyReg, -1, -1);
        if (ret < 0) {
            goto unlock;
        }
        if (iv != NULL) {
            func_000002C8(iv);
            tbl = D_0000AEFC;
        } else {
            tbl = D_0000AEF8;
        }
    } else {
        if (keyReg != -2) {
            if (key == NULL) {
                ret = 0x80501000;
                goto unlock;
            }
            func_000002A4(key);
        }
        if (iv != NULL) {
            func_000002C8(iv);
            tbl = D_0000AEF4;
            if (keyReg == -2) {
                tbl = D_0000AF04;
            }
        } else {
            tbl = D_0000AEF0;
            if (keyReg == -2) {
                tbl = D_0000AF00;
            }
        }
    }
    if (op == 2) {
        ret = func_000031C8((u32 *)dst, src, size >> 3, tbl[0]);
    } else {
        ret = func_0000310C(dst, src, size >> 3, tbl[op]);
    }
unlock:
    sceMgrUnLock();
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mgr_seed", func_0000341C);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 sceMgrGenerateMAC1d(u64 *a, u64 *b, s32 c, u64 *d, u64 *e) {
    u64 tmp;
    u64 *p1;
    u64 *p2;
    u64 *p3;
    s32 k0;
    s32 k1;
    s32 sel;
    s32 ret;

    p1 = (u64 *)func_000013C8();
    p2 = (u64 *)func_00001414();
    p3 = (u64 *)func_00001420();
    if (p1 == NULL) {
        return 0x80501001;
    }
    ret = sceMgrLock();
    if (ret < 0) {
        return ret;
    }
    ret = func_00000708(p1, 0x2000);
    if (ret < 0) goto unlock;
    ret = func_00000708(p1 + 1, 0x2001);
    if (ret < 0) goto unlock;
    ret = func_00000708(p2, 0x2002);
    if (ret < 0) goto unlock;
    ret = func_00000708(p1 + 1, 0x2300);
    if (ret < 0) goto unlock;
    ret = func_00000708(p1, 0x2301);
    if (ret < 0) goto unlock;
    ret = func_00000708(p3, 0x1101);
    if (ret < 0) goto unlock;
    ret = func_00002934(&tmp, (u64 *)c);
    if (ret < 0) goto unlock;
    ret = func_00002934(b, (u64 *)c);
    if (ret < 0) goto unlock;
    sel = ((u8 *)&tmp)[7] & 7;
    func_00000400(sel);
    k0 = func_00002788(0);
    k1 = func_00002788(1);
    ret = func_00000424(k0, k1, -1);
    if (ret < 0) goto unlock;
    ret = func_000006CC(0x2100);
    if (ret < 0) goto unlock;
    ret = func_00000708(d, 0x2101);
    if (ret < 0) goto unlock;
    ret = func_00000840(d + 1, 0x2102, 6);
    if (ret < 0) goto unlock;
    ret = func_00000708(d, 0x2108);
    if (ret < 0) goto unlock;
    ret = func_00000840(d + 1, 0x2109, 5);
    if (ret < 0) goto unlock;
    ret = func_00000708(e, 0x210E);
    if (ret < 0) goto unlock;
    ret = func_00000708(b, 0x210F);
    if (ret < 0) goto unlock;
    ret = func_00000708(d, 0x2110);
    if (ret < 0) goto unlock;
    ret = func_00000840(d + 1, 0x2111, 3);
    if (ret < 0) goto unlock;
    func_00000310(a);
    ret = sel;
unlock:
    sceMgrUnLock();
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mgr_seed", sceMgrGenerateMAC1d);
#endif

#if FW_VERSION >= 151
s32 sceMgrStartSession(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s2;

    temp_v0 = sceMgrLock();
    var_s2 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_000038D0(arg1, arg2);
        var_s2 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            func_000002EC(arg0);
            func_0000027C(0x4010);
            temp_v0_3 = func_000001E4();
            var_s2 = temp_v0_3;
            if (temp_v0_3 >= 0) {
                var_s2 = func_000038D0(arg4, arg3);
            }
        }
        sceMgrUnLock();
    }
    return var_s2;
}

s32 func_000038D0(u32 *arg0, u32 *arg1) {
    s32 ret = func_00000708(arg0, 0x2200);

    if (ret < 0) {
        return ret;
    }
    return func_00000840(arg1, 0x2201, 3);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/mgr_seed", func_00003934);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mgr_seed", func_00003578);
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/mgr_seed", func_0000391C);
#endif

#if FW_VERSION >= 151
s32 sceMgrGenerateKse(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_s3;

    temp_v0 = sceMgrLock();
    var_s3 = temp_v0;
    if (temp_v0 >= 0) {
        var_s3 = func_00002F84(0, arg0, 0, arg1, arg2);
        sceMgrUnLock();
    }
    return var_s3;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 340
INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AEE0);

INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AEF0);

INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AEF4);

INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AEF8);

INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AEFC);

INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AF00);

INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AF04);

INCLUDE_ASM("nonmatchings/mgr_seed", func_00003BA8);
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/mgr_seed", func_00003B90);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 sceMgrDecryptEKB(s32 arg0, u8 *ekb, s32 size) {
    MgrId16 key;
    u32 depth;
    u32 count;
    MgrId16 *id;
    s32 ret;
    MgrEkbBuf *buf = &D_00009D00;

    id = (MgrId16 *)func_000013E8();
    if (id == NULL) {
        return 0x80501001;
    }
    ret = func_00002498(arg0, ekb);
    if (ret == 0) {
        return 0;
    }
    ret = sceMgrLock();
    if (ret < 0) {
        return ret;
    }
    depth = 0x3F;
    ret = func_00001868((s32)buf->data, (s32)&depth, (s32)&count, (s32)&id->w[2], ekb, size);
    if (ret >= 0) {
        u8 *d = (u8 *)&depth;
        u8 *c = (u8 *)&count;
        buf->w[0] = (d[0] << 24) | (d[1] << 16) | (d[2] << 8) | d[3];
        buf->w[1] = (c[0] << 24) | (c[1] << 16) | (c[2] << 8) | c[3];
        buf->w[2] = ((MgrEkbHead *)ekb)->unk0[0];
        buf->w[3] = ((MgrEkbHead *)ekb)->unk0[1];
        key = ((MgrEkbHead *)ekb)->unk8;
        ret = func_00003BFC(arg0, id, (u8 *)buf, &key, ((MgrEkbHead *)ekb)->mac);
    }
    sceMgrUnLock();
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mgr_seed", sceMgrDecryptEKB);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 sceMgr_driver_B434A376(void *out, u32 outSize, u8 *ekb, s32 size) {
    u32 depth;
    u32 count;
    MgrId16 *id;
    s32 ret;
    MgrEkbBuf *buf = &D_00009D00;

    id = (MgrId16 *)func_000013E8();
    if (id == NULL) {
        return 0x80501001;
    }
    ret = sceMgrLock();
    if (ret < 0) {
        return ret;
    }
    depth = 0x3F;
    ret = func_00001868((s32)buf->data, (s32)&depth, (s32)&count, (s32)&id->w[2], ekb, size);
    if (ret >= 0) {
        u8 *d = (u8 *)&depth;
        u8 *c = (u8 *)&count;
        u32 n;
        u32 total;
        MgrEkbTail *tail;
        buf->w[0] = (d[0] << 24) | (d[1] << 16) | (d[2] << 8) | d[3];
        buf->w[1] = (c[0] << 24) | (c[1] << 16) | (c[2] << 8) | c[3];
        n = depth << 4;
        total = n + 0x28;
        buf->w[2] = ((MgrEkbHead *)ekb)->unk0[0];
        buf->w[3] = ((MgrEkbHead *)ekb)->unk0[1];
        tail = (MgrEkbTail *)(buf->data + n);
        tail->unk0 = ((MgrEkbHead *)ekb)->unk8.w[0];
        tail->mac[0] = ((MgrEkbHead *)ekb)->mac[0];
        tail->mac[1] = ((MgrEkbHead *)ekb)->mac[1];
        if (total < outSize) {
            outSize = total;
        }
        memcpy(out, buf, outSize);
        ret = total;
    }
    sceMgrUnLock();
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mgr_seed", sceMgr_driver_B434A376);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 250
s32 sceMgrDecryptLocalEKB(s32 arg0, u8 *ekb) {
    MgrId16 *id = (MgrId16 *)func_000013E8();
    u32 key[4];
    s32 n;
    u32 *src;
    u8 *data;
    s32 off;
    s32 ret;

    if (id == NULL) {
        return 0x80501001;
    }
    if (func_00002498(arg0, ekb + 8) == 0) {
        return 0;
    }
    n = (ekb[0] << 24) | (ekb[1] << 16) | (ekb[2] << 8) | ekb[3];
    if (n < 0) {
        return 0x80503001;
    }
    src = (u32 *)(n * 16 + (u32)ekb + 0x10);
    data = (u8 *)(n * 16 + (u32)ekb + 0x20);
    key[0] = src[0];
    key[1] = src[1];
    key[2] = src[2];
    key[3] = src[3];
    ret = sceMgrLock();
    if (ret < 0) {
        return ret;
    }
    ret = func_00003BFC(arg0, id, ekb, (MgrId16 *)key, data);
    sceMgrUnLock();
    return ret;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mgr_seed", sceMgrDecryptLocalEKB);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/mgr_seed", func_00004130);

INCLUDE_ASM("nonmatchings/mgr_seed", func_000042E4);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 250
s32 func_00003BFC(s32 arg0, MgrId16 *id, u8 *ekb, MgrId16 *key, u32 *mac) {
    u32 tmp[4];
    u32 zero[4];
    u32 *cmds = (u32 *)func_00001394();
    u8 *p = ekb + 4;
    u32 n1 = (ekb[4] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
    u32 n0 = (ekb[0] << 24) | (ekb[1] << 16) | (ekb[2] << 8) | ekb[3];
    s32 keyReg = func_00002788(1);
    s32 ret;

    ret = func_0000439C((u32 *)id, cmds);
    if (ret < 0) {
        return ret;
    }
    ret = func_000013B8((s32)tmp, n1);
    if (ret < 0) {
        return ret;
    }
    ret = func_00000424(arg0, keyReg, -1);
    if (ret < 0) {
        return ret;
    }
    ret = func_00003E08(tmp);
    if (ret < 0) {
        return ret;
    }
    ret = func_00004460((u32 *)(ekb + 0x10), n0);
    if (ret < 0) {
        return ret;
    }
    if (mac[0] != 0 || mac[1] != 0) {
        ret = func_000044DC(mac, ((u32 *)ekb)[2]);
        if (ret < 0) {
            zero[0] = 0;
            func_000024A4(arg0, zero);
            return ret;
        }
    }
    if (mac[0] != 0 || mac[1] != 0) {
        func_000024A4(arg0, ekb + 8);
    }
    return ret;
}
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/mgr_seed", func_00004070);

INCLUDE_ASM("nonmatchings/mgr_seed", func_00004224);
#endif

#if FW_VERSION >= 151
s32 func_0000439C(u32 *a, u32 *b) {
    s32 ret = func_00000708(a, 0x1500);

    if (ret >= 0) {
        ret = func_00000708(a + 2, 0x1501);
        if (ret >= 0) {
            ret = func_00000708(b, 0x1502);
            if (ret >= 0) {
                ret = func_00000708(b + 2, 0x1503);
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 340
s32 func_00003E08(u32 *key) {
    s32 ret;

    func_000002EC(key);
    ret = func_000007DC(0x1400, 3);
    if (ret >= 0) {
        func_000002EC(key + 2);
        ret = func_000007DC(0x1410, 3);
    }
    return ret;
}
#endif

#if FW_VERSION >= 340
s32 func_00004410(u32 *key) {
    s32 ret;

    func_000002EC(key);
    ret = func_000007DC(0x1400, 3);
    if (ret >= 0) {
        func_000002EC(key + 2);
        ret = func_000007DC(0x1410, 3);
    }
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00004460(u32 *p, s32 count) {
    s32 i;
    s32 ret;

    for (i = count - 1; i >= 0; i--) {
        ret = func_00000840(p, 0x1420, 3);
        p += 2;
        if (ret < 0) {
            return ret;
        }
        ret = func_00000840(p, 0x1430, 3);
        p += 2;
        if (ret < 0) {
            return ret;
        }
    }
    func_0000027C(0x4000);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mgr_seed", func_00004460);
#endif

#if FW_VERSION >= 151
s32 func_000044DC(u32 *a0, u32 a1) {
    u32 buf[2];
    s32 ret;

    func_000002EC(a0);
    ret = func_000007DC(0x1450, 3);
    if (ret < 0) {
        return ret;
    }
    buf[0] = a1;
    func_000002EC(buf);
    func_0000026C();
    func_0000027C(0x4011);
    ret = func_00000234();
    if (ret < 0) {
        if (ret == 0x80503004) {
            return 0x80501004;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/mgr_seed", func_00004618);

INCLUDE_ASM("nonmatchings/mgr_seed", func_00004724);

INCLUDE_ASM("nonmatchings/mgr_seed", func_000048CC);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgrCheckVCV);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgr_driver_BB1E3C1A);

s32 sceMgr_driver_F98874E9(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_s0;

    temp_v0 = sceMgrLock();
    var_s0 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_00004724(0, 0);
        var_s0 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            temp_v0_3 = func_00000424(arg1, arg2, -1);
            var_s0 = temp_v0_3;
            if (temp_v0_3 >= 0) {
                temp_v0_4 = func_000006CC(0x8011);
                var_s0 = temp_v0_4;
                if (temp_v0_4 >= 0) {
                    temp_v0_5 = func_000006CC(0x9041);
                    var_s0 = temp_v0_5;
                    if (temp_v0_5 >= 0) {
                        func_000003BC(arg0);
                    }
                }
            }
        }
        func_000006CC(0x8030);
        sceMgrUnLock();
    }
    return var_s0;
}

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgr_driver_4A14DD18);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgr_driver_FC627EBF);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgr_driver_566D33D3);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgr_driver_76CD10BF);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgr_driver_FCA741DE);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgr_driver_F1ADC4B9);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgrNetDecryptKc);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgrNetGenerateICV);

INCLUDE_ASM("nonmatchings/mgr_seed", func_00005454);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgrAesCbcDecrypt);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgrAesCbcEncrypt);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgrAesEcbDecrypt);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgrAesEcbEncrypt);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 340
s32 func_000057CC(s32 err) {
    switch (err) {
    case 0x80220086:
    case 0x80220087:
    case 0x80220088:
    case 0x80220089:
    case 0x8022008A:
        return 0x80504002;
    case 0x8022008B:
        return 0x80504001;
    case 0x8022008C:
        return 0x80504000;
    }
    return (err < 0) ? err : 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00005834(s32 err) {
    s32 ret;

    switch (err) {
    case 0:
        ret = 0;
        break;
    case (s32)0x80020321:
        ret = 0x80505001;
        break;
    case (s32)0x80020323:
        ret = 0x80501001;
        break;
    case (s32)0x80020328:
        ret = 0x80505002;
        break;
    case (s32)0x80220087:
        ret = 0x80504002;
        break;
    case (s32)0x80220088:
        ret = 0x80504002;
        break;
    case (s32)0x80220089:
        ret = 0x80504002;
        break;
    case (s32)0x8022008A:
        ret = 0x80504002;
        break;
    case (s32)0x8022008B:
        ret = 0x80504001;
        break;
    case (s32)0x8022008C:
        ret = 0x80505003;
        break;
    case (s32)0x80220182:
        ret = 0x80505004;
        break;
    case (s32)0x80220184:
        ret = 0x80502002;
        break;
    case (s32)0x80220185:
        ret = 0x80505006;
        break;
    case (s32)0x80220186:
        ret = 0x80505007;
        break;
    case (s32)0x80220187:
        ret = 0x80504003;
        break;
    default:
        ret = (err < 0) ? err : 0;
        break;
    }
    if (ret == (s32)0x80505002 && func_000045DC() != 0) {
        ret = 0x80505001;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/mgr_seed", func_00005834);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 340
s32 func_000059BC(s32 err) {
    switch (err) {
    case 0x80220086:
    case 0x80220088:
    case 0x80220089:
    case 0x8022008A:
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00004180(MgrMsInfo *info, s32 *out) {
    s32 wp;
    s32 pro;
    s32 mode = 3;
    s32 fd;
    s32 r;
    s32 ret;

    while (1) {
        ret = sceIoOpen((const char *)&D_0000AFA0, mode, 0);
        r = ret;
        if (ret >= 0) {
            fd = ret;
            break;
        }
        if (ret == (s32)0x80220182 && (mode & 2)) {
            mode &= ~2;
            continue;
        }
        ret = func_00005834(ret);
        goto end;
    }
    ret = sceIoIoctl(fd, 0x02125008, NULL, 0, &wp, 4);
    if (ret < 0) {
        ret = func_00005834(ret);
        goto close_fd;
    }
    if (wp != 0) {
        if (!(mode & 2)) {
            ret = 0x80505002;
            goto close_fd;
        }
        *(s32 *)&info->status &= ~0x60;
    } else {
        if (mode & 2) {
            ret = 0x80505002;
            goto close_fd;
        }
        ret = sceIoIoctl(r, 0x02125009, NULL, 0, &pro, 4);
        if (ret < 0) {
            ret = func_00005834(ret);
            goto close_fd;
        }
        if (pro != 0) {
            *(s32 *)&info->status |= 0x20;
        } else {
            *(s32 *)&info->status |= 0x40;
        }
    }
    ret = sceIoIoctl(fd, 0x0211D817, NULL, 0, out, 4);
    if (ret < 0) {
        ret = func_00005834(ret);
    } else {
        ret = fd;
        fd = -1;
    }
close_fd:
    if (fd >= 0) {
        sceIoClose(fd);
    }
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/mgr_seed", func_00004180);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 340
s32 func_00005B88(void) {
    if (g_mgrMsCtrl.fd >= 0) {
        sceIoClose(g_mgrMsCtrl.fd);
        g_mgrMsCtrl.fd = -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00004358(MgrMsInfo *info) {
    s32 sp0;
    u32 sp4;
    s32 sp8;
    s32 fd = -1;
    s32 ret;

retry:
    while ((ret = func_00004180(info, &sp0)) < 0) {
        if (ret != (s32)0x80505002) {
            goto end;
        }
        info->status = 0;
    }
    fd = ret;
    ret = sceIoDevctl((const char *)&D_0000AFA0, 0x02125802, NULL, 0, &sp4, 4);
    if (ret < 0) {
        ret = func_00005834(ret);
        goto end;
    }
    ret = sceIoDevctl((const char *)&D_0000AFA0, 0x0212D819, NULL, 0, &sp8, 4);
    if (ret < 0) {
        ret = func_00005834(ret);
        goto end;
    }
    if ((sp8 & 0xC) != 0xC) {
        info->status |= 0x100;
    }
    if (sp4 <= 0x11) {
        if (sp4 < 0x10) {
            goto is_invalid;
        }
        goto is_ms;
    }
    if (sp4 == 0x40) {
        goto is_pro;
    }
    if (sp4 != 0x41) {
        goto is_invalid;
    }
    goto is_pro_ro;
is_ms:
    ret = func_00007AD8(fd);
    if (ret < 0) {
        if (ret == (s32)0x80505002) {
            sceIoClose(fd);
            goto retry;
        }
        if (ret == (s32)0x80505007) {
            info->status |= 0x40;
        } else if (ret == (s32)0x80505004) {
            info->status |= 4;
            goto end;
        } else {
            goto end;
        }
    }
    info->status |= 1;
    ret = fd;
    goto end;
is_pro_ro:
    *(s32 *)&info->status |= 0x40;
is_pro:
    *(s32 *)&info->status |= 0x11;
    ret = fd;
    goto end;
is_invalid:
    ret = 0x80505009;
end:
    if (ret < 0) {
        *(s32 *)&info->status &= ~1;
        if (fd >= 0) {
            sceIoClose(fd);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/mgr_seed", func_00004358);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 340
s32 sceMgrMSGetMediaType(s32 arg0) {
    s32 ret = func_00006030();
    u32 st;

    if (ret < 0) {
        return ret;
    }
    ret = func_00006884(arg0, 1);
    if (ret >= 0) {
        st = D_0000B004;
        ret = (st >> 6) & 1;
        ret |= ((st >> 5) & 1) << 1;
        ret |= ((st >> 4) & 1) << 2;
        ret |= ((st >> 7) & 1) << 3;
        ret |= ((st >> 8) & 1) << 4;
    }
    func_0000608C();
    return ret;
}

s32 func_000045DC(void) {
    void *sp0;
    return sceIoDevctl(&D_0000AFA0, 0x02125802, NULL, 0U, &sp0, 4U) == 0x80020321;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 340
INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AFD0);

INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AFF0);

INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000B000);

INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000B010);

INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000B020);
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/mgr_seed", func_00004558);
#endif

#if (FW_VERSION >= 151 && FW_VERSION < 250) || FW_VERSION >= 340
INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AEE0);

INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AEF0);

INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AEF4);

INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AEF8);

INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AEFC);

INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AF00);

INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AF04);
#endif

#if FW_VERSION >= 340
INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AF10);

INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AF30);

INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AF40);

INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AF50);

INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AF60);

INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AF70);

INCLUDE_ASM("nonmatchings/mgr_seed", func_00004664);

INCLUDE_ASM("nonmatchings/mgr_seed", func_00004808);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgrCheckVCV);

s32 sceMgr_driver_BB1E3C1A(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_s0;

    temp_v0 = sceMgrLock();
    var_s0 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_00004664(0, 2);
        var_s0 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            temp_v0_3 = func_00000424(arg2, -1, -1);
            var_s0 = temp_v0_3;
            if (temp_v0_3 >= 0) {
                temp_v0_4 = func_000006CC(0x8010);
                var_s0 = temp_v0_4;
                if (temp_v0_4 >= 0) {
                    temp_v0_5 = func_000004CC(arg0);
                    var_s0 = temp_v0_5;
                    if (temp_v0_5 >= 0) {
                        func_00000378(arg1);
                        var_s0 = func_000006CC(0x9060);
                    }
                }
            }
        }
        func_000006CC(0x8030);
        sceMgrUnLock();
    }
    return var_s0;
}

s32 sceMgr_driver_F98874E9(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_s0;

    temp_v0 = sceMgrLock();
    var_s0 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_00004664(0, 2);
        var_s0 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            temp_v0_3 = func_00000424(arg1, arg2, -1);
            var_s0 = temp_v0_3;
            if (temp_v0_3 >= 0) {
                temp_v0_4 = func_000006CC(0x8011);
                var_s0 = temp_v0_4;
                if (temp_v0_4 >= 0) {
                    temp_v0_5 = func_000006CC(0x9041);
                    var_s0 = temp_v0_5;
                    if (temp_v0_5 >= 0) {
                        func_000003BC(arg0);
                    }
                }
            }
        }
        func_000006CC(0x8030);
        sceMgrUnLock();
    }
    return var_s0;
}

s32 func_00004CBC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s1;

    temp_v0 = sceMgrLock();
    var_s1 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_00004664(0, arg3);
        var_s1 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            temp_v0_3 = func_00000424(arg0, arg2, -1);
            var_s1 = temp_v0_3;
            if (temp_v0_3 >= 0) {
                temp_v0_4 = func_000006CC(0x8010);
                var_s1 = temp_v0_4;
                if (temp_v0_4 >= 0) {
                    func_00000378(arg1);
                    var_s1 = func_000006CC(0x9040);
                }
            }
        }
        func_000006CC(0x8030);
        sceMgrUnLock();
    }
    return var_s1;
}

void sceMgr_driver_4A14DD18(s32 arg0, s32 arg1, s32 arg2) {
    func_00004CBC(arg0, arg1, arg2, 2);
}

void sceMgr_driver_DBB5C63E(s32 arg0, s32 arg1, s32 arg2) {
    func_00004CBC(arg0, arg1, arg2, 5);
}

void sceMgrNetDecryptKc(s32 arg0, s32 arg1, s32 arg2) {
    func_00004CBC(arg0, arg1, arg2, 6);
}

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgr_driver_FC627EBF);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgr_driver_566D33D3);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgr_driver_76CD10BF);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgr_driver_FCA741DE);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgr_driver_F1ADC4B9);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgrNetGenerateICV);

INCLUDE_ASM("nonmatchings/mgr_seed", func_00005328);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgrAesCbcDecrypt);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgrAesCbcEncrypt);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgrAesEcbDecrypt);

INCLUDE_ASM("nonmatchings/mgr_seed", sceMgrAesEcbEncrypt);

s32 func_000057CC(s32 err) {
    switch (err) {
    case 0x80220086:
    case 0x80220087:
    case 0x80220088:
    case 0x80220089:
    case 0x8022008A:
        return 0x80504002;
    case 0x8022008B:
        return 0x80504001;
    case 0x8022008C:
        return 0x80504000;
    }
    return (err < 0) ? err : 0;
}

INCLUDE_ASM("nonmatchings/mgr_seed", func_00005834);

s32 func_000059BC(s32 err) {
    switch (err) {
    case 0x80220086:
    case 0x80220088:
    case 0x80220089:
    case 0x8022008A:
        return 1;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/mgr_seed", func_000059F8);

s32 func_00005B88(void) {
    if (g_mgrMsCtrl.fd >= 0) {
        sceIoClose(g_mgrMsCtrl.fd);
        g_mgrMsCtrl.fd = -1;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/mgr_seed", func_00005BC8);
#endif

#if FW_VERSION == 340
s32 sceMgrMSGetMediaType(s32 arg0) {
    s32 ret = func_00006030();
    u32 st;

    if (ret < 0) {
        return ret;
    }
    ret = func_00006884(arg0, 1);
    if (ret >= 0) {
        st = D_0000B004;
        ret = (st >> 6) & 1;
        ret |= ((st >> 5) & 1) << 1;
        ret |= ((st >> 4) & 1) << 2;
        ret |= ((st >> 7) & 1) << 3;
        ret |= ((st >> 8) & 1) << 4;
    }
    func_0000608C();
    return ret;
}
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/mgr_seed", sceMgrMSGetMediaType);
#endif

#if FW_VERSION >= 340
s32 func_00005E30(void) {
    void *sp0;
    return sceIoDevctl(&D_0000AFA0, 0x02125802, NULL, 0U, &sp0, 4U) == 0x80020321;
}
#endif

#if FW_VERSION >= 151
INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AFA0);

s32 sceMgrMSInit(void) {
    s32 state = sceKernelSuspendDispatchThread();
    s32 ret;

    if (g_mgrMsCtrl.initCount > 0) {
        g_mgrMsCtrl.initCount++;
        sceKernelResumeDispatchThread(state);
        return 0;
    }
    if (g_mgrMsCtrl.sema <= 0) {
        ret = sceKernelCreateSema("SceMgrMsDrv", 0x100, 1, 1, NULL);
        if (ret < 0) {
            sceKernelResumeDispatchThread(state);
            return ret;
        }
        g_mgrMsCtrl.sema = ret;
    }
    g_mgrMsCtrl.initCount = 1;
    g_mgrMsCtrl.info.status = 0;
    sceKernelResumeDispatchThread(state);
    return 0;
}

s32 sceMgrMSReset(void) {
    s32 ret = func_00006030();

    if (ret < 0) {
        return ret;
    }
    D_0000B004 = 0;
    func_00005B88();
    func_0000608C();
    return 0;
}
#endif

#if FW_VERSION == 151
void func_00005F7C(void) {
    func_00005B88();
    if (g_mgrMsCtrl.sema > 0) {
        sceKernelDeleteSema(g_mgrMsCtrl.sema);
        g_mgrMsCtrl.sema = -1;
    }
    g_mgrMsCtrl.initCount = 0;
}
#endif

#if FW_VERSION >= 152
void func_00005F7C(void) {
    func_00007644(g_mgrMsCtrl.fd);
    func_00005B88();
    if (g_mgrMsCtrl.sema > 0) {
        sceKernelDeleteSema(g_mgrMsCtrl.sema);
        g_mgrMsCtrl.sema = -1;
    }
    g_mgrMsCtrl.initCount = 0;
}
#endif

#if FW_VERSION >= 151
s32 sceMgrMSEnd(void) {
    s32 ret = func_00006030();

    if (ret < 0) {
        return ret;
    }
    if (g_mgrMsCtrl.initCount >= 2) {
        g_mgrMsCtrl.initCount--;
        func_0000608C();
        return 0;
    }
    func_00005F7C();
    return 0;
}
#endif

#if FW_VERSION == 151
s32 func_00006030(void) {
    s32 ret = sceKernelWaitSema(g_mgrMsCtrl.sema, 1, NULL);

    if (ret == 0x80020199) {
        return 0x80501001;
    }
    if (ret == 0x800201B5) {
        return 0x80500002;
    }
    if (ret != 0) {
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 340
s32 func_00006030(void) {
    s32 temp_v0;
    s32 var_a0;

    temp_v0 = sceKernelWaitSema(D_0000955C, 1, NULL);
    var_a0 = 0x80501001;
    if (temp_v0 != 0x80020199) {
        var_a0 = ((temp_v0 ^ 0x800201B5) != 0) ? temp_v0 : 0x80500002;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 340
s32 func_0000608C(void) {
    sceKernelSignalSema(D_0000955C, 1);
    return 0;
}

s32 func_000060B4(s32 fd, s32 *out) {
    s32 ret = sceIoIoctl(fd, 0x0211D817, NULL, 0, out, 4);

    if (ret < 0) {
        ret = func_00005834(ret);
        *out = 0;
    }
    return ret;
}
#endif

#if FW_VERSION == 151
s32 func_00006104(s32 fd) {
    return (-((sceMScmHCLastStatus() & 0x300) == 0) & 0x7FAFE000) - 0x7FAFE000;
}
#endif

#if FW_VERSION >= 340
s32 func_00006030(void) {
    s32 temp_v0;
    s32 var_a0;

    temp_v0 = sceKernelWaitSema(D_0000AFFC, 1, NULL);
    var_a0 = 0x80501001;
    if (temp_v0 != 0x80020199) {
        var_a0 = ((temp_v0 ^ 0x800201B5) != 0) ? temp_v0 : 0x80500002;
    }
    return var_a0;
}

s32 func_0000608C(void) {
    sceKernelSignalSema(D_0000AFFC, 1);
    return 0;
}

s32 func_000060B4(s32 fd, s32 *out) {
    s32 ret = sceIoIoctl(fd, 0x0211D817, NULL, 0, out, 4);

    if (ret < 0) {
        ret = func_00005834(ret);
        *out = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 152
s32 func_00006104(s32 fd) {
    return !(sceMScmHCLastStatus() & 0x300) ? 0 : 0x80502000;
}
#endif

#if FW_VERSION >= 151
s32 func_00006134(s32 fd, s32 tpc, u8 *buf, s32 size) {
    s32 (*xfer)(s32, u8 *, s32, s32) = sceMScmWriteDataPIO;
    u8 st;
    s32 slot;
    s32 mask;
    s32 i;
    s32 ret;

    if (!(tpc & 8)) {
        xfer = sceMScmReadDataPIO;
    }
    i = 0;
    do {
        if (sceMScmGetSlotState(fd, &slot) >= 0 && slot == 2) {
            ret = 0x80505001;
            goto end;
        }
        ret = sceMScmSendTPC(fd, tpc & 0xFF, size, -1);
        if (ret < 0) {
            goto fail;
        }
        ret = xfer(fd, buf, size, -1);
        if (ret < 0) {
            goto check;
        }
        if (size >= 0x20) {
            st = 0;
            ret = sceMScmTPCGetInt(fd, &st, 0, -1);
            if (ret >= 0) {
                goto end;
            }
check:
            i++;
            if (ret != 0x80220089) {
fail:
                ret = func_000057CC(ret);
                goto end;
            }
        } else {
            mask = 2;
            ret = sceMScmWaitHCIntr(fd, &mask, -1);
            if (ret < 0) {
                goto fail;
            }
            ret = func_00006104(fd);
            if (ret >= 0) {
                goto end;
            }
            i++;
        }
    } while (i < 8);
end:
    return ret;
}

INCLUDE_ASM("nonmatchings/mgr_seed", func_00006288);

s32 func_00006300(s32 arg0) {
    u8 buf[2];
    s32 ret = func_00006134(arg0, 1, buf, 2);

    if (ret < 0) {
        return ret;
    }
    return (buf[0] << 8) | buf[1];
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00006340(s32 fd, u8 *buf, s32 size, s32 count, u8 *tmp) {
    s32 ret;
    s32 rem = size;

    while (count-- > 0) {
        if (rem >= 0x200) {
            ret = func_00006134(fd, 2, buf, 0x200);
            if (ret < 0) {
                return ret;
            }
        } else {
            ret = func_00006134(fd, 2, tmp, 0x200);
            if (ret < 0) {
                return ret;
            }
            if (rem > 0) {
                memcpy(buf, tmp, rem);
            }
        }
        rem -= 0x200;
        buf += 0x200;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mgr_seed", func_00006340);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00006408(s32 fd, u8 *buf, s32 size, s32 count, u8 *tmp) {
    s32 ret;
    s32 rem = size;

    while (count-- > 0) {
        if (rem >= 0x200) {
            ret = func_00006134(fd, 0xD, buf, 0x200);
            if (ret < 0) {
                return ret;
            }
        } else {
            if (rem > 0) {
                memcpy(tmp, buf, rem);
                memset(tmp + rem, 0, 0x200 - rem);
            } else {
                memset(tmp, 0, 0x200);
            }
            ret = func_00006134(fd, 0xD, tmp, 0x200);
            if (ret < 0) {
                return ret;
            }
        }
        rem -= 0x200;
        buf += 0x200;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mgr_seed", func_00006408);
#endif

#if FW_VERSION >= 151
s32 func_000064EC(s32 arg0, s32 arg1) {
    s32 ret = sceMScmWriteMSReg(arg0, 0x11, 6, arg1, 1, -1);

    if (ret < 0) {
        ret = func_000057CC(ret);
    }
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00006528(s32 arg0, s32 cmd) {
    u8 status;
    u8 reg[1];
    s32 state;
    s32 ret;

    reg[0] = 0;
    if (cmd == 0x3C)
        return 0;
    if ((cmd & 0xF0) == 0x40) {
        ret = sceMScmWriteMSReg(arg0, 0x17, 1, reg, 1, -1);
        if (ret < 0)
            return func_000057CC(ret);
    }
    status = 0;
    ret = sceMScmTPCSetCmd(arg0, (u8)cmd, &status, -1);
    if (ret >= 0)
        return 0;
    if (sceMScmGetSlotState(arg0, &state) >= 0 && state == 2)
        return (s32)0x80505001;
    return func_000057CC(ret);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mgr_seed", func_00006528);
#endif

#if FW_VERSION >= 151
s32 func_000065FC(s32 arg0, u8 *buf, s32 count) {
    s32 i;
    s32 ret;
    u8 status;

    for (i = count - 1; i >= 0; i--) {
        status = 0;
        ret = sceMScmTPCSetCmd(arg0, *buf++, &status, 10000);
        if (ret < 0) {
            return func_000057CC(ret);
        }
    }
    return 0;
}

s32 func_00006678(s32 fd, s32 *out, s32 mode, s32 lock) {
    s32 ret;
    s32 err;

    while ((ret = sceIoIoctl(fd, 0x210D016, NULL, 0, NULL, 0)) < 0) {
        if (ret != 0x800201AD) {
            err = ret;
            ret = func_00005834(ret);
            goto end;
        }
        sceKernelDelayThread(200000);
    }
    err = 0;
    if (out != NULL) {
        ret = func_000060B4(fd, out);
        if (ret < 0) {
            goto end;
        }
    }
    if (lock) {
        ret = func_00006030();
        if (ret < 0) {
            goto end;
        }
    }
    ret = func_00006884(fd, mode);
    if (ret < 0) {
        if (lock) {
            func_0000608C();
        }
    } else {
        sceKernelPowerLock(0);
    }
end:
    if (ret < 0 && err == 0) {
        sceIoIoctl(fd, 0x210D017, NULL, 0, NULL, 0);
    }
    return ret;
}

s32 func_000067CC(s32 fd, s32 unlock) {
    s32 ret;

    sceKernelPowerUnlock(0);
    if (unlock) {
        func_0000608C();
    }
    ret = sceIoIoctl(fd, 0x0210D017, NULL, 0, NULL, 0);
    if (ret < 0) {
        ret = func_00005834(ret);
    } else {
        ret = 0;
    }
    return ret;
}

s32 func_0000684C(s32 fd) {
    s32 arg = 10;

    return sceIoIoctl(fd, 0x0211D019, &arg, 4, NULL, 0);
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00006884(s32 fd, s32 flags) {
    s32 tmp;
    s32 state;
    s32 ret;

    if (fd < 0) {
        return 0x80505001;
    }
    ret = func_000060B4(fd, &tmp);
    if (ret < 0) {
        goto check_err;
    }
    if (g_mgrMsCtrl.info.status & 0x10) {
        if (flags & 2) {
            return 0x80505009;
        }
    } else {
        if (flags & 4) {
            return 0x80505009;
        }
    }
    if (g_mgrMsCtrl.info.status & 4) {
        return 0x80505004;
    }
    if (flags & 1) {
        return 0;
    }
    ret = sceIoIoctl(fd, 0x02125008, NULL, 0, &state, 4);
    if (ret >= 0) {
        goto check_state;
    }
    ret = func_00005834(ret);
check_err:
    if (ret != (s32)0x80505002) {
        return ret;
    }
    goto fixup;
check_state:
    if (state != 0) {
        ret = 0;
    } else {
        ret = (g_mgrMsCtrl.info.status & 0x20) ? (s32)0x80505006 : (s32)0x80505007;
    }
    return ret;
fixup:
    g_mgrMsCtrl.info.status = (g_mgrMsCtrl.info.status | 2) & ~8;
    if (func_000045DC() != 0) {
        g_mgrMsCtrl.info.status &= ~1;
        ret = 0x80505001;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mgr_seed", func_00006884);
#endif

#if FW_VERSION == 151
s32 func_00005194(s32 arg0, s32 arg1) {
    s32 ret;

    ret = func_00006884(arg0, arg1);
    if (ret < 0)
        return ret;
    if (*(s32 *)&g_mgrMsCtrl.info.status & 0x80)
        return 0x80505008;
    return 0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 340
s32 func_00005194(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00006884(arg0, arg1);
    var_v1 = temp_v0;
    if (temp_v0 >= 0) {
        var_v1 = !(D_0000B004 & 0x80) ? 0 : 0x80505008;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 340
s32 func_000069E0(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00006884(arg0, arg1);
    var_v1 = temp_v0;
    if (temp_v0 >= 0) {
        var_v1 = !(D_0000B004 & 0x80) ? 0 : 0x80505008;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 151
s32 func_00006A20(s32 fd, s32 blk, u8 *cmd) {
    s32 args[8];
    s32 i;
    s32 ret;

    if (blk < 2) {
        return 0;
    }
    args[0] = blk;
    for (i = 0; (ret = sceIoIoctl(fd, 0x211D01F, args, 0x20, NULL, 0)) < 0; i++) {
        if (i >= 8 || !func_000059BC(ret)) {
            goto end;
        }
    }
    if (cmd != NULL) {
        args[1] = 0;
        args[2] = 1;
        args[4] = (s32)cmd;
        args[6] = 1;
        for (i = 0; (ret = sceIoIoctl(fd, 0x211D01E, args, 0x20, NULL, 0)) < 0; i++) {
            if (i >= 8 || !func_000059BC(ret)) {
                goto end;
            }
        }
    }
end:
    return func_00005834(ret);
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00006B3C(s32 fd) {
    s32 out[8];
    u8 buf[0x10];
    s32 retry = 64;
    s32 ret;

    buf[0] = 0x7F;
retry_loop:
    out[0] = -1;
    ret = sceIoIoctl(fd, 0x0212D021, NULL, 0, out, 0x20);
    if (ret < 0) {
        return func_00005834(ret);
    }
    ret = func_00006A20(fd, out[0], buf);
    {
        s32 r = retry--;
        if (ret < 0) {
            if (ret == (s32)0x80505003) {
                if (r > 0) {
                    goto retry_loop;
                }
                ret = 0x80504003;
            }
            return ret;
        }
    }
    return out[0];
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mgr_seed", func_00006B3C);
#endif

#if FW_VERSION == 152
s32 func_00005324(s32 fd, u8 *buf, s32 mode) {
    s32 ret = sceIoIoctl(fd, mode == 0 ? 0x2125803 : 0x213D020, &mode, 4, mode == 0 ? buf + 0x1A0 : buf, 0x200);
    return func_00005834(ret);
}
#elif FW_VERSION > 152 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/mgr_seed", func_00005324);
#endif

#if FW_VERSION == 151
s32 func_000053B0(s32 fd, u8 *buf, s32 mode) {
    return func_00005834(sceIoIoctl(fd, (mode == 0) ? 0x2125803 : 0x213D020, &mode, 4, (mode != 0) ? buf : buf + 0x1A0, 0x200));
}
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/mgr_seed", func_00006BF0);
#endif

#if FW_VERSION >= 151
s32 func_00006C40(s32 fd, s32 arg1, s32 arg2, s32 arg3, u8 *buf) {
    s32 args[8];
    u8 tmp[16];
    s32 i;
    s32 ret;

    if (buf == NULL) {
        buf = tmp;
    }
    i = 0;
    args[2] = 1;
    args[5] = 0x200;
    args[0] = arg1;
    args[1] = arg2;
    args[3] = arg3;
    args[6] = 4;
    args[4] = (s32)buf;
    while ((ret = sceIoIoctl(fd, 0x211D01A, args, 0x20, NULL, 0)) < 0) {
        if (i >= 8) {
            goto fail;
        }
        i++;
        if (!func_000059BC(ret)) {
fail:
            if (ret == 0x8022008C) {
                goto bad;
            }
            return func_00005834(ret);
        }
    }
    return 0;
bad:
    buf[0] &= 0x7F;
    tmp[0] = 0x7F;
    args[4] = (s32)tmp;
    args[6] = 1;
    args[1] = 0;
    sceIoIoctl(fd, 0x211D01E, args, 0x20, NULL, 0);
    return 0x80505003;
}

s32 func_00006D70(s32 fd, s32 arg1, s32 arg2, u8 *buf) {
    s32 args[8];
    u8 tmp[16];
    s32 i;
    s32 ret;

    i = 0;
    memset(args, 0, 0x20);
    args[2] = 1;
    args[0] = arg1;
    args[1] = arg2;
    args[6] = 4;
    args[4] = (s32)buf;
    while ((ret = sceIoIoctl(fd, 0x211D01C, args, 0x20, NULL, 0)) < 0) {
        if (i >= 8) {
            goto fail;
        }
        i++;
        if (!func_000059BC(ret)) {
fail:
            if (ret == 0x8022008C) {
                goto bad;
            }
            return func_00005834(ret);
        }
    }
    return 0;
bad:
    buf[0] &= 0x7F;
    tmp[0] = 0x7F;
    args[4] = (s32)tmp;
    args[6] = 1;
    args[1] = 0;
    sceIoIoctl(fd, 0x211D01E, args, 0x20, NULL, 0);
    return 0x80505003;
}

s32 func_00006EAC(s32 fd, s32 arg1, s32 arg2, s32 arg3, u8 *buf) {
    s32 args[8];
    s32 i;
    s32 ret;

    if (arg1 < 2) {
        return 0x80501000;
    }
    if (buf == NULL) {
        buf = (u8 *)&D_0000AFB8;
    }
    args[2] = 1;
    args[5] = 0x200;
    args[0] = arg1;
    args[1] = arg2;
    args[3] = arg3;
    args[4] = (s32)buf;
    args[6] = 4;
    for (i = 0; (ret = sceIoIoctl(fd, 0x211D01B, args, 0x20, NULL, 0)) < 0; i++) {
        if (i >= 8 || !func_000059BC(ret)) {
            return func_00005834(ret);
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_000056C4(s32 fd, s32 a1, s32 a2, s32 mask) {
    s32 buf[8];
    u8 extra[16];
    s32 ret;
    s32 retry;

    if (a1 < 2)
        return 0x80501000;
    ret = func_00006D70(fd, a1, a2, extra);
    if (ret < 0)
        return ret;
    extra[0] = mask | ~(mask | extra[0]);
    buf[0] = a1;
    buf[1] = a2;
    buf[2] = 1;
    buf[4] = (s32)extra;
    buf[6] = 1;
    for (retry = 0; (ret = sceIoIoctl(fd, 0x211D01E, buf, 0x20, NULL, 0)) < 0; retry++) {
        if (retry >= 8 || !func_000059BC(ret))
            return func_00005834(ret);
    }
    return 0;
}
#elif FW_VERSION > 152 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/mgr_seed", func_000056C4);
#endif

#if FW_VERSION == 151
s32 func_00005768(s32 fd, s32 arg1, s32 arg2, s32 arg3) {
    s32 args[8];
    u8 b;
    s32 i;
    s32 ret;

    if (arg1 < 2) {
        return 0x80501000;
    }
    b = arg3;
    args[0] = arg1;
    args[1] = arg2;
    args[2] = 1;
    args[4] = (s32)&b;
    args[6] = 1;
    for (i = 0; (ret = sceIoIoctl(fd, 0x211D01E, args, 0x20, NULL, 0)) < 0; i++) {
        if (i >= 8 || !func_000059BC(ret)) {
            return func_00005834(ret);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/mgr_seed", func_00006F90);
#endif

#if FW_VERSION == 151
s32 sceMgrMSMount(void) {
    s32 *info = (s32 *)&g_mgrMsCtrl.info;
    s32 ret;
    s32 fd;

    ret = func_00006030();
    if (ret < 0) {
        return ret;
    }
    fd = g_mgrMsCtrl.fd;
    ret = func_00006884(fd, 1);
    if (ret >= 0 && (*info & 8)) {
        ret = fd;
    } else {
        s32 newFd;
        *info = 0;
        func_00005B88();
        ret = func_00004358((MgrMsInfo *)info);
        newFd = ret;
        if (ret < 0) {
            goto fail;
        }
        if (*info & 0x10) {
            ret = func_0000A070(ret, (u64 *)((MgrMsInfo *)info)->mediaId);
            if (ret < 0) {
                goto fail;
            }
            *info |= 8;
        }
        g_mgrMsCtrl.fd = newFd;
        ret = newFd;
    }
    if (ret < 0) {
fail:
        func_00005B88();
    }
    func_0000608C();
    return ret;
}
#endif

#if FW_VERSION >= 152
INCLUDE_ASM("nonmatchings/mgr_seed", sceMgrMSMount);
#endif

#if FW_VERSION == 151 || FW_VERSION == 152
s32 sceMgrMSAuth(s32 arg0) {
    union {
        u64 q[2];
        u8 b[16];
    } mediaId;
    s32 *st = &D_0000B004;
    s32 ret;
    s32 fd;
    s32 fd2;
    s32 retry;

    ret = func_00006030();
    if (ret < 0) {
        return ret;
    }
    fd = st[-3];
    if (func_00006884(fd, 1) >= 0 && (D_0000B004 & 8)) {
        ret = fd;
        goto end;
    }
restart:
    retry = 0;
    while (1) {
        u32 *mid = g_mgrMsCtrl.info.mediaId;
        mid[0] = 0;
        mid[1] = 0;
        mid[2] = 0;
        mid[3] = 0;
        *st = 0;
        func_00005B88();
        ret = func_00004358((MgrMsInfo *)st);
        fd2 = ret;
        if (ret < 0) {
            goto fail;
        }
        fd = ret;
#if FW_VERSION == 152
        *(s32 *)((u8 *)mid - 0x48) = fd;
#endif
        if (*st & 0x10) {
            ret = func_0000A070(fd, (u32 *)mediaId.b);
        } else {
            ret = func_00007364(fd, mediaId.q, arg0);
            if (ret < 0) {
                goto check_err;
            }
            ret = func_000079B0(fd2);
            if (ret < 0) {
                if (ret == (s32)0x80505008) {
                    *st |= 0x80;
                    ret = 0;
                }
            }
        }
        if (ret >= 0) {
            u64 *dst = (u64 *)g_mgrMsCtrl.info.mediaId;
#if FW_VERSION == 152
            dst[0] = mediaId.q[0];
            dst[1] = mediaId.q[1];
            *st |= 8;
#else
            *st |= 8;
            dst[0] = mediaId.q[0];
            dst[1] = mediaId.q[1];
            *(s32 *)((u8 *)dst - 0x48) = fd;
#endif
            ret = fd;
            goto end;
        }
check_err:
        if (ret == (s32)0x80505001) {
            goto end;
        }
        if (ret == (s32)0x80505009) {
            goto end;
        }
        if (ret == (s32)0x80505004) {
            goto end;
        }
        retry++;
        if (ret == (s32)0x80505002) {
            goto restart;
        }
        if (retry >= 3) {
            goto end;
        }
        func_00007644(fd);
    }
end:
    if (ret < 0) {
fail:
        func_00005B88();
    }
    func_0000608C();
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mgr_seed", sceMgrMSAuth);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 340
s32 func_00007364(s32 arg0, u64 *id, s32 arg2) {
    s32 fd;
    u64 v8;
    u64 v10;
    u64 v18;
    u64 rnd;
    u64 v28;
    u64 v30;
    s32 ret;
    s32 mac;

    ret = func_00006678(arg0, &fd, 3, 0);
    if (ret < 0) {
        return ret;
    }
    ret = func_000077A0(fd, id, &v8);
    if (ret < 0) {
        goto fail;
    }
    ret = sceMgrGenerateMAC1d(&v10, &v18, arg2, id, &v8);
    mac = ret;
    if (ret < 0) {
        goto fail;
    }
    ret = sceMgrRandom((s32)&rnd, arg2);
    if (ret < 0) {
        goto fail;
    }
    ret = func_00007844(fd, &v18, &rnd, &v10, mac);
    if (ret < 0) {
        goto fail;
    }
    ret = func_000078F8(fd, &v28, &v30);
    if (ret < 0) {
        goto fail;
    }
    ret = func_00006100(fd);
    if (ret < 0) {
        goto fail;
    }
    func_0000684C(arg0);
    func_000067CC(arg0, 0);
    return sceMgrStartSession((s32)&v28, (s32)&v8, (s32)&v18, (s32)&v30, (s32)&rnd);
fail:
    func_0000684C(arg0);
    func_000067CC(arg0, 0);
    if (ret == 0x80504000) {
        ret = 0x80503002;
    }
    return ret;
}
#endif

#if FW_VERSION >= 340
s32 func_00007364(s32 arg0, u64 *id, s32 arg2) {
    s32 fd;
    u64 v8;
    u64 v10;
    u64 v18;
    u64 rnd;
    u64 v28;
    u64 v30;
    s32 ret;
    s32 mac;

    ret = func_00006678(arg0, &fd, 3, 0);
    if (ret < 0) {
        return ret;
    }
    ret = func_000077A0(fd, id, &v8);
    if (ret < 0) {
        goto fail;
    }
    ret = sceMgrGenerateMAC1d(&v10, &v18, arg2, id, &v8);
    mac = ret;
    if (ret < 0) {
        goto fail;
    }
    ret = sceMgrRandom((s32)&rnd, arg2);
    if (ret < 0) {
        goto fail;
    }
    ret = func_00007844(fd, &v18, &rnd, &v10, mac);
    if (ret < 0) {
        goto fail;
    }
    ret = func_000078F8(fd, &v28, &v30);
    if (ret < 0) {
        goto fail;
    }
    ret = func_0000798C(fd);
    if (ret < 0) {
        goto fail;
    }
    func_0000684C(arg0);
    func_000067CC(arg0, 0);
    return sceMgrStartSession((s32)&v28, (s32)&v8, (s32)&v18, (s32)&v30, (s32)&rnd);
fail:
    func_0000684C(arg0);
    func_000067CC(arg0, 0);
    if (ret == 0x80504000) {
        ret = 0x80503002;
    }
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 250
s32 sceMgr_driver_D3A061BE(s32 arg0, s32 arg1)
{
    u64 leaf[2];
    u64 rnd;
    u64 a;
    u64 b;
    u8 *ekb = (u8 *)&D_000095A0 + 0x210;
    MgrId16 *key = (MgrId16 *)&D_000095A0;
    s32 ret;

    ret = sceMgrGetLeafID(leaf);
    if (ret < 0)
        return ret;
    ret = sceMgrRandom((s32)&rnd, arg1);
    if (ret < 0)
        return ret;
    ret = sceMgrMSSetLeafID(arg0, leaf);
    if (ret >= 0) {
        ret = sceMgrMSGetLocalEKB(arg0, (s32)ekb, 0x428);
        if (ret >= 0) {
            ret = sceMgrMSSetRd(arg0, &rnd);
            if (ret >= 0) {
                ret = sceMgr_driver_D1023CC2(arg0, &a, &b);
                if (ret >= 0) {
                    ret = func_00003578((u8 *)&a, key, &rnd, &b, ekb);
                    if (ret >= 0)
                        ret = sceMgrMSSetMAC2d(arg0, &a);
                }
            }
        }
    }
    if (ret == 0x80504000)
        ret = 0x80503002;
    return ret;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mgr_seed", sceMgr_driver_D3A061BE);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 340
s32 sceMgrMSDeauth(s32 arg0) {
    s32 temp_v0;
    s32 var_s1;

    temp_v0 = func_00006030();
    var_s1 = temp_v0;
    if (temp_v0 >= 0) {
        var_s1 = func_00007644(arg0);
        if (var_s1 >= 0) {
            var_s1 = 0;
            g_mgrMsCtrl.info.status &= ~0x208;
        }
        func_0000608C();
    }
    return var_s1;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 250
s32 sceMgrMSDeauth(s32 arg0) {
    s32 temp_v0;
    s32 var_s1;

    temp_v0 = func_00006030();
    var_s1 = temp_v0;
    if (temp_v0 >= 0) {
        var_s1 = func_00007644(arg0);
        if (var_s1 >= 0) {
            var_s1 = 0;
            g_mgrMsCtrl.info.status &= ~8;
        }
        func_0000608C();
    }
    return var_s1;
}
#endif

#if FW_VERSION >= 340
s32 sceMgrMSDeauth(s32 arg0) {
    s32 temp_v0;
    s32 var_s1;

    temp_v0 = func_00006030();
    var_s1 = temp_v0;
    if (temp_v0 >= 0) {
        var_s1 = func_00007644(arg0);
        if (var_s1 >= 0) {
            var_s1 = 0;
            g_mgrMsCtrl.info.status = (s32) (g_mgrMsCtrl.info.status & ~0x208);
        }
        func_0000608C();
    }
    return var_s1;
}
#endif

#if FW_VERSION == 151 || FW_VERSION == 152
s32 func_00007644(s32 arg0) {
    s32 fd;
    s32 val = 100000;
    s32 ret;
    s32 res;

#if FW_VERSION == 152
    if (arg0 < 0) {
        return 0x80501000;
    }
#endif
    ret = func_00006678(arg0, &fd, 1, 0);
    if (ret < 0) {
        return ret;
    }
    ret = 0;
    res = sceIoIoctl(arg0, 0x211D018, &val, 4, NULL, 0);
    if (res < 0) {
        ret = func_000057CC(res);
    }
    func_000067CC(arg0, 0);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mgr_seed", func_00007644);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 250
s32 sceMgrMSGetMediaID(s32 arg0, u64 *id) {
    s32 ret = func_00006030();

    if (ret < 0) {
        return ret;
    }
    ret = func_00006884(arg0, 1);
    if (ret >= 0) {
        if (!(D_0000B004 & 8)) {
            ret = 0x80505005;
        } else {
            id[0] = D_000095A0;
            id[1] = D_000095A8;
        }
    }
    func_0000608C();
    return ret;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mgr_seed", sceMgrMSGetMediaID);
#endif

#if FW_VERSION >= 151
s32 func_000077A0(s32 fd, u64 *a, u64 *b) {
    u64 buf[3];
    s32 ret = func_000065FC(fd, (u8 *)D_0000AFBC, 4);

    if (ret < 0) {
        return ret;
    }
    ret = func_00006134(fd, 3, (u8 *)buf, 0x18);
    if (ret < 0) {
        return ret;
    }
    a[0] = buf[0];
    a[1] = buf[1];
    *b = buf[2];
    return ret;
}

s32 func_00007844(s32 fd, u64 *a, u64 *b, u64 *c, s32 flag) {
    MgrMsAuthInfo info;
    s32 ret;

    func_00006288(&info, a, b, c);
    info.unk19 = flag;
    ret = func_00006134(fd, 0xC, (u8 *)&info, 0x1A);
    if (ret < 0) {
        return ret;
    }
    ret = func_000065FC(fd, (u8 *)D_0000AFC0, 4);
    if (ret < 0) {
        return ret;
    }
    ret = func_00006528(fd, 0x68);
    if (ret >= 0) {
        return ret;
    }
    if (ret != 0x80504000) {
        return ret;
    }
    ret = func_00006300(fd);
    if (ret < 0) {
        return ret;
    }
    if (ret & 2) {
        return 0x80503002;
    }
    return 0x80505003;
}
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AFB8);
#endif

#if FW_VERSION >= 151
INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AFBC);

INCLUDE_RODATA("nonmatchings/mgr_seed", D_0000AFC0);

s32 func_000078F8(s32 fd, u64 *a, u64 *b) {
    u64 buf[3];
    s32 ret = func_000065FC(fd, (u8 *)"ijklm", 5);

    if (ret < 0) {
        return ret;
    }
    ret = func_00006134(fd, 3, (u8 *)buf, 0x18);
    if (ret < 0) {
        return ret;
    }
    *b = buf[0];
    *a = buf[1];
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 340
s32 func_00006100(s32 fd) {
    return func_000065FC(fd, (u8 *)&D_0000AFCC, 4);
}
#endif

#if FW_VERSION >= 340
s32 func_0000798C(s32 fd) {
    return func_000065FC(fd, (u8 *)&D_0000AFCC, 4);
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_000079B0(s32 fd) {
    u8 *page = g_mgrMsCtrl.page;
    s32 *p40 = (s32 *)(page - 0x40);
    s32 *p3c = (s32 *)(page - 0x3C);
    s32 *p34 = (s32 *)(page - 0x34);
    s32 *p2c = (s32 *)(page - 0x2C);
    s32 *p28 = (s32 *)(page - 0x28);
    s32 *p24 = (s32 *)(page - 0x24);
    s32 flag = 0;
    s32 ret;

    ret = func_00007BAC(fd, p3c, page);
    if (ret < 0) {
        if (ret != (s32)0x80504003) {
            goto end;
        }
        *(s32 *)(page - 0x40) = -1;
    } else {
        *(s32 *)(page - 0x40) = ret;
    }
    ret = func_00008754(fd, p3c, p2c, p28, p24);
    if (ret < 0) {
        if (ret != (s32)0x80505008) {
            goto end;
        }
        flag = 1;
    }
    ret = func_00008204(fd, *p40);
    if (ret < 0) {
        if (ret != (s32)0x80504003 && ret != (s32)0x80505003) {
            goto end;
        }
        *p40 = -1;
    }
    if (*p40 < 0) {
        p34[0] = -1;
        p34[1] = -1;
    }
    ret = flag ? (s32)0x80505008 : 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mgr_seed", func_000079B0);
#endif

#if FW_VERSION == 151
s32 func_00007AD8(s32 fd) {
    u8 *pg = g_mgrMsCtrl.page;
    MgrMsCtrl *ms = &g_mgrMsCtrl;
    s32 ret;
    s32 ro;

    ms->info.segBlocks = 0x20;
    ms->info.unk4 = -1;
    ms->info.map.poolValid = -1;
    ms->info.map.seqBlk[0] = -1;
    ms->info.map.seqBlk[1] = -1;
    ms->info.map.poolBlk[0] = -1;
    ms->info.map.poolBlk[1] = -1;
    ro = 0;
    ret = func_000053B0(fd, pg, 0);
    if (ret < 0) {
        return ret;
    }
    ret = (pg[0x1C8] << 8) | pg[0x1C9];
    if (ret != 0x1001) {
        ret = 0x80505009;
    } else {
        if ((u32)(pg[0x1D8] - 1) < 3) {
            ro = 1;
        }
        ms->info.unk4 = ((pg[0x1A4] << 8) | pg[0x1A5]) - 1;
        ms->info.segBlocks = ((pg[0x1A2] << 8) | pg[0x1A3]) << 1;
        ret = ro ? 0x80505007 : 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 340
s32 func_00007AD8(s32 fd) {
    u8 *pg = g_mgrMsCtrl.page;
    MgrMsCtrl *ms = &g_mgrMsCtrl;
    s32 ret;
    s32 ro;

    ms->info.segBlocks = 0x20;
    ms->info.unk4 = -1;
    ms->info.map.poolValid = -1;
    ms->info.map.seqBlk[0] = -1;
    ms->info.map.seqBlk[1] = -1;
    ms->info.map.poolBlk[0] = -1;
    ms->info.map.poolBlk[1] = -1;
    ro = 0;
    ret = func_00005324(fd, pg, 0);
    if (ret < 0) {
        return ret;
    }
    ret = (pg[0x1C8] << 8) | pg[0x1C9];
    if (ret != 0x1001) {
        ret = 0x80505009;
    } else {
        if ((u32)(pg[0x1D8] - 1) < 3) {
            ro = 1;
        }
        ms->info.unk4 = ((pg[0x1A4] << 8) | pg[0x1A5]) - 1;
        ms->info.segBlocks = ((pg[0x1A2] << 8) | pg[0x1A3]) << 1;
        ret = ro ? 0x80505007 : 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 340
s32 func_00007AD8(s32 fd) {
    u8 *pg = g_mgrMsCtrl.page;
    MgrMsCtrl *ms = &g_mgrMsCtrl;
    s32 ret;
    s32 ro;

    ms->info.segBlocks = 0x20;
    ms->info.unk4 = -1;
    ms->info.map.poolValid = -1;
    ms->info.map.seqBlk[0] = -1;
    ms->info.map.seqBlk[1] = -1;
    ms->info.map.poolBlk[0] = -1;
    ms->info.map.poolBlk[1] = -1;
    ro = 0;
    ret = func_00006BF0(fd, pg, 0);
    if (ret < 0) {
        return ret;
    }
    ret = (pg[0x1C8] << 8) | pg[0x1C9];
    if (ret != 0x1001) {
        ret = 0x80505009;
    } else {
        if ((u32)(pg[0x1D8] - 1) < 3) {
            ro = 1;
        }
        ms->info.unk4 = ((pg[0x1A4] << 8) | pg[0x1A5]) - 1;
        ms->info.segBlocks = ((pg[0x1A2] << 8) | pg[0x1A3]) << 1;
        ret = ro ? 0x80505007 : 0;
    }
    return ret;
}
#endif

#if FW_VERSION == 151 || FW_VERSION == 152
s32 func_00007BAC(s32 fd, s32 *blks, u8 *buf) {
    s32 max = g_mgrMsCtrl.info.unk4;
    s32 ret;
    s32 i;
    u8 *p;
    s32 *out;

#if FW_VERSION == 152
    ret = func_00005324(fd, buf, 1);
#else
    ret = func_000053B0(fd, buf, 1);
#endif
    if (ret < 0) {
        goto end;
    }
    out = blks;
    i = 0;
    p = buf;
    for (; i < 2; i++) {
        *out = (p[2] << 8) | p[3];
        if (*out < 3) {
            goto bad;
        }
        if (max < *out) {
bad:
            *out = -1;
            ret = 0x80505004;
            goto end;
        }
        p += 2;
        out++;
    }
    {
        s32 v = (buf[0] << 8) | buf[1];
        if (v < 2 || max < v) {
            ret = 0x80504003;
        } else {
            ret = v;
        }
    }
end:
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mgr_seed", func_00007BAC);
#endif

#if FW_VERSION >= 151
INCLUDE_ASM("nonmatchings/mgr_seed", func_00007C84);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00007F24(s32 fd, s32 *blks, s32 pos, s32 valid, u8 *buf) {
    u8 tmp[0x10];
    s32 idx;
    s32 ret;
    s32 sec;
    s32 tries = 6;

    ret = pos;
    if (valid == 0 || (sec = func_00008EB0(&idx, ret)) < 0) {
        idx = 1;
        buf = 0;
    } else if (blks[idx] < 0) {
        buf = 0;
    } else {
        ret = func_00006C40(fd, blks[idx], sec, buf, tmp);
        if (ret < 0) {
            if (ret != (s32)0x80505003) {
                return ret;
            }
            buf = 0;
            blks[idx] = -1;
        } else if ((tmp[0] & 0x40) == 0) {
            buf = 0;
            blks[idx] = -1;
        } else {
            blks[idx] = -1;
        }
    }
    if (blks[idx ^ 1] < 0) {
        ret = func_00006B3C(fd);
        if (ret < 0) {
            return ret;
        }
        blks[idx ^ 1] = ret;
    }
    if (blks[idx] < 0) {
        s32 id;
        for (;;) {
            ret = func_00006B3C(fd);
            if (ret < 0) {
                return ret;
            }
            id = ret;
            ret = 0;
            if (buf != 0) {
                ret = func_00006EAC(fd, id, 0, buf, tmp);
                if (ret < 0) {
                    if (ret == (s32)0x80505003) {
                        if (tries-- <= 0) {
                            return 0x80504003;
                        }
                        continue;
                    }
                }
            }
            break;
        }
        blks[idx] = id;
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mgr_seed", func_00007F24);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_000080F8(s32 fd, s32 *out, s32 arg2, u8 *buf) {
    u8 extra[16];
    s32 maxBlk = g_mgrMsCtrl.info.unk4;
    s32 ret;
    s32 i;
    u8 *p;
    s32 *dst;

    ret = func_00006D70(fd, arg2, 0, extra);
    if (ret < 0) {
        goto out_ret;
    }
    if ((s8)extra[0] >= 0) {
        ret = 0x80505003;
        goto out_ret;
    }
    ret = func_00006C40(fd, arg2, 2, (s32)buf, extra);
    if (ret < 0) {
        goto out_ret;
    }
    if (!(extra[0] & 0x40)) {
        ret = 0x80505003;
        goto out_ret;
    }
    p = buf;
    dst = out;
    ret = 0;
    for (i = 1; i >= 0; i--) {
        s32 val = (p[0] << 8) | p[1];
        *dst = val;
        if (val >= 2) {
            if (val <= maxBlk) {
                goto next;
            }
        }
        *dst = -1;
        ret = 0x80504003;
next:
        p += 2;
        dst++;
    }
out_ret:
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mgr_seed", func_000080F8);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00008204(s32 fd, s32 a1) {
    s32 saved[2];
    s32 ret;
    s32 flag;
    u8 *buf = (u8 *)&D_0000B050;
    s32 *blocks = (s32 *)(buf - 0x34);
    s32 *p30 = (s32 *)(buf - 0x20);
    s32 *p34 = (s32 *)(buf - 0x1C);
    s32 *p38 = (s32 *)(buf - 0x18);

    if (a1 < 0) {
        return 0x80504003;
    }
    ret = func_000080F8(fd, blocks, a1, buf);
    if (ret < 0) {
        if (ret != (s32)0x80504003) {
            return ret;
        }
    }
    do {
        saved[0] = blocks[0];
        saved[1] = blocks[1];
        flag = 0;
        ret = func_00008B04(fd, blocks, p30, p34, p38);
        if (ret < 0) {
            if (ret == (s32)0x80505003) {
                flag = 1;
            } else if (ret != (s32)0x80504003) {
                break;
            }
        }
        ret = func_00007F24(fd, blocks, *p30 >= 0 ? *p30 : *p34, flag, buf);
        if (ret < 0) {
            break;
        }
        if (saved[0] == blocks[0] && saved[1] == blocks[1]) {
            break;
        }
        ret = func_00007C84(fd, a1, blocks, buf);
    } while (ret >= 0);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mgr_seed", func_00008204);
#endif

#if FW_VERSION >= 151
s32 func_00008374(s32 fd, s32 blk, s32 page, s32 count) {
    u8 extra[16];
    s32 i;
    s32 ret;

    for (i = 0; i < count; i++) {
        ret = func_00006D70(fd, blk, page, extra);
        if (ret < 0) {
            return ret;
        }
        if (page == 0 && count == 1) {
            extra[0] |= 0x80;
        }
        if (((extra[0] << 24) | (extra[1] << 16) | (extra[2] << 8) | extra[3]) != 0xF8FFFFFF) {
            return 0x80504003;
        }
        page++;
    }
    return 0;
}

s32 func_00008460(s32 arg0, s32 arg1, s32 start, s32 step) {
    s32 n = D_0000B00C;
    s32 i;
    s32 ret;

    for (i = start; i < n; i += step) {
        ret = func_00008374(arg0, arg1, i, step);
        if (ret >= 0) {
            return i;
        }
        if (ret != 0x80504003) {
            return ret;
        }
    }
    return 0x80504003;
}
#endif
#endif
