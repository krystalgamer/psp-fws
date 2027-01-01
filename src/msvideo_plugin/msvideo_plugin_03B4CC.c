/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003B4CC);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003B51C(u8 *a, u8 *o) {
    u8 *p;
    if (*(s32 *) (a + 0x10) != 0x76696465) return 4;
    *(s32 *) o = *(s32 *) (a + 4);
    *(s32 *) (o + 4) = 0;
    *(s32 *) (o + 8) = *(s32 *) (a + 0x14);
    p = *(u8 **) (a + 0x20);
    *(s32 *) (o + 0xC) = *(s32 *) (p + 4);
    *(u16 *) (o + 0x18) = *(u16 *) (p + 0x10);
    *(s32 *) (o + 0x10) = *(s32 *) (p + 0x14);
    *(u16 *) (o + 0x1A) = *(u16 *) (p + 0x12);
    *(s32 *) (o + 0x14) = *(s32 *) (p + 0x18);
    func_0003A288((s32) (o + 0x1C), (s32) (p + 0x22), 0x20);
    *(u16 *) (o + 0x3C) = *(u16 *) (p + 0x42);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003B51C);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003B51C(u8 *a, u8 *o);

extern "C" s32 func_0003B5BC(void *a0, u8 *a1) {
    u8 buf[0x48];
    s32 r = func_0003B51C(a0, buf);
    if (r == 0) {
        *(s32 *)(a1 + 0) = *(s32 *)(buf + 0);
        *(s32 *)(a1 + 4) = *(s32 *)(buf + 8);
        *(u16 *)(a1 + 8) = *(u16 *)(buf + 0x18);
        *(u16 *)(a1 + 0xA) = *(u16 *)(buf + 0x1A);
        *(s32 *)(a1 + 0xC) = *(s32 *)(buf + 0x10);
        *(s32 *)(a1 + 0x10) = *(s32 *)(buf + 0x14);
    }
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003B5BC);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003B618(char *a0, u16 *a1, s32 *a2) {
    char *s;
    if (*(s32 *)(a0 + 0x10) != 0x736F756E) return 4;
    a2[0] = *(s32 *)(a0 + 4);
    s32 r = 0;
    a2[1] = 0;
    a2[2] = *(s32 *)(a0 + 0x14);
    s = *(char **)(a0 + 0x20);
    a2[3] = *(s32 *)(s + 4);
    *(u16 *)(a2 + 4) = *(u16 *)(s + 8);
    a2[5] = *(s32 *)(s + 0x10);
    a2[6] = *(s32 *)(s + 0x14);
    *(u16 *)((char *)a2 + 0x12) = *(u16 *)(s + 0xA);
    a2[7] = *(s32 *)(s + 0x20);
    if (a1 != 0) *a1 = *(u16 *)s;
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003B618);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003B68C(void *a0, u8 *a1) {
    u8 buf[0x20];
    s32 r = func_0003B618((char *) a0, 0, (s32 *) buf);
    if (r == 0) {
        *(s32 *)(a1 + 0) = *(s32 *)(buf + 0);
        *(s32 *)(a1 + 4) = *(s32 *)(buf + 8);
        *(u16 *)(a1 + 8) = *(u16 *)(buf + 0x10);
        *(s32 *)(a1 + 0xC) = *(s32 *)(buf + 0x14);
    }
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003B68C);
#endif

#if FW_VERSION < 201
s32 func_0003B6DC(s32 arg0, s32 *arg1) {
    s32 p = *(s32 *) (arg0 + 0x24);
    if (p == 0) {
        *arg1 = 0;
    } else {
        u32 v = *(u32 *) p;
        if (v >= 0xC) {
            *arg1 = v - 0xC;
        } else {
            *arg1 = 0;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003B6DC);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002E820(u8 *a0, void *a1) {
    s32 r = 0x2003;
    u8 *o = *(u8 **)(a0 + 0x24);
    if (o != 0) {
        u32 n = *(u32 *)o;
        if (n >= 0xC) {
            void *p = *(void **)(o + 0xC);
            if (__builtin_expect(p != 0, 0)) {
                func_0003A288((s32) a1, (s32) p, (s32) (n - 0xC));
                r = 0;
            }
        }
    }
    return r;
}

s32 func_0002E878(VideoStateObj *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {
        (*(void **)(arg1)) = 0;
    } else {
        (*(void **)(arg1)) = (s32) (sce_paf_private_strlen(temp_v0) + 1);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_0003B708(struct Unk_func_00039854_0 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a3;
    u32 temp_a2;
    struct Unk_func_0003B708_temp_v1 *temp_v1;

    var_a3 = 0x2003;
    temp_v1 = arg0->unk28;
    if (temp_v1 != NULL) {
        temp_a2 = temp_v1->unk0;
        if (temp_a2 >= 0xCU) {
            temp_v0 = temp_v1->unkC;
            if (temp_v0 != 0) {
                func_0003A288(arg1, temp_v0, temp_a2 - 0xC);
                var_a3 = 0;
            }
        }
    }
    return var_a3;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003B760);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003B7D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003B864);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003B8F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003B9A4);

s32 func_0003BA50(struct Unk_func_0003996C_0 *arg0, s32 *arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unkC;
    if (temp_v0 == 0) {
        *arg1 = 0;
    } else {
        *arg1 = sce_paf_private_strlen(temp_v0) + 1;
    }
    return 0;
}
#endif

#if FW_VERSION < 280
s32 func_0003BA98(s32 a, s32 b) {
    s32 r = 9;
    char *s = *(char **)(a + 0xC);
    if (s) {
        sce_paf_private_strcpy((char *)b, s);
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION < 201
struct MetaItem3BAD0 {
    u16 size;
    u16 unk2;
    u32 type;
    u32 lang;           /* packed ISO 639-2 code, 0x55C4 = "und" */
    void *data;
};

struct MetaTable3BAD0 {
    u32 present;
    u32 unk4;
    u16 count;
    u16 unkA;
    u32 unkC;
    MetaItem3BAD0 *items;
};

struct Meta3BAD0 {
    u8 pad0[0x2C];
    MetaTable3BAD0 table;
};

struct MsvFile3BAD0 {
    u8 pad0[0x288];
    Meta3BAD0 *meta;
};

/* read the two big-endian words of the type 10 metadata item */
extern "C" s32 func_0003BAD0(MsvFile3BAD0 *file, u32 *out0, u32 *out1, s32 kind) {
    if (kind == 5) {
        Meta3BAD0 *meta = file->meta;
        if (meta == NULL) {
            return 0x2003;
        }
        if (meta->table.present == 0) {
            return 0x2003;
        }
        MetaTable3BAD0 *table = &meta->table;
        for (u32 i = 0; i < table->count; i++) {
            MetaItem3BAD0 *item = &table->items[i];
            if (item->type == 0xA && item->size == 0x12 && item->lang == 0x55C4 && item->data != NULL) {
                u8 buf[8];
                func_0003A288((s32)buf, (s32)item->data, 8);
                *out0 = (buf[0] << 24) + (buf[1] << 16) + (buf[2] << 8) + buf[3];
                *out1 = (buf[4] << 24) + (buf[5] << 16) + (buf[6] << 8) + buf[7];
                return 0;
            }
        }
        return 0x2003;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003BAD0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00024604);
#endif

#if FW_VERSION < 201
struct Item3BBF8 { u16 f0; u16 f2; u32 f4; u16 f8; u16 fA; u32 fC; };
struct Tab3BBF8 { u32 f0; u32 f4; u16 f8; u16 fA; u32 fC; Item3BBF8 *f10; };

extern "C" s32 func_0003BBF8(void **a0, void *a1, u32 f4, u16 f8, u16 fA, Item3BBF8 **outItem, u16 *out0) {
    Tab3BBF8 *tab;
    if (a1 != 0) {
        a1 = *(void **)((u8 *) a1 + 0x288);
        if (a1 == 0) return 0x2002;
        if (*(u32 *)((u8 *) a1 + 0x2C) == 0) return 0x2002;
        tab = (Tab3BBF8 *)((u8 *) a1 + 0x2C);
    } else {
        u8 *p = (u8 *) *a0;
        if (*(u32 *) p == 0) return 0x2003;
        void *u = *(void **)(p + 0x94);
        if (u == 0) return 0x2002;
        if (*(u32 *)((u8 *) u + 0x2C) == 0) return 0x2002;
        tab = (Tab3BBF8 *)((u8 *) u + 0x2C);
    }
    for (u32 i = 0; i < tab->f8; i++) {
        Item3BBF8 *it = &tab->f10[i];
        if (it->f4 == f4 && it->f8 == f8 && it->fA == fA) {
            *outItem = it;
            *out0 = it->f0 - 0xA;
            return 0;
        }
    }
    return 0x2002;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003BBF8);
#endif

#if FW_VERSION < 201
s32 func_0002EAE4(u16 *a0, s32 a1) {
    if (a0[0] > 10) func_0003A288(a1, *(s32 *)((s32)a0 + 0xC), a0[0] - 10);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_0003BCD8(struct Unk_func_00039A48_0 *arg0, s32 arg1) {
    s32 var_a2;
    u16 temp_v1;

    var_a2 = 0x2003;
    temp_v1 = arg0->unk0;
    if (temp_v1 >= 0xAU) {
        if (temp_v1 != 0xA) {
            func_0003A288(arg1, arg0->unkC, temp_v1 - 0xA);
        }
        var_a2 = 0;
    }
    return var_a2;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003BD20(void **a0, void *a1, u32 *out) {
    Tab3BBF8 *tab;
    if (a1 != 0) {
        a1 = *(void **)((u8 *) a1 + 0x288);
        if (a1 == 0) { *out = 0; return 0; }
        if (*(u32 *)((u8 *) a1 + 0x2C) == 0) { *out = 0; return 0; }
        tab = (Tab3BBF8 *)((u8 *) a1 + 0x2C);
    } else {
        u8 *p = (u8 *) *a0;
        if (*(u32 *) p == 0) return 0x2003;
        void *u = *(void **)(p + 0x94);
        if (u == 0) { *out = 0; return 0; }
        if (*(u32 *)((u8 *) u + 0x2C) == 0) { *out = 0; return 0; }
        tab = (Tab3BBF8 *)((u8 *) u + 0x2C);
    }
    *out = tab->f8;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003BD20);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003BD84(void **a0, void *a1, u32 idx, u32 *outItem, u32 *out4, u16 *out8, u16 *outA, u16 *out0) {
    Tab3BBF8 *tab;
    if (a1 != 0) {
        a1 = *(void **)((u8 *) a1 + 0x288);
        if (a1 == 0) return 0x2002;
        if (*(u32 *)((u8 *) a1 + 0x2C) == 0) return 0x2002;
        tab = (Tab3BBF8 *)((u8 *) a1 + 0x2C);
    } else {
        u8 *p = (u8 *) *a0;
        if (*(u32 *) p == 0) return 0x2003;
        void *u = *(void **)(p + 0x94);
        if (u == 0) return 0x2002;
        if (*(u32 *)((u8 *) u + 0x2C) == 0) return 0x2002;
        tab = (Tab3BBF8 *)((u8 *) u + 0x2C);
    }
    if (idx == 0) return 6;
    if (idx > tab->f8) return 0x2002;
    u32 i = idx - 1;
    Item3BBF8 *it = (Item3BBF8 *)((u8 *) tab->f10 + (i << 4));
    *outItem = (u32) it;
    *out8 = it->f8;
    *outA = it->fA;
    *out4 = it->f4;
    *out0 = it->f0 - 0xA;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003BD84);
#endif

#if FW_VERSION < 201
struct Item3BE3C { u32 f0; u32 f4; u16 f8; u16 fA; char fC[0x20]; };
struct Tab3BE3C { u32 f0; u32 f4; u16 f8; u16 fA; u32 fC; Item3BE3C *f10; };

extern "C" s32 func_0003BE3C(void **a0, void *a1, u32 f4, u16 *out8, u16 *outA, char *outStr) {
    Tab3BE3C *tab;
    if (a1 != 0) {
        a1 = *(void **)((u8 *) a1 + 0x288);
        if (a1 == 0) return 0x2002;
        if (*(u32 *)((u8 *) a1 + 0x18) == 0) return 0x2002;
        tab = (Tab3BE3C *)((u8 *) a1 + 0x18);
    } else {
        u8 *p = (u8 *) *a0;
        if (*(u32 *) p == 0) return 0x2003;
        void *u = *(void **)(p + 0x94);
        if (u == 0) return 0x2002;
        if (*(u32 *)((u8 *) u + 0x18) == 0) return 0x2002;
        tab = (Tab3BE3C *)((u8 *) u + 0x18);
    }
    for (u32 i = 0; i < tab->f8; i++) {
        Item3BE3C *it = &tab->f10[i];
        if (it->f4 == f4) {
            *out8 = it->f8;
            *outA = it->fA;
            u32 len = sce_paf_private_strlen(it->fC);
            if (len >= 0x20) {
                func_0003A288((s32) outStr, (s32) it->fC, 0x1F);
                outStr[0x1F] = 0;
            } else if (len != 0) {
                func_0003A288((s32) outStr, (s32) it->fC, (s32) (len + 1));
            }
            return 0;
        }
    }
    return 0x2002;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003BE3C);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003BF60(void **a0, void *a1, u32 idx, u32 *out4, u16 *out8, u16 *outA, char *outStr) {
    Tab3BE3C *tab;
    if (a1 != 0) {
        a1 = *(void **)((u8 *) a1 + 0x288);
        if (a1 == 0) return 0x2002;
        if (*(u32 *)((u8 *) a1 + 0x18) == 0) return 0x2002;
        tab = (Tab3BE3C *)((u8 *) a1 + 0x18);
    } else {
        u8 *p = (u8 *) *a0;
        if (*(u32 *) p == 0) return 0x2003;
        void *u = *(void **)(p + 0x94);
        if (u == 0) return 0x2002;
        if (*(u32 *)((u8 *) u + 0x18) == 0) return 0x2002;
        tab = (Tab3BE3C *)((u8 *) u + 0x18);
    }
    if (idx == 0) return 6;
    if (idx > tab->f8) return 0x2002;
    u32 i = idx - 1;
    Item3BE3C *it = (Item3BE3C *)(i * sizeof(Item3BE3C) + (u32) tab->f10);
    *out8 = it->f8;
    *out4 = it->f4;
    *outA = it->fA;
    u32 len = sce_paf_private_strlen(it->fC);
    if (len >= 0x20) {
        func_0003A288((s32) outStr, (s32) tab->f10[i].fC, 0x1F);
        outStr[0x1F] = 0;
    } else if (len != 0) {
        func_0003A288((s32) outStr, (s32) tab->f10[i].fC, (s32) (len + 1));
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003BF60);
#endif

#if FW_VERSION < 201
s32 func_0003C088(s32 *a0, u32 a1, s32 *out) {
    s32 o = a0[0];
    if (*(s32 *)(o + 0x98) == 0) return 0x2003;
    if (a1 == 0) return 6;
    u32 n = *(u32 *)(o + 0xB8);
    if (n == 0) return 0x2002;
    if (n < a1) return 0x2002;
    s32 *p = (s32 *)(*(s32 *)(o + 0xC4) + a1 * 0x2C - 0x2C);
    out[0] = p[3]; out[1] = p[4]; out[2] = p[5]; out[3] = p[6];
    out[4] = p[7]; out[5] = p[8]; out[6] = p[9]; out[7] = p[10];
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003C088);
#endif

#if FW_VERSION < 201
s32 func_0003C118(s32 *a0, u32 a1, s32 *out) {
    s32 o = a0[0];
    if (*(s32 *)(o + 0x98) == 0) return 0x2003;
    if (a1 == 0) return 6;
    u32 n = *(u32 *)(o + 0xBC);
    if (n == 0) return 0x2002;
    if (n < a1) return 0x2002;
    s32 *p = (s32 *)(*(s32 *)(o + 0xC8) + a1 * 0x34 - 0x34);
    out[0] = p[3]; out[1] = p[4]; out[2] = p[5]; out[3] = p[6];
    out[4] = p[7]; out[5] = p[8]; out[6] = p[9]; out[7] = p[10]; out[8] = p[11]; out[9] = p[12];
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003C118);
#endif

#if FW_VERSION < 201
s32 func_0002EF90(s32 *a0, s32 *a1) {
    s32 o = a0[0];
    if (*(s32 *)(o + 0x98) == 0) return 0x2003;
    if (*(s32 *)(o + 0xB4) == 0) return 0x2002;
    *a1 = *(s32 *)(*(s32 *)(o + 0xC0) + 0xC);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003C1B8);
#endif

#if FW_VERSION == 201
s32 func_0003C1B8(void **arg0, s32 *arg1) {
    s32 var_a2;
    struct Unk_func_0003C1B8_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    var_a2 = 0x2003;
    if (temp_a0->unkA0 != 0) {
        var_a2 = 0x2002;
        if (temp_a0->unkBC != 0) {
            var_a2 = 0;
            *arg1 = temp_a0->unkC8->unkC;
        }
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00024C24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00024C70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00024C9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00024D4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00024D98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00024E0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00024E88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00024F24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00024FB4);
#endif

#if FW_VERSION < 201
struct P3C1EC { u8 p0[0x20]; u8 b20; u8 b21; u8 b22; u8 p23[5]; s32 w28; s32 w2C; s32 w30; u8 p34[4]; s32 w38; };
struct V3C1EC { s32 w0; P3C1EC *p; };
struct R3C1EC { u8 b0; u8 b1; u8 p2[2]; s32 w4; s32 w8; s32 wC; s32 w10; };
struct O3C1EC { u8 p0[0x24]; s32 *w24; };
extern "C" s32 func_0005C228(s32, s32, s32 **);

extern "C" s32 func_0003C1EC(O3C1EC *o, R3C1EC *out) {
    V3C1EC *v;
    s32 ret;
    s32 t;
    P3C1EC *p;
    V3C1EC *vv;
    if (o->w24 == 0) {
        ret = 0x2003;
        goto out;
    }
    t = func_0005C228(o->w24[0] - 0xC, o->w24[3], (s32 **) &v);
    if (t != 0) {
        ret = 0x2003;
        goto out;
    }
    vv = v;
    p = vv->p;
    if (p->b20 == 0) {
        ret = 0x2003;
        goto out;
    }
    out->b0 = p->b21;
    out->b1 = p->b22;
    out->w4 = p->w28;
    out->w8 = p->w2C;
    out->wC = p->w30;
    out->w10 = p->w38;
    func_0005C178((Unk_func_0005C178_0 *) vv);
    ret = 0;
out:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003C1EC);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0005C228(s32, s32, s32 **);

extern "C" s32 func_0003C284(s32 a0, s32 a1) {
    s32 *sp;
    s32 *o = *(s32 **)(a0 + 0x24);
    if (o == 0) return 0x2003;
    if (func_0005C228(o[0] - 0xC, o[3], &sp) != 0) return 0x2003;
    u8 *p = (u8 *)sp[1];
    if (p[0x20] == 0) return 0x2003;
    func_0003A288(a1, *(s32 *)(p + 0x34), *(s32 *)(p + 0x38));
    func_0005C178((struct Unk_func_0005C178_0 *) sp);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003C284);
#endif

#if FW_VERSION < 201
struct Obj2F36C;
extern "C" {
s32 func_0002F36C(Obj2F36C *);
s32 func_00033DBC(void *, u32);
void func_0003E654(void *, u32 *, s32);
s32 func_000491EC(void *, void *);
s32 func_0003C704(u32 *, u32 *, u32);
void func_0003EF80(void *, u32);
}

struct MsvStblBox {
    u32 size;
    u32 tag;
    u8 pad8[0xF4];
    u8 flagFC;
    u8 padFD[7];
    u32 trak;
};

struct Mvex2F36C;
struct Tfhd3D464;
struct ChunkInfo3CE2C;
struct Obj2F36C {
    u8 pad00[8];
    u32 trackCount;
    u8 pad0C[0x78];
    Mvex2F36C *mvex;
    s32 Method_2F36C();
    s32 Method_3D464(Tfhd3D464 *tfhd, u32 trackIdx, u32 chunkIdx, ChunkInfo3CE2C *chunks);
};
#endif

#if FW_VERSION < 152
extern "C" s32 func_0002F0D4(Obj2F36C *arg0, u32 *arg1, void *arg2) {
    u32 i;
    u32 j;
    s32 ret;
    if (arg0 == 0) {
        return 0x500F;
    }
    if (arg0->mvex == 0) {
        if (func_0002F36C(arg0) != 0) {
            return 1;
        }
    }
    void **arr = (void **)func_00041908(arg0->trackCount * 4);
    if (arr == 0) {
        return 1;
    }
    for (i = 0; i < arg0->trackCount; i++) {
        u8 *trak = (u8 *)func_00042278(arg0, i);
        MsvStblBox *stbl = (MsvStblBox *)func_00041908(0x10C);
        if (stbl == 0) {
            for (j = 0; j < i; j++) {
                func_00033DBC(&arr[j], 0x7374626C);
            }
            func_00041C08(arr);
            return 1;
        }
        stbl->size = 8;
        stbl->tag = 0x7374626C;
        stbl->trak = (u32)func_00042278(arg0, i);
        u32 tmp;
        func_0003E654(trak + 0x178, &tmp, 0);
        if (tmp < arg1[i]) {
            arg1[i] = tmp;
        }
        func_000491EC(stbl, arg2);
        stbl->flagFC = 1;
        ret = func_0003C704((u32 *)(trak + 0x178), (u32 *)stbl, arg1[i]);
        if (ret != 0) {
            for (j = 0; j < i; j++) {
                func_00033DBC(&arr[j], 0x7374626C);
            }
            func_00033DBC(stbl, 0x7374626C);
            func_00041C08(arr);
            return ret;
        }
        arr[i] = stbl;
    }
    for (i = 0; i < arg0->trackCount; i++) {
        u8 *trak = (u8 *)func_00042278(arg0, i);
        *(void **)(trak + 0x284) = arr[i];
    }
    func_00041C08(arr);
    for (i = 0; i < arg0->trackCount; i++) {
        if (arg1[i] != 0) {
            u8 *trak = (u8 *)func_00042278(arg0, i);
            func_0003EF80(trak + 0x178, arg1[i] - 1);
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
struct Trex2F36C {
    s32 size;
    u32 type;
    u8 f08;
    u8 pad09[3];
    s32 trackId;
    s32 f10;
    u32 f14;
    u32 f18;
    s32 f1C;
    u32 f20;
};

struct Mvex2F36C {
    s32 size;
    u32 type;
    u8 pad08[0x10];
    s32 count;
    Trex2F36C *trex[127];
};

struct Track2F36C {
    u8 pad00[0x20];
    s32 trackId;
    u8 pad24[0x154];
    u8 f178[4];
};

extern "C" void *func_00041908(s32);
extern "C" s32 func_00033DBC(void *, u32);
extern "C" s32 func_0004D2A4(void *, s32, u32 *);
#endif

#if FW_VERSION < 152
s32 Obj2F36C::Method_2F36C() {
    if (this == 0) {
        return 0x500F;
    }
    Mvex2F36C *mvex = (Mvex2F36C *) func_00041908(0x218);
    this->mvex = mvex;
    if (mvex == 0) {
        return 1;
    }
    mvex->size = 8;
    mvex->type = 0x6D766578;
    for (u32 i = 0; i < this->trackCount; i++) {
        Track2F36C *tr = (Track2F36C *) func_00042278((s32) this, i);
        Trex2F36C *trex = (Trex2F36C *) func_00041908(0x24);
        if (trex == 0) {
            func_00033DBC(&this->mvex, 0x6D766578);
            return 1;
        }
        trex->size = 0x24;
        trex->type = 0x74726578;
        trex->f08 = 0;
        trex->trackId = tr->trackId;
        trex->f10 = 1;
        u32 dur;
        if (func_0004B988((s32) tr->f178, 0, (s32) &dur, 0) == 0) {
            trex->f14 = dur;
        } else {
            trex->f14 = 0;
        }
        u32 sz;
        func_0004D2A4(tr->f178, 0, &sz);
        trex->f18 = sz;
        s32 a, b;
        if (func_0004D24C((s32) tr->f178, &a, &b) == 0 && a != 0) {
            trex->f20 = 0x10000;
        } else {
            trex->f20 = 0;
        }
        if (this->mvex->trex[i] != 0) {
            func_00033DBC(&this->mvex->trex[i], 0x74726578);
        }
        this->mvex->count++;
        this->mvex->trex[i] = trex;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003C2FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003C53C);
#endif

#if FW_VERSION < 201
struct Info3C704 {
    u32 w0;
    u32 w4;
    u32 w8;
    u32 wC;
    u32 w10;
    u32 w14;
    u32 w18;
    u32 w1C;
    u32 w20;
};

extern "C" {
s32 func_0003DF58(void *, u32, u32, Info3C704 *, u32);
s32 func_00049814(void *, u32, u32, u32, u32, s32, u32, u32);
s32 func_00049F08(void *, u32);
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0002F0D4(Obj2F36C *arg0, u32 *arg1, void *arg2) {
    u32 i;
    u32 j;
    s32 ret;
    if (arg0 == 0) {
        return 0x500F;
    }
    if (arg0->mvex == 0) {
        if (func_0002F36C(arg0) != 0) {
            return 1;
        }
    }
    void **arr = (void **)func_00041908(arg0->trackCount * 4);
    if (arr == 0) {
        return 1;
    }
    for (i = 0; i < arg0->trackCount; i++) {
        u8 *trak = (u8 *)func_00042278(arg0, i);
        MsvStblBox *stbl = (MsvStblBox *)func_00041908(0x10C);
        if (stbl == 0) {
            for (j = 0; j < i; j++) {
                func_00033DBC(&arr[j], 0x7374626C);
            }
            func_00041C08(arr);
            return 1;
        }
        stbl->size = 8;
        stbl->tag = 0x7374626C;
        stbl->trak = (u32)func_00042278(arg0, i);
        u32 tmp;
        func_0003E654(trak + 0x178, &tmp, 0);
        if (tmp < arg1[i]) {
            arg1[i] = tmp;
        }
        func_000491EC(stbl, arg2);
        stbl->flagFC = 1;
        ret = func_0003C704((u32 *)(trak + 0x178), (u32 *)stbl, arg1[i]);
        if (ret != 0) {
            for (j = 0; j < i; j++) {
                func_00033DBC(&arr[j], 0x7374626C);
            }
            func_00033DBC(stbl, 0x7374626C);
            func_00041C08(arr);
            return ret;
        }
        arr[i] = stbl;
    }
    for (i = 0; i < arg0->trackCount; i++) {
        u8 *trak = (u8 *)func_00042278(arg0, i);
        *(void **)(trak + 0x284) = arr[i];
    }
    func_00041C08(arr);
    for (i = 0; i < arg0->trackCount; i++) {
        if (arg1[i] != 0) {
            u8 *trak = (u8 *)func_00042278(arg0, i);
            func_0003EF80(trak + 0x178, arg1[i] - 1);
        }
    }
    return 0;
}

/* drops the entry a track has already (name inferred) */
static inline void FreeTrex2F36C(Mvex2F36C *mvex, u32 i) {
    u32 type = 0x74726578;
    if (mvex->trex[i] != 0) {
        func_00033DBC(&mvex->trex[i], type);
    }
}

s32 Obj2F36C::Method_2F36C() {
    if (this == 0) {
        return 0x500F;
    }
    Mvex2F36C *mvex = (Mvex2F36C *) func_00041908(0x218);
    this->mvex = mvex;
    if (mvex == 0) {
        return 1;
    }
    mvex->size = 8;
    mvex->type = 0x6D766578;
    for (u32 i = 0; i < this->trackCount; i++) {
        Track2F36C *tr = (Track2F36C *) func_00042278((s32) this, i);
        Trex2F36C *trex = (Trex2F36C *) func_00041908(0x24);
        if (trex == 0) {
            func_00033DBC(&this->mvex, 0x6D766578);
            return 1;
        }
        trex->size = 0x24;
        trex->type = 0x74726578;
        trex->f08 = 0;
        trex->trackId = tr->trackId;
        trex->f10 = 1;
        u32 dur;
        if (func_0004B988((s32) tr->f178, 0, (s32) &dur, 0) == 0) {
            trex->f14 = dur;
        } else {
            trex->f14 = 0;
        }
        u32 sz;
        func_0004D2A4(tr->f178, 0, &sz);
        trex->f18 = sz;
        s32 a, b;
        if (func_0004D24C((s32) tr->f178, &a, &b) == 0) {
            if (a != 0) {
                trex->f20 = 0x10000;
            } else {
                trex->f20 = 0;
            }
        } else {
            trex->f20 = 0;
        }
        FreeTrex2F36C(this->mvex, i);
        this->mvex->count++;
        this->mvex->trex[i] = trex;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003C704(u32 *src, u32 *dst, u32 count) {
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    dst[6] = src[6];
    dst[7] = src[7];
    dst[8] = src[8];

    u32 idx = 0;
    while (idx < count) {
        Info3C704 info;
        if (func_0003DF58(src, idx, 1, &info, 0) != 0) {
            return 0x101A;
        }
        u32 n = info.w1C;
        for (u32 j = 0; j < n; j++) {
            u32 cur = idx++;
            if (j != 0) {
                if (func_0003DF58(src, cur, 0, &info, 1) != 0) {
                    return 0x101A;
                }
            }
            s32 flag;
            if (info.wC == 1) {
                flag = 0;
            } else {
                flag = 1;
            }
            s32 r = func_00049814(dst, 1, info.w8, info.w4, info.w0, flag, info.w10, info.w20);
            if (r != 0) {
                return r;
            }
        }
        func_00049F08(dst, 0);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003C704);
#endif

#if FW_VERSION < 201
struct Trun2F67C {
    u8 pad00[0x10];
    s32 f10;
    u8 pad14[0x10];
    u32 f24;
};

struct Traf2F67C {
    u8 pad00[0x18];
    s32 f18;
    u32 f1C;
    u8 pad20[0x14];
    u32 count;
};

struct Moof2F67C {
    u8 pad00[0x18];
    u32 trafCount;
    Traf2F67C *trafs[128];
};

extern "C" s32 func_0002F67C(Moof2F67C *moof, u32 base) {
    s32 ok;
    do {
        ok = 1;
        for (u32 i = 0; i < moof->trafCount; i++) {
            moof->trafs[i]->f18 = 0;
            moof->trafs[i]->f1C = base;
            for (u32 j = 0; j < moof->trafs[i]->count; j++) {
                if (func_00040020(moof->trafs[i], j)->baseOffset >= base) {
                    s32 diff = func_00040020(moof->trafs[i], j)->baseOffset - base;
                    if (diff < 0) {
                        ok = 0;
                    } else {
                        func_00040020(moof->trafs[i], j)->dataOffset = diff;
                    }
                } else {
                    u32 diff = base - func_00040020(moof->trafs[i], j)->baseOffset;
                    if (diff > 0x80000000U) {
                        ok = 0;
                    } else {
                        func_00040020(moof->trafs[i], j)->dataOffset = -(s32) diff;
                    }
                }
            }
        }
        if (!ok) {
            base = 0x80000000U;
        }
    } while (!ok);
    return 0;
}

struct Mvex2F7CC {
    u8 pad00[0x18];
    u32 count;
};

struct MoofBox;
struct Obj2F7CC {
    u8 pad00[8];
    u32 trackCount;
    u8 pad0C[0x78];
    Mvex2F7CC *mvex;
    u8 pad88[0x68];
    s32 seqNum;
    s32 Method_2F7CC(s32 *arr, MoofBox **outMoof);
};

struct MoofBox {
    s32 size;
    u32 type;
    s32 mfhdSize;
    u32 mfhdType;
    s32 f10;
    s32 seqNum;
    u32 trafCount;
    void *trafs[128];
    void *parent;
};

extern "C" void *func_00041908(s32);
extern "C" s32 func_0003CB00(Obj2F7CC *, u32, u32, void **);

s32 Obj2F7CC::Method_2F7CC(s32 *arr, MoofBox **outMoof) {
    s32 r = 7;
    MoofBox *moof;
    if (this->mvex == 0) {
        goto done;
    }
    if (__builtin_expect(this->trackCount != this->mvex->count, 0)) {
        goto done;
    }
    *outMoof = (MoofBox *) func_00041908(0x22C);
    if (*outMoof == 0) {
        r = 1;
        goto done;
    }
    moof = *outMoof;
    moof->size = 8;
    moof->type = 0x6D6F6F66;
    moof->mfhdSize = 0x10;
    moof->mfhdType = 0x6D666864;
    moof->seqNum = this->seqNum;
    for (u32 i = 0; i < this->trackCount; i++) {
        if (arr[i] != 0) {
            void *traf;
            s32 err = func_0003CB00(this, i, arr[i], &traf);
            if (err != 0) {
                func_00033DBC(&moof, 0x6D6F6F66);
                r = err;
                goto done;
            }
            u32 idx = moof->trafCount;
            moof->trafCount = idx + 1;
            moof->trafs[idx] = traf;
        }
    }
    func_0003FBA8((N3FBA8 *)moof);
    moof->parent = this;
    r = 0;
done:
    return r;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_000256A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_000257F8);
#endif

#if FW_VERSION < 201
struct ChunkInfo3CE2C {
    u32 chunk;
    u32 first;
    u32 last;
    u32 off;
    u32 size;
};

typedef struct Mp4TrexDefaults {
    u8 pad0[0x10];
    u32 descIdx;
    u32 duration;
    u32 size;
    u8 pad1C[4];
    u32 flags;
} Mp4TrexDefaults;

typedef struct Mp4MvexBox {
    u8 pad0[0x1C];
    Mp4TrexDefaults *trex[1];
} Mp4MvexBox;

typedef struct Mp4MoovBox {
    u8 pad0[0x84];
    Mp4MvexBox *mvex;
} Mp4MoovBox;

typedef struct Mp4TfhdOut {
    u32 size;
    u32 type;
    u8 version;
    u8 pad09[2];
    u8 flags;
    u32 trackId;
    u32 pad10;
    u32 baseOffset;
    u32 descIdx;
    u32 duration;
    u32 sampleSize;
    u32 sampleFlags;
} Mp4TfhdOut;

struct Traf3CB00 {
    u32 size;
    u32 type;
    Mp4TfhdOut tfhd;
    u8 pad30[0xC];
    u32 firstSample;
    u32 sampleCount;
    u32 duration;
    u8 pad48[0x14];
};
struct Trak3CB00 {
    u8 pad000[0x178];
    u8 stbl[0x124];
    u32 nextSample;             /* the first sample that is not in a fragment yet, counted from 1 */
};

extern "C" {
s32 func_0004AFE0(void *stbl, u32 sample, u32 *chunk, s32);
s32 func_0003CE2C(void *stbl, u32 firstSample, u32 firstChunk, u32 lastSample, u32 lastChunk, ChunkInfo3CE2C *chunks);
s32 func_0003D150(Mp4MoovBox *, u32 firstSample, u32 firstChunk, u32 lastSample, u32 lastChunk, u32 track, Mp4TfhdOut *, ChunkInfo3CE2C *chunks);
}

/* makes the 'traf' box of one track for the samples nextSample to end (counted from 1) */
#endif

#if FW_VERSION < 152
extern "C" s32 func_0003CB00(Obj2F7CC *moov, u32 track, u32 end, void **out) {
    u32 last;
    u32 firstChunk;
    u32 lastChunk;
    Traf3CB00 *traf;
    u32 startTime;
    u32 duration;
    u32 endTime;
    u8 *stbl = ((Trak3CB00 *) func_00042278((s32) moov, track))->stbl;
    u32 start = ((Trak3CB00 *) func_00042278((s32) moov, track))->nextSample;
    ChunkInfo3CE2C *chunks;
    s32 ret;
    u32 i;

    func_0003E654(stbl, &last, 0);
    if (last < start || end < start || end == 0) {
        return 0x101A;
    }
    if (last < end) {
        end = last;
    }
    traf = (Traf3CB00 *) func_00041908(sizeof(Traf3CB00));
    if (traf == NULL) {
        return 1;
    }
    traf->size = 8;
    traf->type = 0x74726166;
    func_0004AFE0(stbl, start - 1, &firstChunk, 0);
    func_0004AFE0(stbl, end - 1, &lastChunk, 0);
    firstChunk++;
    lastChunk++;
    chunks = (ChunkInfo3CE2C *) func_00041908((lastChunk - firstChunk + 1) * sizeof(ChunkInfo3CE2C));
    if (func_0003CE2C(stbl, start - 1, firstChunk - 1, end - 1, lastChunk - 1, chunks) != 0) {
        return 0x2003;
    }
    ret = func_0003D150((Mp4MoovBox *) moov, start - 1, firstChunk - 1, end - 1, lastChunk - 1, track, &traf->tfhd, chunks);
    if (ret != 0) {
        func_00041C08(traf);
        return ret;
    }
    for (i = 0; i < lastChunk - firstChunk + 1; i++) {
        ret = ((Obj2F36C *) moov)->Method_3D464((Tfhd3D464 *) traf, track, i, chunks);
        if (ret != 0) {
            func_00033DBC(&traf, 0x74726166);
            return ret;
        }
    }
    traf->firstSample = chunks[0].first;
    traf->sampleCount = chunks[lastChunk - firstChunk].last - chunks[0].first + 1;
    ret = func_0004BFF4((MsvObj4BFF4 *) stbl, chunks[0].first, (s32) &startTime, (s32) &duration, 0);
    s32 r2 = func_0004BFF4((MsvObj4BFF4 *) stbl, chunks[lastChunk - firstChunk].last, (s32) &endTime, (s32) &duration, 0);
    s32 r3 = func_0004B988((s32) stbl, chunks[lastChunk - firstChunk].last, (s32) &duration, 0);
    if (ret != 0 || r2 != 0 || r3 != 0) {
        func_00033DBC(&traf, 0x74726166);
        return 0x101A;
    }
    traf->duration = endTime - startTime + duration;
    func_00041C08(chunks);
    *out = traf;
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" {
s32 func_0004AB74(void *, u32, u32 *, s32);
s32 func_0004AF50(void *, u32, u32 *, s32);
s32 func_0004D318(void *, u32, u32 *);
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0003CB00(Obj2F7CC *moov, u32 track, u32 end, void **out) {
    u32 last;
    u32 firstChunk;
    u32 lastChunk;
    Traf3CB00 *traf;
    u32 startTime;
    u32 duration;
    u32 endTime;
    u8 *stbl = ((Trak3CB00 *) func_00042278((s32) moov, track))->stbl;
    u32 start = ((Trak3CB00 *) func_00042278((s32) moov, track))->nextSample;
    ChunkInfo3CE2C *chunks;
    s32 ret;
    u32 i;

    func_0003E654(stbl, &last, 0);
    if (last < start || end < start || end == 0) {
        return 0x101A;
    }
    if (last < end) {
        end = last;
    }
    traf = (Traf3CB00 *) func_00041908(sizeof(Traf3CB00));
    if (traf == NULL) {
        return 1;
    }
    traf->size = 8;
    traf->type = 0x74726166;
    func_0004AFE0(stbl, start - 1, &firstChunk, 0);
    func_0004AFE0(stbl, end - 1, &lastChunk, 0);
    firstChunk++;
    lastChunk++;
    chunks = (ChunkInfo3CE2C *) func_00041908((lastChunk - firstChunk + 1) * sizeof(ChunkInfo3CE2C));
    if (func_0003CE2C(stbl, start - 1, firstChunk - 1, end - 1, lastChunk - 1, chunks) != 0) {
        return 0x2003;
    }
    ret = func_0003D150((Mp4MoovBox *) moov, start - 1, firstChunk - 1, end - 1, lastChunk - 1, track, &traf->tfhd, chunks);
    if (ret != 0) {
        func_00041C08(traf);
        return ret;
    }
    for (i = 0; i < lastChunk - firstChunk + 1; i++) {
        ret = ((Obj2F36C *) moov)->Method_3D464((Tfhd3D464 *) traf, track, i, chunks);
        if (ret != 0) {
            func_00033DBC(&traf, 0x74726166);
            return ret;
        }
    }
    traf->firstSample = chunks[0].first;
    traf->sampleCount = chunks[lastChunk - firstChunk].last - chunks[0].first + 1;
    ret = func_0004BFF4((MsvObj4BFF4 *) stbl, chunks[0].first, (s32) &startTime, (s32) &duration, 0);
    s32 r2 = func_0004BFF4((MsvObj4BFF4 *) stbl, chunks[lastChunk - firstChunk].last, (s32) &endTime, (s32) &duration, 0);
    s32 r3 = func_0004B988((s32) stbl, chunks[lastChunk - firstChunk].last, (s32) &duration, 0);
    if (ret != 0 || r2 != 0 || r3 != 0) {
        func_00033DBC(&traf, 0x74726166);
        return 0x101A;
    }
    traf->duration = endTime - startTime + duration;
    func_00041C08(chunks);
    *out = traf;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003CB00);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003CE2C(void *arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4, ChunkInfo3CE2C *arg5) {
    u32 first_sample;
    u32 cnt;
    u32 mid_cnt;
    u32 s;
    if (arg2 == arg4) {
        if (func_0004AB74(arg0, arg4, &first_sample, 0) != 0) {
            return 0x5001;
        }
        arg5[0].chunk = arg4;
        arg5[0].first = arg1;
        arg5[0].last = arg3;
        func_0004D318(arg0, arg4, &arg5[0].off);
        for (s = first_sample; s < arg1; s++) {
            func_0004D2A4(arg0, s, &arg5[0].off);
        }
        arg5[0].size = 0;
        for (s = arg1; s <= arg3; s++) {
            func_0004D2A4(arg0, s, &arg5[0].size);
        }
    } else {
        if (func_0004AB74(arg0, arg2, &first_sample, 0) != 0) {
            return 0x5001;
        }
        if (func_0004AF50(arg0, arg2, &cnt, 0) != 0) {
            return 0x5001;
        }
        arg5[0].chunk = arg2;
        arg5[0].first = arg1;
        arg5[0].last = first_sample + cnt - 1;
        func_0004D318(arg0, arg2, &arg5[0].off);
        for (s = first_sample; s < arg1; s++) {
            func_0004D2A4(arg0, s, &arg5[0].off);
        }
        arg5[0].size = 0;
        for (s = arg1; s <= arg5[0].last; s++) {
            func_0004D2A4(arg0, s, &arg5[0].size);
        }
        for (s = 1; s <= (arg4 - arg2) - 1; s++) {
            if (func_0004AF50(arg0, s + arg2, &mid_cnt, 0) != 0) {
                return 0x5001;
            }
            arg5[s].chunk = s + arg2;
            arg5[s].first = arg5[s - 1].last + 1;
            arg5[s].last = arg5[s].first + mid_cnt - 1;
            func_0004D318(arg0, s + arg2, &arg5[s].off);
            arg5[s].size = 0;
            for (mid_cnt = arg5[s].first; mid_cnt <= arg5[s].last; mid_cnt++) {
                func_0004D2A4(arg0, mid_cnt, &arg5[s].size);
            }
        }
        arg5[arg4 - arg2].chunk = arg4;
        arg5[arg4 - arg2].first = arg5[arg4 - arg2 - 1].last + 1;
        arg5[arg4 - arg2].last = arg3;
        func_0004D318(arg0, arg4, &arg5[arg4 - arg2].off);
        arg5[arg4 - arg2].size = 0;
        for (s = arg5[arg4 - arg2].first; s <= arg3; s++) {
            func_0004D2A4(arg0, s, &arg5[arg4 - arg2].size);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003CE2C);
#endif

#if FW_VERSION < 201
typedef struct Mp4TrackInfo {
    u8 pad0[0x20];
    u32 trackId;
    u8 pad24[0x27C];
    u32 baseOffset;
} Mp4TrackInfo;
#endif

#if FW_VERSION < 152
extern "C" s32 func_0003D150(Mp4MoovBox *arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, Mp4TfhdOut *arg6, ChunkInfo3CE2C *arg7) {
    u8 flags;
    u32 desc;
    u32 dur;
    u32 sz;
    s32 sync;
    s32 dummy;
    u32 i;
    u8 *stbl = (u8 *)func_00042278(arg0, arg5) + 0x178;
    arg6->size = 0x28;
    arg6->type = 0x74666864;
    arg6->version = 0;
    flags = 0;
    arg6->trackId = func_00042278(arg0, arg5)->trackId;
    u32 min_off = arg7[0].off;
    for (i = 1; i <= arg4 - arg2; i++) {
        if (arg7[i].off < min_off) {
            min_off = arg7[i].off;
        }
    }
    arg6->baseOffset = min_off;
    arg6->baseOffset += ((Mp4TrackInfo *)func_00042278(arg0, arg5))->baseOffset;
    func_0004362C(&flags, 0, 1);
    for (i = arg2; i <= arg4; i++) {
        if (func_0004D784((s32)stbl, i, (s32)&desc, 0) != 0) {
            return 0x101A;
        }
        if (desc != arg0->mvex->trex[arg5]->descIdx) {
            if (func_0004D784((s32)stbl, arg2, (s32)&arg6->descIdx, 0) != 0) {
                return 0x101A;
            }
            func_0004362C(&flags, 1, 1);
            i = arg4 + 1;
        }
    }
    for (i = arg1; i <= arg3; i++) {
        if (func_0004B988((s32)stbl, i, (s32)&dur, 0) != 0) {
            return 0x101A;
        }
        if (dur != arg0->mvex->trex[arg5]->duration) {
            if (func_0004B988((s32)stbl, arg1, (s32)&dur, 0) != 0) {
                return 0x101A;
            }
            arg6->duration = dur;
            func_0004362C(&flags, 3, 1);
            i = arg3 + 1;
        }
    }
    for (i = arg1; i <= arg3; i++) {
        func_0004D2A4(stbl, i, &sz);
        if (sz != arg0->mvex->trex[arg5]->size) {
            func_0004D2A4(stbl, arg1, &sz);
            arg6->sampleSize = sz;
            func_0004362C(&flags, 4, 1);
            i = arg3 + 1;
        }
    }
    sync = 1;
    func_0004D24C((s32)stbl, &sync, &dummy);
    u32 sflags = (sync != 0) ? 0x10000 : 0;
    if (sflags != arg0->mvex->trex[arg5]->flags) {
        arg6->sampleFlags = sflags;
        func_0004362C(&flags, 5, 1);
    }
    arg6->flags = flags;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003D150);
#endif

#if FW_VERSION < 201
struct Tfhd3D464 {
    u8 pad0[0x13];
    u8 flags;
    u8 pad14[8];
    u32 base_data_offset;
    u32 pad20;
    u32 default_sample_duration;
    u32 default_sample_size;
};

struct Trun3D464 {
    u32 size;
    u32 type;
    u8 version;
    u8 pad9;
    u8 flagsHi;
    u8 flagsLo;
    u32 sample_count;
    s32 data_offset;
    u32 first_sample_flags;
    u8 pad18[0xC];
    u32 chunk_off;
};

struct TrunEnt3D464 {
    u32 duration;
    u32 size;
    u32 flags;
    u32 cto;
};

struct O3FEF8;
struct M3FEF8;

extern "C" {
s32 func_0004CD8C(void *, u32, u32, u32 *, u32 *, s32);
s32 func_0003FEF8(O3FEF8 *, M3FEF8 *);
}
#endif

#if FW_VERSION < 152
s32 Obj2F36C::Method_3D464(Tfhd3D464 *tfhd, u32 trackIdx, u32 chunkIdx, ChunkInfo3CE2C *chunks) {
    TrunEnt3D464 ent;
    u8 flagsLo;
    u8 flagsHi;
    s32 stts_a, stts_b;
    s32 stss_a, stss_b;
    s32 ctts_a, ctts_b;
    u32 val;
    u32 syncSample, syncIdx;
    u32 isSync;
    u32 sampleSync;

    void *stbl = (u8 *)func_00042278((s32)this, trackIdx) + 0x178;
    func_0004D224((s32)stbl, &stts_a, &stts_b);
    func_0004D24C((s32)stbl, &stss_a, &stss_b);
    func_0004D278((s32)stbl, &ctts_a, &ctts_b);

    flagsLo = 0;
    flagsHi = 0;

    u32 first = chunks[chunkIdx].first;
    u32 last = chunks[chunkIdx].last;

    Trun3D464 *trun = (Trun3D464 *)func_00041908(0x28);
    if (trun == 0) {
        return 1;
    }
    func_000328C4((VideoStateObj *)(tfhd), (s32)trun);

    trun->size = 8;
    trun->type = 0x7472756E;
    trun->version = 0;
    trun->sample_count = 0;
    trun->chunk_off = chunks[chunkIdx].off;

    if (chunks[chunkIdx].off >= tfhd->base_data_offset) {
        u32 diff = chunks[chunkIdx].off - tfhd->base_data_offset;
        if ((s32)diff < 0) {
            return 0x1018;
        }
        trun->data_offset = (s32)diff;
    } else {
        u32 diff = tfhd->base_data_offset - chunks[chunkIdx].off;
        if ((s32)diff < 0) {
            return 0x1018;
        }
        trun->data_offset = -(s32)diff;
    }

    func_0004362C(&flagsLo, 0, 1);

    u32 s;
    for (s = first; s <= last; s++) {
        if (func_0004B988((s32)stbl, s, (s32)&val, 0) != 0) {
            return 0x101A;
        }
        if (func_00043614(tfhd->flags, 3) != 0) {
            if (tfhd->default_sample_duration != val) {
                func_0004362C(&flagsHi, 0, 1);
                s = last + 1;
            }
        }
        if (func_00043614(tfhd->flags, 3) == 0) {
            if (this->mvex->trex[trackIdx]->f14 != val) {
                func_0004362C(&flagsHi, 0, 1);
                s = last + 1;
            }
        }
    }

    for (s = first; s <= last; s++) {
        func_0004D2A4(stbl, s, &val);
        if (func_00043614(tfhd->flags, 4) != 0) {
            if (tfhd->default_sample_size != val) {
                func_0004362C(&flagsHi, 1, 1);
                s = last + 1;
            }
        }
        if (func_00043614(tfhd->flags, 4) == 0) {
            if (this->mvex->trex[trackIdx]->f18 != val) {
                func_0004362C(&flagsHi, 1, 1);
                s = last + 1;
            }
        }
    }

    if (stss_a == 1) {
        if (func_0004CD8C(stbl, first, 1, &syncSample, &syncIdx, 0) == 0) {
            if (first < syncSample && syncSample <= last) {
                func_0004362C(&flagsHi, 2, 1);
            }
        }
    }

    if (stss_a == 1 && func_00043614(flagsHi, 2) == 0) {
        isSync = 0;
        if (func_0004CA9C((s32)stbl, first, (s32)&isSync, 0) == 0 && isSync == 1) {
            trun->first_sample_flags = 0;
            func_0004362C(&flagsLo, 2, 1);
        }
    }

    if (ctts_a == 1) {
        func_0004362C(&flagsHi, 3, 1);
    }

    if (flagsHi != 0) {
        u32 hasCto = 0;
        u32 i;
        for (i = 0; i < last - first + 1; i++) {
            if (func_00043614(flagsHi, 0) != 0) {
                if (func_0004B988((s32)stbl, first + i, (s32)&ent.duration, 0) != 0) {
                    return 0x101A;
                }
            }
            if (func_00043614(flagsHi, 1) != 0) {
                func_0004D2A4(stbl, first + i, &ent.size);
            }
            if (func_00043614(flagsHi, 2) != 0) {
                if (func_0004CA9C((s32)stbl, first + i, (s32)&sampleSync, 0) != 0) {
                    return 0x101A;
                }
                if (sampleSync == 1) {
                    ent.flags = 0;
                } else {
                    ent.flags = 0x10000;
                }
            }
            if (func_00043614(flagsHi, 3) != 0) {
                func_0004D830((s32)stbl, first + i, (s32)&ent.cto, 0);
                if (ent.cto != 0) {
                    hasCto = 1;
                }
            }
            if (func_0003FEF8((O3FEF8 *)trun, (M3FEF8 *)&ent) != 0) {
                return 1;
            }
        }
        if (hasCto == 0) {
            func_0004362C(&flagsHi, 3, 0);
        }
    } else {
        trun->sample_count = last - first + 1;
    }

    trun->flagsLo = flagsLo;
    trun->flagsHi = flagsHi;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003D464);
#endif

#if FW_VERSION < 152
extern "C" s32 func_0003078C(void *arg0, u32 *outMin, u32 *outMax, u32 start, u32 len) {
    s32 count;
    u32 val;
    u32 extra;
    u32 maxIdx = 0;
    u32 maxTrack = 0;
    u32 maxVal = 0;
    u32 minVal = 0xFFFFFFFF;
    u32 track = 0;
    void *stbl;
    if (*(u32 *)((u8 *)arg0 + 8) != 0) {
        do {
            u8 *tr = (u8 *) func_00042278((s32) arg0, (s32) track);
            if (*(void **)(tr + 0x284) != 0) {
                stbl = *(void **)(tr + 0x284);
            } else {
                stbl = tr + 0x178;
            }
            func_0003E788((MsvAtom21C *)stbl, &count);
            for (u32 i = 0; i < (u32) count; i++) {
                func_0004D318(stbl, i, &val);
                if (val >= start && val < start + len) {
                    continue;
                }
                if (val < minVal) {
                    minVal = val;
                }
                if (val >= maxVal) {
                    maxVal = val;
                    maxIdx = i;
                    maxTrack = track;
                }
            }
            track++;
        } while (track < *(u32 *)((u8 *)arg0 + 8));
    }
    if (minVal != 0xFFFFFFFF) {
        u8 *tr = (u8 *) func_00042278((s32) arg0, (s32) maxTrack);
        if (*(void **)(tr + 0x284) != 0) {
            stbl = *(void **)(tr + 0x284);
        } else {
            stbl = tr + 0x178;
        }
        if (func_0004BB24((s32) stbl, maxIdx, (s32) &extra, 0) != 0) {
            return 0x101A;
        }
        if (0xFFFFFFFF - maxVal < extra) {
            return 0x1018;
        }
        maxVal += extra;
    }
    *outMin = minVal;
    *outMax = maxVal;
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00026790);
#endif

#if FW_VERSION < 201
struct Trex3DC3C {
    u8 pad00[0xC];
    s32 trackId;
    u8 pad10[8];
    u32 defaultDuration;
};

struct Mvex3DC3C {
    u8 pad00[0x1C];
    Trex3DC3C *trex[127];
};

struct Traf3DC3C {
    u8 pad00[0x13];
    u8 flags3;
    s32 trackId;
    u8 pad18[0x10];
    u32 defaultDuration;
    u8 pad2C[8];
    u32 trunCount;
    Mp4TrunBox *trunHead;
    u32 firstSample;
    u32 sampleCount;
};

struct Trun3DC3C {
    u8 pad00[0xA];
    u8 flags2;
    u8 pad0B;
    u32 count;
};

struct TrunEnt3DC3C {
    u32 f00;
    u32 f04;
    u32 f08;
    u32 f0C;
};

struct Trun3DAF0 {
    u8 pad00[0x24];
    u32 f24;
};

struct Parent3DAF0 {
    u8 pad00[0x84];
    Mvex3DC3C *mvex;
};

struct Moof3DAF0 {
    u32 size;
    u32 type;
    u8 pad08[0x10];
    u32 trafCount;
    Traf3DC3C *trafs[127];
    Moof3DAF0 *next;
    Parent3DAF0 *parent;
    u32 f220;                   /* file offset of this fragment */
    s32 f224;
    u32 f228;                   /* file offset of the next fragment, or the file size */
};

struct MoofList {
    u8 pad00[0xE8];
    u32 count;
    Moof3DAF0 *head;
};

extern "C" s32 func_00043614(u8, s32);
extern "C" s32 func_00040068(void *, u32, s32 *);
extern "C" s32 func_0003DC3C(Mvex3DC3C *, Traf3DC3C *, u32, u32 *);
#endif

#if FW_VERSION == 152
extern "C" s32 func_0003D150(Mp4MoovBox *arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, Mp4TfhdOut *arg6, ChunkInfo3CE2C *arg7) {
    u8 flags;
    u32 desc;
    u32 dur;
    u32 sz;
    s32 sync;
    s32 dummy;
    u32 i;
    u8 *stbl = (u8 *)func_00042278(arg0, arg5) + 0x178;
    arg6->size = 0x28;
    arg6->type = 0x74666864;
    arg6->version = 0;
    flags = 0;
    arg6->trackId = func_00042278(arg0, arg5)->trackId;
    u32 min_off = arg7[0].off;
    for (i = 1; i <= arg4 - arg2; i++) {
        if (arg7[i].off < min_off) {
            min_off = arg7[i].off;
        }
    }
    arg6->baseOffset = min_off;
    arg6->baseOffset += ((Mp4TrackInfo *)func_00042278(arg0, arg5))->baseOffset;
    func_0004362C(&flags, 0, 1);
    for (i = arg2; i <= arg4; i++) {
        if (func_0004D784((s32)stbl, i, (s32)&desc, 0) != 0) {
            return 0x101A;
        }
        if (desc != arg0->mvex->trex[arg5]->descIdx) {
            if (func_0004D784((s32)stbl, arg2, (s32)&arg6->descIdx, 0) != 0) {
                return 0x101A;
            }
            func_0004362C(&flags, 1, 1);
            i = arg4 + 1;
        }
    }
    for (i = arg1; i <= arg3; i++) {
        if (func_0004B988((s32)stbl, i, (s32)&dur, 0) != 0) {
            return 0x101A;
        }
        if (dur != arg0->mvex->trex[arg5]->duration) {
            if (func_0004B988((s32)stbl, arg1, (s32)&dur, 0) != 0) {
                return 0x101A;
            }
            arg6->duration = dur;
            func_0004362C(&flags, 3, 1);
            i = arg3 + 1;
        }
    }
    for (i = arg1; i <= arg3; i++) {
        func_0004D2A4(stbl, i, &sz);
        if (sz != arg0->mvex->trex[arg5]->size) {
            func_0004D2A4(stbl, arg1, &sz);
            arg6->sampleSize = sz;
            func_0004362C(&flags, 4, 1);
            i = arg3 + 1;
        }
    }
    sync = 1;
    func_0004D24C((s32)stbl, &sync, &dummy);
    u32 sflags;
    if (sync == 0) {
        sflags = 0;
    } else {
        sflags = 0x10000;
    }
    if (sflags != arg0->mvex->trex[arg5]->flags) {
        arg6->sampleFlags = sflags;
        func_0004362C(&flags, 5, 1);
    }
    arg6->flags = flags;
    return 0;
}

s32 Obj2F36C::Method_3D464(Tfhd3D464 *tfhd, u32 trackIdx, u32 chunkIdx, ChunkInfo3CE2C *chunks) {
    TrunEnt3D464 ent;
    u8 flagsLo;
    u8 flagsHi;
    s32 stts_a, stts_b;
    s32 stss_a, stss_b;
    s32 ctts_a, ctts_b;
    u32 val;
    u32 syncSample, syncIdx;
    u32 isSync;
    u32 sampleSync;

    void *stbl = (u8 *)func_00042278((s32)this, trackIdx) + 0x178;
    func_0004D224((s32)stbl, &stts_a, &stts_b);
    func_0004D24C((s32)stbl, &stss_a, &stss_b);
    func_0004D278((s32)stbl, &ctts_a, &ctts_b);

    flagsLo = 0;
    flagsHi = 0;

    u32 first = chunks[chunkIdx].first;
    u32 last = chunks[chunkIdx].last;

    Trun3D464 *trun = (Trun3D464 *)func_00041908(0x28);
    if (trun == 0) {
        return 1;
    }
    func_000328C4((VideoStateObj *)(tfhd), (s32)trun);

    trun->size = 8;
    trun->type = 0x7472756E;
    trun->version = 0;
    trun->sample_count = 0;
    trun->chunk_off = chunks[chunkIdx].off;

    if (chunks[chunkIdx].off >= tfhd->base_data_offset) {
        u32 diff = chunks[chunkIdx].off - tfhd->base_data_offset;
        if ((s32)diff < 0) {
            return 0x1018;
        }
        trun->data_offset = (s32)diff;
    } else {
        u32 diff = tfhd->base_data_offset - chunks[chunkIdx].off;
        if ((s32)diff < 0) {
            return 0x1018;
        }
        trun->data_offset = -(s32)diff;
    }

    func_0004362C(&flagsLo, 0, 1);

    u32 s;
    for (s = first; s <= last; s++) {
        if (func_0004B988((s32)stbl, s, (s32)&val, 0) != 0) {
            return 0x101A;
        }
        if (func_00043614(tfhd->flags, 3) != 0) {
            if (tfhd->default_sample_duration != val) {
                func_0004362C(&flagsHi, 0, 1);
                s = last + 1;
            }
        }
        if (func_00043614(tfhd->flags, 3) == 0) {
            if (this->mvex->trex[trackIdx]->f14 != val) {
                func_0004362C(&flagsHi, 0, 1);
                s = last + 1;
            }
        }
    }

    for (s = first; s <= last; s++) {
        func_0004D2A4(stbl, s, &val);
        if (func_00043614(tfhd->flags, 4) != 0) {
            if (tfhd->default_sample_size != val) {
                func_0004362C(&flagsHi, 1, 1);
                s = last + 1;
            }
        }
        if (func_00043614(tfhd->flags, 4) == 0) {
            if (this->mvex->trex[trackIdx]->f18 != val) {
                func_0004362C(&flagsHi, 1, 1);
                s = last + 1;
            }
        }
    }

    if (stss_a == 1) {
        if (func_0004CD8C(stbl, first, 1, &syncSample, &syncIdx, 0) == 0) {
            if (first < syncSample && syncSample <= last) {
                func_0004362C(&flagsHi, 2, 1);
            }
        }
    }

    if (stss_a == 1 && func_00043614(flagsHi, 2) == 0) {
        isSync = 0;
        if (func_0004CA9C((s32)stbl, first, (s32)&isSync, 0) == 0 && isSync == 1) {
            trun->first_sample_flags = 0;
            func_0004362C(&flagsLo, 2, 1);
        }
    }

    if (ctts_a == 1) {
        func_0004362C(&flagsHi, 3, 1);
    }

    if (flagsHi != 0) {
        u32 hasCto = 0;
        u32 i;
        for (i = 0; i < last - first + 1; i++) {
            if (func_00043614(flagsHi, 0) != 0) {
                if (func_0004B988((s32)stbl, first + i, (s32)&ent.duration, 0) != 0) {
                    return 0x101A;
                }
            }
            if (func_00043614(flagsHi, 1) != 0) {
                func_0004D2A4(stbl, first + i, &ent.size);
            }
            if (func_00043614(flagsHi, 2) != 0) {
                if (func_0004CA9C((s32)stbl, first + i, (s32)&sampleSync, 0) != 0) {
                    return 0x101A;
                }
                if (sampleSync == 1) {
                    ent.flags = 0;
                } else {
                    ent.flags = 0x10000;
                }
            }
            if (func_00043614(flagsHi, 3) != 0) {
                func_0004D830((s32)stbl, first + i, (s32)&ent.cto, 0);
                if (ent.cto != 0) {
                    hasCto = 1;
                }
            }
            if (func_0003FEF8((O3FEF8 *)trun, (M3FEF8 *)&ent) != 0) {
                return 1;
            }
        }
        if (hasCto == 0) {
            func_0004362C(&flagsHi, 3, 0);
        }
    } else {
        trun->sample_count = last - first + 1;
    }

    trun->flagsLo = flagsLo;
    trun->flagsHi = flagsHi;
    return 0;
}

extern "C" s32 func_0003078C(void *arg0, u32 *outMin, u32 *outMax, u32 start, u32 len) {
    s32 count;
    u32 val;
    u32 extra;
    u32 maxIdx = 0;
    u32 maxTrack = 0;
    u32 maxVal = 0;
    u32 minVal = 0xFFFFFFFF;
    u32 track = 0;
    void *stbl;
    if (*(u32 *)((u8 *)arg0 + 8) != 0) {
        do {
            u8 *tr = (u8 *) func_00042278((s32) arg0, (s32) track);
            if (*(void **)(tr + 0x284) != 0) {
                stbl = *(void **)(tr + 0x284);
            } else {
                stbl = tr + 0x178;
            }
            func_0003E788((MsvAtom21C *)stbl, &count);
            for (u32 i = 0; i < (u32) count; i++) {
                func_0004D318(stbl, i, &val);
                if (val >= start && val < start + len) {
                    continue;
                }
                if (val < minVal) {
                    minVal = val;
                }
                if (val >= maxVal) {
                    maxVal = val;
                    maxIdx = i;
                    maxTrack = track;
                }
            }
            track++;
        } while (track < *(u32 *)((u8 *)arg0 + 8));
    }
    if (minVal != 0xFFFFFFFF) {
        u8 *tr = (u8 *) func_00042278((s32) arg0, (s32) maxTrack);
        if (*(void **)(tr + 0x284) != 0) {
            stbl = *(void **)(tr + 0x284);
        } else {
            stbl = tr + 0x178;
        }
        if (func_0004BB24((s32) stbl, maxIdx, (s32) &extra, 0) != 0) {
            return 0x101A;
        }
        if (0xFFFFFFFF - maxVal < extra) {
            return 0x1018;
        }
        maxVal += extra;
    }
    *outMin = minVal;
    *outMax = maxVal;
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003DAF0(Moof3DAF0 *moof, u32 *outMin, u32 *outMax) {
    u32 minVal = 0xFFFFFFFFU;
    u32 maxVal = 0;
    u32 maxI = 0;
    u32 maxJ = 0;
    for (u32 i = 0; i < moof->trafCount; i++) {
        for (u32 j = 0; j < moof->trafs[i]->trunCount; j++) {
            u32 v = func_00040020(moof->trafs[i], j)->baseOffset;
            if (v < minVal) {
                minVal = v;
            }
            if (v >= maxVal) {
                maxVal = v;
                maxI = i;
                maxJ = j;
            }
        }
    }
    if (minVal != 0xFFFFFFFFU) {
        u32 dur;
        func_0003DC3C(moof->parent->mvex, moof->trafs[maxI], maxJ, &dur);
        if (~maxVal < dur) {
            return 0x1018;
        }
        maxVal += dur;
    }
    *outMin = minVal;
    *outMax = maxVal;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003DAF0);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003DC3C(Mvex3DC3C *mvex, Traf3DC3C *traf, u32 trunIdx, u32 *outDur) {
    *outDur = 0;
    if (traf == 0 || mvex == 0) {
        return 0x5001;
    }
    if (__builtin_expect(trunIdx >= traf->trunCount, 0)) {
        return 0x5001;
    }
    Trun3DC3C *trun = (Trun3DC3C *) func_00040020(traf, trunIdx);
    if (trun == 0) {
        return 0x5001;
    }
    u32 i;
    if (func_00043614(trun->flags2, 1) != 0) {
        for (i = 0; i < trun->count; i++) {
            TrunEnt3DC3C ent;
            func_00040068(trun, i, (s32 *) &ent);
            *outDur += ent.f04;
        }
    } else if (func_00043614(traf->flags3, 4) != 0) {
        *outDur += trun->count * traf->defaultDuration;
    } else {
        for (i = 0; i < 127; i++) {
            if (mvex->trex[i]->trackId == traf->trackId) {
                *outDur += trun->count * mvex->trex[i]->defaultDuration;
                break;
            }
        }
    }
    return 0;
}

extern "C" s32 func_0003DAF0(Moof3DAF0 *moof, u32 *outMin, u32 *outMax);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003DC3C);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00030BF0(u8 *a0, s32 a1, void **a2);

extern "C" s32 func_00030BF0(u8 *a0, s32 a1, void **a2) {
    u32 n = *(u32 *)(a0 + 0x18);
    u32 i = 0;
    if (n != 0) {
        void **p = (void **)(a0 + 0x1C);
        do {
            u8 *o = (u8 *)*p;
            i++;
            p++;
            if (o != 0 && *(s32 *)(o + 0x14) == a1) {
                *a2 = o;
                return 0;
            }
        } while (i < n);
    }
    return 0x2002;
}

extern char D_0004918C[];
extern "C" {
void func_0003A1CC(s32, u32);
void func_0003AB98(void *, void *, u32, void *);
}

typedef struct Mp4ParseCtx {
    s32 stream;
    u32 errFlags;
} Mp4ParseCtx;

typedef struct Mp4TrexParse {
    u32 size;
    u32 type;
    u8 version;
    u8 pad09[2];
    u8 flags;
    u8 pad0C[0xC];
    u32 unk18;
    u32 unk1C;
    u32 unk20;
} Mp4TrexParse;

typedef struct Mp4ContainerParse {
    u8 pad0[8];
    u32 hdrSize;
    u32 hdrType;
    u8 hdrVer;
    u8 hdrFlags[3];
    u8 pad14[4];
    u32 childCount;
    void *children[0x7F];
} Mp4ContainerParse;

typedef struct Mp4TrafParse {
    u32 size;
    u32 type;
    u32 tfhdSize;
    u32 tfhdType;
    u8 tfhdVer;
    u8 tfhdFlagsHi[2];
    u8 tfhdFlagsLo;
    u32 trackId;
    u32 baseHi;
    u32 baseLo;
    u32 descIdx;
    u32 duration;
    u32 sampleSize;
    u32 sampleFlags;
    u8 pad30[0xC];
    s32 unk3C;
} Mp4TrafParse;
#endif

#if FW_VERSION < 152
extern "C" s32 func_00030C38(Mp4ContainerParse *arg0, u32 arg1, Mp4ParseCtx *arg2) {
    while (arg1 >= 8) {
        u32 sz = (u32)func_000590D0((s32 *)arg2);
        if (sz < 8) {
            func_0004912C(0x6D766578, 1, (VideoStateObj *)(arg2));
            return 0;
        }
        u32 tag = (u32)func_000590D0((s32 *)arg2);
        if (arg1 < sz) {
            func_0004912C(tag, 1, (VideoStateObj *)(arg2));
            sz = arg1;
        }
        u32 endpos = (u32)func_000189C8(*(s32 *)arg2) + sz - 8;
        switch (tag) {
        case 0x6D656864: {
            if (sz < 12) {
                func_0004912C(0x6D656864, 0x20000000, (VideoStateObj *)(arg2));
            } else {
                u8 ver;
                func_00059210((s32)&ver, 1, (s32 *)arg2);
                if (ver != 0) {
                    func_0004912C(0x6D656864, 4, (VideoStateObj *)(arg2));
                    func_0003A1CC(*(s32 *)arg2, endpos);
                } else if (arg0->hdrSize != 0) {
                    func_0004912C(0x6D656864, 8, (VideoStateObj *)(arg2));
                    func_0003A1CC(*(s32 *)arg2, endpos);
                } else {
                    arg0->hdrVer = ver;
                    arg0->hdrSize = sz;
                    arg0->hdrType = tag;
                    func_0003AB98(&D_00049194, (u8 *)arg0 + 0x11, 3, arg2);
                }
            }
            break;
        }
        case 0x74726578: {
            if (sz < 0x20) {
                func_0004912C(0x74726578, 0x20000000, (VideoStateObj *)(arg2));
            } else {
                Mp4TrexParse *trex = (Mp4TrexParse *)func_00041908(0x24);
                if (trex == 0) {
                    return 0x5001;
                }
                trex->size = sz;
                trex->type = tag;
                func_0003AB98(D_0004918C, (u8 *)trex + 8, 2, arg2);
                if (trex->version == 1 && ((u8 *)trex)[0xB] == 1) {
                    trex->unk1C = (u32)func_000590D0((s32 *)arg2);
                } else {
                    trex->unk18 = (u32)func_000590D0((s32 *)arg2);
                }
                trex->unk20 = (u32)func_000590D0((s32 *)arg2);
                u32 cnt = arg0->childCount;
                if (cnt < 0x7F) {
                    ((void **)((u8 *)arg0 + 0x1C))[cnt] = trex;
                    arg0->childCount = cnt + 1;
                } else {
                    func_0004912C(0x74726578, 0x10, (VideoStateObj *)(arg2));
                    func_00033DBC(&trex, 0x74726578);
                }
            }
            break;
        }
        case 0x75756964:
        default:
            func_0004912C(0x6D766578, 4, (VideoStateObj *)(arg2));
            func_0003A1CC(*(s32 *)arg2, endpos);
            break;
        }
        if ((arg2->errFlags & 0xE0000000) != 0) {
            return 0x5001;
        }
        if ((u32)func_000189C8(*(s32 *)arg2) < endpos) {
            func_0004912C(tag, 1, (VideoStateObj *)(arg2));
            func_0003A1CC(*(s32 *)arg2, endpos);
        }
        arg1 -= sz;
    }
    if (arg1 != 0) {
        func_0004912C(0x6D766578, 1, (VideoStateObj *)(arg2));
    }
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00018B7C(s32);
extern "C" s32 func_0003E0FC(s32, s32, s32 *);
#endif

#if FW_VERSION < 152
extern "C" s32 func_00030F1C(s32 arg0, s32 *arg1) {
    arg1[1] = 0;
    if (func_0003E0FC(arg0, func_00018B7C(arg1[0]), arg1) == 0x5001) {
        return 0x5001;
    }
    u32 v = (u32)arg1[1];
    if (v & 0xE0000000) {
        return 0x5001;
    }
    if ((v & 0xFF) != 0) {
        return 0x5005;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003DD8C);
#endif

#if FW_VERSION < 201
struct List3FF80;
struct Node3FF80;
extern "C" s32 func_00049140(void *, u32, s32, u32, void *);
extern "C" s32 func_0003E728(Mp4ContainerParse *, u32, Mp4ParseCtx *);
extern "C" s32 func_0003FF80(List3FF80 *, Node3FF80 *);
extern "C" void func_0003A1CC(s32, u32);
#endif

#if FW_VERSION == 152
extern "C" s32 func_00030C38(Mp4ContainerParse *arg0, u32 arg1, Mp4ParseCtx *arg2) {
    while (arg1 >= 8) {
        u32 sz = (u32)func_000590D0((s32 *)arg2);
        if (sz < 8) {
            func_0004912C(0x6D766578, 1, (VideoStateObj *)(arg2));
            return 0;
        }
        u32 tag = (u32)func_000590D0((s32 *)arg2);
        if (arg1 < sz) {
            func_0004912C(tag, 1, (VideoStateObj *)(arg2));
            sz = arg1;
        }
        u32 endpos = (u32)func_000189C8(*(s32 *)arg2) + sz - 8;
        switch (tag) {
        case 0x6D656864: {
            if (sz < 12) {
                func_0004912C(0x6D656864, 0x20000000, (VideoStateObj *)(arg2));
            } else {
                u8 ver;
                func_00059210((s32)&ver, 1, (s32 *)arg2);
                if (ver != 0) {
                    func_0004912C(0x6D656864, 4, (VideoStateObj *)(arg2));
                    func_0003A1CC(*(s32 *)arg2, endpos);
                } else if (arg0->hdrSize != 0) {
                    func_0004912C(0x6D656864, 8, (VideoStateObj *)(arg2));
                    func_0003A1CC(*(s32 *)arg2, endpos);
                } else {
                    arg0->hdrVer = ver;
                    arg0->hdrSize = sz;
                    arg0->hdrType = tag;
                    func_0003AB98(&D_00049194, (u8 *)arg0 + 0x11, 3, arg2);
                }
            }
            break;
        }
        case 0x74726578: {
            if (sz < 0x20) {
                func_0004912C(0x74726578, 0x20000000, (VideoStateObj *)(arg2));
            } else {
                Mp4TrexParse *trex = (Mp4TrexParse *)func_00041908(0x24);
                if (trex == 0) {
                    return 0x5001;
                }
                trex->size = sz;
                trex->type = tag;
                func_0003AB98(D_0004918C, (u8 *)trex + 8, 2, arg2);
                if (trex->version == 1 && ((u8 *)trex)[0xB] == 1) {
                    trex->unk1C = (u32)func_000590D0((s32 *)arg2);
                } else {
                    trex->unk18 = (u32)func_000590D0((s32 *)arg2);
                }
                trex->unk20 = (u32)func_000590D0((s32 *)arg2);
                u32 cnt = arg0->childCount;
                if (cnt < 0x7F) {
                    ((void **)((u8 *)arg0 + 0x1C))[cnt] = trex;
                    arg0->childCount = cnt + 1;
                } else {
                    func_0004912C(0x74726578, 0x10, (VideoStateObj *)(arg2));
                    func_00033DBC(&trex, 0x74726578);
                }
            }
            break;
        }
        case 0x75756964:
        default:
            func_0004912C(0x6D766578, 4, (VideoStateObj *)(arg2));
            func_0003A1CC(*(s32 *)arg2, endpos);
            break;
        }
        if ((arg2->errFlags & 0xE0000000) != 0) {
            return 0x5001;
        }
        if ((u32)func_000189C8(*(s32 *)arg2) < endpos) {
            func_0004912C(tag, 1, (VideoStateObj *)(arg2));
            func_0003A1CC(*(s32 *)arg2, endpos);
        }
        arg1 -= sz;
    }
    if (arg1 != 0) {
        func_0004912C(0x6D766578, 1, (VideoStateObj *)(arg2));
    }
    return 0;
}

extern "C" s32 func_00030F1C(s32 arg0, s32 *arg1) {
    arg1[1] = 0;
    if (func_0003E0FC(arg0, func_00018B7C(arg1[0]), arg1) == 0x5001) {
        return 0x5001;
    }
    u32 v = (u32)arg1[1];
    if (v & 0xE0000000) {
        return 0x5001;
    }
    if ((v & 0xFF) != 0) {
        return 0x5005;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003E0FC(s32 arg0, s32 rem_, s32 *ctx) {
    u32 rem = (u32) rem_;
    u32 *box = 0;
    while (rem >= 8) {
        u32 sz = (u32) func_000590D0(ctx);
        if (sz < 8) {
            func_0004912C(0x736D666D, 1, (VideoStateObj *)(ctx));
            return 0;
        }
        u32 tag = (u32) func_000590D0(ctx);
        if (rem < sz) {
            func_0004912C((s32) tag, 1, (VideoStateObj *)(ctx));
            sz = rem;
        }
        u32 endPos = (u32) func_000189C8(ctx[0]) + sz - 8;
        switch (tag) {
        case 0x6D6F6F66:
            if (func_00049140(&box, 0x6D6F6F66, 0x22C, endPos, ctx) != 0x5001) {
                box[0] = sz;
                box[1] = tag;
                if (func_0003E728((Mp4ContainerParse *) box, sz - 8, (Mp4ParseCtx *) ctx) == 0x5001) {
                    return 0x5001;
                }
                func_0003FF80((List3FF80 *) arg0, (Node3FF80 *) box);
                box = 0;
            }
            break;
        case 0x66747970:
        case 0x66726565:
        case 0x6D646174:
        case 0x6D6F6F76:
            func_0003A1CC(ctx[0], endPos);
            break;
        case 0x736B6970:
        default:
            func_0004912C(0x736D666D, 4, (VideoStateObj *)(ctx));
            func_0003A1CC(ctx[0], endPos);
            break;
        }
        if (ctx[1] & 0xE0000000) {
            return 0x5001;
        }
        if ((u32) func_000189C8(ctx[0]) < endPos) {
            func_0004912C((s32) tag, 1, (VideoStateObj *)(ctx));
            func_0003A1CC(ctx[0], endPos);
        }
        rem -= sz;
    }
    if (rem != 0) {
        func_0004912C(0x736D666D, 1, (VideoStateObj *)(ctx));
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003E0FC);
#endif

#if FW_VERSION < 201
extern "C" void func_0003F960(Moof3DAF0 *);
extern "C" s32 func_0004056C(struct Mp4TrafBox *, struct Mp4MoofCtx *, struct Mp4TrafBox *);

/* Loads the fragment ('moof') at file offset start and appends it to the list.
   nextPos: offset of the fragment after it, or the file size. */
extern "C" s32 func_000311A4(MoofList *list, Mp4ParseCtx *ctx, u32 start, Moof3DAF0 **out, u32 *nextPos) {
    s32 found = 0;
    Moof3DAF0 *moof = NULL;
    Moof3DAF0 *next;
    u32 rest = func_00018B7C(ctx->stream);
    func_0003A1CC(ctx->stream, start);
    *nextPos = rest;
    rest -= start;
    ctx->errFlags = 0;
    do {
        if (rest < 8) {
            break;
        }
        u32 size = func_000590D0((s32 *) ctx);
        if (size < 8) {
            break;
        }
        if (rest < size) {
            size = rest;
        }
        u32 tag = func_000590D0((s32 *) ctx);
        if ((s32) ctx->errFlags < 0) {
            func_0004912C(0x736D666D, 1, (VideoStateObj *) ctx);
            break;
        }
        u32 end = func_000189C8(ctx->stream) + size - 8;
        switch (tag) {
        case 0x6D6F6F66: /* 'moof' */
            found++;
            if (found >= 2) {
                *nextPos = moof->f228 = end - size;
                return 0;
            }
            if (list->count >= 2) {
                Moof3DAF0 *node = list->head;
                Moof3DAF0 *prev = NULL;
                /* the jump back into the loop and the tests that cannot fail reproduce the original source */
                while (node != NULL) {
                again:
                    if (node->f224) {
                        next = node->next;
                        if (node == list->head) {
                            list->head = next;
                        }
                        node->next = NULL;
                        if (prev != NULL) {
                            prev->next = next;
                        }
                        func_0003F960(node);
                        list->count--;
                        node = next;
                    } else {
                        prev = node;
                        if (node != NULL) {
                            node = node->next;
                            if (node != NULL) {
                                goto again;
                            }
                        }
                        continue;
                    }
                }
                while (list->count >= 2) {
                    node = list->head;
                    if (node != NULL) {
                        next = node->next;
                        node->next = NULL;
                        func_0003F960(node);
                        list->head = next;
                        list->count--;
                    }
                }
            }
            if (func_00049140(&moof, tag, 0x22C, end, ctx) == 0x5001) {
                return 0x5001;
            }
            *out = moof;
            moof->f228 = *nextPos;
            moof->type = tag;
            moof->size = size;
            moof->f220 = end - size;
            if (func_0003E728((Mp4ContainerParse *) moof, size - 8, ctx) == 0x5001) {
                for (u8 i = 0; i < moof->trafCount; i++) {
                    func_0003F9E8((struct Unk_func_0003F9E8_0 *) moof->trafs[i]);
                    moof->trafs[i] = NULL;
                }
                moof->trafCount = 0;
            }
            func_0003FF80((List3FF80 *) list, (Node3FF80 *) moof);
            if (moof->trafCount != 0) {
                Traf3DC3C *prevTraf = NULL;
                for (u32 i = 0; i < moof->trafCount; i++) {
                    func_0004056C((struct Mp4TrafBox *) prevTraf, (struct Mp4MoofCtx *) moof, (struct Mp4TrafBox *) moof->trafs[i]);
                    prevTraf = moof->trafs[i];
                }
            }
            break;
        case 0x6D646174: /* 'mdat' */
        case 0x6D6F6F76: /* 'moov' */
        case 0x66726565: /* 'free' */
        case 0x66747970: /* 'ftyp' */
            func_0003A1CC(ctx->stream, end);
            break;
        case 0x75756964: /* 'uuid' */
        default:
            return 0x5001;
        }
        if (ctx->errFlags & 0xE0000000) {
            return 0x5005;
        }
        if ((u32) func_000189C8(ctx->stream) < end) {
            return 0x5005;
        }
        rest -= size;
    } while (found < 2);
    if (found == 0) {
        return 0x5010;
    }
    if ((s32) ctx->errFlags < 0) {
        return 0x5001;
    }
    if ((ctx->errFlags & 0x5005) != 0) {
        return 0x5005;
    }
    if (found > 0) {
        return 0;
    }
    return 0x5001;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003E30C);
#endif

#if FW_VERSION < 201
extern "C" {
void func_0003AB98(void *, void *, u32, void *);
s32 func_0003EC54(Mp4TrafParse *, u32, Mp4ParseCtx *);
}

extern "C" s32 func_0003E728(Mp4ContainerParse *arg0, u32 arg1, Mp4ParseCtx *arg2) {
    while (arg1 >= 8) {
        u32 sz = (u32)func_000590D0((s32 *)arg2);
        if (sz < 8) {
            func_0004912C(0x6D6F6F66, 1, (VideoStateObj *)(arg2));
            return 0;
        }
        u32 tag = (u32)func_000590D0((s32 *)arg2);
        if (arg1 < sz) {
            func_0004912C(tag, 1, (VideoStateObj *)(arg2));
            sz = arg1;
        }
        u32 endpos = (u32)func_000189C8(*(s32 *)arg2) + sz - 8;
        switch (tag) {
        case 0x6D666864: {
            if (sz < 12) {
                func_0004912C(0x6D666864, 0x20000000, (VideoStateObj *)(arg2));
            } else {
                u8 ver;
                func_00059210((s32)&ver, 1, (s32 *)arg2);
                if (ver != 0) {
                    func_0004912C(0x6D666864, 4, (VideoStateObj *)(arg2));
                    func_0003A1CC(*(s32 *)arg2, endpos);
                } else if (sz < 16) {
                    func_0004912C(0x6D666864, 0x20000000, (VideoStateObj *)(arg2));
                } else if (arg0->hdrSize != 0) {
                    func_0004912C(0x6D666864, 8, (VideoStateObj *)(arg2));
                    func_0003A1CC(*(s32 *)arg2, endpos);
                } else {
                    arg0->hdrVer = ver;
                    arg0->hdrSize = sz;
                    arg0->hdrType = tag;
                    func_0003AB98(&D_00049194, arg0->hdrFlags, 3, arg2);
                }
            }
            break;
        }
        case 0x74726166: {
            Mp4TrafParse *traf = (Mp4TrafParse *)func_00041908(0x5C);
            if (traf == 0) {
                return 0x5001;
            }
            traf->size = sz;
            traf->type = tag;
            if (func_0003EC54((Mp4TrafParse *) traf, sz - 8, arg2) == 0x5001) {
                func_0003F9E8((Unk_func_0003F9E8_0 *)traf);
                traf = 0;
                return 0x5001;
            }
            traf->unk3C = -1;
            u32 cnt = arg0->childCount;
            if (cnt < 0x7F) {
                ((void **)((u8 *)arg0 + 0x1C))[cnt] = traf;
                arg0->childCount = cnt + 1;
            } else {
                func_0004912C(0x74726166, 0x10, (VideoStateObj *)(arg2));
                func_00033DBC((void **)&traf, 0x74726166);
            }
            break;
        }
        case 0x75756964:
        default:
            func_0004912C(0x6D6F6F66, 4, (VideoStateObj *)(arg2));
            func_0003A1CC(*(s32 *)arg2, endpos);
            break;
        }
        if ((arg2->errFlags & 0xE0000000) != 0) {
            return 0x5001;
        }
        if ((u32)func_000189C8(*(s32 *)arg2) < endpos) {
            func_0004912C(tag, 1, (VideoStateObj *)(arg2));
            func_0003A1CC(*(s32 *)arg2, endpos);
        }
        arg1 -= sz;
    }
    if (arg1 != 0) {
        func_0004912C(0x6D6F6F66, 1, (VideoStateObj *)(arg2));
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003E728);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003EA58);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003EC54(Mp4TrafParse *arg0, u32 arg1, Mp4ParseCtx *arg2) {
    while (arg1 >= 8) {
        u32 sz = (u32)func_000590D0((s32 *)arg2);
        if (sz < 8) {
            func_0004912C(0x74726166, 1, (VideoStateObj *)(arg2));
            return 0;
        }
        u32 tag = (u32)func_000590D0((s32 *)arg2);
        if (arg1 < sz) {
            func_0004912C(tag, 1, (VideoStateObj *)(arg2));
            sz = arg1;
        }
        u32 endpos = (u32)func_000189C8(*(s32 *)arg2) + sz - 8;
        u8 ver;
        switch (tag) {
        case 0x74666864: {
            if (sz < 12) {
                func_0004912C(0x74666864, 0x20000000, (VideoStateObj *)(arg2));
            } else {
                func_00059210(&ver, 1, (s32 *)arg2);
                if (ver != 0) {
                    func_0004912C(0x74666864, 4, (VideoStateObj *)(arg2));
                    func_0003A1CC(*(s32 *)arg2, endpos);
                } else if (sz < 16) {
                    func_0004912C(0x74666864, 0x20000000, (VideoStateObj *)(arg2));
                } else if (arg0->tfhdSize != 0) {
                    func_0004912C(0x74666864, 8, (VideoStateObj *)(arg2));
                    func_0003A1CC(*(s32 *)arg2, endpos);
                } else {
                    arg0->tfhdVer = ver;
                    arg0->tfhdSize = sz;
                    arg0->tfhdType = tag;
                    func_0003AB98(&D_00049194, arg0->tfhdFlagsHi, 3, arg2);
                    if (func_00043614(arg0->tfhdFlagsLo, 0) != 0) {
                        arg0->baseHi = (u32)func_000590D0((s32 *)arg2);
                        arg0->baseLo = (u32)func_000590D0((s32 *)arg2);
                    }
                    if (func_00043614(arg0->tfhdFlagsLo, 1) != 0) {
                        arg0->descIdx = (u32)func_000590D0((s32 *)arg2);
                    }
                    if (func_00043614(arg0->tfhdFlagsLo, 3) != 0) {
                        arg0->duration = (u32)func_000590D0((s32 *)arg2);
                    }
                    if (func_00043614(arg0->tfhdFlagsLo, 4) != 0) {
                        arg0->sampleSize = (u32)func_000590D0((s32 *)arg2);
                    }
                    if (func_00043614(arg0->tfhdFlagsLo, 5) != 0) {
                        arg0->sampleFlags = (u32)func_000590D0((s32 *)arg2);
                    }
                    if ((u32)func_000189C8(*(s32 *)arg2) < endpos) {
                        func_0004912C(tag, 0x20000000, (VideoStateObj *)(arg2));
                    }
                }
            }
            break;
        }
        case 0x7472756E: {
            if (sz < 12) {
                func_0004912C(0x7472756E, 0x20000000, (VideoStateObj *)(arg2));
            } else {
                func_00059210(&ver, 1, (s32 *)arg2);
                if (ver != 0) {
                    func_0004912C(0x7472756E, 4, (VideoStateObj *)(arg2));
                    func_0003A1CC(*(s32 *)arg2, endpos);
                } else if (sz < 16) {
                    func_0004912C(0x7472756E, 0x20000000, (VideoStateObj *)(arg2));
                } else {
                    Trun3D464 *trun = (Trun3D464 *)func_00041908(0x28);
                    if (trun == 0) {
                        return 0x5001;
                    }
                    trun->size = sz;
                    trun->type = tag;
                    trun->version = ver;
                    func_0003AB98(&D_00049194, &trun->pad9, 3, arg2);
                    if (func_00043614(trun->flagsLo, 0) != 0) {
                        trun->data_offset = (s32)func_000590D0((s32 *)arg2);
                    }
                    if (func_00043614(trun->flagsLo, 2) != 0) {
                        trun->first_sample_flags = (u32)func_000590D0((s32 *)arg2);
                    }
                    if ((u32)func_000189C8(*(s32 *)arg2) > endpos) {
                        func_0004912C(0x7472756E, 0x20000000, (VideoStateObj *)(arg2));
                        func_00033DBC(&trun, 0x7472756E);
                    } else {
                        if ((trun->flagsHi & 0xF) != 0) {
                            u32 cnt = trun->sample_count;
                            trun->sample_count = 0;
                            for (u32 i = 0; i < cnt; i++) {
                                u32 ent[4];
                                ent[0] = 0;
                                ent[1] = 0;
                                ent[2] = 0;
                                ent[3] = 0;
                                if (func_00043614(trun->flagsHi, 0) != 0) {
                                    ent[0] = (u32)func_000590D0((s32 *)arg2);
                                }
                                if (func_00043614(trun->flagsHi, 1) != 0) {
                                    ent[1] = (u32)func_000590D0((s32 *)arg2);
                                }
                                if (func_00043614(trun->flagsHi, 2) != 0) {
                                    ent[2] = (u32)func_000590D0((s32 *)arg2);
                                }
                                if (func_00043614(trun->flagsHi, 3) != 0) {
                                    ent[3] = (u32)func_000590D0((s32 *)arg2);
                                }
                                if ((u32)func_000189C8(*(s32 *)arg2) > endpos) {
                                    func_0003A1CC(*(s32 *)arg2, endpos);
                                    i = cnt;
                                    func_0004912C(tag, 1, (VideoStateObj *)(arg2));
                                } else {
                                    if (func_0003FEF8((O3FEF8 *)trun, (M3FEF8 *)ent) != 0) {
                                        return 0x5001;
                                    }
                                }
                            }
                        }
                        if (func_000328C4((VideoStateObj *)(arg0), (s32)trun) != 0) {
                            return 0x5001;
                        }
                        ((VideoStateObj *)arg0)->unk40 += trun->sample_count;
                    }
                }
            }
            break;
        }
        case 0x75756964:
        default:
            func_0004912C(0x74726166, 4, (VideoStateObj *)(arg2));
            func_0003A1CC(*(s32 *)arg2, endpos);
            break;
        }
        if ((((VideoStateObj *)arg2)->unk04 & 0xE0000000) != 0) {
            return 0x5001;
        }
        if ((u32)func_000189C8(*(s32 *)arg2) < endpos) {
            func_0004912C(tag, 1, (VideoStateObj *)(arg2));
            func_0003A1CC(*(s32 *)arg2, endpos);
        }
        arg1 -= sz;
    }
    if (arg1 != 0) {
        func_0004912C(0x74726166, 1, (VideoStateObj *)(arg2));
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003EC54);

void func_0003F1A8(struct Unk_func_0003F1A8_0 *arg0, M2C_UNK arg1) {
    func_00059210((u8 *)arg0 + 9, 3, arg1);
    arg0->unkC = func_000590D0(arg1);
}

void func_0003F1F0(struct Unk_func_0003F1F0_0 *arg0, s32 arg1) {
    func_00059210((u8 *)arg0 + 9, 3, arg1);
    arg0->unkC = func_000590D0(arg1);
}
#endif

#if FW_VERSION < 201
extern "C" void func_0003F378(VideoStateObj *, s32);

extern "C" void func_0003F238(s32 *o, s32 c) {
    u32 i;
    if (o[0] == 0) return;
    func_00059318(o[0], (VideoStateObj *)(c));
    func_00059318(o[1], (VideoStateObj *)(c));
    if (o[2] != 0) func_0003F2F8((Unk_func_0003F2F8_0 *)(o + 2), c);

    for (i = 0; i < (u32)o[6]; i++) {
        s32 q = o[7 + i];
        if (q != 0) func_0003F378((VideoStateObj *)q, c);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003F238);
#endif

#if FW_VERSION < 201
void func_0003F2F8(struct Unk_func_0003F2F8_0 *arg0, s32 arg1) {
    if (arg0->unk0 == 0) {

    } else {
        func_0003F09C((s32) &D_00049194, (s32) arg0, arg1);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_0003F2F8(struct Unk_func_0003F2F8_0 *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk0;
    if (temp_v0 == 0) {

    } else {
        func_00059318(temp_v0, (VideoStateObj *)(arg1));
        func_00059318(arg0->unk4, (VideoStateObj *)(arg1));
        func_00059450((u8 *)arg0 + 8, 1, (VideoStateObj *)(arg1));
        func_00059450((u8 *)arg0 + 9, 3, (VideoStateObj *)(arg1));
        func_00059318(arg0->unkC, (VideoStateObj *)(arg1));
    }
}
#endif

#if FW_VERSION < 201
extern char D_0004918C[];
extern "C" void func_0003F378(VideoStateObj *obj, s32 arg1);

void func_0003F378(VideoStateObj *obj, s32 arg1) {
    if (obj->unk00 == 0) {
    } else {
        func_0003F09C((s32)D_0004918C, (s32)obj, arg1);
        func_00059318(obj->unk18, (VideoStateObj *)(arg1));
        func_00059318(obj->unk20, (VideoStateObj *)(arg1));
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003F378);
#endif

#if FW_VERSION < 201
extern "C" void func_0003F55C(s32 *, s32);
struct Ctx31EC0 { u8 p0[8]; s32 err; };

extern "C" s32 func_00031EC0(s32 *o, Ctx31EC0 *c) {
    s32 r = 0x500F;
    c->err = 0;
    if (o != 0) {
        func_00059318(o[0], (VideoStateObj *)((s32)c));
        func_00059318(o[1], (VideoStateObj *)((s32)c));
        func_00031F70(o + 2, (s32)c);
        for (u32 i = 0; i < 0x7F; i++) {
            if (o[7 + i] != 0) func_0003F55C((s32 *)o[7 + i], (s32)c);
        }
        r = (c->err != 0) << 1;
    }
    return r;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00028288);
#endif

#if FW_VERSION < 201
void func_00031F70(s32 *arg0, s32 arg1) {
    if (*arg0 == 0) {

    } else {
        func_0003F09C((s32) &D_00049194, (s32) arg0, arg1);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_0003F4DC(struct Unk_func_0003F4DC_0 *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk0;
    if (temp_v0 == 0) {

    } else {
        func_00059318(temp_v0, (VideoStateObj *)(arg1));
        func_00059318(arg0->unk4, (VideoStateObj *)(arg1));
        func_00059450((u8 *)arg0 + 8, 1, (VideoStateObj *)(arg1));
        func_00059450((u8 *)arg0 + 9, 3, (VideoStateObj *)(arg1));
        func_00059318(arg0->unkC, (VideoStateObj *)(arg1));
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_0003F74C(struct O3F74C *, s32);

extern "C" void func_0003F55C(s32 *o, s32 c) {
    if (o[0] != 0) {
        u32 i = 0;
        func_00059318(o[0], (VideoStateObj *)(c));
        func_00059318(o[1], (VideoStateObj *)(c));
        func_0003F614((Unk_func_0003F614_0 *)(o + 2), c);
        if (o[0x34 / 4] != 0) {
            do {
                if (func_00040020(o, i) != 0) func_0003F74C((O3F74C *)func_00040020(o, i), c);
                i++;
            } while (i < (u32)o[0x34 / 4]);
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003F55C);
#endif

#if FW_VERSION < 201
void func_0003F614(struct Unk_func_0003F614_0 *arg0, s32 arg1) {
    if (arg0->unk0 == 0) {

    } else {
        func_0003F09C((s32) &D_00049194, (s32) arg0, arg1);
        if (func_00043614(arg0->unkB, 0) != 0) {
            func_00059318(arg0->unk10, (VideoStateObj *)(arg1));
            func_00059318(arg0->unk14, (VideoStateObj *)(arg1));
        }
        if (func_00043614(arg0->unkB, 1) != 0) {
            func_00059318(arg0->unk18, (VideoStateObj *)(arg1));
        }
        if (func_00043614(arg0->unkB, 3) != 0) {
            func_00059318(arg0->unk1C, (VideoStateObj *)(arg1));
        }
        if (func_00043614(arg0->unkB, 4) != 0) {
            func_00059318(arg0->unk20, (VideoStateObj *)(arg1));
        }
        if (func_00043614(arg0->unkB, 5) != 0) {
            func_00059318(arg0->unk24, (VideoStateObj *)(arg1));
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_0003F614(struct Unk_func_0003F614_0 *arg0, s32 arg1) {
    s32 temp_a0;

    temp_a0 = arg0->unk0;
    if (temp_a0 == 0) {

    } else {
        func_00059318(temp_a0, (VideoStateObj *)(arg1));
        func_00059318(arg0->unk4, (VideoStateObj *)(arg1));
        func_00059450((u8 *)arg0 + 8, 1, (VideoStateObj *)(arg1));
        func_00059450((u8 *)arg0 + 9, 3, (VideoStateObj *)(arg1));
        func_00059318(arg0->unkC, (VideoStateObj *)(arg1));
        if (func_00043614(arg0->unkB, 0) != 0) {
            func_00059318(arg0->unk10, (VideoStateObj *)(arg1));
            func_00059318(arg0->unk14, (VideoStateObj *)(arg1));
        }
        if (func_00043614(arg0->unkB, 1) != 0) {
            func_00059318(arg0->unk18, (VideoStateObj *)(arg1));
        }
        if (func_00043614(arg0->unkB, 3) != 0) {
            func_00059318(arg0->unk1C, (VideoStateObj *)(arg1));
        }
        if (func_00043614(arg0->unkB, 4) != 0) {
            func_00059318(arg0->unk20, (VideoStateObj *)(arg1));
        }
        if (func_00043614(arg0->unkB, 5) != 0) {
            func_00059318(arg0->unk24, (VideoStateObj *)(arg1));
        }
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00040068(void *, u32, s32 *);
struct O3F74C { s32 f0; u8 pad4[6]; u8 bA; u8 bB; u32 nC; s32 w10; s32 w14; };

extern "C" void func_0003F74C(O3F74C *o, s32 a1) {
    s32 ctx = a1;
    s32 v[4];
    u32 i;
    if (o->f0 == 0) return;
    func_0003F09C((s32)&D_00049194, (s32)o, ctx);
    if (func_00043614(o->bB, 0)) func_00059318(o->w10, (VideoStateObj *)(ctx));
    if (func_00043614(o->bB, 2)) func_00059318(o->w14, (VideoStateObj *)(ctx));
    if ((o->bA & 0xF) == 0) return;
    for (i = 0; i < o->nC; i++) {
        func_00040068(o, i, v);
        if (func_00043614(o->bA, 0)) func_00059318(v[0], (VideoStateObj *)(ctx));
        if (func_00043614(o->bA, 1)) func_00059318(v[1], (VideoStateObj *)(ctx));
        if (func_00043614(o->bA, 2)) func_00059318(v[2], (VideoStateObj *)(ctx));
        if (func_00043614(o->bA, 3)) func_00059318(v[3], (VideoStateObj *)(ctx));
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003F74C);
#endif

#if FW_VERSION < 201
extern "C" void func_0003F8E8(s32 *arg0) {
    u32 i;
    for (i = 0; i < (u32) arg0[6]; i++) {
        void *e = (void *) arg0[7 + i];
        if (__builtin_expect(e != 0, 0)) {
            func_00041C08(e);
        }
    }
    func_00041C08(arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003F8E8);
#endif

#if FW_VERSION < 201
extern "C" void func_0003F960(Moof3DAF0 *n) {
    while (n != 0) {
        Moof3DAF0 *next = n->next;
        for (u32 i = 0; i < 0x7F; i++) {
            if (n->trafs[i] != 0) func_0003F9E8((struct Unk_func_0003F9E8_0 *) n->trafs[i]);
        }
        func_00041C08(n);
        n = next;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003F960);
#endif

#if FW_VERSION < 280
void func_0003F9E8(struct Unk_func_0003F9E8_0 *arg0) {
    if (arg0 != NULL) {
        func_0003FA1C(arg0->unk38);
        func_00041C08(arg0);
    }
}
#endif

#if FW_VERSION < 201
void func_0003FA1C(s32 *arg0) {
    s32 *next;
    s32 a;
    if (arg0 != 0) {
        do {
            a = arg0[7];
            next = (s32 *) arg0[8];
            if (a != 0) {
                func_0005DADC((s32 *)a);
            }
            func_00041C08(arg0);
            arg0 = next;
        } while (arg0 != 0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003FA1C);
#endif

#if FW_VERSION < 201
struct Obj32474 {
    s32 f00;
    s32 f04;
    u32 count;
    s32 Method_32474();
    s32 Method_40068(u32 a1, s32 *out);
};

struct Sub32474 {
    u8 pad00[0x178];
    u8 f178[0x10C];
    void *f284;
};

s32 Obj32474::Method_32474() {
    for (u32 i = 0; i < this->count; i++) {
        if (func_00042278((s32) this, i) != 0) {
            Sub32474 *a = (Sub32474 *) func_00042278((s32) this, i);
            Sub32474 *b = (Sub32474 *) func_00042278((s32) this, i);
            if (a->f284 != (void *) b->f178) {
                func_0005D964((O5D964 *) func_00042278((s32) this, i)->f284);
            }
            func_00042278((s32) this, i)->f284 = 0;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_000288D8);
#endif

#if FW_VERSION < 201
void func_0003FB3C(s32 *arg0) {
    u32 i;
    arg0[0] = 8;
    if (arg0[2] != 0) {
        arg0[2] = 0x10;
        arg0[0] = 0x18;
    }
    for (i = 0; i < (u32) arg0[6]; i++) {
        s32 *e = (s32 *) arg0[7 + i];
        if (e != 0) {
            *e = 0x20;
            arg0[0] += 0x20;
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003FB3C);
#endif

#if FW_VERSION < 201
struct N3FBA8 { s32 w0; s32 w4; s32 w8; u8 p[0x10]; Unk_func_0003FC30_0 *tab[0x7F]; };

extern "C" void func_0003FBA8(N3FBA8 *n) {
    if (n != 0) {
        n->w8 = 0x10;
        n->w0 = 0x18;
        for (u32 i = 0; i < 0x7F; i++) {
            if (n->tab[i] != 0) {
                func_0003FC30(n->tab[i]);
                n->w0 += n->tab[i]->unk0;
            }
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003FBA8);
#endif

#if FW_VERSION < 201
void func_0003FC30(Unk_func_0003FC30_0 *arg0) {
    u32 var_s1;

    arg0->unk0 = 8;
    var_s1 = 0;
    func_000326E4((Ob326E4 *)&arg0->unk8);
    arg0->unk0 += arg0->unk8;
    if (arg0->unk34 == 0) {

    } else {
        do {
            if (func_00040020(arg0, var_s1) != NULL) {
                func_0003FDAC((Ob3FDAC *)func_00040020(arg0, var_s1));
                arg0->unk0 += func_00040020(arg0, var_s1)->size;
            }
            var_s1 += 1;
        } while (var_s1 < (u32) arg0->unk34);
    }
}

struct Ob326E4 { s32 w0; u8 p4[7]; u8 kind; };

extern "C" void func_000326E4(Ob326E4 *o) {
    o->w0 = 0x10;
    if (func_00043614(o->kind, 0) != 0) o->w0 += 8;
    if (func_00043614(o->kind, 1) != 0) o->w0 += 4;
    if (func_00043614(o->kind, 3) != 0) o->w0 += 4;
    if (func_00043614(o->kind, 4) != 0 || func_00043614(o->kind, 7) != 0) o->w0 += 4;
    if (func_00043614(o->kind, 5) != 0) o->w0 += 4;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_0003FC30(Unk_func_0003FC30_0 *arg0) {
    u32 var_s1;

    arg0->unk0 = 8;
    var_s1 = 0;
    func_0003FCE8((Unk_func_0003FCE8_0*) &arg0->unk8);
    arg0->unk0 = (s32) (arg0->unk0 + arg0->unk8);
    if (arg0->unk34 == 0) {

    } else {
        do {
            if (func_00040020(arg0, var_s1) != NULL) {
                func_0003FDAC((Ob3FDAC *)func_00040020(arg0, var_s1));
                arg0->unk0 = (s32) (arg0->unk0 + func_00040020(arg0, var_s1)->size);
            }
            var_s1 += 1;
        } while (var_s1 < (u32) arg0->unk34);
    }
}

void func_0003FCE8(struct Unk_func_0003FCE8_0 *arg0) {
    arg0->unk0 = 0x10;
    if (func_00043614(arg0->unkB, 0) != 0) {
        arg0->unk0 = (s32) (arg0->unk0 + 8);
    }
    if (func_00043614(arg0->unkB, 1) != 0) {
        arg0->unk0 = (s32) (arg0->unk0 + 4);
    }
    if (func_00043614(arg0->unkB, 3) != 0) {
        arg0->unk0 = (s32) (arg0->unk0 + 4);
    }
    if (func_00043614(arg0->unkB, 4) != 0) {
        arg0->unk0 = (s32) (arg0->unk0 + 4);
    }
    if (func_00043614(arg0->unkB, 5) != 0) {
        arg0->unk0 = (s32) (arg0->unk0 + 4);
    }
}
#endif

#if FW_VERSION < 201
struct Ob3FDAC { s32 w0; u8 p4[6]; u8 kA; u8 kB; s32 wC; u8 p10[0xC]; s32 w1C; };

extern "C" void func_0003FDAC(Ob3FDAC *o) {
    s32 n = 0;
    o->w0 = 0x10;
    if (func_00043614(o->kB, 0) != 0) o->w0 += 4;
    if (func_00043614(o->kB, 2) != 0) o->w0 += 4;
    if (func_00043614(o->kB, 7) != 0) o->w0 += 4;
    if (func_00043614(o->kA, 0) != 0) n = 4;
    if (func_00043614(o->kA, 1) != 0) n += 4;
    if (func_00043614(o->kA, 2) != 0) n += 4;
    if (func_00043614(o->kA, 3) != 0) n += 4;
    if (o->w1C != 0) o->w0 += n * o->wC;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003FDAC);
#endif

#if FW_VERSION < 201
s32 func_000328C4(VideoStateObj *arg0, s32 arg1) {
    s32 var_v0;
    s32 var_v1;

    var_v1 = 0x500F;
    if (((arg0 == NULL) | (arg1 == 0)) == 0) {
        var_v0 = arg0->unk34;
        if (var_v0 == 0) {
            arg0->unk38 = arg1;
        } else {
            func_00040020(arg0, var_v0 - 1)->next = (Mp4TrunBox *)arg1;
            var_v0 = arg0->unk34;
        }
        arg0->unk34 = (s32) (var_v0 + 1);
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_0003FE84(struct Unk_func_0003FE84_0 *arg0, s32 arg1) {
    s32 var_v0;
    s32 var_v1;

    var_v1 = 0x500F;
    if (((arg0 == NULL) | (arg1 == 0)) == 0) {
        var_v0 = arg0->unk34;
        if (var_v0 == 0) {
            arg0->unk38 = arg1;
        } else {
            func_00040020(arg0, var_v0 - 1)->next = (Mp4TrunBox *)arg1;
            var_v0 = arg0->unk34;
        }
        arg0->unk34 = (s32) (var_v0 + 1);
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
struct M3FEF8 { s32 w[4]; };
struct O3FEF8 { u8 p[0xC]; s32 wC; u8 q[0x10]; };

extern "C" s32 func_0003FEF8(O3FEF8 *o, M3FEF8 *msg) {
    M3FEF8 m;
    if (o == 0 || msg == 0) return 0x500F;
    m = *msg;
    if (func_0005CD48((s32)o + 0x1C, 4, (s32)&m, 0x14) != 0) return 1;
    o->wC++;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003FEF8);
#endif

#if FW_VERSION < 201
struct Node3FF80 {
    u8 pad00[0x218];
    s32 next;
    void *parent;
};

struct List3FF80 {
    u8 pad00[0xE8];
    s32 count;
    Node3FF80 *head;
};

extern "C" s32 func_000400FC(struct LList_400FC *l, u32);

extern "C" s32 func_0003FF80(List3FF80 *list, Node3FF80 *node) {
    if (list == 0 || node == 0) {
        return 0x5001;
    }
    s32 n = list->count;
    if (n == 0) {
        if (list->head != 0) {
            return 0x5001;
        }
        list->head = node;
    } else {
        Node3FF80 *tail = (Node3FF80 *) func_000400FC((s32) list, n - 1);
        if (tail->next != 0) {
            return 0x5001;
        }
        Node3FF80 *tail2 = (Node3FF80 *) func_000400FC((s32) list, list->count - 1);
        n = list->count;
        tail2->next = (s32) node;
    }
    node->parent = list;
    list->count = n + 1;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0003FF80);
#endif

#if FW_VERSION < 201
struct LNode_40020 {
    u8 pad0[0x20];
    LNode_40020 *next;
};
struct LList_40020 {
    u8 pad0[0x34];
    u32 count;
    LNode_40020 *head;
    s32 *GetAt(u32 n);
};

s32 *LList_40020::GetAt(u32 n) {
    LNode_40020 *r = 0;
    if (n >= count) return 0;
    LNode_40020 *p = head;
    u32 i = 0;
    if (n != 0) {
        do {
            LNode_40020 *nx = p->next;
            i++;
            r = 0;
            if (nx == 0) return (s32 *)r;
            p = nx;
        } while (i < n);
    }
    return (s32 *)p;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00040020);
#endif

#if FW_VERSION < 201
s32 Obj32474::Method_40068(u32 a1, s32 *out) {
    if (func_0005CFDC(*(s32 *) ((u8 *) this + 0x1C), a1, 0, (s32) out) != 0) return 0x5001;
    func_0005CFDC(*(s32 *) ((u8 *) this + 0x1C), a1, 1, (s32) (out + 1));
    func_0005CFDC(*(s32 *) ((u8 *) this + 0x1C), a1, 2, (s32) (out + 2));
    func_0005CFDC(*(s32 *) ((u8 *) this + 0x1C), a1, 3, (s32) (out + 3));
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00040068);
#endif

#if FW_VERSION < 201
struct LNode_400FC {
    u8 pad0[0x218];
    LNode_400FC *next;
};
struct LList_400FC {
    u8 pad0[0xE8];
    u32 count;
    LNode_400FC *head;
};

extern "C" s32 func_000400FC(struct LList_400FC *l, u32 n) {
    LNode_400FC *r = 0;
    if (n >= l->count) return 0;
    LNode_400FC *p = l->head;
    u32 i = 0;
    if (n != 0) {
        do {
            LNode_400FC *nx = p->next;
            i++;
            r = 0;
            if (nx == 0) return (s32)r;
            p = nx;
        } while (i < n);
    }
    return (s32)p;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_000400FC);
#endif

#if FW_VERSION < 201
struct TrexBox {
    s32 size;
    u32 type;
    s32 f08;
    s32 trackId;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
};

struct MvexBox {
    u8 pad00[0x18];
    s32 count;
    TrexBox *trex[127];
};

extern "C" void *func_00041908(s32);

extern "C" s32 func_00040144(MvexBox *box, s32 trackId, s32 a2, s32 a3, s32 a4, s32 a5) {
    TrexBox *trex = 0;
    u32 i;
    for (i = 0; i < 127; i++) {
        if (box->trex[i] != 0 && box->trex[i]->trackId == trackId) {
            trex = box->trex[i];
            break;
        }
    }
    if (trex == 0) {
        for (i = 0; i < 127; i++) {
            if (box->trex[i] == 0) {
                TrexBox *p = (TrexBox *) func_00041908(0x24);
                box->trex[i] = p;
                if (p == 0) {
                    return 1;
                }
                box->count++;
                trex = p;
                break;
            }
        }
        if (trex == 0) {
            return 0x1002;
        }
    }
    trex->size = 0x20;
    trex->type = 0x74726578;
    trex->trackId = trackId;
    trex->f10 = a2;
    trex->f14 = a3;
    trex->f18 = a4;
    trex->f20 = a5;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00040144);
#endif

#if FW_VERSION < 201
struct TrexBox4026C {
    u8 pad00[0x18];
    u32 defaultDuration;
};

struct TfhdBox4026C {
    u8 pad00[0x13];
    u8 flags3;
    u8 pad14[0x14];
    u32 defaultDuration;
};

struct TrunBox4026C {
    u8 pad00[0xA];
    u8 flags2;
    u8 pad0B;
    u32 count;
};

struct TrunEnt4026C {
    u32 f00;
    u32 f04;
    u32 f08;
    u32 f0C;
};

extern "C" s32 func_00043614(u8, s32);

extern "C" s32 func_0004026C(TrexBox4026C *trex, TfhdBox4026C *tfhd, TrunBox4026C *trun, u32 start, u32 end, u32 *outSum) {
    *outSum = 0;
    if (start >= trun->count) {
        return 0x100D;
    }
    if (func_00043614(trun->flags2, 1) != 0) {
        for (u32 i = start; i <= end && i < trun->count; i++) {
            TrunEnt4026C ent;
            if (func_00040068(trun, i, (s32 *) &ent) != 0) {
                return 0x100D;
            }
            *outSum += ent.f04;
        }
    } else {
        if (func_00043614(tfhd->flags3, 4) != 0) {
            *outSum += (end - start + 1) * tfhd->defaultDuration;
        } else {
            if (trex == 0) {
                return 0x2003;
            }
            *outSum += (end - start + 1) * trex->defaultDuration;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0004026C);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000403A0(s32 *arg0, u32 arg1, u32 *arg2, u32 *arg3, s32 **arg4) {
    s32 *node = (s32 *) arg0[14];
    u32 i = 0;
    for (; node != 0 && arg1 >= (u32) node[3] && i < (u32) arg0[13]; i++) {
        arg1 -= node[3];
        node = (s32 *) node[8];
    }
    if (node == 0) {
        return 0x100D;
    }
    *arg2 = i;
    *arg4 = node;
    *arg3 = arg1;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_000403A0);
#endif

#if FW_VERSION < 201
struct MsvA40418 {
    u8 pad0[0xA];
    u8 flags;
    u8 padB;
    u32 limit;
};

struct MsvC40418 {
    u8 pad0[0xB];
    u8 flags;
    u8 padC[0x10];
    s32 val;
};

struct MsvD40418 {
    u8 pad0[0x14];
    s32 val;
};

extern "C" s32 func_00040418(MsvA40418 *a, u32 idx, MsvC40418 *c, MsvD40418 *d, s32 *out) {
    s32 tmp;
    if (a->limit < idx) {
        return 0x100D;
    }
    if (a->flags & 1) {
        func_00040068((s32) a, idx, (s32) &tmp);
        *out = tmp;
        return 0;
    }
    if (c == 0) {
        return 0x2003;
    }
    if (c->flags & 8) {
        *out = c->val;
        return 0;
    }
    if (d == 0) {
        return 0x2003;
    }
    *out = d->val;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00040418);
#endif

#if FW_VERSION < 201
struct MsvA404B0 {
    u8 pad0[0xA];
    u8 flagsA;
    u8 flagsB;
    u32 limit;
    u8 pad10[4];
    u32 val14;
};

struct MsvC404B0 {
    u8 pad0[0xB];
    u8 flagsB;
    u8 padC[0x18];
    u32 val24;
};

struct MsvD404B0 {
    u8 pad0[0x20];
    u32 val20;
};

extern "C" s32 func_000404B0(MsvA404B0 *a, u32 idx, MsvC404B0 *c, MsvD404B0 *d, s32 *out) {
    u32 tmp[3];
    u32 v;
    if (a->limit < idx) {
        return 0x100D;
    }
    if (idx == 0 && (a->flagsB & 4)) {
        v = a->val14;
    } else if (a->flagsA & 4) {
        func_00040068((s32) a, idx, (s32) tmp);
        v = tmp[2];
    } else {
        if (c == 0) {
            return 0x2003;
        }
        if (c->flagsB & 0x20) {
            v = c->val24;
        } else {
            if (d == 0) {
                return 0x2003;
            }
            v = d->val20;
        }
    }
    if (v & 0x10000) {
        *out = 0;
    } else {
        *out = 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_000404B0);
#endif

#if FW_VERSION < 201
extern "C" {
s32 func_00042330(void *, u32, void **);
s32 func_000422D4(void *, void **);
s32 func_00036458(u32 *, u32);
s32 func_00044230(u32 *, s32);
s32 func_000441A0(u32 *, u32 *, u32);
}

typedef struct Mp4TrafBox {
    u8 pad0[0x13];
    u8 tfhdFlags;
    u32 trackId;
    u32 baseHi;
    u32 baseLo;
    u8 pad20[0x14];
    u32 trunCount;
    Mp4TrunBox *trunHead;
} Mp4TrafBox;

typedef struct Mp4MoofCtx {
    u8 pad0[0x21C];
    void *moov;
    u32 moofOffset;
} Mp4MoofCtx;

extern "C" s32 func_0004056C(Mp4TrafBox *arg0, Mp4MoofCtx *arg1, Mp4TrafBox *arg2) {
    u32 base[2] = { 0, 0 };
    void *track;
    void *trex;
    u32 i;
    if ((arg2->tfhdFlags & 1) == 0) {
        if (arg0 != 0) {
            func_00042330(arg1->moov, arg0->trackId, &track);
            func_000422D4(track, &trex);
            u32 max_off = 0;
            u32 found = 0;
            Mp4TrunBox *trun = arg0->trunHead;
            for (i = 0; i < arg0->trunCount && trun != 0; i++) {
                u32 base_off = trun->baseOffset;
                if (base_off != (u32)-1) {
                    u32 sz;
                    u32 end;
                    u32 cnt = trun->sampleCount - 1;
                    end = base_off;
                    if (func_0004026C((TrexBox4026C *)trex, (TfhdBox4026C *)arg0, (TrunBox4026C *)trun, 0, cnt, &sz) == 0) {
                        if (func_00036458(&end, sz) == 0) {
                            if (max_off < end) {
                                max_off = end;
                            }
                            found++;
                        }
                    }
                }
                trun = trun->next;
            }
            if (found == 0) {
                max_off = (u32)-1;
            }
            base[1] = max_off;
            base[0] = 0;
        } else {
            base[0] = 0;
            base[1] = arg1->moofOffset;
        }
    } else {
        base[0] = arg2->baseHi;
        base[1] = arg2->baseLo;
    }

    Mp4TrunBox *trun = arg2->trunHead;
    func_00042330(arg1->moov, arg2->trackId, &track);
    func_000422D4(track, &trex);
    Mp4TrunBox *prev = 0;
    for (i = 0; i < arg2->trunCount; i++) {
        u32 cur_hi;
        u32 cur_lo;
        u8 flags = trun->flags;
        cur_lo = base[1];
        cur_hi = base[0];
        if ((flags & 1) != 0) {
            if (func_000441A0(&cur_hi, &cur_lo, trun->dataOffset) != 0 || cur_hi != 0) {
                trun->baseOffset = (u32)-1;
            } else {
                trun->baseOffset = cur_lo;
            }
        } else if (i == 0) {
            trun->baseOffset = cur_lo;
        } else {
            u32 prev_cnt = prev->sampleCount;
            if (prev_cnt == 0) {
                trun->baseOffset = prev->baseOffset;
            } else {
                u32 sz;
                if (func_0004026C((TrexBox4026C *)trex, (TfhdBox4026C *)arg2, (TrunBox4026C *)prev, 0, prev_cnt, &sz) == 0) {
                    u32 off = prev->baseOffset;
                    if (func_00044230(&off, sz) == 0) {
                        trun->baseOffset = off;
                    } else {
                        trun->baseOffset = (u32)-1;
                    }
                } else {
                    trun->baseOffset = (u32)-1;
                }
            }
        }
        prev = trun;
        trun = trun->next;
    }
    return 0;
}

struct O407D4 { u8 pad0[0xA]; u8 bA; u8 bB; u32 nC; };
struct P407D4 { u8 pad0[0xB]; u8 bB; u8 pad[0x14]; s32 w20; };
struct Q407D4 { u8 pad[0x18]; s32 w18; };
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_0004056C);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000407D4(O407D4 *o, u32 idx, P407D4 *p, Q407D4 *q, s32 *out) {
    s32 v[4];
    s32 ret;
    if (o == 0 || o->nC < idx) {
        ret = 0x100D;
    } else if (o->bA & 2) {
        func_00040068(o, idx, v);
        *out = v[1];
        ret = 0;
    } else if (p == 0) {
        ret = 0x2003;
    } else if (p->bB & 0x10) {
        *out = p->w20;
        ret = 0;
    } else if (q == 0) {
        ret = 0x2003;
    } else {
        *out = q->w18;
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_000407D4);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00040864(u8 *a0, u8 *a1, s32 *a2) {
    register s32 v __asm__("$2"); /* stand-in */
    if (a0[0xB] & 2) {
        v = *(s32 *)(a0 + 0x18);
    } else {
        if (a1 == 0) return 0x2003;
        v = *(s32 *)(a1 + 0x10);
    }
    *a2 = v;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00040864);
#endif

#if FW_VERSION < 201
struct Trun40898 {
    u8 pad0[0xA];
    u8 flagsA;
    u8 padB;
    u32 countC;
    u8 pad10[0x14];
    s32 baseOff24;
};

struct Tfhd40898 {
    u8 pad0[0x8];
    u8 sub8[0x40];
    Trun40898 *trun48;
    u32 idx4C;
    u32 sample50;
    u32 pos54;
};

struct Out40898 {
    s32 f0;
    u32 pos4;
    s32 f8;
    s32 fC;
    s32 f10;
};

extern "C" s32 func_000440BC(u32 *, u32 *, u32, u32);

extern "C" s32 func_00040898(Tfhd40898 *tfhd, TrexBox4026C *trex, u32 sample, Out40898 *out, s32 *out2) {
    s32 idx = 0;
    Trun40898 *trun = 0;
    u32 pos;
    s32 r;

    Trun40898 *cur = tfhd->trun48;
    s32 d;
    if (cur == 0) {
    slow_label:
        u32 f10;
        if (func_000403A0((s32 *)tfhd, sample, &f10, (u32 *)&idx, (s32 **)&trun) != 0) {
            return 0x100D;
        }
        if (trun->baseOff24 == -1) {
            return 8;
        }
        pos = trun->baseOff24;
        if (idx != 0) {
            u32 delta1;
            if (func_0004026C(trex, (TfhdBox4026C *)tfhd, (TrunBox4026C *)trun, 0, idx - 1, &delta1) != 0) {
                return 8;
            }
            if (func_00036458(&pos, delta1) != 0) {
                return 8;
            }
        }
    } else {
        d = (s32)(sample - tfhd->sample50) + (s32)tfhd->idx4C;
        if (d < 0 || (u32)d >= cur->countC) {
            goto slow_label;
        }
        idx = d;
        trun = cur;
        if (cur->baseOff24 == -1) {
            return 8;
        }
        if ((u32)d == tfhd->idx4C) {
            pos = tfhd->pos54;
        } else {
            u32 delta2;
            pos = tfhd->pos54;
            if ((u32)d < tfhd->idx4C) {
                r = func_0004026C(trex, (TfhdBox4026C *)tfhd, (TrunBox4026C *)cur, d, tfhd->idx4C - 1, &delta2);
                if (r != 0) {
                    return r;
                }
                u32 hi = 0;
                u32 lo = pos;
                if (func_000440BC(&hi, &lo, 0, delta2) != 0) {
                    return 0x2003;
                }
                pos = lo;
            } else if (tfhd->idx4C < (u32)d) {
                r = func_0004026C(trex, (TfhdBox4026C *)tfhd, (TrunBox4026C *)cur, tfhd->idx4C, d - 1, &delta2);
                if (r != 0) {
                    return r;
                }
                if (func_00036458(&pos, delta2) != 0) {
                    return 8;
                }
            }
        }
    }

    tfhd->trun48 = trun;
    tfhd->sample50 = sample;
    tfhd->idx4C = idx;
    tfhd->pos54 = pos;
    out->pos4 = pos;

    if (trun->flagsA & 8) {
        s32 tmp[4];
        tmp[0] = 0;
        tmp[1] = 0;
        tmp[2] = 0;
        tmp[3] = 0;
        if (func_00040068(trun, idx, tmp) != 0) {
            return 0x100D;
        }
        out->f10 = tmp[3];
    } else {
        out->f10 = 0;
    }

    u8 *sub = tfhd->sub8;
    r = func_000407D4((O407D4 *)trun, idx, (P407D4 *)sub, (Q407D4 *)trex, &out->f0);
    if (r != 0) {
        return r;
    }
    r = func_00040418((MsvA40418 *)trun, idx, (MsvC40418 *)sub, (MsvD40418 *)trex, &out->f8);
    if (r != 0) {
        return r;
    }
    r = func_000404B0((MsvA404B0 *)trun, idx, (MsvC404B0 *)sub, (MsvD404B0 *)trex, &out->fC);
    if (r != 0) {
        return r;
    }
    return func_00040864(sub, (u8 *)trex, out2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00040898);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00040B3C(void *a, u32 b, s32 *out) {
    s32 *n;
    if (a == 0 || (n = (s32 *)func_00040020(a, b)) == 0) return 0x2002;
    *out = n[3];
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00040B3C);
#endif

#if FW_VERSION < 201
s32 func_00040B88(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 e = *(s32 *) (arg0 + 0xEC);
    u32 i = 1;
    u32 n;
    s32 r;
    if (e != 0 && *(s32 *) (e + 0x220) != arg1) {
        n = *(u32 *) (arg0 + 0xE8);
        if (n != 0) {
            e = *(s32 *) (e + 0x218);
            while (1) {
                i++;
                if (e == 0) {
                    break;
                }
                if (*(s32 *) (e + 0x220) == arg1) {
                    break;
                }
                if (n < i) {
                    break;
                }
                e = *(s32 *) (e + 0x218);
            }
        }
    }
    *arg2 = e;
    r = 0x2002;
    if (e != 0) {
        r = 0;
        *arg3 = *(s32 *) (e + 0x228);
    }
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00040B88);
#endif

#if FW_VERSION < 201
struct P33634 { u8 p[0x58]; long w58; };
struct O33634 { u8 p[0x18]; u32 w18; P33634 *tab[0x1F]; u8 q[0x224 - 0x1C - 0x1F * 4]; s32 w224; };

extern "C" s32 func_00033634(O33634 *o, s32 a) {
    P33634 *p = 0;
    if (func_00030BF0((u8 *)o, a, (void **)&p) != 0) return 0x2002;
    p->w58 = 1;
    u32 n = o->w18;
    u32 i = 0;
    if (n != 0) {
        P33634 **q = o->tab;
        do {
            p = *q;
            if (p != 0 && p->w58 == 0) return 0;
            i++;
            q++;
        } while (i < n);
    }
    o->w224 = 1;
    return 0;
}

s32 func_000336C0(MsvTrackList *arg0, u32 arg1, s32 *arg2) {
    s32 var_a3;

    var_a3 = 0x500F;
    if (arg0 != NULL) {
        var_a3 = 0x5012;
        if (arg1 < arg0->count) {
            var_a3 = 0;
            *arg2 = arg0->items[arg1]->unk40;
        }
    }
    return var_a3;
}

s32 func_000336F8(MsvTrackList *arg0, u32 arg1, s32 *arg2) {
    s32 var_a3;

    var_a3 = 0x500F;
    if (arg0 != NULL) {
        var_a3 = 0x5012;
        if (arg1 < arg0->count) {
            var_a3 = 0;
            *arg2 = arg0->items[arg1]->unk44;
        }
    }
    return var_a3;
}

s32 func_00033730(MsvTrackList *arg0, u32 arg1, s32 *arg2) {
    s32 var_a3;

    var_a3 = 0x500F;
    if (arg0 != NULL) {
        var_a3 = 0x5012;
        if (arg1 < arg0->count) {
            var_a3 = 0;
            *arg2 = arg0->items[arg1]->unk14;
        }
    }
    return var_a3;
}

s32 func_00033768(VideoStateObj *arg0, s32 * arg1) {
    s32 var_v1;

    var_v1 = 0x500F;
    if (arg0 != NULL) {
        var_v1 = 0;
        *arg1 = arg0->unk18;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00040BF0);

s32 func_00040CD8(MsvTrackList *arg0, u32 arg1, s32 *arg2) {
    s32 var_a3;

    var_a3 = 0x500F;
    if (arg0 != NULL) {
        var_a3 = 0x5012;
        if (arg1 < arg0->count) {
            var_a3 = 0;
            *arg2 = arg0->items[arg1]->unk3C;
        }
    }
    return var_a3;
}

s32 func_00040D10(MsvTrackList *arg0, u32 arg1, s32 *arg2) {
    s32 var_a3;

    var_a3 = 0x500F;
    if (arg0 != NULL) {
        var_a3 = 0x5012;
        if (arg1 < arg0->count) {
            var_a3 = 0;
            *arg2 = arg0->items[arg1]->unk40;
        }
    }
    return var_a3;
}

s32 func_00040D48(MsvTrackList *arg0, u32 arg1, s32 *arg2) {
    s32 var_a3;

    var_a3 = 0x500F;
    if (arg0 != NULL) {
        var_a3 = 0x5012;
        if (arg1 < arg0->count) {
            var_a3 = 0;
            *arg2 = arg0->items[arg1]->unk14;
        }
    }
    return var_a3;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00040D80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00040DD0);

s32 func_00040E30(MsvAtomTable *arg0, s32 arg1, s32 *arg2) {
    s32 var_v1;

    var_v1 = 0x500F;
    if (arg0 != 0) {
        var_v1 = 0;
        *arg2 = arg0->entries[arg1];
    }
    return var_v1;
}

s32 func_00040E54(struct Unk_func_00040E54_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x500F;
    if (arg0 != NULL) {
        var_v1 = 0;
        *arg1 = arg0->unk18;
    }
    return var_v1;
}

s32 func_00040E70(struct Unk_func_00040E70_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x500F;
    if (arg0 != NULL) {
        var_v1 = 0;
        *arg1 = arg0->unk220;
    }
    return var_v1;
}

s32 func_00040E8C(struct Unk_func_00040E8C_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x500F;
    if (arg0 != NULL) {
        var_v1 = 0;
        *arg1 = arg0->unk14;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 280
s32 func_00040EA8(s32 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x500F;
    if (arg0 != NULL) {
        func_0003FBA8((N3FBA8 *)arg0);
        var_v1 = 0;
        *arg1 = *arg0;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
s32 func_000337D0(MsvAtom21C *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x500F;
    if (arg0 != NULL) {
        var_v1 = 0;
        *arg1 = arg0->unk21C;
    }
    return var_v1;
}

struct Trak337EC {
    u8 pad000[0x178];
    MsvAtom21C stbl;
};
extern "C" {
s32 func_0004D38C(MsvAtom21C *, u32 chunk, u32 offset);
}

/* moves the sample data of a fragment to a new file offset: all tracks (trackId 0) or one run of one track */
extern "C" s32 func_000337EC(Moof3DAF0 *moof, s32 trackId, u32 index, u32 offset) {
    u32 first;
    u32 last;
    u32 size;
    u32 old;
    u32 i;
    u32 j;

    if (moof == NULL) {
        return 0x500F;
    }
    if (trackId == 0) {
        if (func_0003DAF0(moof, &first, &last) != 0) {
            return 0x1018;
        }
        if (first == 0xFFFFFFFF || last == 0) {
            return 0x100D;
        }
        size = last - first;
        if (~size < offset) {
            return 6;
        }
        for (i = 0; i < moof->trafCount; i++) {
            Trak337EC *trak;
            s32 start;
            s32 count;
            u32 chunk = 0;
            s32 found = 0;
            if (func_00042330(moof->parent, moof->trafs[i]->trackId, (void **) &trak) != 0) {
                return 0x1003;
            }
            func_0003E62C(&trak->stbl, &start, &count);
            if (moof->trafs[i]->firstSample >= start && start + count >= moof->trafs[i]->firstSample + moof->trafs[i]->sampleCount) {
                found = 1;
                func_0004AFE0(&trak->stbl, moof->trafs[i]->firstSample, &chunk, 0);
            }
            for (j = 0; j < moof->trafs[i]->trunCount; j++) {
                old = func_00040020(moof->trafs[i], j)->baseOffset;
                Mp4TrunBox *trun = func_00040020(moof->trafs[i], j);
                u32 pos = old - first + offset;
                trun->baseOffset = pos;
                if (found == 1) {
                    func_0004D38C(&trak->stbl, chunk + j, pos);
                }
            }
        }
        return 0;
    } else {
        Traf3DC3C *traf;
        Trak337EC *trak;
        s32 start;
        s32 count;
        u32 chunk;

        if (func_00030BF0((u8 *) moof, trackId, (void **) &traf) != 0) {
            return 0x1003;
        }
        if (traf->trunCount == 0) {
            return 0x100D;
        }
        Mp4TrunBox *trun = func_00040020(traf, index);
        if (trun == NULL) {
            return 0x100D;
        }
        old = trun->baseOffset;
        func_0003DC3C(moof->parent->mvex, traf, index, &size);
        if (~size < old) {
            return 0x1018;
        }
        if (~size < offset) {
            return 6;
        }
        trun->baseOffset = offset;
        if (func_00042330(moof->parent, trackId, (void **) &trak) != 0) {
            return 0x1003;
        }
        func_0003E62C(&trak->stbl, &start, &count);
        if (traf->firstSample >= start && start + count >= traf->firstSample + traf->sampleCount) {
            func_0004AFE0(&trak->stbl, traf->firstSample, &chunk, 0);
            func_0004D38C(&trak->stbl, chunk + index, offset);
        }
        return 0;
    }
}

extern "C" s32 func_00044230(u32 *, s32);

extern "C" s32 func_00033AEC(Moof3DAF0 *moof, s32 trackId, u32 trunIdx, s32 delta) {
    if (moof == 0) {
        return 0x500F;
    }
    u32 minVal, maxVal, tmp;
    if (trackId == 0) {
        if (func_0003DAF0(moof, &minVal, &maxVal) != 0) {
            return 0x1018;
        }
        if (minVal == 0xFFFFFFFFU || maxVal == 0) {
            return 0x100D;
        }
        maxVal -= 1;
        if (func_00044230(&maxVal, delta) != 0) {
            return 6;
        }
        if (func_00044230(&minVal, delta) != 0) {
            return 6;
        }
        for (u32 i = 0; i < moof->trafCount; i++) {
            for (u32 j = 0; j < moof->trafs[i]->trunCount; j++) {
                tmp = func_00040020(moof->trafs[i], j)->baseOffset;
                func_00044230(&tmp, delta);
                func_00040020(moof->trafs[i], j)->baseOffset = tmp;
            }
        }
    } else {
        Traf3DC3C *traf;
        if (func_00030BF0((u8 *) moof, trackId, (void **) &traf) != 0) {
            return 0x1003;
        }
        if (traf->trunCount == 0) {
            return 0x100D;
        }
        Mp4TrunBox *trun = func_00040020(traf, trunIdx);
        if (trun == 0) {
            return 0x100D;
        }
        minVal = trun->baseOffset;
        u32 dur;
        func_0003DC3C(moof->parent->mvex, traf, trunIdx, &dur);
        maxVal = minVal + dur - 1;
        if (func_00044230(&maxVal, delta) != 0) {
            return 6;
        }
        if (func_00044230(&minVal, delta) != 0) {
            return 6;
        }
        tmp = trun->baseOffset;
        func_00044230(&tmp, delta);
        trun->baseOffset = tmp;
    }
    return 0;
}

s32 func_00033CE8(VideoStateObj *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0x500F;
    if (arg0 != NULL) {
        arg0->unk3C = arg1;
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00040EF4(struct Unk_func_00040EF4_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x500F;
    if (arg0 != NULL) {
        var_v1 = 0;
        *arg1 = arg0->unk21C;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00040F10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_000415FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00041648);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00041760);
#endif

#if FW_VERSION < 280
void *func_00041908(s32 arg0) {
    return sce_paf_private_calloc(1, arg0);
}

void func_00041928(s32 arg0) {
    sce_paf_private_malloc(arg0);
}

extern "C" s32 func_00041944(s32 *arg0, u32 arg1, u32 arg2) {
    s32 n = (s32) func_00041908((s32) arg2);
    u32 c;
    s32 r = 1;
    if (n != 0) {
        if (arg1 < arg2) c = arg1; else c = arg2;
        func_0003A288(n, *arg0, (s32) c);
        sce_paf_private_free((void *)*arg0);
        *arg0 = n;
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" void func_00043948(VideoStateObj *);
extern "C" void func_0005DC90(void *);
extern "C" void func_00043C68(void *);
extern "C" void func_0005D500(void *);
extern "C" void func_0005D68C(void *);
extern "C" void func_0005D648(VideoStateObj *);

extern "C" s32 func_00033DBC(void *arg0, u32 fourcc) {
    void **p = (void **) arg0;
    if (*p == 0) {
        return 0x5001;
    }
    switch (fourcc) {
    case 0x6472656E:
        func_00043948((VideoStateObj *)(*p));
        break;
    case 0x65736473:
        func_0005DC90(*p);
        break;
    case 0x66747970:
    case 0x73796E63:
        func_00041C08(*p);
        break;
    case 0x6D6F6F66:
        func_0003F960((Moof3DAF0 *) *p);
        break;
    case 0x6D703476:
        func_00043C68(*p);
        break;
    case 0x6D766578:
        func_0003F8E8((s32 *) *p);
        break;
    case 0x736D666D:
        func_0005D500(*p);
        break;
    case 0x7374626C:
        func_00043978((s32) *p);
        break;
    case 0x74726166:
        func_0003F9E8((Unk_func_0003F9E8_0 *) *p);
        break;
    case 0x7472616B:
        func_0005D68C(*p);
        break;
    case 0x74726566:
        func_0005D648((VideoStateObj *)(*p));
        break;
    case 0x7472756E:
        func_0003FA1C((s32 *) *p);
        break;
    case 0x7674626C:
        func_0005DADC((s32 *) *p);
        break;
    default:
        return 0x5001;
    }
    *p = 0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_000419C0);
#endif

#if FW_VERSION < 280
s32 func_00041C08(void *arg0) {
    s32 var_v1;

    var_v1 = 0x5001;
    if (arg0 != NULL) {
        sce_paf_private_free(arg0);
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
s32 func_00033FFC(s32 arg0, VideoStateObj *arg1, s32 mode) {
    s32 temp_v0;

    arg1->unk10 = 0;
    temp_v0 = func_0004461C();
    if (temp_v0 != 0x5001) {
        func_00035B14((VideoStateObj *)arg0);
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00041C34);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_00041C34(s32 arg0, struct Unk_func_00041C34_1 *arg1) {
    s32 temp_v0;

    arg1->unk20 = 0;
    temp_v0 = func_0004461C();
    if (temp_v0 != 0x5001) {
        func_0004392C(arg0);
    }
    return temp_v0;
}
#endif

#if FW_VERSION < 201
s32 func_00041C80(s32 arg0, s32 arg1, VideoStateObj *arg2) {
    s32 var_s2;

    arg2->unk10 = 0;
    var_s2 = func_0004878C((Top4878C *)arg0, arg1, (Stream4878C *)arg2);
    if (arg2->unk04 & 0xE0000000) {
        var_s2 = 0x5001;
    }
    if (var_s2 != 0x5001) {
        func_00035B14((VideoStateObj *)arg0);
    }
    return var_s2;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B4CC", func_00041C80);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000340B8(VideoStateObj *arg0, s32 arg1) {
    s32 r;
    ((void (*)(void *, s32))func_00035B14)(arg0, arg1);
    if (__builtin_expect(arg0->unkCC != 0, 0)) {
        r = func_0004008C((Atom4008C *)((u8 *)arg0 + 0xCC), (Writer503E4 *)arg1);
        if (r != 0) return r;
    }
    if (__builtin_expect(arg0->unk00 != 0, 0)) {
        r = func_0004EEB4((s32)arg0, arg1);
        if (r != 0) return r;
    }
    return 0;
}

extern "C" s32 func_0003413C(s32 arg0, s32 arg1);

s32 func_0003413C(s32 arg0, s32 arg1) {
    if (arg0 == 0) return 0x5001;
    func_0005E278((struct Moov5E278 *)arg0);
    return func_0004EEB4(arg0, arg1);
}

s32 func_00034184(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 0x5001;
    }
    return func_0004008C((Atom4008C *)arg0, (Writer503E4 *)arg1);
}
#endif
