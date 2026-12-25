/* lang: c++ */
/* cflags: -O0 */
#include "common.h"
#include "game_plugin_decls.h"

#if FW_VERSION == 100
s32 func_0000A14C(s32 arg0) {
    s32 sp4;
    if (arg0 != 0x101) {
        sp4 = -1;
    } else {
        sp4 = 0;
    }
    return sp4;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000A14C);
#endif

#if FW_VERSION == 100
s32 func_0000A190(s32 arg0, s32 arg1) {
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    u32 sp20;
    if (arg0 != 0) {
        spC = 0x14;
    } else {
        spC = 0x3C;
        sp10 = arg1 * 0x10;
        sp14 = arg1 * 0x10;
        sp18 = arg1 << 5;
        spC += sp10 + sp14 + sp18;
    }
    sp8 = func_0000FA38(spC);
    if (sp8 != 0) {
        func_0000FC1C((u8 *) sp8, 0, spC);
        if (arg0 != 0) {
            LE32(sp8, 0x0) |= 2;
        } else {
            sp1C = sp8;
            LE32(sp8, 0x4) = sp8 + 0x20;
            LE32(sp1C, 0x10) = arg1;
            LE32(sp1C, 0x34) = sp8 + 0x3C;
            LE32(sp8, 0x8) = (LE32(sp1C, 0x34)) + sp10;
            for (sp20 = 0; sp20 < (u32) arg1; sp20 += 1) {
                LE16((LE32(sp8, 0x8)) + (sp20 * 0x10), 0x0) = 0xFFFF;
            }
            LE32(sp1C, 0x38) = (LE32(sp8, 0x8)) + sp14;
        }
    }
    return sp8;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000A190);
#endif

#if FW_VERSION == 100
void func_0000A618(void *arg0) {
    u32 sp4;
    u32 sp8;
    void *spC;
    void *sp10;
    u32 temp_a2;
    for (sp4 = 0; sp4 < (u32) (LE32(LE32(arg0, 0x4), 0x10)); sp4 += 1) {
        sp8 = (LE32(arg0, 0x8)) + (sp4 * 0x10);
        if (!((LE32(arg0, 0x0)) & 2)) {
            spC = arg0;
            sp10 = (LE32(spC, 0x34)) + (sp4 * 0x10);
            LE32(sp10, 0x4) = (LE32(spC, 0x38)) + (sp4 << 5);
            LE32(sp10, 0x0) = sp8;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000A618);
#endif

#if FW_VERSION == 100
void func_0000A7F8(s32 arg0, s32 arg1, s32 arg2) {
    s32 spC;
    s32 sp10;
    spC = arg2 - 1;
    while (spC > 0) {
        sp10 = LE16((spC * 0x10) + arg1, 0x0);
        func_0000FD64((spC << 5) + arg0, arg0 + sp10);
        spC -= 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000A7F8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000AC58);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000AAE0);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000AC68);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000ADD8);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000B054);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000A8A4);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000AA58);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000ABE0);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000AD50);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000AFCC);
#endif

#if FW_VERSION < 152
s32 func_0000B7C0(s32 arg0, s32 *arg1) {
    void *sp8;
    u32 spC;
    s32 sp10;
    u32 sp20[5];
    u8 sp40[4];
    s32 sp50;
    sp8 = NULL;
    sp10 = 0;
    if (arg1 == NULL) {
        sp50 = 0x80120000;
        sp50 |= 0x3;
    } else {
        *arg1 = 0;
        spC = 0x14;
        if ((u32) sceIoRead(arg0, sp20, spC) < spC) {
            sp10 = 0x80120002;
            goto fail;
        }
        if (func_0000FC94((s8 *) sp20, (s8 *) D_000122C8, 4) != 0) {
            sp10 = 0x80120004;
            goto fail;
        }
        if ((spC &= 3) != 0) {
            spC = 4 - spC;
            if ((u32) sceIoRead(arg0, sp40, spC) < spC) {
                sp10 = 0x80120002;
                goto fail;
            }
        }
        if (func_0000A14C(sp20[1]) != 0) {
            sp10 = 0x80120007;
            goto fail;
        }
        sp8 = func_0000A190(0, sp20[4]);
        if (sp8 == NULL) {
            sp50 = 0x80120000;
            sp50 |= 0x1;
        } else {
            if ((u32) (LE32(LE32(sp8, 0x4), 0xC)) < (u32) (LE32(LE32(sp8, 0x4), 0x8))) {
                goto fail;
            }
            func_0000FB88((u8 *) LE32(sp8, 0x4), (u8 *) sp20, 0x14);
            LE32(sp8, 0x14) = LE32(LE32(sp8, 0x4), 0x10);
            LE32(sp8, 0x18) = LE32(sp8, 0x14);
            LE32(sp8, 0x1C) = LE32(sp8, 0x14);
            spC = (LE32(LE32(sp8, 0x4), 0x10)) * 0x10;
            if ((u32) sceIoRead(arg0, (void *) (LE32(sp8, 0x8)), spC) < spC) {
                sp10 = 0x80120002;
                goto fail;
            }
            spC = (LE32(LE32(sp8, 0x4), 0xC)) - (LE32(LE32(sp8, 0x4), 0x8));
            if ((u32) sceIoRead(arg0, (void *) (LE32(sp8, 0x38)), spC) < spC) {
                sp10 = 0x80120002;
                goto fail;
            }
            func_0000A7F8(LE32(sp8, 0x38), LE32(sp8, 0x8), LE32(LE32(sp8, 0x4), 0x10));
            func_0000A618(sp8);
            LE32(sp8, 0xC) = arg0;
            LE32(sp8, 0x0) |= 1;
            LE32(sp8, 0x0) |= 4;
            *arg1 = (s32) sp8;
            sp50 = 0;
            goto end;
fail:
            func_0000D184((void *) sp8);
            sp50 = sp10;
        }
    }
end:
    return sp50;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000B7C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000B48C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000C1A8);
#endif

#if FW_VERSION < 201
#if FW_VERSION < 152
s32 func_0000A614(void *arg0, void *arg1, void *out) {
    void *sf;
    void *mem;
    void *key;
    void *p;
    register u32 ret;
    register s64 pos;
    sf = arg0;
    if (arg0 == NULL) {
        ret = 0x80120000;
        ret |= 3;
    } else if (arg1 == NULL) {
        ret = 0x80120000;
        ret |= 3;
    } else {
        if ((LE32(sf, 0x0) & 2) != 0) {
            mem = sf;
            key = arg1;
            p = (void *) (LE32(mem, 0x10) + LE32(key, 0xC));
            func_0000FB88(out, p, LE32(key, 0x4));
            goto ok;
        }
        p = sf;
        key = arg1;
        if (LE32(key, 0x0) == 0) {
            ret = 0x80120000;
            ret |= 3;
        } else {
            if (LE32(key, 0x8) != 0) {
                func_0000FB88(out, (void *) LE32(key, 0x8), LE32(LE32(key, 0x0), 0x4));
                goto ok;
            }
            if ((s32) LE32(p, 0xC) >= 0) {
                pos = sceIoLseek(LE32(p, 0xC), LE32(LE32(p, 0x4), 0xC) + LE32(LE32(key, 0x0), 0xC), 0);
                if (pos == -1) {
                    ret = 0x80120000;
                    ret |= 2;
                } else if ((u32) sceIoRead(LE32(p, 0xC), out, LE32(LE32(key, 0x0), 0x4)) < LE32(LE32(key, 0x0), 0x4)) {
                    ret = 0x80120000;
                    ret |= 2;
                } else {
                    goto ok;
                }
            } else {
                ret = 0x80120000;
                ret |= 3;
            }
        }
    }
    goto end;
ok:
    ret = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000A614);
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000BE40);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000C120);
#endif

#if FW_VERSION < 152
s32 func_0000C28C(void *arg0, void *arg1, void *data, u32 size) {
    void *sf;
    void *ent;
    register u32 ret;
    register s64 pos;
    sf = arg0;
    ent = arg1;
    if (arg0 == NULL) {
        ret = 0x80120000;
        ret |= 3;
    } else if (arg1 == NULL) {
        ret = 0x80120000;
        ret |= 3;
    } else if ((LE32(sf, 0x0) & 1) == 0) {
        ret = 0x80120000;
        ret |= 3;
    } else if ((u32) LE32(LE32(ent, 0x0), 0x8) < size) {
        ret = 0x80120000;
        ret |= 3;
    } else if ((s32) LE32(sf, 0xC) < 0) {
        ret = 0x80120000;
        ret |= 3;
    } else {
        pos = sceIoLseek(LE32(sf, 0xC), LE32(LE32(sf, 0x4), 0xC) + LE32(LE32(ent, 0x0), 0xC), 0);
        if (pos == -1) {
            ret = 0x80120000;
            ret |= 2;
        } else if ((u32) sceIoWrite(LE32(sf, 0xC), data, size) < size) {
            ret = 0x80120000;
            ret |= 2;
        } else {
            LE32(LE32(ent, 0x0), 0x4) = size;
            LE32(ent, 0xC) |= 1;
            ret = 0;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000C28C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000BAB0);
#endif

#if FW_VERSION < 201
#if FW_VERSION < 152
s32 func_0000AFE0(void *arg0) {
    u32 i;
    void *sf;
    void *ent;
    register u32 ret;
    register s64 pos;
    sf = arg0;
    if (arg0 == NULL) {
        ret = 0x80120000;
        ret |= 3;
    } else if ((LE32(sf, 0x0)) & 0x40) {
        ret = 0x80120000;
        ret |= 3;
    } else if (((LE32(sf, 0x0)) & 1) == 0) {
        ret = 0x80120000;
        ret |= 3;
    } else {
        for (i = 0; i < (u32) (LE32(LE32(sf, 0x4), 0x10)); i += 1) {
            ent = (void *) ((LE32(sf, 0x34)) + (i * 0x10));
            if (LE32(ent, 0xC) % 2) {
                pos = sceIoLseek(LE32(sf, 0xC), (i * 0x10) + 0x18, 0);
                if (pos == -1) {
                    ret = 0x80120000;
                    ret |= 2;
                    goto end;
                }
                if ((u32) sceIoWrite(LE32(sf, 0xC), (void *) ((LE32(ent, 0x0)) + 4), 4) < 4U) {
                    ret = 0x80120000;
                    ret |= 2;
                    goto end;
                }
                LE32(ent, 0xC) ^= 1;
            }
        }
        ret = 0;
    }
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000AFE0);
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000C5D0);
#endif

#if FW_VERSION == 100
s32 func_0000C868(u32 arg0, s32 *arg1) {
    s32 sp8;
    u32 spC;
    u32 sp10;
    u32 sp14;
    s32 sp18;
    s32 sp1C;
    sp8 = 0;
    if (arg1 == NULL) {
        sp1C = 0x80120000;
        sp1C |= 0x3;
    } else {
        *arg1 = 0;
        sp8 = func_0000A190(1, 0);
        if (sp8 == 0) {
            sp1C = 0x80120000;
            sp1C |= 0x1;
        } else {
            LE32(sp8, 0x0) |= 4;
            LE32(sp8, 0x4) = arg0;
            if (func_0000FC94((s8 *) (LE32(sp8, 0x4)), (s8 *) D_000122C8, 4) != 0) {
                sp18 = 0x80120004;
                goto fail;
            }
            if (func_0000A14C(LE32(LE32(sp8, 0x4), 0x4)) != 0) {
                sp18 = 0x80120007;
                goto fail;
            }
            if ((u32) (LE32(LE32(sp8, 0x4), 0xC)) < (u32) (LE32(LE32(sp8, 0x4), 0x8))) {
                goto fail;
            }
            spC = arg0 + 0x14;
            sp10 = (LE32(LE32(sp8, 0x4), 0x10)) * 0x10;
            sp14 = sp10;
            sp14 += spC;
            LE32(sp8, 0xC) = sp14;
            LE32(sp8, 0x10) = (LE32(sp8, 0x4)) + (LE32(LE32(sp8, 0x4), 0xC));
            LE32(sp8, 0x8) = spC;
            func_0000A618((void *) sp8);
            *arg1 = sp8;
            sp1C = 0;
            goto out;
fail:
            func_0000D184((void *) sp8);
            sp1C = sp18;
        }
    }
out:
    return sp1C;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000C868);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000C1EC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000CD0C);
#endif

#if FW_VERSION == 100
s32 func_0000CE14(s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    sp10 = arg0;
    if (arg0 == 0) {
        sp20 = 0x80120000;
        sp20 |= 0x3;
    } else if (arg1 == 0) {
        sp20 = 0x80120000;
        sp20 |= 0x3;
    } else if (LE32(sp10, 0x0) % 2) {
        sp20 = 0x80120000;
        sp20 |= 0x3;
    } else {
        if (LE32(sp10, 0x0) & 2) {
            sp14 = sp10;
            sp18 = arg1;
            if (LE32(sp18, 0x8) < arg3) {
                sp20 = 0x80120000;
                sp20 |= 0x3;
                goto end;
            }
            sp1C = LE32(sp14, 0x10) + LE32(sp18, 0xC);
            func_0000FB88((u8 *) sp1C, (u8 *) arg2, arg3);
            LE32(sp18, 0x4) = arg3;
        } else {
            sp1C = arg1;
            if (LE32(LE32(sp1C, 0x0), 0x8) < arg3) {
                sp20 = 0x80120000;
                sp20 |= 0x3;
                goto end;
            }
            func_0000FB88((u8 *) LE32(sp1C, 0x8), (u8 *) arg2, arg3);
            LE32(LE32(sp1C, 0x0), 0x4) = arg3;
            LE32(sp1C, 0xC) |= 1;
        }
        sp20 = 0;
    }
end:
    return sp20;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000CE14);
#endif

#if FW_VERSION == 100
s32 func_0000D184(void *arg0) {
    void *sp4;
    void *sp8;
    u32 spC;
    s32 sp10;
    sp4 = arg0;
    if (arg0 == NULL) {
        sp10 = 0x80120000;
        sp10 |= 0x3;
    } else {
        if (!((LE32(sp4, 0x0)) & 2)) {
            sp8 = arg0;
            for (spC = 0; spC < (u32) (LE32(sp8, 0x10)); spC += 1) {
                func_0000EA38((s32) sp8, (LE32(sp8, 0x34)) + (spC * 0x10));
            }
        }
        func_0000FAF4(sp4);
        sp10 = 0;
    }
    return sp10;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D184);
#endif

#if FW_VERSION == 100
s32 func_0000D270(s32 *arg0) {
    s32 sp4;
    s32 sp8;
    u32 temp_a2;
    sp4 = 0;
    if (arg0 == NULL) {
        sp8 = 0x80120000;
        sp8 |= 0x3;
    } else {
        sp4 = func_0000A190(0, 0x200);
        if (sp4 == 0) {
            sp8 = 0x80120000;
            sp8 |= 0x1;
        } else {
            LE32(sp4, 0xC) = -1;
            LE32(sp4, 0x0) |= 0x40;
            func_0000F100(sp4, 0, 1, 1);
            *arg0 = sp4;
            sp8 = 0;
        }
    }
    return sp8;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D270);
#endif

#if FW_VERSION == 100
s32 func_0000D3F0(void *arg0, void *arg1) {
    s32 sp8;
    s32 spC;
    s32 sp10;
    sp8 = LE32(arg0, 0x4);
    spC = LE32(arg1, 0x4);
    if (sp8 == 0) {
        sp10 = 1;
    } else if (spC == 0) {
        sp10 = -1;
    } else {
        sp10 = func_0000FE38(sp8, spC);
    }
    return sp10;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D3F0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000CD64);
#endif

#if FW_VERSION == 100
void func_0000C1FC(s32 arg0) {
    if ((LE32(arg0, 0x0)) & 4) {
        return;
    }
    if ((LE32(arg0, 0x0)) & 2) {
        return;
    }
    func_000100C8((void *) LE32(arg0, 0x34), LE32(arg0, 0x14), 0x10, (s32 (*)(const void *, const void *)) func_0000D3F0);
    LE32(arg0, 0x0) |= 4;
    LE32(arg0, 0x14) = LE32(LE32(arg0, 0x4), 0x10);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000C1FC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D488);
#endif

#if FW_VERSION == 100
void func_0000D650(s32 arg0, void *arg1) {
    s32 sp8;
    void *spC;
    sp8 = arg0;
    spC = arg1;
    func_0000FE38(sp8, LE32(spC, 0x4));
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D650);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000CF84);
#endif

#if FW_VERSION == 100
s32 func_0000C504(s32 arg0, s32 arg1) {
    func_0000C1FC(arg0);
    return (s32) func_0000FED4((const void *) arg1, (const void *) LE32(arg0, 0x34), LE32(LE32(arg0, 0x4), 0x10), 0x10,
                               (s32 (*)(const void *, const void *)) func_0000D650);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000C504);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D6A8);
#endif

#if FW_VERSION == 100
s32 func_0000D720(const void *a, const void *b) {
    GameSfoKey *key = (GameSfoKey *) a;
    const u8 *entry = (const u8 *) b;
    return func_0000FE38(key->name, key->keyTable + LE16(entry, 0x0));
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D720);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D06C);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D0F8);
#endif

#if FW_VERSION == 100
s32 func_0000C640(void *arg0, s32 arg1) {
    GameSfoKey key;
    key.name = (u8 *) arg1;
    key.keyTable = (u8 *) LE32(arg0, 0xC);
    return (s32) func_0000FED4(&key, (const void *) LE32(arg0, 0x8), LE32(LE32(arg0, 0x4), 0x10), 0x10, func_0000D720);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000C640);
#endif

#if FW_VERSION == 100
s32 func_0000C744(void *arg0) {
    u32 sp4;
    s32 sp8;
    if ((u32) (LE32(arg0, 0x14)) >= (u32) (LE32(arg0, 0x10))) {
        sp8 = LE32(arg0, 0x34);
        for (sp4 = 0; sp4 < (u32) (LE32(arg0, 0x10)); sp4 += 1, sp8 += 0x10) {
            if ((LE32(sp8, 0x0)) == 0) {
                return sp8;
            }
        }
        return 0;
    }
    return (LE32(arg0, 0x34)) + ((LE32(arg0, 0x14)++) * 0x10);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000C744);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D790);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D81C);
#endif

#if FW_VERSION == 100
s32 func_0000D9A4(void *arg0) {
    u32 sp4;
    s32 sp8;
    if ((u32) (LE32(arg0, 0x18)) >= (u32) (LE32(arg0, 0x10))) {
        sp8 = LE32(arg0, 0x8);
        for (sp4 = 0; sp4 < (u32) (LE32(arg0, 0x10)); sp4 += 1, sp8 += 0x10) {
            if ((LE16(sp8, 0x0)) == 0xFFFF) {
                return sp8;
            }
        }
        return 0;
    }
    return (LE32(arg0, 0x8)) + ((LE32(arg0, 0x18)++) * 0x10);
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D9A4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D414);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
s32 func_0000CC24(s32 arg0) {
    u32 sp4;
    s32 sp8;
    s32 spC;
    if (LE32(arg0, 0x1C) >= LE32(arg0, 0x10)) {
        sp8 = LE32(arg0, 0x38);
        for (sp4 = 0; sp4 < LE32(arg0, 0x10); sp4 += 1, sp8 += 0x20) {
            if (*(s8 *) sp8 == 0) {
                spC = sp8;
                goto end;
            }
        }
        spC = 0;
    } else {
        spC = LE32(arg0, 0x38) + (LE32(arg0, 0x1C)++) * 0x20;
    }
end:
    return spC;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000CC24);
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000DB38);
#endif

#if FW_VERSION == 100
s32 func_0000DCB8(void *arg0, void *arg1, u32 arg2) {
    void *spC;
    s32 sp10;
    if (arg0 == NULL) {
        sp10 = 0x80120000;
        sp10 |= 0x3;
    } else if (arg1 == NULL) {
        sp10 = 0x80120000;
        sp10 |= 0x3;
    } else {
        if ((LE32(arg0, 0x0)) & 2) {
            spC = arg1;
            LE32(spC, 0x4) = arg2;
            goto block_9;
        }
        spC = arg1;
        if ((LE32(spC, 0x0)) == 0) {
            sp10 = 0x80120000;
            sp10 |= 0x3;
        } else {
            LE32(LE32(spC, 0x0), 0x4) = arg2;
block_9:
            sp10 = 0;
        }
    }
    return sp10;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000DCB8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D78C);
#endif

#if FW_VERSION == 100
s32 func_0000D0C8(void *arg0, void *arg1, s32 *arg2) {
    void *spC;
    s32 sp10;
    if (arg0 == NULL) {
        sp10 = 0x80120000;
        sp10 |= 0x3;
    } else if (arg1 == NULL) {
        sp10 = 0x80120000;
        sp10 |= 0x3;
    } else {
        *arg2 = 0;
        if ((LE32(arg0, 0x0)) & 2) {
            *arg2 = (LE32(arg0, 0x10)) + (LE32(arg1, 0xC));
            goto block_9;
        }
        spC = arg1;
        if ((LE32(spC, 0x8)) == 0) {
            sp10 = 0x80120000;
            sp10 |= 0x3;
        } else {
            *arg2 = LE32(spC, 0x8);
block_9:
            sp10 = 0;
        }
    }
    return sp10;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D0C8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000DEB0);
#endif

#if FW_VERSION == 100
s32 func_0000DFC8(void *sfo, const char *name, void **entry) {
    void *spC;                                      /* compiler-managed */
    s32 sp10;                                       /* compiler-managed */
    s32 sp14;
    *entry = 0;
    if (sfo == NULL) {
        sp14 = 0x80120000;
        sp14 |= 0x3;
    } else if ((LE32(sfo, 0x0)) & 2) {
        spC = sfo;
        sp10 = func_0000C640((s32) spC, (s32) name);
        if (sp10 == 0) {
            sp14 = 0x80120000;
            sp14 |= 0x5;
        } else {
            *entry = sp10;
            goto block_9;
        }
    } else {
        sp10 = sfo;
        spC = func_0000C504((s32) sp10, (s32) name);
        if (spC == 0) {
            sp14 = 0x80120000;
            sp14 |= 0x5;
        } else {
            *entry = spC;
block_9:
            sp14 = 0;
        }
    }
    return sp14;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000DFC8);
#endif

#if FW_VERSION == 100
s32 func_0000E0DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    if (LE32(LE32(arg0, 0x4), 0x10) + arg3 > LE32(arg0, 0x10)) {
        sp20 = 0;
    } else {
        sp14 = func_0000C744((void *) arg0);
        sp1C = func_0000CC24(arg0);
        if (sp1C == 0) {
            sp20 = 0;
        } else {
            sp18 = func_0000D9A4((void *) arg0);
            if (sp18 == 0) {
                *(u8 *) sp1C = 0;
                sp20 = 0;
            } else {
                func_0000FB88((u8 *) sp1C, (u8 *) arg1, func_0000FDD8((s8 *) arg1));
                func_0000FC1C((u8 *) sp18, 0, 0x10);
                LE32(sp14, 0x0) = sp18;
                LE32(sp14, 0x4) = sp1C;
                LE32(sp14, 0xC) = 2;
                LE32(sp14, 0xC) |= arg2;
                if (LE32(arg0, 0x0) & 4) {
                    LE32(arg0, 0x0) ^= 4;
                }
                LE32(LE32(arg0, 0x4), 0x10) += 1;
                LE32(arg0, 0x0) |= 0x40;
                sp20 = sp14;
            }
        }
    }
    return sp20;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000E0DC);
#endif

#if FW_VERSION == 100
s32 func_0000E5A0(void *arg0, s8 *arg1, u32 arg2, u16 arg3, u32 arg4, s32 arg5) {
    void *sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    u32 temp_a2;
    sp18 = arg0;
    if (arg0 == NULL) {
        sp24 = 0x80120000;
        sp24 |= 0x3;
    } else if ((LE32(sp18, 0x0)) & 2) {
        sp24 = 0x80120000;
        sp24 |= 0x3;
    } else {
        sp20 = func_0000FDD8(arg1);
        if (((u32) sp20 >= 0x20U) || (sp20 == 0)) {
            sp24 = 0x80120000;
            sp24 |= 0x3;
        } else {
            sp1C = func_0000C504((s32) sp18, (s32) arg1);
            if (sp1C != 0) {
                sp24 = 0x80120000;
                sp24 |= 0x6;
            } else {
                sp1C = func_0000E0DC((s32) sp18, (s32) arg1, 1, 1, 0x100);
                if (sp1C == 0) {
                    sp24 = 0x80120000;
                    sp24 |= 0x1;
                } else {
                    LE16(LE32(sp1C, 0x0), 0x0) = 0;
                    LE16(LE32(sp1C, 0x0), 0x2) = arg3;
                    LE32(LE32(sp1C, 0x0), 0x4) = arg4;
                    LE32(LE32(sp1C, 0x0), 0x8) = ((u32) (arg5 + 3) >> 2) * 4;
                    LE32(LE32(sp1C, 0x0), 0xC) = 0;
                    LE32(sp1C, 0x8) = arg2;
                    sp24 = 0;
                }
            }
        }
    }
    return sp24;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000E5A0);
#endif

#if FW_VERSION == 100
s32 func_0000E964(void *arg0, s32 arg1) {
    void *sp8;
    s32 spC;
    s32 sp10;
    sp8 = arg0;
    if (arg0 == NULL) {
        sp10 = 0x80120000;
        sp10 |= 0x3;
    } else if ((LE32(sp8, 0x0)) & 2) {
        sp10 = 0x80120000;
        sp10 |= 0x3;
    } else {
        spC = func_0000C504((s32) sp8, arg1);
        if (spC == 0) {
            sp10 = 0x80120000;
            sp10 |= 0x5;
        } else {
            func_0000EA38((s32) sp8, spC);
            sp10 = 0;
        }
    }
    return sp10;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000E964);
#endif

#if FW_VERSION == 100
void func_0000EA38(void *arg0, void *arg1) {
    if (arg0 != NULL) {
        if (arg1 == NULL) {
            return;
        }
        if ((LE32(arg0, 0x0)) & 2) {
            return;
        }
        if (((LE32(arg1, 0x0)) != 0) && ((LE32(arg1, 0xC)) & 2)) {
            if ((LE32(arg1, 0x4)) != 0) {
                *(u8 *) LE32(arg1, 0x4) = 0;
                LE32(arg1, 0x4) = 0;
            }
            LE16(LE32(arg1, 0x0), 0x0) = 0xFFFF;
            LE32(arg1, 0x0) = 0;
        }
        LE32(arg1, 0x8) = 0;
        LE32(arg1, 0xC) = 0;
        LE32(LE32(arg0, 0x4), 0x10) = LE32(LE32(arg0, 0x4), 0x10) - 1;
        if ((LE32(arg0, 0x0)) & 4) {
            LE32(arg0, 0x0) ^= 4;
        }
        LE32(arg0, 0x0) |= 0x40;
    }
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000EA38);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000E6B8);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000E780);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000E8D8);
#endif

#if FW_VERSION == 100
s32 func_0000E3F0(void *arg0) {
    void *sp4;
    s32 sp8;
    sp4 = arg0;
    if (arg0 == NULL) {
        sp8 = 0x80120000;
        sp8 |= 0x3;
    } else if ((LE32(sp4, 0x0)) & 2) {
        sp8 = 0x80120000;
        sp8 |= 0x3;
    } else if ((s32) LE32(sp4, 0xC) < 0) {
        sp8 = 0x80120000;
        sp8 |= 0x3;
    } else {
        sp8 = LE32(sp4, 0xC);
    }
    return sp8;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000E3F0);
#endif

#if FW_VERSION == 100
s32 func_0000E50C(void *arg0, void *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    void *sp14;
    void *sp18;                                     /* compiler-managed */
    s32 sp1C;
    sp14 = arg0;
    if (arg0 == NULL) {
        sp1C = 0x80120000;
        sp1C |= 0x3;
    } else if (arg1 == NULL) {
        sp1C = 0x80120000;
        sp1C |= 0x3;
    } else {
        if ((LE32(sp14, 0x0)) & 2) {
            sp18 = arg1;
            *arg2 = (LE32(sp14, 0xC)) + (LE16(sp18, 0x0));
            goto block_9;
        }
        if ((sp18 = (void *) LE32(arg1, 0x0)) == 0) {
            sp1C = 0x80120000;
            sp1C |= 0x3;
        } else {
            *arg2 = LE32(arg1, 0x4);
block_9:
            *arg3 = LE32(sp18, 0x4);
            *arg4 = LE32(sp18, 0x8);
            sp1C = 0;
        }
    }
    return sp1C;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000E50C);
#endif

#if FW_VERSION == 100
s32 func_0000E710(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    void *sp10;
    s32 sp14;
    sp10 = arg0;
    if (arg0 == NULL) {
        sp14 = 0x80120000;
        sp14 |= 0x3;
    } else if ((LE32(sp10, 0x4)) == 0) {
        sp14 = 0x80120000;
        sp14 |= 0x3;
    } else {
        *arg1 = LE32(sp10, 0x4);
        *arg2 = ((s32) (LE32(LE32(sp10, 0x4), 0x4)) >> 8) & 0xFFFFFF;
        *arg3 = (LE32(LE32(sp10, 0x4), 0x4)) & 0xFF;
        sp14 = 0;
    }
    return sp14;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000E710);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000EDDC);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000EEA4);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000EFFC);
#endif

#if FW_VERSION == 100
s32 func_0000F100(void *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    void *sp10;
    s32 sp14;
    u32 temp_a2;
    sp10 = arg0;
    if (arg0 == NULL) {
        sp14 = 0x80120000;
        sp14 |= 0x3;
    } else if ((LE32(sp10, 0x4)) == 0) {
        sp14 = 0x80120000;
        sp14 |= 0x3;
    } else if ((LE32(sp10, 0x0)) & 2) {
        sp14 = 0x80120000;
        sp14 |= 0x3;
    } else {
        if (arg1 == NULL) {
            func_0000FB88((u8 *) (LE32(sp10, 0x4)), &D_000122D0, 4);
        } else {
            func_0000FB88((u8 *) (LE32(sp10, 0x4)), arg1, 4);
        }
        LE32(LE32(sp10, 0x4), 0x4) = ((arg2 & 0xFFFFFF) << 8) | (arg3 & 0xFF);
        sp14 = 0;
    }
    return sp14;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000F100);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/game_plugin_00968C_o0", D_00012788);
#endif

INCLUDE_RODATA("nonmatchings/game_plugin_00968C_o0", D_000122C8);

INCLUDE_RODATA("nonmatchings/game_plugin_00968C_o0", D_000122D0);

#if FW_VERSION == 100
s8 *func_0000F2C8(s8 *arg0, s32 arg1) {
    s8 *sp8;
    switch (arg1) {
    case 0x204:
    case 0x304:
    case 0x404:
    case 0x504:
        arg0[0] = 0x56;
        arg0[2] = 0;
        switch (arg1) {
        case 0x204:
        case 0x304:
            arg0[1] = 0x73;
            sp8 = arg0;
            goto end;
        case 0x404:
            arg0[1] = 0x69;
            sp8 = arg0;
            goto end;
        case 0x504:
            arg0[1] = 0x66;
            sp8 = arg0;
            goto end;
        }
    }
    if ((arg1 & 0xFF00) == 0x100) {
        arg0[0] = 0x46;
    } else if ((arg1 & 0xFF00) == 0) {
        arg0[0] = 0x52;
    } else {
        sp8 = 0;
        goto end;
    }
    switch (arg1 & 0xFF) {
    case 4:
        func_0000FD64(arg0 + 1, (s8 *) "4");
        sp8 = arg0;
        break;
    case 8:
        func_0000FD64(arg0 + 1, (s8 *) "8");
        sp8 = arg0;
        break;
    case 0x10:
        func_0000FD64(arg0 + 1, (s8 *) "16");
        sp8 = arg0;
        break;
    case 0x20:
        func_0000FD64(arg0 + 1, (s8 *) "32");
        sp8 = arg0;
        break;
    default:
        sp8 = 0;
        break;
    }
end:
    return sp8;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000F2C8);
#endif

#if FW_VERSION == 100
s8 *func_0000F580(s8 *arg0, s32 *arg1) {
    s8 *sp8;
    s32 spC;
    sp8 = arg0;
    spC = 0;
    while (*sp8 >= 0x30 && *sp8 < 0x3A) {
        spC *= 0xA;
        spC = (*sp8 + spC) - 0x30;
        sp8 += 1;
    }
    if (arg0 == sp8) {
        return NULL;
    }
    *arg1 = spC;
    return sp8;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000F580);
#endif

#if FW_VERSION == 100
s32 func_0000F650(s32 arg0, s32 *arg1) {
    s32 sp8;
    s32 spC;
    sp8 = func_0000F580((s8 *) arg0, &spC);
    if (sp8 == 0) {
        *arg1 = 0;
    } else {
        switch (spC) {
        case 4:
        case 8:
        case 0x10:
        case 0x20:
            *arg1 = spC;
            break;
        default:
            *arg1 = 0;
            break;
        }
    }
    return sp8;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000F650);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0000F72C(const char *arg0) {
    char c;
    s32 val;
    register u32 ret;

    if (arg0 == NULL) {
        ret = 0x80120000;
        ret |= 3;
    } else if (arg0[0] == '\0') {
        ret = 0x80120000;
        ret |= 3;
    } else {
        c = arg0[0];
        if (c == 'V') {
            if (arg0[2] != '\0') {
                ret = 0x80120000;
                ret |= 3;
            } else {
                switch (arg0[1]) {
                case 's':
                    ret = 0x204;
                    break;
                case 'i':
                    ret = 0x404;
                    break;
                case 'f':
                    ret = 0x504;
                    break;
                default:
                    ret = 0x80120000;
                    ret |= 3;
                    break;
                }
            }
        } else if (func_0000F650((void *) (arg0 + 1), &val) == 0) {
            ret = 0x80120000;
            ret |= 3;
        } else if (val == 0) {
            ret = 0x80120000;
            ret |= 3;
        } else if (c == 'F') {
            ret = val | 0x100;
        } else if (c == 'R') {
            register u32 tmp = val;
            ret = tmp;
        } else {
            ret = 0x80120000;
            ret |= 3;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000F72C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_000103FC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000F934);
#endif

#if FW_VERSION == 100
s32 func_0000F9A8(s32 arg0) {
    s32 sp4;
    sp4 = sceKernelCreateVpl("sceLibSysfile", 2, 0U, arg0 + 0x100, NULL);
    return sp4;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000F9A8);
#endif

#if FW_VERSION == 100
void func_0000F9FC(s32 arg0) {
    if (arg0 > 0) {
        sceKernelDeleteVpl(arg0);
    }
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000F9FC);
#endif

#if FW_VERSION == 100
s32 func_0000FA38(s32 arg0) {
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    spC = arg0 + 0x20;
    sp4 = func_0000F9A8(spC);
    if (sp4 < 0) {
        sp18 = 0;
    } else {
        sp8 = sceKernelTryAllocateVpl(sp4, (u32) spC, &sp10);
        if (sp8 < 0) {
            sp10 = 0;
        } else {
            sp14 = sp10;
            func_0000FD64(sp14, (s32) &D_000122F8);
            M2C_AT(sp14, s32, 0x4) = sp4;
            sp10 += 0x20;
        }
        sp18 = sp10;
    }
    return sp18;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000FA38);
#endif

#if FW_VERSION == 100
s32 func_0000FAF4(void *arg0) {
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    spC = (s32) (arg0 - 0x20);
    if (func_0000FE38(spC, (s32) &D_000122F8) != 0) {
        sp10 = -1;
    } else {
        sp4 = M2C_AT(spC, s32, 0x4);
        arg0 -= 0x20;
        sp8 = sceKernelFreeVpl(sp4, arg0);
        func_0000F9FC(sp4);
        sp10 = sp8;
    }
    return sp10;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000FAF4);
#endif

#if FW_VERSION == 100
u8 *func_0000FB88(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *spC;
    u8 *sp10;
    spC = arg0;
    sp10 = arg1;
    while (--arg2 != -1) {
        *spC++ = *sp10++;
    }
    return arg0;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000FB88);
#endif

#if FW_VERSION == 100
u8 *func_0000FC1C(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *spC;
    spC = arg0;
    while (--arg2 != -1) {
        *spC++ = (u8) arg1;
    }
    return arg0;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000FC1C);
#endif

#if FW_VERSION == 100
s32 func_0000FC94(s8 *arg0, s8 *arg1, s32 arg2) {
    s8 *spC;
    s8 *sp10;
    spC = arg0;
    sp10 = arg1;
    while (--arg2 != -1) {
        if (*spC > *sp10) {
            return 1;
        }
        if (*spC < *sp10) {
            return -1;
        }
        spC += 1;
        sp10 += 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000FC94);
#endif

#if FW_VERSION == 100
s8 *func_0000FD64(s8 *arg0, s8 *arg1) {
    s8 *sp8;
    sp8 = arg0;
    while ((*sp8++ = *arg1++) != 0) {
    }
    return arg0;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000FD64);
#endif

#if FW_VERSION == 100
s32 func_0000FDD8(s8 *arg0) {
    s32 sp4;
    sp4 = 0;
    while (*arg0++ != 0) {
        sp4 += 1;
    }
    return sp4;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000FDD8);
#endif

#if FW_VERSION == 100
s32 func_0000FE38(u8 *arg0, u8 *arg1) {
    u8 *sp8;
    u8 *spC;
    s32 sp10;
    s32 sp14;
    sp8 = arg0;
    spC = arg1;
loop_1:
    sp10 = *sp8 - *spC;
    if (sp10 != 0) {
        sp14 = sp10;
    } else if (*sp8 == 0) {
        sp14 = 0;
    } else {
        sp8 += 1;
        spC += 1;
        goto loop_1;
    }
    return sp14;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000FE38);
#endif

#if FW_VERSION == 100
const void *func_0000FED4(const void *key, const void *base0, s32 nmemb, s32 size, s32 (*compar)(const void *, const void *)) {
    const u8 *base;
    s32 lim;
    s32 cmp;
    const u8 *p;
    lim = (s32) base0;
    base = (const u8 *) lim;
    for (lim = nmemb; lim != 0; lim >>= 1) {
        p = base + (lim >> 1) * size;
        cmp = compar(key, p);
        if (cmp == 0) {
            return p;
        }
        if (cmp > 0) {
            base = p + size;
            lim--;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000FED4);
#endif

#if FW_VERSION == 100
void func_0000FFC4(u8 *arg0, u8 *arg1, u32 arg2) {
    u8 *spC;
    u8 *sp10;
    u32 sp14;
    spC = arg0;
    sp10 = arg1;
    for (sp14 = 0; sp14 < arg2; sp14 += 1) {
        spC[sp14] ^= sp10[sp14];
        sp10[sp14] ^= spC[sp14];
        spC[sp14] ^= sp10[sp14];
    }
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000FFC4);
#endif

#if FW_VERSION == 100
void func_000100C8(void *arg0, u32 arg1, s32 arg2, s32 (*arg3)(const void *, const void *)) {
    u32 sp10;
    s32 sp14;
    s32 sp18;
    u32 sp1C;
    u8 *sp20;
    sp20 = (u8 *) arg0;
    for (sp1C = arg1 >> 1; sp1C != 0; sp1C = sp1C >> 1) {
        for (sp10 = sp1C; sp10 < arg1; sp10 += 1) {
            for (sp14 = sp10 - sp1C; sp14 >= 0; sp14 -= sp1C) {
                sp18 = sp14 + sp1C;
                if (arg3(sp20 + sp14 * arg2, sp20 + sp18 * arg2) <= 0) {
                    break;
                }
                func_0000FFC4(sp20 + sp14 * arg2, sp20 + sp18 * arg2, arg2);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_000100C8);
#endif

#if FW_VERSION == 100
void func_00010238(void *arg0, u32 arg1, s32 arg2, s32 (*arg3)(const void *, const void *)) {
    u8 *sp10;
    u8 *sp14;
    u8 *sp18;
    u32 sp1C;
    u32 sp20;
    sp10 = (u8 *) arg0;
    sp18 = sp10 + arg2;
    sp20 = 0;
    if (arg1 < 2U) {
        return;
    }
    if (arg1 == 2) {
        if (arg3(sp10, sp18) > 0) {
            func_0000FFC4(sp10, sp18, arg2);
        }
    } else {
        func_0000FFC4(sp10, ((arg1 >> 1) * arg2) + sp10, arg2);
        sp14 = sp10;
        for (sp1C = 1; sp1C < arg1; sp1C += 1) {
            if (arg3(sp18, sp10) < 0) {
                sp20 += 1;
                sp14 = sp14 + arg2;
                if (sp18 != sp14) {
                    func_0000FFC4(sp18, sp14, arg2);
                }
            }
            sp18 += arg2;
        }
        if (sp14 != sp10) {
            func_0000FFC4(sp10, sp14, arg2);
        }
        func_00010238(sp10, sp20, arg2, arg3);
        func_00010238(sp14 + arg2, (arg1 - sp20) - 1, arg2, arg3);
    }
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_00010238);
#endif
