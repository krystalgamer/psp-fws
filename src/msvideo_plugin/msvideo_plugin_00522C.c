/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[103]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00004720(void *, s32, s32);
#endif

#if FW_VERSION == 100
extern "C" void func_00004720(void *, s32, s32);
#endif

#if FW_VERSION < 201
struct V460C {
    void *f0[0x49 + LAYOUT_103_P4 / 4];
    s32 (*v124)(void *, s32, u32 *);
};
struct S460C {
    u8 p0[8];
    V460C **f8;
    u8 pC[0x18];
    u32 f24;
    u32 f28;
#if FW_VERSION >= 103
    s32 Method_460C(s32 a1, s32 a2);
#else
    void Method_460C(s32 a1, s32 a2);
#endif
};
#endif

#if FW_VERSION < 300
void func_0000522C(s32 a) {
    s32 v = *(s32 *)(a + 0x38) + 1;
    *(s32 *)(a + 0x38) = v;
    if (v >= 2) {
        *(s32 *)(a + 0x38) = 0;
    }
    ((void (*)(s32, s32))func_00004C04)(a, *(s32 *)(a + 0x38));
}
#endif

#if FW_VERSION < 201
extern "C" void func_00005304(MsvPlayerCtrl *arg0);

extern "C" void func_00005264(MsvPlayerCtrl *arg0) {
#if FW_VERSION == 103
    if (arg0->unk48C != 0) return;
#elif FW_VERSION >= 150
    if (arg0->unk88 != 0) return;
#endif
    s32 st = arg0->unk38;
    if (st == 2) {
        func_00005420((s32)arg0);
    } else if (__builtin_expect(st == 0, 1) && func_00003E90(arg0) != 0) {
        func_00003F70(arg0);
    }
    func_0000522C((s32)arg0);
    func_00005304(arg0);
    s32 p = arg0->unk14;
    if (__builtin_expect(p != 0, 0)) {
        func_0001CDA0((struct MsvPlayMarks *)p, -1);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005264);
#endif

#if FW_VERSION < 201
extern const char D_000618C4[];
extern const char D_000618E0[];
extern "C" void func_0001C8A4(s32 obj, s32 kind, s32 text);

extern "C" void func_00005304(MsvPlayerCtrl *arg0) {
    s32 text;

    switch (arg0->unk38) {
    case 1:
        text = scePaf_BB3CBD19(arg0->unk4, (s32) D_000618E0, -1);
        break;
    case 0:
        text = scePaf_BB3CBD19(arg0->unk4, (s32) D_000618C4, -1);
        break;
    default:
        text = 0;
        break;
    }
    if (arg0->unk14 != 0 && text != 0) {
        func_0001C8A4(arg0->unk14, 4, text);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005304);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000538C);
#endif

#if FW_VERSION < 201
extern "C" void func_00005420(MsvPlayerCtrl *arg0) {
#if FW_VERSION == 103
    if (arg0->unk48C != 0) return;
#elif FW_VERSION >= 150
    if (arg0->unk88 != 0) return;
#endif
    if (arg0->unk38 == 0) {
        if (__builtin_expect(func_00003E90(arg0) == 0, 0)) return;
        if (func_00003E90(arg0) != 0) {
            func_00003F70(arg0);
            goto done;
        }
    }
    arg0->unk38 = 0;
    ((void (*)(void *, s32))func_00004C04)(arg0, 0);
done:
    s32 p = arg0->unk14;
    if (__builtin_expect(p != 0, 0)) {
        func_0001CDA0((struct MsvPlayMarks *)p, -1);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005420);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00004F80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005030);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00004E50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00004F00);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00004380(VideoStateObj *);
extern "C" void func_00004C64(s32 *);
extern "C" void func_00004CCC(char *);

/* the last step is repeated in each arm: reproduces the original source */
#endif

#if FW_VERSION == 100
extern "C" void func_00004564(MsvPlayerCtrl *player) {
#if FW_VERSION >= 103 && FW_VERSION < 201
    if (MSV_PLAYER_BUSY(player)) {
        return;
    }
#endif
    s32 state = func_00004380((VideoStateObj *)player);
    if (state == 2) {
        func_00005420((s32)player);
        if (player->unk14 != 0) {
            func_0001CDA0((struct MsvPlayMarks *)player->unk14, -1);
        }
        return;
    } else if (state == 0) {
        if (func_00003E90(player)) {
            func_00004CCC((char *)player);
            player->unk38 = 2;
        } else {
            func_00004C64((s32 *)player);
            if (player->unk14 != 0) {
                func_0001CDA0((struct MsvPlayMarks *)player->unk14, -1);
            }
            return;
        }
    } else {
        func_00005420((s32)player);
        func_00004C64((s32 *)player);
        if (player->unk14 != 0) {
            func_0001CDA0((struct MsvPlayMarks *)player->unk14, -1);
        }
        return;
    }
    if (player->unk14 != 0) {
        func_0001CDA0((struct MsvPlayMarks *)player->unk14, -1);
    }
}

void S460C::Method_460C(s32 a1, s32 a2) {
    if (func_00004380((VideoStateObj *)(this)) == 2 && this->f8 != 0) {
        u32 pos;
        if ((*this->f8)->v124(this->f8, a1, &pos) == 0) {
            if (pos < this->f24 || pos > this->f28) {
                func_00005420((s32)this);
            }
        }
    }
    func_00004720(this, a1, a2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000055AC);
#endif

#if FW_VERSION == 100
void func_000055AC(VideoStateObj *arg0, u32 arg1, s32 arg2) {
    if (func_00004380(arg0) == 2) {
        if ((arg1 < (u32) arg0->unk24) || ((u32) arg0->unk28 < arg1)) {
            func_00005420((s32) arg0);
        }
    }
    func_0000480C((s32) arg0, (s32) arg1, arg2);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_000055AC(VideoStateObj *arg0, u32 arg1, s32 arg2) {
    s32 r = 0;
#if FW_VERSION == 103
    if (__builtin_expect(((MsvPlayerCtrl *) arg0)->unk48C == 0, 1)) {
#else
    if (__builtin_expect(((MsvPlayerCtrl *) arg0)->unk88 == 0, 1)) {
#endif
        if (func_00004380(arg0) == 2) {
            if ((arg1 < (u32) arg0->unk24) || ((u32) arg0->unk28 < arg1)) {
                func_00005420((s32) arg0);
            }
        }
        r = func_0000480C((s32) arg0, (s32) arg1, arg2);
    }
    return r;
}
#endif

#if FW_VERSION == 100
s32 func_00005648(s32 a) {
    s32 r = 0;
    s32 o = *(s32 *)(a + 8);
    if (o) {
        r = ((s32 (*)(s32))(*(s32 **)o)[0xD8 / 4])(o) == 0;
    }
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005648);
#endif

#if FW_VERSION < 201
s32 func_00005684(s32 a) {
    s32 r = 0;
    s32 o = *(s32 *)(a + 8);
    if (o) {
        r = ((s32 (*)(s32))(*(s32 **)o)[0xDC / 4])(o) == 0;
    }
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005684);
#endif

#if FW_VERSION < 201
s32 func_000056C0(s32 a) {
    s32 o = *(s32 *)(a + 8);
    if (o) {
#if FW_VERSION == 100
        return ((s32 (*)(s32))(*(s32 **)o)[0xE4 / 4])(o);
#else
        return ((s32 (*)(s32))(*(s32 **)o)[0xE0 / 4])(o) == 0;
#endif
    }
#if FW_VERSION >= 103
    return 0;
#endif
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000056C0);
#endif

#if FW_VERSION < 201
s32 func_000056F8(s32 a) {
    s32 o = *(s32 *)(a + 8);
    if (o) {
        return ((s32 (*)(s32))(*(s32 **)o)[0xE8 / 4])(o);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000056F8);
#endif

#if FW_VERSION == 103
extern "C" s32 func_00005118(s32 a) {
    s32 o = *(s32 *)(a + 8);
    if (o) {
        return ((s32 (*)(s32))(*(s32 **)o)[0xEC / 4])(o);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00005248(s32 a) {
    s32 o = *(s32 *)(a + 8);
    if (o) {
        return ((s32 (*)(s32))(*(s32 **)o)[0xEC / 4])(o);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00005730(s32 arg0, s32 arg1) {
    return sce_paf_private_strcmp(arg1, (s32) &D_00065E24) == 0;
}
#endif

#if FW_VERSION == 103
s32 func_00005730(s32 arg0, s32 arg1) {
    return sce_paf_private_strcmp(arg1, arg0 + 0x58) == 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00005730(s32 arg0, s32 arg1) {
    return sce_paf_private_strcmp(arg1, (s32) &D_0004CE9C) == 0;
}
#endif

#if FW_VERSION == 100
s32 func_00005730(s32 arg0, s32 arg1) {
    return sce_paf_private_strcmp(arg1, arg0 + 0x4F) == 0;
}
#endif

#if FW_VERSION == 103
extern "C" void func_0000517C(MsvPlayerCtrl *arg0) {
    if (arg0->unk48C == 0) {
        arg0->unk48C = 1U;
        arg0->unk490 = 1;
    }
}

extern "C" void func_0000519C(MsvPlayerCtrl *arg0) {
    if (arg0->unk48C != 0) {
        arg0->unk48C = 0U;
        arg0->unk490 = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000052A8(MsvToggle88 *arg0) {
    if (arg0->active == 0) {
        arg0->active = 1U;
        arg0->state = 1;
    }
}

void func_000052C8(MsvToggle88 *arg0) {
    if (arg0->active != 0) {
        arg0->active = 0U;
        arg0->state = 0;
    }
}
#endif

#if FW_VERSION == 100
void func_00004858(MsvPlayerCtrl *arg0) {
    if (arg0->unk480 == 0) {
        InputDevice_PspPad_Lock();
        InputDevice_PspHprm_Lock();
        arg0->unk480 = 1U;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
void func_00005758(struct Unk_func_00005758_0 *arg0) {
    if (arg0->unk90 == 0) {
        arg0->unk90 = 1U;
        arg0->unk94 = 1;
    }
}

void func_00005778(struct Unk_func_00005778_0 *arg0) {
    if (arg0->unk90 != 0) {
        arg0->unk90 = 0U;
        arg0->unk94 = 0;
    }
}
#endif

#if FW_VERSION == 100
void func_00005794(s32 a) {
    if (*(u8 *)(a + 0x480)) {
        InputDevice_PspPad_Unlock();
        InputDevice_PspHprm_Unlock();
        *(u8 *)(a + 0x480) = 0;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005794);
#endif

#if FW_VERSION < 201
void func_000048DC(s32 a) {
    s32 o = *(s32 *)(a + 8);
    if (o) {
        ((void (*)(s32, s32))(*(s32 **)o)[2])(o, 0xFF);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00005320(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) & (arg0 == 1)) {
        M2C_VFIELD(&D_0004CE9C, s32, 0x80) = -1;
        M2C_VFIELD(&D_0004CE9C, s32, 0x84) = 0;
        M2C_VFIELD(&D_0004CE9C, s8, 0) = 0;
    }
}

void func_00005358(void) {
    func_00005320(1, 0xFFFF);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000057D0);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001AF90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B044);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B0B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005858);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005918);

void func_00005954(void) {
    func_00005918(1, 0xFFFF);
}
#endif

#if FW_VERSION < 271
s32 func_00005974(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00065FB0;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x2C)));
        func_00005A24((s32 *) temp_v0, arg0);
        D_00065FB0 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005974);
#endif

#if FW_VERSION < 201
Class_00061AA8::Class_00061AA8(s32 b) : Class_00062640(b, (s32)&D_00061918, 0, 3) {
    unk20 = 0;
    unk24 = 0;
    unk28 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000497C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005A24);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000067C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006810);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061910);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061918);
#endif

#if FW_VERSION < 201
namespace paf {
struct DateTime {
    u16 year, month, day, hour, min, sec;
    u32 usec;
    s32 Format(wchar_t *, u32, const wchar_t *);
};
}

extern "C" {
    extern const u16 D_00061944[];
    extern const char D_0006194C[];
    extern const char D_00061960[];
    extern const char D_0006197C[];
    bool func_00018EF0(void *, s32, void *);
}

struct Str5A70 {
    VWStr s;
    s32 pad8[3];
    Str5A70(const u16 *p) {
        s.Assign(p);
    }
};
struct DateTime5A70 : paf::DateTime {
    DateTime5A70(u16 y, u16 mo, u16 d, u16 h, u16 mi, u16 s_, u32 us) {
        year = y; month = mo; day = d; hour = h; min = mi; sec = s_; usec = us;
    }
};
/* what the content list knows about one item (func_00018EF0); flags: 2 = date, 4 = playing time, 8 = file size */
struct Info5A70 {
    u32 flags;
    s32 year;
    u8 month;
    u8 day;
    u8 hour;
    u8 min;
    u32 size;
    s32 playTime[3];            /* hours, minutes, seconds */
    s32 unk1C;
};
struct Item5A70 {
    u32 f0;
    const u16 *f4;
    u32 f8;
};
struct Vec5A70 {
    Item5A70 *begin;
    s32 count;
    Item5A70 &operator[](s32 i) { return begin[i]; }
};
struct List5A70 {
    u8 pad0[0xC];
    Vec5A70 vec;
};
struct Global5A70 {
    u8 pad0[0x24];
    List5A70 *list;
    u32 pad28;
    s32 idx;
};
struct TextWidget5A70 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void SetText(const Str5A70 &, s32);
};
struct Obj5A70 {
    u32 pad0;
    void *f4;
    u8 pad8[0xC];
    paf::PhWidget *f14;
    u8 pad18[0x8];
    TextWidget5A70 *f20;
    TextWidget5A70 *f24;
    TextWidget5A70 *f28;
};

extern "C" void func_00005A70(Obj5A70 *obj) {
    u16 buf[0x100];
    Info5A70 info;
    if (obj->f14 != NULL) {
        obj->f20 = (TextWidget5A70 *) obj->f14->FindChild("msvideo_delete_title", 0);
        obj->f24 = (TextWidget5A70 *) obj->f14->FindChild(D_00061960, 0);
        obj->f28 = (TextWidget5A70 *) obj->f14->FindChild(D_0006197C, 0);
    }
    Unk_D_000663E8 *g = D_000663E8;
    if (g == NULL) {
        return;
    }
    List5A70 *list = (List5A70 *) g->unk24;
    if (list == NULL) {
        return;
    }
    s32 idx = (s32) g->zoom2C;
    func_00018EF0(list, idx, &info);
    if (obj->f20 != NULL) {
        const u16 *title = (idx >= 0 && idx < list->vec.count) ? list->vec[idx].f4 : NULL;
        obj->f20->SetText(Str5A70(title != NULL ? title : (const u16 *) scePaf_BB3CBD19((s32) obj->f4, (s32) D_0006194C, -1)), 0);
    }
    if (obj->f24 != NULL) {
        if (info.flags & 2) {
            DateTime5A70 dt(info.year, info.month, info.day, info.hour, info.min, 0, 0);
            dt.Format((wchar_t *)buf, 0x100, (const wchar_t *)D_00061944);
            obj->f24->SetText(Str5A70(buf), 0);
        } else {
            obj->f24->SetText(Str5A70((const u16 *) scePaf_BB3CBD19((s32) obj->f4, (s32) D_0006194C, -1)), 0);
        }
    }
    if (obj->f28 != NULL) {
        if (info.flags & 8) {
            vsh::FormatFileSizeString((wchar_t *)buf, 0x100, info.size);
            obj->f28->SetText(Str5A70(buf), 0);
        } else {
            obj->f28->SetText(Str5A70((const u16 *) scePaf_BB3CBD19((s32) obj->f4, (s32) D_0006194C, -1)), 0);
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005A70);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061944);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0006194C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061960);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0006197C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006C50);
#endif

#if FW_VERSION < 201
struct Obj5D00 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28();
};
struct PageItemEFE4;
extern "C" s32 func_0000EF10(struct PageItemEFE4 *);
extern "C" void func_0000D7B8(VideoStateObj *, float);
extern "C" void func_00000C38(s32, s32, void (*)(void));
extern "C" void func_00005F88(void);
extern "C" const float D_00061A8C;

void VideoStateObj::PromptDelete() {
    Unk_D_000663E8 *o = D_000663E8;
    if (o != 0) {
        if (func_0000EF10((struct PageItemEFE4 *)(o)) == 0) {
            o->v28();
            o->v18();
        }
        func_0000D7B8((VideoStateObj *) o, D_00061A8C);
    }
    func_00000C38(scePaf_BB3CBD19(unk04, (s32) "msgvideoms_del_video_ask", -1), 0x12B, func_00005F88);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005D00);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00005DA8(struct Unk_func_00005DA8_0 *arg0) {
    func_00001E3C(0, 0, 0);
    arg0->unk20 = 0;
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    func_00000AD0();
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00001DB8(s32, s32, s32);
#endif

#if FW_VERSION == 103
extern "C" void func_00001DA8(s32, s32, s32);
#endif

#if FW_VERSION < 201
s32 func_00005DA8(struct Unk_func_00005DA8_0 *a0) {
#if FW_VERSION >= 150
    func_00001DB8(0, 0, 0);
#elif FW_VERSION >= 103
    func_00001DA8(0, 0, 0);
#else
    func_00001B80(0, 0);
#endif
    a0->unk20 = 0;
    a0->unk24 = 0;
    a0->unk28 = 0;
    func_00000AD0();
    return 1;
}

extern "C" void func_00005DEC(s32 a0) {
    MsvPageCtl *o = D_00065FB0;
    if (__builtin_expect(o != 0, 0)) {
        o->f14 = a0;
        o->v1C();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005DEC);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000619AC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000619CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000619EC);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061A0C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061A1C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061A24);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061A2C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061A40);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061A60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061A6C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061A80);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061A8C);
#endif

#if FW_VERSION < 201
struct Page5E30 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(); /* +0x0C */
    virtual void v4(); /* +0x10 */
    virtual void v5();
    virtual void v6(); /* +0x18 */
    virtual void v7();
    virtual void v8();
    virtual s32 v9(); /* +0x24 */
    virtual void v10(); /* +0x28 */
    u8 pad4[0xC];
    u8 m10;
    s32 m14;
    u8 m18;
};

struct PageItemEFE4;
extern "C" void func_0000D888(struct ObjD888 *o, bool a, float t);
extern "C" PageItemEFE4 *func_0000EFE4(PageItemEFE4 *);

extern "C" void func_00005E30(MsvPageCtl *obj) {
    Unk_D_000663E8 *d = D_000663E8;
    if (d != 0) {
        func_0000D888((ObjD888 *)d, 0, 200.0f);
    }
    MsvPageCtl *g = D_00065FB8;
    if (g != 0 && g->f10) {
        g->v10();
        if (g->f18 && func_0000EF10((struct PageItemEFE4 *)(g)) == 0) {
            g->v28();
            g->v18();
        }
    }
    if (obj->f10 && obj->v24() != 0) {
        obj->vC();
        MsvPageCtl *next = 0;
        if (obj->f18 && func_0000EF10((struct PageItemEFE4 *)(obj)) == 0) {
            next = (MsvPageCtl *)func_0000EFE4((PageItemEFE4 *)obj);
        }
        obj->f10 = false;
        obj->f14 = 0;
        if (next != 0 && func_0000EF10((struct PageItemEFE4 *)(next)) == 0) {
            next->v28();
            next->v18();
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005E30);
#endif

#if FW_VERSION < 201
extern char D_000619AC[];
extern char D_000619CC[];
#endif

#if FW_VERSION == 100
extern "C" s32 func_00005800(MsvPageCtl *);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0000687C(void);
extern "C" s32 func_00006904(void);
extern "C" void func_00006080(MsvPageCtl *obj);
extern "C" void func_0000604C(void);

extern "C" void func_00005F88(void) {
    if (D_00065FB0 == 0) {
        return;
    }
    if (func_00000CF4() == 0) {
        if (func_00005800(D_00065FB0) != 0) {
            func_00000C38(scePaf_BB3CBD19((s32) D_00065FB0->view, (s32) D_000619CC, -1), (9 + LAYOUT_150_P1024), (void (*)(void)) func_0000604C);
        } else if (((s32 (*)(MsvPageCtl *)) func_0000687C)(D_00065FB0) != 0) {
            func_00000C38(scePaf_BB3CBD19((s32) D_00065FB0->view, (s32) D_000619AC, -1), (9 + LAYOUT_150_P1024), (void (*)(void)) func_0000604C);
        } else if (((s32 (*)(MsvPageCtl *)) func_00006904)(D_00065FB0) != 0) {
            func_00000C38(scePaf_BB3CBD19((s32) D_00065FB0->view, (s32) D_000619CC, -1), (9 + LAYOUT_150_P1024), (void (*)(void)) func_0000604C);
        } else {
            func_00006080(D_00065FB0);
        }
    } else {
        func_00005E30(D_00065FB0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005F88);
#endif

#if FW_VERSION < 280
void func_0000604C(void) {
    if (D_00065FB0 == 0) {

    } else {
        func_00005E30(D_00065FB0);
    }
}
#endif

#if FW_VERSION < 201
struct Alloc6080 { ~Alloc6080() {} };
struct O0D820;
extern "C" void func_0000D820(O0D820 *, f32);
extern "C" void func_0000B950(struct Unk_D_000663E8 *, s32);

extern "C" s32 func_000051E0(const char *);

extern "C" char D_000496D8[];
extern "C" const char D_000619EC[];
extern "C" const char D_00061A0C[];
extern "C" const char D_00061A1C[];

struct VStr6080 {
    Str_000069E4 s;
    VStr6080() { s.buf = (char *)&PRX_ZERO; s.len = 0; }
    VStr6080(const char *src, const Alloc6080 & = Alloc6080()) {
        s.buf = (char *)&PRX_ZERO;
        s.len = 0;
        s.Assign(src);
    }
    VStr6080(const VStr6080 &o) {
        s.buf = (char *)&PRX_ZERO;
        s.len = 0;
        (VStr &)s = (const VStr &)o.s;
    }
    VStr6080 &append(const char *b, s32 n) {
        return *(VStr6080 *)&s.Append(b, n);
    }
    VStr6080 operator+(const char *b) const {
        VStr6080 r(*this);
        return r.append(b, sce_paf_private_strlen((s32)b));
    }
};
extern "C" VStr6080 func_00019250(void *, s32);

struct Obj6080 { s32 w0; s32 m4; };
struct Glob6080 {
    u8 pad0[0x24];
    void *m24;
    s32 m28;
    s32 m2C;
};
#endif

#if FW_VERSION < 150
extern "C" void func_00006080(MsvPageCtl *obj) {
    vsh::BusyIcon_Inc();
    s32 w = scePaf_BB3CBD19((s32)obj->view, (s32)D_000619EC, -1);
    func_00000C38(w, (8 + LAYOUT_103_P1024 + LAYOUT_150_M1024), 0);
    Unk_D_000663E8 *g = D_000663E8;
    if (g == 0) return;
    func_0000D820((O0D820 *)g, 0.5f);
    s32 idx = (s32) g->zoom2C;
    if (idx < 0) return;
    void *p = (void *) g->unk24;
    if (p == 0) return;
    VStr6080 path(D_00061A0C);
    {
        VStr6080 name = func_00019250(p, idx);
        path.append(name.s.buf, name.s.len);
    }
    sce_paf_private_strcpy(D_000496D8, path.s.buf);
    func_0000B950((struct Unk_D_000663E8 *) g, (s32)(VStr6080(D_000496D8) + D_00061A1C).s.buf);
    Job_Start(0, (M2C_UNK *)func_000051E0, (M2C_UNK *)D_000496D8, -1, -1, (M2C_UNK *)&func_000064B0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006080);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005AC0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00005C28(void) {
    Job_Start(0, &func_00005C64, &D_0004CF24, -1, -1, (M2C_UNK *)&func_000064B0);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005C64);
#endif

#if FW_VERSION < 201
struct Alloc51E0 { ~Alloc51E0() {} };
extern const char D_00061A24[];
extern "C" s32 sceIoRemove(const char *);
extern "C" s32 sceIoOpen(const char *, s32, s32);
extern "C" s32 sceIoClose(s32);

struct Str51E0 {
    Str_000069E4 s;
    void init() { s.buf = (char *)&PRX_ZERO; s.len = 0; }
    Str51E0(const Alloc51E0 & = Alloc51E0()) { init(); }
    Str51E0(const char *src, const Alloc51E0 & = Alloc51E0()) {
        s.buf = (char *)&PRX_ZERO;
        s.len = 0;
        s.Assign(src);
    }
    Str51E0(const Str51E0 &o) {
        s.buf = (char *)&PRX_ZERO;
        s.len = 0;
        (VStr &)s = (const VStr &)o.s;
    }
    Str51E0 &operator=(const Str51E0 &o) {
        (VStr &)s = (const VStr &)o.s;
        return *this;
    }
    Str51E0 &append(const char *b) {
        return *(Str51E0 *)&s.Append(b, sce_paf_private_strlen((s32)b));
    }
    Str51E0 operator+(const char *b) const {
        return Str51E0(*this).append(b);
    }
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_000051E0(const char *path) {
    if (path == NULL || path[0] == '\0') {
        return 0;
    }
    Str51E0 s;
    s = Str51E0(path) + D_00061A1C;
    if (sceIoRemove(s.s.buf) != 0) {
        return -1;
    }
    s = Str51E0(path) + D_00061A24;
    s32 fd = sceIoOpen(s.s.buf, 1, 0);
    if (fd >= 0) {
        sceIoClose(fd);
        if (sceIoRemove(s.s.buf) != 0) {
            return -1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000621C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B1C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B204);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B248);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B2DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B3B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006258);
#endif

#if FW_VERSION < 201
extern "C" void func_000064E8(VideoStateObj *, s32);

extern "C" void func_000064B0(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 t = D_00065FB0;
    if (t) {
        func_000064E8((VideoStateObj *) t, a3);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000064B0);
#endif

#if FW_VERSION < 201
struct Msg64E8 { const char *m[3]; };
extern "C" const Msg64E8 D_00061A60;
extern "C" const char D_00061A6C[];
struct Panel64E8 { u8 pad[0x1FE]; u8 unk1FE; u8 unk1FF; };
struct O0D820;
extern "C" void func_0000D820(O0D820 *o, float f);
extern "C" void func_00006628(void);
namespace vsh { void BusyIcon_Dec(); }

/* show the result dialog of the job (mode 0: ok) */
#endif

#if FW_VERSION == 100
extern "C" void func_000064E8(VideoStateObj *obj, s32 arg1) {
    u32 mode = arg1;
    vsh::BusyIcon_Dec();
    Msg64E8 t = D_00061A60;
    const char *msg = D_00061A6C;
    if (mode < 3) {
        msg = t.m[mode];
    }
    Unk_D_000663E8 *p = D_000663E8;
    if (p != 0) {
        func_0000D820((O0D820 *) p, mode != 0 ? 1.0f : 0.0f);
    }
    if (mode == 0) {
        if (__builtin_expect(obj->unk20 != 0, 0)) {
            paf::PhWidget *w = (paf::PhWidget *)obj->unk20;
            w->unk1FE = 0; w->unk1FF = 0; w->UpdateCameras();
        }
        if (__builtin_expect(obj->unk24 != 0, 0)) {
            paf::PhWidget *w = (paf::PhWidget *)obj->unk24;
            w->unk1FE = 0; w->unk1FF = 0; w->UpdateCameras();
        }
        if (__builtin_expect(obj->unk28 != 0, 0)) {
            paf::PhWidget *w = (paf::PhWidget *)obj->unk28;
            w->unk1FE = 0; w->unk1FF = 0; w->UpdateCameras();
        }
    }
    func_00000C38(scePaf_BB3CBD19(obj->unk04, (M2C_UNK *) msg, -1), 9, mode == 0 ? func_00006628 : func_00006848);
}

/* alignment pad + the 8-byte header (offset-to-top, RTTI) of the vtable at D_00061AA8 */

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0004642C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000064E8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007570);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061AA8);
#endif

#if FW_VERSION < 201
struct S_B0AC;
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0000B0AC(S_B0AC *);
#endif

#if FW_VERSION == 100
extern "C" void func_0000B0AC(S_B0AC *);
#endif

#if FW_VERSION < 201
struct Dlg6628 {
    void **vt;
    u8 p4[0xC];
    bool unk10;
    u8 p11[3];
    s32 unk14;
    u8 unk18;
};

#define CLOSE_DLG_6628(ptr) do { \
    Dlg6628 *d = (Dlg6628 *)(ptr); \
    if (d != 0 && d->unk10 != 0) { \
        typedef s32 (*Fn24)(Dlg6628 *); \
        typedef void (*Fn0C)(Dlg6628 *); \
        typedef void (*Fn28)(Dlg6628 *); \
        typedef void (*Fn18)(Dlg6628 *); \
        if (((Fn24)d->vt[0x24 / 4])(d) != 0) { \
            ((Fn0C)d->vt[0x0C / 4])(d); \
            Dlg6628 *next = 0; \
            if (d->unk18 != 0) { \
                if (func_0000EF10((struct PageItemEFE4 *)d) == 0) { \
                    next = (Dlg6628 *)func_0000EFE4((PageItemEFE4 *)d); \
                } \
            } \
            d->unk10 = 0; \
            d->unk14 = 0; \
            if (next != 0 && func_0000EF10((struct PageItemEFE4 *)next) == 0) { \
                ((Fn28)next->vt[0x28 / 4])(next); \
                ((Fn18)next->vt[0x18 / 4])(next); \
            } \
        } \
    } \
} while (0)
#endif

#if FW_VERSION == 100
extern "C" void func_00006628(void) {
    CLOSE_DLG_6628((s32)D_00065FB8);
    if (__builtin_expect(D_000663E8 != 0, 1)) {
#if FW_VERSION >= 103 && FW_VERSION < 201
        if (func_0000B0AC((S_B0AC *)D_000663E8) != 0) {
            func_00001AD0(0, 1);
        }
#else
        func_0000B0AC((S_B0AC *)D_000663E8);
#endif
    }
    CLOSE_DLG_6628(D_00065FB0);
}

#undef CLOSE_DLG_6628
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006628);
#endif

#if FW_VERSION < 280
void func_00006848(void) {
    if (D_00065FB0 == 0) {

    } else {
        func_00005E30(D_00065FB0);
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 sceIoOpen(const char *, s32, s32);
extern "C" s32 sceIoIoctl(s32, u32, void *, u32, void *, u32);
extern "C" s32 sceIoClose(s32);

extern "C" s32 func_0000687C(void) {
    s32 sp0;
    s32 r = 0;
    s32 fd = sceIoOpen((const char *)&D_00061A80, 1, 0);
    if (fd >= 0) {
        sp0 = 0;
        if (sceIoIoctl(fd, 0x02125009, 0, 0, &sp0, 4) == 0) {
            r = sp0 == 1;
        }
        sceIoClose(fd);
    }
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000687C);
#endif

#if FW_VERSION < 201
extern "C" s32 sceIoOpen(const char *, s32, s32);
extern "C" s32 sceIoIoctl(s32, u32, void *, u32, void *, u32);
extern "C" s32 sceIoClose(s32);

extern "C" s32 func_00006904(void) {
    s32 sp0;
    s32 r = 0;
    s32 fd = sceIoOpen((const char *)&D_00061A80, 1, 0);
    if (fd >= 0) {
        sp0 = 0;
        if (sceIoIoctl(fd, 0x02125008, 0, 0, &sp0, 4) == 0) {
            r = sp0 == 0;
        }
        sceIoClose(fd);
    }
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006904);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
s32 func_00005800(MsvPageCtl *arg0) {
#else
s32 func_00005800(s32 arg0) {
#endif
    s32 sp0;
    s32 var_v1;

    var_v1 = 0;
    if (sceIoDevctl(&D_00061A80, 0x02125802, NULL, 0U, &sp0, 4U) == 0) {
        var_v1 = (sp0 == 0x11) | (sp0 == 0x41);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_00006988(void) {
    s32 sp0;
    s32 var_v1;

    var_v1 = 0;
    if (sceIoDevctl(&D_00061A80, 0x02125802, NULL, 0U, &sp0, 4U) == 0) {
        var_v1 = (sp0 == 0x11) | (sp0 == 0x41);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 280
Str_000069E4::~Str_000069E4() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

Str_00006A14::~Str_00006A14() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

VWStr &VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    return Assign(s, n);
}

VStr &VStr::Assign(const char *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_strlen((s32) s);
    }
    return Assign(s, n);
}
#endif

#if FW_VERSION < 250
VStr &VStr::Append(const char *s, s32 n) {
    char *p = (char *) sce_paf_private_malloc2(this->len + n + 1);
    s32 newLen = this->len + n;

    sce_paf_private_memcpy(p, (void *) this->buf, this->len);
    sce_paf_private_memcpy(p + this->len, (void *) s, n);
    p[this->len + n] = 0;
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    this->buf = p;
    this->len = newLen;
    return *this;
}

VStr &VStr::operator=(const VStr &o) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (char *) sce_paf_private_malloc2(o.len + 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, this->len + 1);
    }
    return *this;
}
#endif

#if FW_VERSION < 280
VWStr &VWStr::Assign(const u16 *s, s32 n) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n << 1);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = (u16 *) &PRX_ZERO;
    this->len = 0;
    return *this;
}

VStr &VStr::Assign(const char *s, s32 n) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (char *) sce_paf_private_malloc2(n + 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = &PRX_ZERO;
    this->len = 0;
    return *this;
}

void func_00006D98(struct Unk_func_00006D98_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk4;
    if (temp_v1 != 0) {
        temp_v0 = arg0->unkC;
        if (temp_v0 == 0) {

        } else {
            ((paf::View *) (temp_v1))->paf::View::PageOpen((void*) (temp_v0), 0, 0);
        }
    }
}

void func_00006DE0(struct Unk_func_00006DE0_0 *arg0) {
    s32 temp_v0;
    paf::View *temp_v1;

    temp_v1 = arg0->unk4;
    if (temp_v1 != 0) {
        temp_v0 = arg0->unkC;
        if (temp_v0 == 0) {

        } else {
            temp_v1->PageClose((void*) (temp_v0));
        }
    }
}
#endif

#if FW_VERSION < 201
void func_00006E20(void) {

}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_00006E20(void) {
}
#endif

#if FW_VERSION < 280
void func_00006E28(struct Unk_func_00006E28_0 *arg0) {
    s32 temp_v0;
    paf::View *temp_v1;

    temp_v1 = arg0->unk4;
    if (temp_v1 != 0) {
        temp_v0 = arg0->unkC;
        if (temp_v0 == 0) {

        } else {
            temp_v1->PageActivate((void*) (temp_v0));
        }
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_00006E68(VideoStateObj *a0) {
    paf::PhWidget *t = (paf::PhWidget *)a0->unk14;
    if (__builtin_expect(t != 0, 0)) {
        t->unk1FE = 1;
        t->unk1FF = 1;
        t->UpdateCameras();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006E68);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006E58);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B4B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B534);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B628);
#endif

#if FW_VERSION < 201
extern "C" void func_00006EA0(VideoStateObj *a0) {
    paf::PhWidget *t = (paf::PhWidget *)a0->unk14;
    if (__builtin_expect(t != 0, 0)) {
        t->unk1FE = 0;
        t->unk1FF = 0;
        t->UpdateCameras();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006EA0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006E94);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006E9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006EC8);
#endif

#if FW_VERSION < 250
Class_00061AA8::~Class_00061AA8() {
    D_00065FB0 = 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007D60);
#endif

#if FW_VERSION < 271
s32 func_00006F40(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00065FB4;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x24)));
        func_00006FE4((s32 *) temp_v0, arg0);
        D_00065FB4 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006F40);
#endif

#if FW_VERSION < 201
Class_00061BA0::Class_00061BA0(s32 b) : Class_00062640(b, (s32)&D_00061AD8, 1, 3) {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00005E1C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007E9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007ECC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008024);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000996D4);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000996F4);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0C88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B6F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B74C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00063FA0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00063FA0D0Ev);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099714);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099734);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099748);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099768);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099774);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099788);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000080C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008108);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000814C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000082B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008374);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000083A8);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008428);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B804);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B810);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B850);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008460);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000085E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000861C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000997A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008738);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000088F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008958);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000898C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000089D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008A74);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006FE4);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008B1C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00061BA0D2Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00062138_2D2Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00061BA0D1Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00062138_2D1Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00061BA0D0Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00062138_2D0Ev);
#endif

#if FW_VERSION < 250
Class_00061BA0::~Class_00061BA0() {
    D_00065FB4 = 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008BF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099838);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009984C);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061AA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061AD8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007084);
#endif

#if FW_VERSION < 201
extern "C" {
    extern const u16 D_00061B08[];
    extern const char D_00061B18[];
    s32 func_00001FE0(u16 *, s32, s32, s32, s32);
}

#define CAST_INFOLIST(W) \
    (((W) != 0 && ((paf::PhWidget *) (W))->vIsInherit(paf::PhInfoList::WidgetType())) ? (TextWidget5A70 *) (W) : (TextWidget5A70 *) 0)

extern "C" void func_000070BC(Obj5A70 *obj) {
    u16 buf[0x100];
    Info5A70 info;
    obj->f20 = CAST_INFOLIST(obj->f14->FindChild("msvideo_opt_info_list", 0));
    if (obj->f20 == NULL) {
        return;
    }
    Unk_D_000663E8 *g = D_000663E8;
    if (g == NULL) {
        return;
    }
    List5A70 *list = (List5A70 *) g->unk24;
    if (list == NULL) {
        return;
    }
    s32 idx = (s32) g->zoom2C;
    func_00018EF0(list, idx, &info);
    {
        const u16 *title = (idx >= 0 && idx < list->vec.count) ? list->vec[idx].f4 : NULL;
        obj->f20->SetText(Str5A70(title != NULL ? title : (const u16 *) scePaf_BB3CBD19((s32) obj->f4, (s32) D_00061B18, -1)), 0xC9);
    }
    if (info.flags & 2) {
        DateTime5A70 dt(info.year, info.month, info.day, info.hour, info.min, 0, 0);
        dt.Format((wchar_t *)buf, 0x100, (const wchar_t *)D_00061B08);
        obj->f20->SetText(Str5A70(buf), 0x100C9);
    } else {
        obj->f20->SetText(Str5A70((const u16 *) scePaf_BB3CBD19((s32) obj->f4, (s32) D_00061B18, -1)), 0x100C9);
    }
    if (info.flags & 8) {
        vsh::FormatFileSizeString((wchar_t *)buf, 0x100, info.size);
        obj->f20->SetText(Str5A70(buf), 0x200C9);
    } else {
        obj->f20->SetText(Str5A70((const u16 *) scePaf_BB3CBD19((s32) obj->f4, (s32) D_00061B18, -1)), 0x200C9);
    }
    if (info.flags & 4) {
        func_00001FE0(buf, 0x100, info.playTime[0], info.playTime[1], info.playTime[2]);
        obj->f20->SetText(Str5A70(buf), 0x300C9);
    } else {
        obj->f20->SetText(Str5A70((const u16 *) scePaf_BB3CBD19((s32) obj->f4, (s32) D_00061B18, -1)), 0x300C9);
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000070BC);
#endif

#if FW_VERSION < 260
void func_000075F4(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (-1))))));
    ((Str_00006A14 *) (&sp0))->~Str_00006A14();
    vsh::ShowButtonNavigation_Back((bool) 1);
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000075F4);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061B08);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099868);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009987C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099894);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000776A0);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000998B8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000776B0);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000998E8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061B10);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061B18);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009990C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061B2C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099954);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009997C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099990);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000999B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000999DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000999FC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099A18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099A38);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000776EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00077704);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061B4C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061B6C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099AB0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00077760);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099AC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000ACA4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061BA0);
#endif

#if FW_VERSION < 201
struct V762C {
    void *f0[4];
    void (*v10)(void *);
    void *f14;
    void (*v18)(void *);
    void *f1C[3];
    void (*v28)(void *);
};
struct S762C {
    V762C *vt;
    u8 p4[0xC];
    bool f10;
    u8 p11[7];
    u8 f18;
};
extern "C" void func_0000D888(struct ObjD888 *o, bool a, float t);
struct PageItemEFE4;
extern "C" s32 func_0000EF10(struct PageItemEFE4 *);

/* leave the page: hide the back button, close the panel and resume the page below */
#endif

#if FW_VERSION == 100
extern "C" s32 func_0000762C(void) {
    Unk_D_000663E8 *panel = D_000663E8;
    MsvPageCtl *page = D_00065FB8;
    vsh::ShowButtonNavigation_Back(false);
    func_00001B80(0, 0);
    if (panel != 0) {
        func_0000D888((ObjD888 *)panel, 1, 200.0f);
    }
    if (page != 0 && page->f10) {
        page->v10();
        if (page->f18 != 0 && func_0000EF10((struct PageItemEFE4 *)(page)) == 0) {
            page->v28();
            page->v18();
        }
    }
    return 1;
}

/* the 8-byte header (offset-to-top, RTTI) of the vtable at D_00061BA0 */

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000464B8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000762C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007DD8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000076FC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000AFF4);
#endif

#if FW_VERSION < 271
s32 func_00007798(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = (s32) D_00065FB8;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x24)));
        func_00007840((s32 *) temp_v0, arg0);
        D_00065FB8 = (MsvPageCtl *) temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007798);
#endif

#if FW_VERSION < 201
Class_00061C48::Class_00061C48(s32 b) : Class_00062640(b, (s32)&D_00061BD0, 1, 3) {
    unk20 = 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000063B0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000805C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B130);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_000A0128D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_000A0128D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_000A0128D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B1F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099B6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B3C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099B80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B4A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007840);
#endif

#if FW_VERSION < 201
void func_00007884(void) {

}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B554);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_00007884(void) {
}
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061BA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061BD0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_0000788C(struct Unk_func_0000788C_0 *arg0) {
    sceVshCommonGui_F4D1E387(arg0->unk4, arg0->unk8, "msvideo_option_back_plane", 0, "msvideo_option_list", 0, 0);
}
#endif

#if FW_VERSION < 150
void func_0000788C(struct Unk_func_0000788C_0 *arg0) {
    static const char str1[] = "msvideo_option_back_plane";
    static const char str2[] = "msvideo_option_list";
    sceVshCommonGui_7B52F0E6(arg0->unk4, arg0->unk8, (s32 *) str1, 0, (s32 *) str2, 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000788C(struct Unk_func_0000788C_0 *arg0) {
    static const char str1[] = "msvideo_option_back_plane";
    static const char str2[] = "msvideo_option_list";
    sceVshCommonGui_614630E6(arg0->unk4, arg0->unk8, (s32 *) str1, 0, (s32 *) str2, 0, 0);
}
#endif

#if FW_VERSION < 280
void func_000078C8(struct Unk_func_000078C8_0 *arg0) {
    vsh::OptionMenu::Close((paf::View*) (arg0->unk4), (char const*) (arg0->unk8), (char const*) (0));
}

void func_000078EC(void) {
    vsh::OptionMenu::Show();
}

void func_00007908(void) {
    vsh::OptionMenu::Hide();
}
#endif

#if FW_VERSION < 271
void func_00007924(struct Unk_func_00007924_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk20;
    if (temp_v0 == 0) {

    } else {
        func_0000D59C(temp_v0);
    }
}

s32 func_00007954(struct Unk_func_00007954_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk20;
    if (temp_v0 == 0) {

    } else {
        func_0000D698(temp_v0);
    }
    return 1;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B63C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B6CC);
#endif

#if FW_VERSION < 201
struct VAlloc7988 { ~VAlloc7988() {} };
struct WStr6A14 {
    VWStr s;
    s32 unk8;
    WStr6A14(const u16 *t, const VAlloc7988 &a = VAlloc7988()) {
        s.Assign(t);
    }
};
struct Obj7988 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual s32 vB0(const WStr6A14 &, u32);
};
struct Param7988 {
    s32 unk0, unk4, unk8, unkC;
};
extern "C" const u16 *func_00007A00(void *, s32);

extern "C" void func_00007988(Obj7988 *arg0, Param7988 *arg1) {
    s32 idx = arg1->unkC;
    const u16 *t = func_00007A00(arg0, idx);
    if (t != 0) {
        arg0->vB0(WStr6A14(t), (idx << 16) | 0xC8);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007988);
#endif

#if FW_VERSION < 201
struct Sub7A00 {
    u8 pad0[0x50];
    s32 f50;
};

struct Glb7A00 {
    s32 f0;
    Sub7A00 *f4;
};

struct FwAE30;

extern "C" {
s32 func_00007ABC(paf::PhWidget *, s32);
s32 PAF_Resource_DOMGetNodeChildByPos(s32, s32, s32, void **);
void *PAF_Resource_DOMGetNodeData(void *);
s32 PAF_Resource_ResolveRefWString(s32, void *, s32, void *, const u16 **, s32 *);
}

extern "C" const u16 *func_00007A00(void *a0, s32 a1) {
    MsvPageCtl *g = D_00065FB8;
    if (g == 0 || g->view == 0) {
        return 0;
    }
#if FW_VERSION == 103 && PAF_P4_150 == 0
    s32 res = *(s32 *)((u8 *)g->view + 0x54);
#else
    s32 res = g->view->resource;
#endif
    s16 work;
    void *child;
    const u16 *ret = 0;
    s32 dummyC;
    void *node = (void *) func_00007ABC((paf::PhWidget *)a0, res);
    if (node != 0) {
        PAF_Resource_DOMGetNodeChildByPos(res, (s32) node, a1, &child);
        if (child != 0) {
            void *data = PAF_Resource_DOMGetNodeData(child);
            if (data != 0) {
                s32 lang = *(s32 *) ((u8 *) paf::Framework::Instance() + 0x90);
                PAF_Resource_ResolveRefWString(res, data, lang, &work, &ret, &dummyC);
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007A00);
#endif

#if FW_VERSION < 201
extern "C" s32 PAF_Resource_GetPageNodeByID(s32, s32, s32 *);
extern "C" s32 PAF_Resource_DOMGetNodeChildByID(s32, s32, s32, s32 *);

extern "C" s32 func_00007ABC(paf::PhWidget *arg0, s32 arg1) {
    s32 sp0;
    s32 sp4 = 0;
    paf::PhWidget *p = arg0->unk1D0;
    if (__builtin_expect((arg1 != 0) && (p != 0), 0)) {
        PAF_Resource_GetPageNodeByID(arg1, p->pageId, &sp0);
        if (sp0 != 0) {
            PAF_Resource_DOMGetNodeChildByID(arg1, sp0, arg0->pageId, &sp4);
        }
    }
    return sp4;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007ABC);
#endif

#if FW_VERSION < 201
void func_000066E8(void) {

}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_00007B38(void) {
}
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061C14);
#endif

#if FW_VERSION < 201
extern char D_00061C14[];

extern "C" void func_00007B40(void) {
    paf::View *view;

    view = (paf::View *) paf::View::Find((char const *) &D_00061C14);
    if (view != NULL) {
        view->PlaySound("snd_decide");
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007B40);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061C30);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B944);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061C48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099C68);
#endif

#if FW_VERSION < 201
struct Ev7B78 {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    s32 unkC;
};
struct Dlg7B78 {
    void **vt;
    void *unk4;
    u8 p8[8];
    bool unk10;
    u8 p11[3];
    s32 unk14;
    u8 unk18;
    u8 p19[7];
    void *unk20;
};
struct S_B3E0;
extern "C" {
void func_00007B40(void);
void func_0000B3E0(S_B3E0 *, float);
s32 func_0000C83C(struct ObjC83C *obj);
}

#define VCALL_7B78(obj, off) (((void (*)(void *))(obj)->vt[(off) / 4])(obj))
#define VCALL_R_7B78(obj, off) (((s32 (*)(void *))(obj)->vt[(off) / 4])(obj))

#define OPEN_DLG_7B78(ptr) do { \
    Dlg7B78 *p = (Dlg7B78 *)(ptr); \
    if (p != 0) { \
        if (p->unk10 == 0) { \
            VCALL_7B78(p, 0x08); \
            p->unk10 = 1; \
            VCALL_7B78(p, 0x20); \
        } \
        if (p->unk18 != 0 && func_0000EF10((struct PageItemEFE4 *)p) == 0) { \
            VCALL_7B78(p, 0x28); \
            VCALL_7B78(p, 0x18); \
        } \
    } \
} while (0)

#define PAUSE_DLG_7B78(ptr) do { \
    Dlg7B78 *p = (Dlg7B78 *)(ptr); \
    if (p->unk10 != 0) { \
        VCALL_7B78(p, 0x14); \
        if (p->unk18 != 0 && func_0000EF10((struct PageItemEFE4 *)p) == 0) { \
            Dlg7B78 *n = (Dlg7B78 *)func_0000EFE4((PageItemEFE4 *)p); \
            if (n != 0 && func_0000EF10((struct PageItemEFE4 *)n) == 0) { \
                VCALL_7B78(n, 0x28); \
                VCALL_7B78(n, 0x18); \
            } \
        } \
    } \
} while (0)

#define CLOSE_DLG_7B78(ptr) do { \
    Dlg7B78 *p = (Dlg7B78 *)(ptr); \
    if (p->unk10 != 0 && VCALL_R_7B78(p, 0x24) != 0) { \
        VCALL_7B78(p, 0x0C); \
        Dlg7B78 *n = 0; \
        if (p->unk18 != 0 && func_0000EF10((struct PageItemEFE4 *)p) == 0) { \
            n = (Dlg7B78 *)func_0000EFE4((PageItemEFE4 *)p); \
        } \
        p->unk10 = 0; \
        p->unk14 = 0; \
        if (n != 0 && func_0000EF10((struct PageItemEFE4 *)n) == 0) { \
            VCALL_7B78(n, 0x28); \
            VCALL_7B78(n, 0x18); \
        } \
    } \
} while (0)
#endif

#if FW_VERSION == 100
extern "C" void func_00007B78(void *a0, Ev7B78 *ev) {
    if (((ev->unk8 >> 8) & 0x80) != 0) {
        return;
    }
    s32 code = ev->unkC;
    if (D_00065FB8 == 0 || D_00065FB8->view == 0) {
        return;
    }
    switch (code) {
        case 0:
            if (D_00065FB8->f20 != 0) {
                if (func_0000C83C((void *)D_00065FB8->f20) != 0) {
                    CLOSE_DLG_7B78((s32)D_00065FB8);
                }
                func_0000C9E8(D_00065FB8->f20, 1);
            }
            break;
        case 1:
            PAUSE_DLG_7B78((s32)D_00065FB8);
            func_00001ED0(0);
            OPEN_DLG_7B78(D_00065FB0);
            break;
        case 2:
            func_00007B40();
            OPEN_DLG_7B78(D_00065FB4);
            PAUSE_DLG_7B78((s32)D_00065FB8);
            func_00001ED0(0);
            if (D_00065FB8->f20 != 0) {
                func_0000B3E0((S_B3E0 *)D_00065FB8->f20, 200.0f);
            }
            break;
    }
}

extern const s32 kVtblHdr_46560[2] = { 0, 0 };
#undef VCALL_7B78
#undef VCALL_R_7B78
#undef OPEN_DLG_7B78
#undef PAUSE_DLG_7B78
#undef CLOSE_DLG_7B78
#endif

#if FW_VERSION == 103
extern "C" void func_0000C244(S_B3E0 *, float);

extern "C" void func_00007B78(void *a0, Ev7B78 *ev) {
    if (((ev->unk8 >> 8) & 0x80) != 0) {
        return;
    }
    s32 code = ev->unkC;
    if (D_00065FB8 == 0 || D_00065FB8->view == 0) {
        return;
    }
    switch (code) {
        case 0:
            if (D_00065FB8->f20 != 0) {
                if (func_0000C83C((void *)D_00065FB8->f20) != 0) {
                    CLOSE_DLG_7B78((s32)D_00065FB8);
                }
                func_0000C9E8(D_00065FB8->f20, 1);
            }
            break;
        case 1:
            PAUSE_DLG_7B78((s32)D_00065FB8);
            func_00001ED0(0);
            OPEN_DLG_7B78(D_00065FB0);
            break;
        case 2:
            func_00007B40();
            OPEN_DLG_7B78(D_00065FB4);
            PAUSE_DLG_7B78((s32)D_00065FB8);
            func_00001ED0(0);
            if (D_00065FB8->f20 != 0) {
                func_0000C244((S_B3E0 *)D_00065FB8->f20, 200.0f);
            }
            break;
    }
}

extern "C" const u32 D_00048E78_pad[2] = { 0, 0 };
#endif

#if FW_VERSION == 150
extern "C" void func_0000C864(S_B3E0 *, float);

extern "C" void func_00007B78(void *a0, Ev7B78 *ev) {
    if (((ev->unk8 >> 8) & 0x80) != 0) {
        return;
    }
    s32 code = ev->unkC;
    if (D_00065FB8 == 0 || D_00065FB8->view == 0) {
        return;
    }
    switch (code) {
        case 0:
            if (D_00065FB8->f20 != 0) {
                if (func_0000C83C((void *)D_00065FB8->f20) != 0) {
                    CLOSE_DLG_7B78((s32)D_00065FB8);
                }
                func_0000C9E8(D_00065FB8->f20, 1);
            }
            break;
        case 1:
            PAUSE_DLG_7B78((s32)D_00065FB8);
            func_00001ED0(0);
            OPEN_DLG_7B78(D_00065FB0);
            break;
        case 2:
            func_00007B40();
            OPEN_DLG_7B78(D_00065FB4);
            PAUSE_DLG_7B78((s32)D_00065FB8);
            func_00001ED0(0);
            if (D_00065FB8->f20 != 0) {
                func_0000C864((S_B3E0 *)D_00065FB8->f20, 200.0f);
            }
            break;
    }
}

extern "C" const u32 D_00049C70_pad[2] = { 0, 0 };
#endif

#if FW_VERSION == 152
extern "C" void func_0000C864(S_B3E0 *, float);

extern "C" void func_00007B78(void *a0, Ev7B78 *ev) {
    if (((ev->unk8 >> 8) & 0x80) != 0) {
        return;
    }
    s32 code = ev->unkC;
    if (D_00065FB8 == 0 || D_00065FB8->view == 0) {
        return;
    }
    switch (code) {
        case 0:
            if (D_00065FB8->f20 != 0) {
                if (func_0000C83C((void *)D_00065FB8->f20) != 0) {
                    CLOSE_DLG_7B78((s32)D_00065FB8);
                }
                func_0000C9E8(D_00065FB8->f20, 1);
            }
            break;
        case 1:
            PAUSE_DLG_7B78((s32)D_00065FB8);
            func_00001ED0(0);
            OPEN_DLG_7B78(D_00065FB0);
            break;
        case 2:
            func_00007B40();
            OPEN_DLG_7B78(D_00065FB4);
            PAUSE_DLG_7B78((s32)D_00065FB8);
            func_00001ED0(0);
            if (D_00065FB8->f20 != 0) {
                func_0000C864((S_B3E0 *)D_00065FB8->f20, 200.0f);
            }
            break;
    }
}

extern "C" const u32 D_00049A40_pad[2] = { 0, 0 };
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007B78);
#endif

#if FW_VERSION < 201
struct Ev7F20 { s32 w0, w4; u32 w8; };
struct Obj7F20 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8();
    virtual s32 v9(); virtual void v10();
    u8 pad4[0xC];
    bool m10;
    s32 m14;
    bool m18;
};
extern "C" char D_00061C30[];
struct PageItemEFE4;
extern "C" PageItemEFE4 *func_0000EFE4(PageItemEFE4 *);

extern "C" void func_00007F20(void *a0, Ev7F20 *ev) {
    u32 v = ev->w8;
    if ((v >> 8) & 0x80) return;
    if ((v & 0xFF) != 0x1B) {
        paf::View *vw = (paf::View *)paf::View::Find(D_00061C14);
        if (vw != 0) {
            vw->PlaySound(D_00061C30);
        }
    }
    MsvPageCtl *o = D_00065FB8;
    if (o == 0 || o->f10 == 0) return;
    if (o->v24() == 0) return;
    o->vC();
    MsvPageCtl *next = 0;
    if (o->f18 != 0 && func_0000EF10((struct PageItemEFE4 *)(o)) == 0) {
        next = (MsvPageCtl *)func_0000EFE4((PageItemEFE4 *)o);
    }
    o->f10 = 0;
    o->f14 = 0;
    if (next != 0 && func_0000EF10((struct PageItemEFE4 *)(next)) == 0) {
        next->v28();
        next->v18();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00007F20);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000088B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000088E4);
#endif

#if FW_VERSION < 250
Class_00061C48::~Class_00061C48() {
    D_00065FB8 = 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BD8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BE2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BE64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BE94);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00061C48_2D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00061C48_2D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00061C48_2D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BF74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BFE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099CF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C01C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00099D10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C218);
#endif

#if FW_VERSION < 250
s32 func_000080A4(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = (s32) D_00065FBC;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x28)));
        func_00008154((s32 *) temp_v0, arg0);
        D_00065FBC = (MsvPageCtl *) temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000080A4);
#endif

#if FW_VERSION < 201
Class_00061CC8::Class_00061CC8(s32 b) : Class_00062640(b, (s32)&D_00061C78, 0, 0) {
    unk20 = 1;
    unk24 = 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00006CB8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008154);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00061CC8D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00061CC8D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00061CC8D0Ev);
#endif

#if FW_VERSION < 250
Class_00061CC8::~Class_00061CC8() {
    D_00065FBC = 0;
}
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061C48);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061C78);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061C94);
#endif

#if FW_VERSION < 201
struct Entry8238 {
    s32 unk0;
    const u16 *title;
    s32 unk8;
};
struct List8238 {
    u8 pad0[0xC];
    Entry8238 *items;
    s32 count;
    const u16 *GetAt(s32 i) {
        Entry8238 *p = items;
        p += i;
        return p->title;
    }
};
struct Global8238 {
    u8 pad0[0x24];
    List8238 *list;
    s32 unk28;
    s32 idx;
};
struct Obj8238 {
    s32 unk0;
    paf::View *view;
    u8 pad8[0x1C];
    s32 unk24;
    void Method_8238();
};

extern "C" {
    void sceVshCommonGui_D4353F96(void *, const u16 *, const u16 *);
    extern const u16 D_00061C94[];
}

void Obj8238::Method_8238() {
    Unk_D_000663E8 *g = D_000663E8;
    if (g != 0) {
        List8238 *list = (List8238 *) g->unk24;
        s32 idx = (s32) g->zoom2C;
        if (list != 0) {
            u16 wbuf[0x100];
            Info5A70 info;
            func_00018EF0(list, idx, &info);
            DateTime5A70 dt(info.year, info.month, info.day, info.hour, info.min, 0, 0);
            dt.Format((wchar_t *)wbuf, 0x100, (const wchar_t *)D_00061C94);
            const u16 *title = (idx >= 0 && idx < list->count) ? list->GetAt(idx) : 0;
            paf::SurfaceRCPtr<paf::Surface> tex = this->view->GetTexture("title_icon");
            const u16 *msg = title ? title : (const u16 *)scePaf_BB3CBD19((s32)this->view, (s32)"msgshare_info_none", -1);
            sceVshCommonGui_D4353F96(&tex, msg, wbuf);
        }
    }
    if (this->unk24 != 0) {
        func_0001CDA0((struct MsvPlayMarks *)this->unk24, -1);
    }
    func_000011CC();
}
#endif

#if FW_VERSION == 152
extern "C" const u32 D_00049ABC_pad[3] = { 0, 0, 0 };
#endif

#if FW_VERSION == 150
extern "C" const u32 D_00049CEC_pad[3] = { 0, 0, 0 };
#endif

#if FW_VERSION == 103
extern "C" const u32 D_00048EF4_pad[3] = { 0, 0, 0 };
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000465DC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008238);
#endif

#if FW_VERSION < 201
struct Page6F5C {
    virtual void v0(); virtual void v4(); virtual void v8();
    virtual void vC();
    virtual void v10(); virtual void v14();
    virtual void v18();
    virtual void v1C(); virtual void v20();
    virtual s32 v24();
    virtual void v28();
    u8 pad4[0xC];
    bool f10;
    u8 pad11[3];
    s32 f14;
    bool f18;
    u8 pad19[7];
    s32 f20;
};
struct PageItemEFE4;
extern "C" PageItemEFE4 *func_0000EFE4(PageItemEFE4 *);

extern "C" void func_00006F5C(s32 a0, s32 *a1) {
    if (a1[7] == 2) {
        MsvPageCtl *p = D_00065FBC;
        if (p != 0) {
            if (p->f10 && p->v24() != 0) {
                MsvPageCtl *next = 0;
                p->vC();
                if (p->f18 && func_0000EF10((struct PageItemEFE4 *)(p)) == 0) {
                    next = (MsvPageCtl *)func_0000EFE4((PageItemEFE4 *)p);
                }
                p->f10 = false;
                p->f14 = 0;
                if (next != 0 && func_0000EF10((struct PageItemEFE4 *)(next)) == 0) {
                    next->v28();
                    next->v18();
                }
            }
            D_00065FBC->f20 = 1;
        }
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008C2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008C50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008C74);
#endif

#if FW_VERSION < 201
struct Obj84A0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual s32 v9(); virtual void v10();
    u8 pad4[0xC];
    bool m10;
    paf::PhWidget *m14;
    bool m18;
    u8 pad19[7];
    s32 m20;
};
struct PageItemEFE4;
extern "C" PageItemEFE4 *func_0000EFE4(PageItemEFE4 *);

extern "C" void func_000084A0(struct Obj84A0 *obj) {
    if (obj->m20 == 0) {
        obj->m20 = 2;
        if (obj->m14 != 0) {
            obj->m14->KillTimerCB(0x3000007);
        }
    }
    s32 st = ++obj->m20;
    if (st >= 3) {
        if (obj->m10 != 0 && obj->v9() != 0) {
            obj->v3();
            Obj84A0 *next = 0;
            if (obj->m18 != 0 && func_0000EF10((struct PageItemEFE4 *)(obj)) == 0) {
                next = (Obj84A0 *)func_0000EFE4((PageItemEFE4 *)obj);
            }
            obj->m10 = 0;
            obj->m14 = 0;
            if (next != 0 && func_0000EF10((struct PageItemEFE4 *)(next)) == 0) {
                next->v10();
                next->v6();
            }
        }
        obj->m20 = 1;
    } else if (st == 2) {
        if (obj->m10 == 0) {
            obj->v2();
            obj->m10 = 1;
            obj->v8();
        }
        if (obj->m18 != 0 && func_0000EF10((struct PageItemEFE4 *)(obj)) == 0) {
            obj->v10();
            obj->v6();
        }
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000084A0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008638);
#endif

#if FW_VERSION < 250
void func_00008638(struct Unk_func_00008638_0 *arg0) {
    arg0->unk20 = 1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000084A0);
#endif

#if FW_VERSION < 201
struct PageItemEFE4;
extern "C" s32 func_0000EF10(struct PageItemEFE4 *);
struct V8644 {
    void *f0[2];
    void (*v8)(void *);
    void *fC[3];
    void (*v18)(void *);
    void *f1C;
    void (*v20)(void *);
    void *f24;
    void (*v28)(void *);
};
struct S8644 {
    V8644 *vt;
    u8 p4[0xC];
    bool f10;
    u8 p11[7];
    u8 f18;
    u8 p19[7];
    s32 f20;
    void Method_8644();
};

void S8644::Method_8644() {
    this->f20 = 0;
    if (!this->f10) {
        this->vt->v8(this);
        this->f10 = true;
        this->vt->v20(this);
    }
    if (this->f18 != 0) {
        if (func_0000EF10((struct PageItemEFE4 *)(this)) == 0) {
            this->vt->v28(this);
            this->vt->v18(this);
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008644);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000086E4(VideoStateObj *obj);

s32 func_000086E4(VideoStateObj *obj) {
    s32 temp_v0;

#if FW_VERSION == 100
    vsh::Infobar_Close();
#else
    vsh::Infobar_Close(false);
#endif
    temp_v0 = obj->unk14;
    if (temp_v0 != 0) {
        ((paf::PhHandler *)temp_v0)->KillTimerCB(0x03000007);
    }
    func_00001200();
    return 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000086E4);
#endif

#if FW_VERSION < 201
void func_0000873C(void) {

}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_0000873C(void) {
}
#endif

#if FW_VERSION < 280
s32 func_00008744(s32 arg0, s32 arg1) {
    MsvDispState *temp_v0;
    MsvDispState *var_v0;

    var_v0 = D_00065FC0;
    if (var_v0 == 0) {
        temp_v0 = (MsvDispState *) operator new((unsigned int) (0x38));
        func_00008828((s32 *) temp_v0, arg0, arg1);
        D_00065FC0 = temp_v0;
        var_v0 = temp_v0;
    }
    return (s32) var_v0;
}
#endif

#if FW_VERSION < 201
extern s32 D_00061CF8;

Class_00062100::Class_00062100(s32 b, s32 c) : Class_00062640(b, (s32)&D_00061CF8, 1, 1), Mixin_00062100(c) {
    unk2C = -1;
    unk24 = 0;
    unk28 = 0;
    unk30 = 0;
    unk31 = 0;
    unk32 = 0;
    unk34 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000736C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008828);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061CC8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061CF8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061D10);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061D18);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061D30);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061D3C);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061D58);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061D6C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061D88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061D94);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061DB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061DB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061DD0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061DD8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061DF4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061E00);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061E20);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061E2C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061E4C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061E54);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061E6C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061E74);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061E90);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061E98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061EB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061EB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061ED0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061ED8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061EF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061EFC);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061F18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061F20);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061F38);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061F44);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061F5C);
#endif

#if FW_VERSION < 201
struct BtnDesc8898 {
    const char *tex;
    const char *label;
    const char *pad8;
};

struct BtnTbl8898 {
    BtnDesc8898 d[14];
};

struct VAlloc8898 {
    ~VAlloc8898() {}
};

struct WStr8898 {
    VWStr s;
    s32 cap;
    WStr8898(const u16 *t, const VAlloc8898 &a = VAlloc8898()) {
        s.Assign(t);
    }
};

struct TbWid8898 : public paf::PhWidget {
    void SetTex(const paf::SurfaceRCPtr<paf::Surface> &t, s32 idx) {
        SetTexture(t, idx);
    }
    void SetText(const WStr8898 &s, s32 idx) {
        ((void (*)(TbWid8898 *, const WStr8898 &, s32))(*(void ***)this)[0xB0 / 4])(this, s, idx);
    }
};

struct Ev8F8C;
struct Ev9228;
struct Obj9228;
extern "C" {
void func_0001028C(void *, void *, s32);
void func_00010C94(paf::PhWidget *);
void func_00010CF8(paf::PhWidget *);
void func_00008F8C(void *, Ev8F8C *);
void func_00009100(s32, s32);
void func_00008CD8(s32, s32 *);
void func_00009228(void *, Ev9228 *, Obj9228 *);
extern const BtnTbl8898 D_00061F5C;
extern const f32 D_000620EC;
extern const f32 D_000620F0;
extern const f32 D_000620F4;
s32 sce_paf_private_sprintf(char *, const char *, ...);
}

struct Toolbar8898 {
    u8 pad[0x460];
    Toolbar8898(void *parent, s32 arg) {
        func_0001028C(this, parent, arg);
    }
};

struct Obj8898 {
    u8 pad0[4];
    paf::View *view4;
    u8 pad8[0xC];
    paf::PhWidget *m14;
    u8 pad18[0xC];
    TbWid8898 *m24;
    s32 m28;
    u8 pad2C[4];
    u8 b30;
    u8 b31;
    u8 b32;
    u8 pad33;
    s32 m34;
    void Method_8898();
};

typedef void (*PhCb8898)(paf::PhWidget *, paf::PhEvent *, void *);
#endif

#if FW_VERSION < 152
void Obj8898::Method_8898() {
    BtnTbl8898 tbl = D_00061F5C;
    this->m14->SetCallBack(0x10001, (PhCb8898)func_00008F8C, this);
    this->m14->SetCallBack(0x10002, (PhCb8898)func_00009100, this);
    TbWid8898 *tb = (TbWid8898 *)new Toolbar8898(this->m14, 0);
    this->m24 = tb;
    if (tb != NULL) {
        func_00010C94(tb);
        ((VStr *)((u8 *)this->m24 + 4))->Assign("videoToolbar");
        this->m24->SetCallBack(0x80001, (PhCb8898)func_00008CD8, this);
        this->m24->SetCallBack(0x80002, (PhCb8898)func_00009184, this);
        this->m24->SetCallBack(0x80003, (PhCb8898)func_00009228, this);
        for (s32 i = 0; i < 14; i++) {
            const char *texName = tbl.d[i].tex;
            paf::View *v = this->view4;
            if (v != NULL) {
                if (texName != NULL) {
                    char buf[0x20];
                    sce_paf_private_sprintf(buf, "%s_shadow", texName);
                    {
                        paf::SurfaceRCPtr<paf::Surface> t = v->GetTexture(buf);
                        this->m24->SetTex(t, i + 0x1000001);
                    }
                    sce_paf_private_sprintf(buf, "%s_focus", texName);
                    {
                        paf::SurfaceRCPtr<paf::Surface> t = v->GetTexture(buf);
                        this->m24->SetTex(t, i + 0x2000001);
                    }
                } else {
                    texName = "button";
                }
                {
                    paf::SurfaceRCPtr<paf::Surface> t = v->GetTexture(texName);
                    this->m24->SetTex(t, i + 1);
                }
            }
            if (this->view4 != NULL) {
                WStr8898 ws((const u16 *)scePaf_BB3CBD19((s32)this->view4, (M2C_UNK *)tbl.d[i].label, -1));
                this->m24->SetText(ws, i + 1);
            }
        }
        func_00010CF8(this->m24);
        TbWid8898 *w = this->m24;
        w->SetPos_ontimer(vec4(D_000620EC, D_000620F0, 0.0f, D_000620F4), (paf::PhWidget *)0);
        w->KillTimerCB(0x1000001);
    }
    this->b30 = 0;
    this->b31 = 0;
    this->b32 = 0;
    this->m34 = 0;
    this->m28 = ((s32 (*)(void))func_00019E2C)();
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008898);
#endif

#if FW_VERSION < 152
void func_00008C7C(struct Unk_func_00008C7C_0 *arg0) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = arg0->unk24;
    if (temp_v0 != 0) {
        var_a1 = arg0->unk2C;
        if (var_a1 < 0) {
            var_a1 = 2;
        }
        func_000114B8(temp_v0, var_a1);
    }
}
#endif

#if FW_VERSION == 152
void func_00008C7C(struct Unk_func_00008C7C_0 *arg0) {
    s32 temp_a1;
    s32 temp_v0;

    temp_v0 = arg0->unk24;
    if (temp_v0 != 0) {
        temp_a1 = arg0->unk2C;
        func_000114B8(temp_v0, (temp_a1 < 0) ? 2 : temp_a1);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_00008C7C(struct Unk_func_00008C7C_0 *arg0) {
    s32 temp_a1;
    s32 temp_v0;

    temp_v0 = arg0->unk24;
    if (temp_v0 != 0) {
        temp_a1 = arg0->unk2C;
        func_000114B8(temp_v0, (temp_a1 < 0) ? 3 : temp_a1);
    }
}

s32 func_00008CB4(struct Unk_func_00008CB4_0 *arg0) {
    struct Unk_func_00008CB4_temp_v1 *temp_v1;

    temp_v1 = arg0->unk24;
    if (temp_v1 != NULL) {
        arg0->unk2C = (s32) temp_v1->unk474;
    }
    arg0->unk24 = NULL;
    arg0->unk28 = 0;
    arg0->unk34 = 0;
    return 1;
}
#endif

#if FW_VERSION < 201
s32 func_00008CB4(struct Unk_func_00008CB4_0 *arg0) {
    s32 p = *(s32 *) ((s32) arg0 + 0x24);
    if (p != 0) {
        *(s32 *) ((s32) arg0 + 0x2C) = *(s32 *) (p + 0x44C);
    }
    *(s32 *) ((s32) arg0 + 0x24) = 0;
    *(s32 *) ((s32) arg0 + 0x28) = 0;
    *(s32 *) ((s32) arg0 + 0x34) = 0;
    return 1;
}

extern "C" {
    void func_000005A4(void);
#if FW_VERSION >= 103 && FW_VERSION < 201
    s32 func_00000718(void);
#else
    void func_00000718(void);
#endif
    void func_000041B4(s32);
    void func_00003CB8(s32);
    void func_00003C18(s32);
}

struct Obj8CD8 {
    u8 pad0[0x20];
    s32 f20;
    u8 pad24[0x10];
    u32 f34;
};
#endif

#if FW_VERSION == 100
extern "C" void func_00008CD8(s32 arg0, s32 *arg1) {
    MsvDispState *g = D_00065FC0;
    if (g == NULL) {
        return;
    }
    s32 p = g->unk20;
    if (p == 0) {
        return;
    }
    switch (arg1[2]) {
    case 3:
        func_00000AD0();
        func_00000480();
#if FW_VERSION >= 103 && FW_VERSION < 201
        if (func_00000718() == 0) {
            break;
        }
        func_000005A4();
#else
        func_00000718();
        func_000005A4();
#endif
        break;
    case 0:
        func_00000480();
        if (func_00004134((MsvPlayerCtrl *) p) == 0) {
            func_000001DC(2);
        } else {
            func_00000AD0();
            func_000005A4();
            func_00001198();
        }
        break;
    case 1:
        func_00000AD0();
        func_000041B4(p);
        break;
    case 2:
        func_00000AD0();
        func_00000480();
        func_00000234();
        break;
    case 4:
        func_00000480();
        func_00000AD0();
        func_0000464C(p);
        break;
    case 5:
        func_00000AD0();
        func_00004208((struct Obj4208 *)p, 0);
        D_00065FC0->flags34 |= 2;
        break;
    case 6:
        func_00000AD0();
        func_00003684(p);
        D_00065FC0->flags34 |= 1;
        break;
    case 7:
        func_00000AD0();
        func_00000480();
        func_00003CB8(p);
        break;
    case 8:
        func_00000AD0();
        func_00000480();
        func_00003C18(p);
        break;
    case 9:
        func_00000AD0();
        func_00000480();
        func_00003194(p);
        break;
    case 10:
        func_00000AD0();
        func_00000480();
        if (func_00004B24(p) == 2) {
            func_00003194(p);
        } else {
#if FW_VERSION >= 103 && FW_VERSION < 201
            ((void (*)(s32, s32)) func_00003238)(p, 0);
#else
            func_00003238(p);
#endif
        }
        break;
    case 11:
        func_00000AD0();
        func_00000480();
        func_00003EFC(p);
        break;
    case 12:
        func_00000480();
        func_00000AD0();
        func_00005264((void *) p);
        break;
    case 13:
        func_00000AD0();
        func_00000480();
        func_00005420(p);
        break;
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00004B54(s32);

extern "C" void func_00004564(s32);

extern "C" void func_00008CD8(s32 arg0, s32 *arg1) {
    MsvDispState *g = D_00065FC0;
    if (g == NULL) {
        return;
    }
    s32 p = g->unk20;
    if (p == 0) {
        return;
    }
    switch (arg1[2]) {
    case 3:
        func_00000AD0();
        func_00000480();
#if FW_VERSION >= 103 && FW_VERSION < 201
        if (func_000007F0() == 0) {
            break;
        }
        func_000005A4();
#else
        func_000007F0();
        func_000005A4();
#endif
        break;
    case 0:
        func_00000480();
        if (func_00004134((MsvPlayerCtrl *) p) == 0) {
            func_000001DC(2);
        } else {
            func_00000AD0();
            func_000005A4();
            func_00001198();
        }
        break;
    case 1:
        func_00000AD0();
        func_00004B54(p);
        break;
    case 2:
        func_00000AD0();
        func_00000480();
        func_00000234();
        break;
    case 4:
        func_00000480();
        func_00000AD0();
        func_0000464C(p);
        break;
    case 5:
        func_00000AD0();
        func_00004208((struct Obj4208 *)p, 0);
        D_00065FC0->flags34 |= 2;
        break;
    case 6:
        func_00000AD0();
        func_00003684(p);
        D_00065FC0->flags34 |= 1;
        break;
    case 7:
        func_00000AD0();
        func_00000480();
        func_00003CB8(p);
        break;
    case 8:
        func_00000AD0();
        func_00000480();
        func_00004564(p);
        break;
    case 9:
        func_00000AD0();
        func_00000480();
        func_000038B0(p);
        break;
    case 10:
        func_00000AD0();
        func_00000480();
        if (func_00004B24(p) == 2) {
            func_000038B0(p);
        } else {
#if FW_VERSION >= 103 && FW_VERSION < 201
            ((void (*)(s32, s32)) func_000039B4)(p, 0);
#else
            func_000039B4(p);
#endif
        }
        break;
    case 11:
        func_00000AD0();
        func_00000480();
        func_00003EFC(p);
        break;
    case 12:
        func_00000480();
        func_00000AD0();
        func_00005264((void *) p);
        break;
    case 13:
        func_00000AD0();
        func_00000480();
        func_00005420(p);
        break;
    }
}
#endif

#if FW_VERSION == 150
extern "C" void func_00004C84(s32);

extern "C" void func_00004694(s32);

extern "C" void func_00008CD8(s32 arg0, s32 *arg1) {
    MsvDispState *g = D_00065FC0;
    if (g == NULL) {
        return;
    }
    s32 p = g->unk20;
    if (p == 0) {
        return;
    }
    switch (arg1[2]) {
    case 3:
        func_00000AD0();
        func_00000480();
#if FW_VERSION >= 103 && FW_VERSION < 201
        if (func_000007F0() == 0) {
            break;
        }
        func_000005A4();
#else
        func_000007F0();
        func_000005A4();
#endif
        break;
    case 0:
        func_00000480();
        if (func_00004134((MsvPlayerCtrl *) p) == 0) {
            func_000001DC(2);
        } else {
            func_00000AD0();
            func_000005A4();
            func_00001198();
        }
        break;
    case 1:
        func_00000AD0();
        func_00004C84(p);
        break;
    case 2:
        func_00000AD0();
        func_00000480();
        func_00000234();
        break;
    case 4:
        func_00000480();
        func_00000AD0();
        func_0000464C(p);
        break;
    case 5:
        func_00000AD0();
        func_00004208((struct Obj4208 *)p, 0);
        D_00065FC0->flags34 |= 2;
        break;
    case 6:
        func_00000AD0();
        func_00003684(p);
        D_00065FC0->flags34 |= 1;
        break;
    case 7:
        func_00000AD0();
        func_00000480();
        func_00003CB8(p);
        break;
    case 8:
        func_00000AD0();
        func_00000480();
        func_00004694(p);
        break;
    case 9:
        func_00000AD0();
        func_00000480();
        func_0000399C(p);
        break;
    case 10:
        func_00000AD0();
        func_00000480();
        if (func_00004B24(p) == 2) {
            func_0000399C(p);
        } else {
#if FW_VERSION >= 103 && FW_VERSION < 201
            ((void (*)(s32, s32)) func_00003AA0)(p, 0);
#else
            func_00003AA0(p);
#endif
        }
        break;
    case 11:
        func_00000AD0();
        func_00000480();
        func_00003EFC(p);
        break;
    case 12:
        func_00000480();
        func_00000AD0();
        func_00005264((void *) p);
        break;
    case 13:
        func_00000AD0();
        func_00000480();
        func_00005420(p);
        break;
    }
}
#endif

#if FW_VERSION == 152
extern "C" void func_00004694(s32);

extern "C" void func_00004C84(s32);

extern "C" void func_00008CD8(s32 arg0, s32 *arg1) {
    MsvDispState *g = D_00065FC0;
    if (g == NULL) {
        return;
    }
    s32 p = g->unk20;
    if (p == 0) {
        return;
    }
    switch (arg1[2]) {
    case 3:
        func_00000AD0();
        func_00000480();
#if FW_VERSION >= 103 && FW_VERSION < 201
        if (func_000007F0() == 0) {
            break;
        }
        func_000005A4();
#else
        func_000007F0();
        func_000005A4();
#endif
        break;
    case 0:
        func_00000480();
        if (func_00004134((MsvPlayerCtrl *) p) == 0) {
            func_000001DC(2);
        } else {
            func_00000AD0();
            func_000005A4();
            func_00001198();
        }
        break;
    case 1:
        func_00000AD0();
        func_00004C84(p);
        break;
    case 2:
        func_00000AD0();
        func_00000480();
        func_00000234();
        break;
    case 4:
        func_00000480();
        func_00000AD0();
        func_0000464C(p);
        break;
    case 5:
        func_00000AD0();
        func_00004208((struct Obj4208 *)p, 0);
        D_00065FC0->flags34 |= 2;
        break;
    case 6:
        func_00000AD0();
        func_00003684(p);
        D_00065FC0->flags34 |= 1;
        break;
    case 7:
        func_00000AD0();
        func_00000480();
        func_00003CB8(p);
        break;
    case 8:
        func_00000AD0();
        func_00000480();
        func_00004694(p);
        break;
    case 9:
        func_00000AD0();
        func_00000480();
        func_0000399C(p);
        break;
    case 10:
        func_00000AD0();
        func_00000480();
        if (func_00004B24(p) == 2) {
            func_0000399C(p);
        } else {
#if FW_VERSION >= 103 && FW_VERSION < 201
            ((void (*)(s32, s32)) func_00003AA0)(p, 0);
#else
            func_00003AA0(p);
#endif
        }
        break;
    case 11:
        func_00000AD0();
        func_00000480();
        func_00003EFC(p);
        break;
    case 12:
        func_00000480();
        func_00000AD0();
        func_00005264((void *) p);
        break;
    case 13:
        func_00000AD0();
        func_00000480();
        func_00005420(p);
        break;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008CD8);
#endif

#if FW_VERSION < 201
struct Ev8F8C { s32 w0, w4; u32 w8; };
struct Sub8F8C { s32 w0; u32 w4; };
struct G8F8C {
    u8 pad0[0x10];
    u8 m10;
    u8 pad11[0xF];
    s32 m20;
    void *m24;
    Sub8F8C *m28;
    u8 pad2C[8];
    s32 m34;
};
extern "C" s32 func_0001F9F8(void *, void *);
extern "C" void func_000005A4(void);
extern "C" void func_00000480(void);
extern "C" void func_0000464C(struct Obj464C *obj);
#endif

#if FW_VERSION == 100
extern "C" void func_00008F8C(void *a0, Ev8F8C *ev) {
    u32 v = ev->w8;
    if ((v >> 8) & 0x80) return;
    MsvDispState *g = D_00065FC0;
    if (g == 0 || g->unk20 == 0 || g->flags34 != 0) return;
    if (g->sub28 != 0 && func_0001F9F8(g->sub28, ev) != 0) {
        MsvDispState *g2 = D_00065FC0;
        if ((g2->sub28->unk04 & 5) != 0 && g2->disp24 != 0) {
            g2->disp24->SetEventIgnore(0x90, 0.0f, true);
        }
        return;
    }
    s32 m20 = D_00065FC0->unk20;
    switch (ev->w8 & 0xFF) {
    case 0x1B:
    case 0x1C:
        if (D_00065FC0 != 0 && D_00065FC0->unk10 != 0) {
            func_00000AD0();
            func_000005A4();
        }
        break;
    case 5:
    case 6:
        func_00000AD0();
        func_000014C0(1);
        break;
    case 7:
        func_00000AD0();
        func_00000480();
        if (func_00004B24(m20) == 0) {
#if FW_VERSION >= 103 && FW_VERSION < 201
            ((void (*)(s32, s32)) func_00003238)(m20, 0);
#else
            func_00003238(m20);
#endif
        } else {
            func_00003194(m20);
        }
        break;
    case 0x1E:
        func_00000AD0();
        func_00000480();
        func_0000464C(m20);
        break;
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00008F8C(void *a0, Ev8F8C *ev) {
    u32 v = ev->w8;
    if ((v >> 8) & 0x80) return;
    MsvDispState *g = D_00065FC0;
    if (g == 0 || g->unk20 == 0 || g->flags34 != 0) return;
    if (g->sub28 != 0 && func_0001F9F8(g->sub28, ev) != 0) {
        MsvDispState *g2 = D_00065FC0;
        if ((g2->sub28->unk04 & 5) != 0 && g2->disp24 != 0) {
            g2->disp24->SetEventIgnore(0x90, 0.0f, true);
        }
        return;
    }
    s32 m20 = D_00065FC0->unk20;
    switch (ev->w8 & 0xFF) {
    case 0x1B:
    case 0x1C:
        if (D_00065FC0 != 0 && D_00065FC0->unk10 != 0) {
            func_00000AD0();
            func_000005A4();
        }
        break;
    case 5:
    case 6:
        func_00000AD0();
        func_00001980(1);
        break;
    case 7:
        func_00000AD0();
        func_00000480();
        if (func_00004B24(m20) == 0) {
#if FW_VERSION >= 103 && FW_VERSION < 201
            ((void (*)(s32, s32)) func_000039B4)(m20, 0);
#else
            func_000039B4(m20);
#endif
        } else {
            func_000038B0(m20);
        }
        break;
    case 0x1E:
        func_00000AD0();
        func_00000480();
        func_0000464C(m20);
        break;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00008F8C);
#endif

#if FW_VERSION < 280
extern "C" s32 func_0001FB04(s32 a, s32 b);

extern "C" void func_00009100(s32 x, s32 a1) {
    s32 t;
    if (D_00065FC0 != 0 && (t = (s32)D_00065FC0->sub28) != 0) {
        if (func_0001FB04(t, a1) != 0) {
            if (!(D_00065FC0->sub28->unk04 & 5)) {
                paf::PhDispatcher *e = D_00065FC0->disp24;
                if (e != 0) e->SetEventIgnore(0, 0.0f, true);
            }
        }
    }
}
#endif

#if FW_VERSION < 201
void func_00009184(s32 arg0, VideoStateObj *arg1, MsvCtrl10 *arg2) {
    s32 temp_a1;
    s32 temp_v0;

    if ((arg2 != NULL) && (arg2->active10 != 0)) {
        temp_a1 = arg1->unk08;
        switch (temp_a1) {                          /* irregular */
        case 6:
            temp_v0 = func_00004B24(arg2->unk20);
            if (temp_v0 != 4) {
                if (temp_v0 == 5) {
                    arg2->flag32 = 1;
                }
            } else {
                arg2->flag30 = 1;
            }
            break;
        case 5:
            if ((u32) (func_00004B24(arg2->unk20) - 2) < 2U) {
                arg2->flag31 = 1;
            }
            break;
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009184);
#endif

#if FW_VERSION < 201
struct Ev9228 { s32 w0, w4, w8; };
struct Obj9228 {
    u8 pad0[0x10];
    u8 m10;
    u8 pad11[0xF];
    s32 m20;
    u8 pad24[0xC];
    u8 m30;
    u8 m31;
    u8 m32;
};
struct G65FC0 { u8 pad[0x34]; u32 m34; };
#endif

#if FW_VERSION == 100
extern "C" void func_00009228(void *a0, Ev9228 *ev, Obj9228 *ctl) {
    if (ctl == 0 || ctl->m10 == 0 || ctl->m20 == 0) return;
    s32 code = ev->w8;
    if (code == 5) {
        s32 t = func_00004B24(ctl->m20);
        if ((u32)(t - 2) < 2 && ctl->m31 != 0) {
            func_00004608(ctl->m20);
        }
        MsvDispState *g = D_00065FC0;
        ctl->m31 = 0;
        g->flags34 &= ~2;
    } else if (code == 6) {
        s32 t = func_00004B24(ctl->m20);
        if (t == 4) {
            if (ctl->m30 != 0) {
                ctl->m30 = 0;
                func_00003194(ctl->m20);
            }
        } else if (t == 5) {
            if (ctl->m32 != 0) {
                ctl->m32 = 0;
#if FW_VERSION >= 103 && FW_VERSION < 201
                ((void (*)(s32, s32)) func_00003238)(ctl->m20, 0);
#else
                func_00003238(ctl->m20);
#endif
            }
        }
        D_00065FC0->flags34 &= ~1;
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00009228(void *a0, Ev9228 *ev, Obj9228 *ctl) {
    if (ctl == 0 || ctl->m10 == 0 || ctl->m20 == 0) return;
    s32 code = ev->w8;
    if (code == 5) {
        s32 t = func_00004B24(ctl->m20);
        if ((u32)(t - 2) < 2 && ctl->m31 != 0) {
            func_00004608(ctl->m20);
        }
        MsvDispState *g = D_00065FC0;
        ctl->m31 = 0;
        g->flags34 &= ~2;
    } else if (code == 6) {
        s32 t = func_00004B24(ctl->m20);
        if (t == 4) {
            if (ctl->m30 != 0) {
                ctl->m30 = 0;
                func_000038B0(ctl->m20);
            }
        } else if (t == 5) {
            if (ctl->m32 != 0) {
                ctl->m32 = 0;
#if FW_VERSION >= 103 && FW_VERSION < 201
                ((void (*)(s32, s32)) func_000039B4)(ctl->m20, 0);
#else
                func_000039B4(ctl->m20);
#endif
            }
        }
        D_00065FC0->flags34 &= ~1;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00009228(void *a0, Ev9228 *ev, Obj9228 *ctl) {
    if (ctl == 0 || ctl->m10 == 0 || ctl->m20 == 0) return;
    s32 code = ev->w8;
    if (code == 5) {
        s32 t = func_00004B24(ctl->m20);
        if ((u32)(t - 2) < 2 && ctl->m31 != 0) {
            func_00004608(ctl->m20);
        }
        MsvDispState *g = D_00065FC0;
        ctl->m31 = 0;
        g->flags34 &= ~2;
    } else if (code == 6) {
        s32 t = func_00004B24(ctl->m20);
        if (t == 4) {
            if (ctl->m30 != 0) {
                ctl->m30 = 0;
                func_0000399C(ctl->m20);
            }
        } else if (t == 5) {
            if (ctl->m32 != 0) {
                ctl->m32 = 0;
#if FW_VERSION >= 103 && FW_VERSION < 201
                ((void (*)(s32, s32)) func_00003AA0)(ctl->m20, 0);
#else
                func_00003AA0(ctl->m20);
#endif
            }
        }
        D_00065FC0->flags34 &= ~1;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009228);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009BA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009BD0);
#endif

#if FW_VERSION < 250
Class_00062138_3::~Class_00062138_3() {
    D_00065FC0 = 0;
}
#endif

#if FW_VERSION < 201
void func_000093AC(void) {

}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_000093AC(void) {
}
#endif

#if FW_VERSION < 280
s32 func_000093B4(void) {
    return 1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009C20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009C48);
#endif

#if FW_VERSION < 250
Class_00062138_4::~Class_00062138_4() {
}
#endif

#if FW_VERSION < 280
extern "C" s32 sceKernelCreateSema(void *, u32, s32, s32, void *);
extern s32 D_00062168;
extern "C" void func_0000941C(s32 *);

extern "C" void func_0000941C(s32 *a) {
    a[0] = (s32)&D_00062180;
    a[1] = 0;
    *(u8 *)((u8 *)a + 0x20) = 0;
    a[0x24 / 4] = 0;
    *(u8 *)((u8 *)a + 0x28) = 0;
    a[0x2c / 4] = 0;
    *(u8 *)((u8 *)a + 0x30) = 0;
    a[0x34 / 4] = 0;
    *(u8 *)((u8 *)a + 0x38) = 0;
    a[0x3c / 4] = sceKernelCreateSema(&D_00062168, 0x100, 1, 1, 0);
    a[2] = 0;
    a[3] = 0;
    a[4] = 0;
    a[0x14 / 4] = 0;
}

extern "C" void func_00009498(s32 *);

extern "C" void func_00009498(s32 *a) {
    a[0] = (s32)&D_00062180;
    a[1] = 0;
    *(u8 *)((u8 *)a + 0x20) = 0;
    a[0x24 / 4] = 0;
    *(u8 *)((u8 *)a + 0x28) = 0;
    a[0x2c / 4] = 0;
    *(u8 *)((u8 *)a + 0x30) = 0;
    a[0x34 / 4] = 0;
    *(u8 *)((u8 *)a + 0x38) = 0;
    a[0x3c / 4] = sceKernelCreateSema(&D_00062168, 0x100, 1, 1, 0);
    a[2] = 0;
    a[3] = 0;
    a[4] = 0;
    a[0x14 / 4] = 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062180D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062180D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062180D0Ev);
#endif

#if FW_VERSION < 201
Class_00062180::~Class_00062180() {
    sceKernelDeleteSema(this->unk3C);
    *(M2C_UNK **)this = &D_000621A8;
}
#endif

#if FW_VERSION == 201
Class_00062180::~Class_00062180() {
    sceKernelDeleteSema(this->unk3C);
    *(s32 **)this = &D_000621A8;
}
#endif

#if FW_VERSION < 201
struct SemaLock95DC {
    s32 *sema;
    SemaLock95DC(s32 *s) : sema(s) { sceKernelWaitSema(*sema, 1, 0); }
    ~SemaLock95DC() { sceKernelSignalSema(*sema, 1); }
};

struct Msg95DC {
    u32 w[6];
};

struct Queue95DC {
    s32 w0;
    s32 seq;
    Msg95DC msg;
    bool flag20;
    u8 pad21[0x1B];
    s32 sema3C;
    s32 Method_95DC(Msg95DC msg);
};

s32 Queue95DC::Method_95DC(Msg95DC msg) {
    SemaLock95DC lock(&this->sema3C);
    s32 id = this->seq++;
    this->msg = msg;
    this->flag20 = true;
    return id;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000095DC);
#endif

#if FW_VERSION < 201
struct Mbox_func_000096A8 { s32 unk0; s32 count; u8 pad8[0x1C]; void *val; bool flag; u8 pad[0x13]; s32 sema; };

extern "C" s32 func_000096A8(Mbox_func_000096A8 *arg0, void *arg1) {
    SemaLock lock(&arg0->sema);
    arg0->val = arg1;
    arg0->flag = 1;
    return arg0->count++;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000096A8);
#endif

#if FW_VERSION < 201
struct Mbox_func_00009724 { s32 unk0; s32 count; u8 pad8[0x24]; s32 val; bool flag; u8 pad[0xB]; s32 sema; };

extern "C" s32 func_00009724(Mbox_func_00009724 *arg0, s32 arg1) {
    SemaLock lock(&arg0->sema);
    arg0->val = arg1;
    arg0->flag = 1;
    return arg0->count++;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009724);
#endif

#if FW_VERSION < 201
struct Mbox_func_00009798 { s32 unk0; s32 count; u8 pad8[0x2C]; s32 val; bool flag; u8 pad[0x3]; s32 sema; };

extern "C" s32 func_00009798(Mbox_func_00009798 *arg0, s32 arg1) {
    SemaLock lock(&arg0->sema);
    arg0->val = arg1;
    arg0->flag = 1;
    return arg0->count++;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009798);
#endif

#if FW_VERSION < 280
extern "C" s32 sceKernelSignalSema(s32 id, s32 n);

extern "C" s32 func_0000980C(VideoStateObj *arg0) {
    s32 *volatile p = &arg0->unk3C;
    sceKernelWaitSema(arg0->unk3C, 1, 0);
    s32 r = arg0->unk04++;
    sceKernelSignalSema(*p, 1);
    return r;
}
#endif

#if FW_VERSION < 201
struct MboxBuf { s32 w[6]; };
struct Mbox_func_00009870 { s32 unk0; s32 count; MboxBuf buf; bool flag; u8 pad21[0x1B]; s32 sema; };

extern "C" bool func_00009870(Mbox_func_00009870 *arg0, MboxBuf *arg1) {
    SemaLock lock(&arg0->sema);
    bool f = arg0->flag;
    arg0->flag = 0;
    *arg1 = arg0->buf;
    return f;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009870);
#endif

#if FW_VERSION < 201
struct Mbox_func_00009908 { s32 unk0; s32 count; u8 pad8[0x1C]; s32 val; bool flag; u8 pad[0x13]; s32 sema; };

extern "C" bool func_00009908(Mbox_func_00009908 *arg0, s32 *arg1) {
    SemaLock lock(&arg0->sema);
    s32 v = arg0->val;
    bool f = arg0->flag;
    arg0->flag = 0;
    *arg1 = v;
    return f;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009908);
#endif

#if FW_VERSION < 201
struct Mbox_func_00009978 { s32 unk0; s32 count; u8 pad8[0x24]; s32 val; bool flag; u8 pad[0xB]; s32 sema; };

extern "C" bool func_00009978(Mbox_func_00009978 *arg0, s32 *arg1) {
    SemaLock lock(&arg0->sema);
    s32 v = arg0->val;
    bool f = arg0->flag;
    arg0->flag = 0;
    *arg1 = v;
    return f;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009978);
#endif

#if FW_VERSION < 201
struct Mbox_func_000099E8 { s32 unk0; s32 count; u8 pad8[0x2C]; s32 val; bool flag; u8 pad[0x3]; s32 sema; };

extern "C" bool func_000099E8(Mbox_func_000099E8 *arg0, s32 *arg1) {
    SemaLock lock(&arg0->sema);
    s32 v = arg0->val;
    bool f = arg0->flag;
    arg0->flag = 0;
    *arg1 = v;
    return f;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000099E8);
#endif

#if FW_VERSION < 280
Class_000621A8::~Class_000621A8() {
}

s32 func_00009A90(void) {
    return 0;
}

extern "C" s32 func_00009A98(void) {
    char buf[0x20];
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000A1AC);
#endif

#if FW_VERSION < 280
s32 func_00009AA8(void) {
    return 0;
}

s32 func_00009AB0(void) {
    return 0;
}

s32 func_00009AB8(void) {
    return 0;
}

s32 func_00009AC0(void) {
    return 0;
}

s32 func_00009AC8(void) {
    return 0x1E;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000A334);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000A3F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000A42C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000A4B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000A4D4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009004);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000090B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009120);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009180);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000091A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000924C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000092BC);
#endif

#if FW_VERSION == 100
u8 *func_00008668(void) {
    s32 i = D_00049EEC;
    u8 *r = D_000497EC + i * 28;
    i++;
    D_00049EEC = i;
    if (i >= 0x40) {
        D_00049EEC = 0;
    }
    return r;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009AD0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009B78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009BE8);
#endif

#if FW_VERSION < 201
extern "C" void *func_00009C54(s32 arg0, s32 arg1) {
    s32 var_v0;
    void *temp_v0;

    var_v0 = D_000663E8;
    if (var_v0 == 0) {
#if FW_VERSION >= 150
        temp_v0 = ::operator new(0x1C0);
        func_00009E70((s32) temp_v0, arg0, arg1);
#elif FW_VERSION >= 103
        temp_v0 = ::operator new(0x1B0);
        func_00009E70((s32) temp_v0, arg0, arg1);
#else
        temp_v0 = ((s32) operator new((unsigned int) (0x1A0)));
        new ((void *) (temp_v0)) Class_00062608((int) (arg0), (int) (arg1));
#endif
        D_000663E8 = (s32) temp_v0;
        var_v0 = (s32) temp_v0;
    }
    return (void *) var_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009C54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00009E70);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00062608_3D2Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_0009A990D2Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00062608_3D1Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_0009A990D1Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00062608_3D0Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_0009A990D0Ev);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000620EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000620F0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000620F4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062100);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062138);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062168);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062180);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000621A8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000621C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000AD88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B608);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B6AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B6DC);
#endif

#if FW_VERSION == 201
void func_0000B6AC(struct Unk_func_0000B6AC_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1A0;
    if (temp_v0 == 0) {

    } else {
        func_00020360(temp_v0);
    }
}

void func_0000B6DC(struct Unk_func_0000B6DC_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1A0;
    if (temp_v0 == 0) {

    } else {
        func_000203F4(temp_v0);
    }
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010334);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B70C);
#endif

#if FW_VERSION == 201
void func_0000B70C(struct Unk_func_0000B70C_0 *arg0, s32 arg1, s32 arg2) {
    struct Unk_func_0000B70C_temp_v0 *temp_v0;

    temp_v0 = arg0->unk1A0;
    if (temp_v0 != NULL) {
        temp_v0->unk340 = arg1;
        temp_v0->unk344 = arg2;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B728);

void func_0000B890(void) {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B898);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062330);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A4CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A4DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A4E8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A62C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A638);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A650);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A670);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A684);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A6A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A6BC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A6C4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A6D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A6EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A708);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A710);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A714);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A728);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A738);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A750);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A778);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A7A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A7BC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A7D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A7F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A820);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A838);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A854);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A860);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A870);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A898);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A8BC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A8C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A8CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A8D0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A8D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000106E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000107F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000108E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010B3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010C5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010DE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010F40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C06C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C14C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000110FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C21C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011ACC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C7FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011C24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011C88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011D58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011D60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011D8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011F04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012080);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000120B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012190);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012258);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000122A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000123C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000126C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012740);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000127B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012A4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D0A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012E48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012F10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013020);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D504);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013108);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000132DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000133AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013514);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001362C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000136C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001372C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013794);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013844);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013920);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001393C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013960);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013A14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013B0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014090);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014134);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014204);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014238);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014338);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014398);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000143E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014444);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000144F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001459C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000145E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001491C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014964);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000149B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014A3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E6BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E700);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014B88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014D30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014DD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014EA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014F24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014F5C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A990);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009A9C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014FAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E7B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015044);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015060);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001898C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000151C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000151EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000153FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000154D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015610);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015664);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000156B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001577C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000157B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015834);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015858);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000158A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015914);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015BB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00062608_4D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00062608_4D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN16Class_00062608_4D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016C1C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009AB58);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009AB68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001751C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000B70C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017630);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000177D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000177DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017988);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062340);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062484);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062494);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000624A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000624B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000624CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000624E8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062504);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0006250C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062510);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062528);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062550);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062578);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078198);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000781B4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000781D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000781FC);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078214);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009AE34);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009AE50);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000790AC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0006258C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062590);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062594);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062598);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017B44);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BA60);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BB50);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BC20);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C4B4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BD10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BE28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BFB4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018370);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000183E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018460);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018554);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C06C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C14C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C1C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C21C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C6E4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018D38_v271);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C7FC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C83C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D494);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D564);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D56C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C8A0);

void func_0000C94C(void) {
    s32 temp_a0;

    if (D_000663E8 != NULL) {
        temp_a0 = D_000663E8->unk20;
        if ((temp_a0 != 0) && (D_000663E8->unk43 != 0)) {
            func_00002DE0(temp_a0);
        }
    }
}

void func_0000C994(void) {
    s32 temp_v0;

    D_000663E8->unk19C = 2;
    if (D_000663E8 != NULL) {
        temp_v0 = D_000663E8->unk20;
        if (temp_v0 != 0) {
            func_00002DE0(temp_v0);
        }
    }
    func_00018794();
    func_0000198C(0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000C9E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000CCB4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D814);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019270);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001932C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000CCEC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D9E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DCE4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000CE5C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DDD8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019B30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019BEC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E070_v250);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D034);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D0A8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E46C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A004);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A13C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D3F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D504);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D59C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D698);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D720);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D7B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D820);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D888);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000EA7C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000D938);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DA00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DA48);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A67C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DA6C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000EC7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000ED74);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DAF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DB8C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DD58);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001AEB0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DDFC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B014);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DEAC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DEE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000DFC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E024);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B1C8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E070);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E124);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E1CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E210);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000FAE8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E4D8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E538);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E58C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E610);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B8E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B92C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E6BC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E700);
#endif

#if FW_VERSION == 201
void func_0000E700(struct Unk_func_0000E700_0 *arg0) {
    if (arg0->unk1A4 != 0) {
        InputDevice_PspPad_Unlock();
        InputDevice_PspHprm_Unlock();
        arg0->unk1A4 = 0U;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E740);

void func_0000E790(void) {
    func_0000E740(1, 0xFFFF);
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001B9DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001BA44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_0009AF28D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_0009AF28D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_0009AF28D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001BBC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001BBF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001BC00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001DCA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001BF38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C030);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C0D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C2CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C3E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C454);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C4D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C580);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C5D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001E8C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0004EA08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0004EA58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C6B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C6E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C6F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C734);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C788);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C890);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C924);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E7B0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E828);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E914);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000E98C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000EB04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000BFE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062640D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062640D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062640D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000EF10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000EFE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000F0A4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN12Arr_0000F1BCD1Ev);
#endif

#if FW_VERSION == 201
Arr_0000F1BC::~Arr_0000F1BC() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_0000F1FC(struct Unk_func_0000F1FC_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void PArr_0000F20C::PushBack(const s32 &v) {
    s32 *p;
    s32 n;

    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    n = this->count;
    p = &this->data[n];
    if (p != NULL) {
        *p = v;
    }
    this->count = n + 1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000F280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000F36C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000F42C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000F51C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062138D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062138D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062138D0Ev);
#endif

#if FW_VERSION == 201
Class_00062138::~Class_00062138() {
    D_000663F8 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062608);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009AF28);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062640);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062670);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000F630);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000F82C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000F9D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000FB04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000FBB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000FBD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000FC64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000FD18);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_0000FDD4(void) {
    s32 temp_v0;

    if (D_000663F8 != 0) {
        temp_v0 = D_000663F8->unk20;
        if (temp_v0 == 0) {

        } else {
            func_00005684(temp_v0);
        }
    }
}
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000FDD4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000FE14);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062728);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0006272C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062730);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C24C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0000FE60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062748);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062778);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062788);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000627A4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000627B4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000627C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000627D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062854);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062858);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0006285C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062860);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062864);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001028C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_000628C0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_000628C0D0Ev);
#endif

#if FW_VERSION == 201
Class_000628C0::~Class_000628C0() {
    this->KillTimerCB(0x01000009);
    this->KillTimerCB(0x0100000A);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010734);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000107A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010814);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000108D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010964);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010A30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010C94);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00010CF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001100C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000110C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011254);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011324);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000113E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000114B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011594);

void func_00011630(void) {
    func_00011594(1, 0xFFFF);
}

void func_00011650(void) {
    func_00011594(0, 0xFFFF);
}

Class_00062A80::~Class_00062A80() {
}

s32 func_000116A8(struct Unk_func_000116A8_0 *arg0) {
    return arg0->unk1D4;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000116B0);

s32 func_00011704(struct Unk_func_00011704_0 *arg0, s32 arg1) {
    arg0->unk1EC = arg1;
    return 0;
}

Class_00062A70::~Class_00062A70() {
}

extern "C" int func_00011748(paf::PhWidget *arg0, const char *arg1) {
    if (D_00065C9C == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhWidget::IsInherit(arg1);
}

s32 func_00011774(void) {
    return D_00065C9C;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062998D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062998D0Ev);
#endif

#if FW_VERSION == 201
Class_00062998::~Class_00062998() {
    ((Str_00006A14 *) ((s32) ((u8 *) this + 0x334)))->~Str_00006A14();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
extern "C" int func_00011800(paf::PhButton *arg0, const char *arg1) {
    if (D_00065CA0 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhButton::IsInherit(arg1);
}

s32 func_0001182C(void) {
    return D_00065CA0;
}

s32 func_00011838(s32 arg0) {
    return arg0 + 0x334;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011840);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000118C4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062A90D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062A90D0Ev);
#endif

#if FW_VERSION == 201
Class_00062A90::~Class_00062A90() {
}
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C328);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C39C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C498);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00063EB0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00063EB0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00063EB0D0Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000119D0);

s32 func_000119FC(void) {
    return D_00065CA8;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011A08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011A7C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062B70D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062B70D0Ev);
#endif

#if FW_VERSION == 201
Class_00062B70::~Class_00062B70() {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000628C0);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00061BA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0EC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C86C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001C8A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000084A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001CEFC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062998);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062A70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062A80);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062A90);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062B70);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062C44);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0F48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0F50);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0F58);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0F64);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0F70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0F7C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0F88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0F94);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0FA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0FA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0FB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0FB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0FC0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A0FF4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A100C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A1020);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A102C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A10CC);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A1060);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A1080);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A109C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A10B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A10D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A10D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A10DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A10E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001CF3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001D010);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001CDA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001D10C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001D138);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001D3DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001D414);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001D454);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001D61C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001D624);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001D66C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001D8B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001DB28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001DB78);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062C50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011B78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011C18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062D08D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062D08D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00062D08D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011DB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011E6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00011F80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012014);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012098);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000120B4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012128);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A1110);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000A1148);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
void func_00012178(void) {
    func_00012128(1, 0xFFFF);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000137B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001384C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000138C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013908);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013AD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013B38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013BB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013BD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013BF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013C50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013CB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013CF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078AC0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078AC0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078AC0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013DB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013DBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013E2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013FC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013FF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014064);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000140B0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00020C78);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014120);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00020DC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00020E90);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001417C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014320);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000210E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00021190);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014390);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000144AC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000213EC_v271);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0002144C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00021C9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00022080);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014544);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000145AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014A80);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014BF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014DF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014FB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015004);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015230);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000153A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000153AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000153B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000153BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000153C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000153CC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000229FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00022A04);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000153D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000153DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000153E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000153EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001547C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078B70D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078B70D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078B70D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001567C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062CF4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062D08);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078A88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078A90);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078A94);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078A98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078A9C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078AA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078AA4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078AA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078AAC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078AB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078AB4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078AC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001569C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B6F0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078B70);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078B88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078BA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015938);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015940);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000159BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000159DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000159FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015A0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015A34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015A64);

Class_00078BA0::~Class_00078BA0() {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015B1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015B38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015B78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015B80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015BE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015BE8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000232B0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015C78);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078C40D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078C40D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078C40D0Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000234B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000234D0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B7C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000235C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000235C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00023644);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00023664);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00023684);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000236BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000236F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000237AC_v271);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN17Class_0009B800_b2D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN17Class_0009B800_b2D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN17Class_0009B800_b2D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000238AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000238C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00023950);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0002397C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00023A24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00023A84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00023CC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00023D04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00023D48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00023D50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00023F98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0002410C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000241C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0002441C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00024648);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015C78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_0009B8C0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_0009B8C0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_0009B8C0D0Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015E78);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015EE0);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015FEC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078C40);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00079AE8);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B7DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B7E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B7E4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B7E8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B7EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B7F0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B7F4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B800);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00024AB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B8C0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B8D0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001615C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001617C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000161F8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016218_v250);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016238);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016324);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016274);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001627C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000162A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000162D8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001634C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000163A0_v260);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000163F4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016308);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016334);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016354);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016380);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000163C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016444);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016454_v250);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000164B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001652C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016658);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000252EC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078C78);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078C7C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B90C);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00079B14);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078C8C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078C98);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016730);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016848);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000168C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000168E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016994);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016A0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016A2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016AAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016B1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016B3C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00025738);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016BE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016C20);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016EDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016F2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016FE4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017148);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00025CD4);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001723C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017550);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017784);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000177A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000177EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017848);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017878_v250);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000178A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000178F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017948);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000179A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017A68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017AA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017AC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017B04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017BA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017BD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000180B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000182A8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000182B0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018404);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001867C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000186D0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0002729C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000188C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018984);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001898C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018A20);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018AB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018AC4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00027638);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018B40);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018D0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018DCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00018F80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078D48D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078D48D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078D48D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019180);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000191BC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00027B7C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009B9F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078D60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0009BAA0);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001919C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078D48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078D60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078DD0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00078DE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001942C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN12Arr_000194545ClearEv);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000194D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000194F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019510);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019540);

Class_00078D60::~Class_00078D60() {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000195F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019768);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000197F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019B78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019B80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019C5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019E60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019EAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019EDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019F3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019F44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019F70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019FEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00019FF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A06C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A0FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078DD0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078DD0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", _ZN14Class_00078DD0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A2FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A304);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A30C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A314);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A344);

Class_00078DE8::~Class_00078DE8() {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A3FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A418);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A458);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A460);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A484);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A48C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062DD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012198);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001220C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00028F5C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000122A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000123D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000124E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012524);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012564);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000125EC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0002931C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000293A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0002944C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00029474);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000294AC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062E18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062E44);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001A970);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012674);

s32 func_000126E8(void) {
    return (D_0006645C == 0) ? 0 : (D_0006645C + 0x3C);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000126FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000127A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012844);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012A4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00012C54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001337C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000138A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013994);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013A74);

s32 func_00013B54(struct Unk_vt_func_00013B54_arg0 **arg0) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unk6C(arg0);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

s32 func_00013BB0(struct Unk_vt_func_00013BB0_arg0 **arg0) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unk70(arg0);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013C0C);

s32 func_00013C70(struct Unk_vt_func_00013C70_arg0 **arg0, M2C_UNK arg1) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unk78(arg0, arg1);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

s32 func_00013CD4(struct Unk_vt_func_00013CD4_arg0 **arg0, M2C_UNK arg1) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unk7C(arg0, arg1);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013D38);

s32 func_00013D9C(struct Unk_vt_func_00013D9C_arg0 **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unk84(arg0, arg1, arg2);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

s32 func_00013E10(struct Unk_vt_func_00013E10_arg0 **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unk88(arg0, arg1, arg2);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

s32 func_00013E84(struct Unk_vt_func_00013E84_arg0 **arg0) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unk8C(arg0);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00013EE0);

s32 func_00013F8C(struct Unk_vt_func_00013F8C_arg0 **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unk94(arg0, arg1, arg2);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

s32 func_00014000(struct Unk_vt_func_00014000_arg0 **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unk98(arg0, arg1, arg2);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

s32 func_00014074(struct Unk_vt_func_00014074_arg0 **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unk9C(arg0, arg1, arg2);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

s32 func_000140E8(struct Unk_vt_func_000140E8_arg0 **arg0, M2C_UNK arg1) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unkA0(arg0, arg1);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

s32 func_0001414C(struct Unk_vt_func_0001414C_arg0 **arg0, M2C_UNK arg1) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unkA4(arg0, arg1);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

s32 func_000141B0(struct Unk_vt_func_000141B0_arg0 **arg0, M2C_UNK arg1) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unkA8(arg0, arg1);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

s32 func_00014214(struct Unk_vt_func_00014214_arg0 **arg0, M2C_UNK arg1) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = func_00016218(arg0, arg1);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

s32 func_00014270(struct Unk_vt_func_00014270_arg0 **arg0, M2C_UNK arg1) {
    s32 temp_s1;

    (*arg0)->unkB0();
    temp_s1 = (*arg0)->unkAC(arg0, arg1);
    (*arg0)->unkB4(arg0);
    return temp_s1;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062E74);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062E84);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062E90);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062EA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062EA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062EB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062EC0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062ED0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062EDC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062EE8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062EF8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062F08);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062F18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062F2C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062F34);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062F44);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062F54);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062F64);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062F74);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062F84);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062F94);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000142D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000144B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000146B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00014BFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001503C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000151D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00062FA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015330);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015450);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000155D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015754);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000630EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015830);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0007A040);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0006314C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015CE8);

s32 func_00015E20(s32 arg0) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015E28);

s32 func_00015EE8(s32 arg0) {
    return 0;
}

s32 func_00015EF0(s32 arg0) {
    return 0;
}

s32 func_00015EF8(void) {
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015F00);
#endif

#if FW_VERSION == 201
s32 func_00015F00(s32 arg0) {
    func_0002EE78(arg0 + 0x340);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00015F20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016038);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016218);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001626C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016300);
#endif

#if FW_VERSION == 201
s32 func_00016300(s32 arg0) {
    func_000250D4((VideoStateObj *)(arg0 + 0x788));
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016320);
#endif

#if FW_VERSION == 201
s32 func_00016320(s32 arg0) {
    func_000250F0(arg0 + 0x788);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016340);
#endif

#if FW_VERSION == 201
s32 func_00016340(struct Unk_func_00016340_0 *arg0) {
    arg0->unk82C = 1;
    func_0002506C((u8 *)arg0 + 0x790, 1);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001636C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000163A0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000163D0);
#endif

#if FW_VERSION == 201
void func_000163D0(struct Unk_func_000163D0_0 *arg0, M2C_UNK arg1) {
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = (u8 *)arg0 + 0x9FC;
    func_000250D4((VideoStateObj *)(temp_s0));
    temp_v0 = arg0->unk9F8;
    if (temp_v0 != 0) {
        arg0->unk9F8 = (s32) (temp_v0 - 1);
    }
    func_000250F0((VideoStateObj *)(temp_s0));
    func_00027D40((u8 *)arg0 + 0x88, arg1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_00016438(s32 arg0) {
    func_0002834C(arg0 + 0x88);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016454);
#endif

#if FW_VERSION == 201
void func_00016454(s32 arg0) {
    func_0002AC58(arg0 + 0x28C);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016470);
#endif

#if FW_VERSION == 201
void func_00016470(s32 arg0) {
    func_0002AC58(arg0 + 0x28C);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_0001648C);
#endif

#if FW_VERSION == 201
void func_0001648C(s32 arg0) {
    func_0002ACA4(arg0 + 0x28C);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000164A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016574);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0006314C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000165A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000166AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016724);

s32 func_0001676C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016774);
#endif

#if FW_VERSION == 201
s32 func_00016774(struct Unk_func_00016774_0 *arg0, s32 *arg1) {
    struct Unk_vt_func_00016774_temp_a0 **temp_a0;

    if (arg1 != NULL) {
        temp_a0 = arg0->unk784;
        *arg1 = (*temp_a0)->unkC(temp_a0);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_000167B4(void) {
    return 0;
}

s32 func_000167BC(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000167C4);

s32 func_00016878(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016880);

s32 func_000168F4(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000168FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000169B8);

s32 func_00016ACC(void) {
    return 0;
}

s32 func_00016AD4(void) {
    return 0;
}

s32 func_00016ADC(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016AE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016B7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016C14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016D1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016D60);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016DB4);
#endif

#if FW_VERSION == 201
u8 func_00016DB4(struct Unk_func_00016DB4_0 *arg0) {
    return arg0->unk7F4;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016DBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016E78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016F20);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016F9C);
#endif

#if FW_VERSION == 201
void func_00016F9C(s32 arg0) {
    func_0002A87C(arg0 + 0x28C);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00016FB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0006319C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017264);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000173F0);

s32 func_000175C8(void) {
    return 0;
}

s32 func_000175D0(void) {
    return 0;
}

s32 func_000175D8(void) {
    return 0;
}

s32 func_000175E0(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000175E8);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00079238);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00079540);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0007A0D0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0007A3E0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000294B8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00063588);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000636E0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_00065454);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0006546C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_000797B4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00522C", D_0007A65C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017658);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000176B8);
#endif

#if FW_VERSION == 201
void func_000176B8(struct Unk_func_000176B8_0 *arg0) {
    struct Unk_vt_func_000176B8_temp_a0 **temp_a0;

    temp_a0 = arg0->unk98C;
    (*temp_a0)->unk10(temp_a0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000176E0);
#endif

#if FW_VERSION == 201
void func_000176E0(struct Unk_func_000176E0_0 *arg0) {
    struct Unk_vt_func_000176E0_temp_a0 **temp_a0;

    temp_a0 = arg0->unk98C;
    (*temp_a0)->unk14(temp_a0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017708);
#endif

#if FW_VERSION == 201
void func_00017708(struct Unk_func_00017708_0 *arg0) {
    struct Unk_vt_func_00017708_temp_a0 **temp_a0;

    temp_a0 = arg0->unk98C;
    (*temp_a0)->unk18(temp_a0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017730);
#endif

#if FW_VERSION == 201
void func_00017730(struct Unk_func_00017730_0 *arg0, s32 arg1) {
    struct Unk_vt_func_00017730_temp_a0 **temp_a0;

    temp_a0 = arg0->unk98C;
    (*temp_a0)->unk1C(temp_a0, arg1 & 0xFF);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017758);
#endif

#if FW_VERSION == 201
void func_00017758(struct Unk_func_00017758_0 *arg0) {
    struct Unk_vt_func_00017758_temp_a0 **temp_a0;

    temp_a0 = arg0->unk98C;
    (*temp_a0)->unk8(temp_a0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017780);

void func_00017808(s32 arg0) {
    func_00012A4C(arg0 - 0x44);
}

void func_00017824(s32 arg0) {
    func_00012A4C(arg0 - 0x40);
}

void func_00017840(s32 arg0) {
    func_00012A4C(arg0 - 0x3C);
}

void func_0001785C(s32 arg0) {
    func_00012C54(arg0 - 0x44);
}

void func_00017878(s32 arg0) {
    func_00012C54(arg0 - 0x40);
}

void func_00017894(s32 arg0) {
    func_00012C54(arg0 - 0x3C);
}

void func_000178B0(s32 arg0) {
    func_000138A0(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000178CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017940);

void func_000179B4(s32 arg0) {
    func_00013B54(arg0 - 0x3C);
}

void func_000179D0(s32 arg0) {
    func_00013BB0(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_000179EC);

void func_00017A0C(s32 arg0, s32 arg1) {
    func_00013C70(arg0 - 0x3C, arg1);
}

void func_00017A28(s32 arg0, s32 arg1) {
    func_00013CD4(arg0 - 0x3C, arg1);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017A44);

void func_00017A64(s32 arg0, s32 arg1, s32 arg2) {
    func_00013D9C(arg0 - 0x3C, arg1, arg2);
}

void func_00017A80(s32 arg0, s32 arg1, s32 arg2) {
    func_00013E10(arg0 - 0x3C, arg1, arg2);
}

void func_00017A9C(s32 arg0) {
    func_00013E84(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017AB8);

void func_00017B24(s32 arg0, s32 arg1, s32 arg2) {
    func_00013F8C(arg0 - 0x3C, arg1, arg2);
}

void func_00017B40(s32 arg0, s32 arg1, s32 arg2) {
    func_00014000(arg0 - 0x3C, arg1, arg2);
}

void func_00017B5C(s32 arg0, s32 arg1, s32 arg2) {
    func_00014074(arg0 - 0x3C, arg1, arg2);
}

void func_00017B78(s32 arg0, s32 arg1) {
    func_000140E8(arg0 - 0x3C, arg1);
}

void func_00017B94(s32 arg0, s32 arg1) {
    func_0001414C(arg0 - 0x3C, arg1);
}

void func_00017BB0(s32 arg0, s32 arg1) {
    func_000141B0(arg0 - 0x3C, arg1);
}

void func_00017BCC(s32 arg0, s32 arg1) {
    func_00014270(arg0 - 0x3C, arg1);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017BE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017C5C);

void func_00017CD0(s32 arg0) {
    func_0001503C(arg0 - 0x3C);
}

void func_00017CEC(s32 arg0) {
    func_000151D4(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017D08);

void func_00017D28(s32 arg0) {
    func_00015450(arg0 - 0x3C);
}

void func_00017D44(s32 arg0) {
    func_000155D4(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017D60);

void func_00017D80(s32 arg0) {
    func_00015830(arg0 - 0x3C);
}

void func_00017D9C(s32 arg0) {
    func_00015CE8(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017DB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017DD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00522C", func_00017E40);
#endif
