/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_utility_decls.h"

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_utility_100_D1C8", D_0001F958);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_D1C8", D_00020438);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_D1C8", D_00024F40);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_D1C8", D_00020470);
#endif

#if FW_VERSION < 250
void func_0000D1C8(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    ((paf::SurfaceRCPtr<paf::Surface> *)arg0)->AddRef();
}
#endif

#if FW_VERSION == 100
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (ptr != p) {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
        ptr = p;
        AddRef();
    }
    return *this;
}
#endif

#if FW_VERSION < 250
void func_0000D1E8(VList *l, Class_00025160 *const *v) {
    VListNode *n = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));
    Class_00025160 **slot = &n->value;

    if (slot != 0) {
        *slot = *v;
    }
    n->prev = l->head;
    l->count++;
    n->next = l->head->next;
    l->head->next->prev = n;
    l->head->next = n;
}

void func_0000D268(VList *l, Class_00025160 *const *v) {
    VListNode *n = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));
    Class_00025160 **slot = &n->value;

    if (slot != 0) {
        *slot = *v;
    }
    l->count++;
    n->prev = l->head->prev;
    n->next = l->head;
    l->head->prev->next = n;
    l->head->prev = n;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
Class_00020470::Class_00020470(s32 owner) : Class_00025148(owner) {
}

Class_00020470::~Class_00020470() {
}
#endif

#if FW_VERSION < 250
/* 2.50-2.71 and 2.82+: the C2 copy has no symbol (only C1 is called), so it is still
   part of the preceding asm function there */
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 250)
Class_00024FE8::Class_00024FE8(s32 owner) : Class_00025148(owner) {
}

Class_00024FE8::~Class_00024FE8() {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" s32 func_00008B30(SdPreviewLoader *o) {
    SuPageCtx *owner = o->owner;
    if (owner == 0) {
        func_0000B978((SuStateObj *) o, 0x10);
        return -1;
    }
    func_0000B978((SuStateObj *) o, 4);
    SuDialogFlag *ms = o->owner->unk24;
    s32 r = func_000116A8(owner->unk54, ms->unk18 * ms->unk0C, 1);
    if (r < 0) {
        o->unk18 = 0;
        func_0000B978((SuStateObj *) o, 0x10);
        return r;
    }
    o->unk18 = r;
    func_0000B978((SuStateObj *) o, 8);
    return 0;
}

extern "C" s32 func_00008BD4(SdSaveParam *o, u8 *out) {
    if (o == 0) return -1;
    if (o->mode < 6) {
        s32 err = func_00013D7C((const u8 *) o->fileName);
        if (err < 0) return err;
    }
    if (o->mode == 2 || o->mode == 0) {
        char dir[0x20];
        s32 r = func_00013B70(o->titleId, o->saveName, dir, 0x20);
        if (r < 0) return r;
        if (func_000138D0(dir) == 0) return 0x80102101;
        r = func_00013970(dir, o->fileName);
        if (r <= 0) {
            if (r == -1) return 0x80103008;
            return 0x80102005;
        }
        if (func_00013A48((s32) dir) <= 0) return 0x80102006;
    }
    if ((o->mode & 1) && o->mode < 6) goto get_flag;
check:
    if ((o->mode & 1) && o->mode < 6) {
        if (o->mode == 3) {
            void *p = o->newData;
            if (p != 0 && ((SuStateObj *)p)->unk0C != 0) return 0x80103008;
        }
        if (o->icon0.path != 0) return 0x80103008;
        if (o->icon1.path != 0) return 0x80103008;
        if (o->pic1.path != 0) return 0x80103008;
        if (o->snd0.path != 0) return 0x80103008;
    }
    return 0;
get_flag:
    *out = func_00009910(o);
    goto check;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_00014940(s32 fd, void *key, s32 a, s32 b, s32 c, s32 d);

extern "C" s32 func_00008D7C(SdSaveParam *o, s32 fd, s32 c, s32 d, s32 e) {
    s32 r;
    s32 ret;
    ret = func_00014940(fd, (u8 *) o->fileName, (s32) o->dataBuf, o->dataBufSize, d, e);
    if (ret < 0) return ret;
    o->dataSize = ret;
    o->unk34 = func_0001492C((void *) fd);
    func_000186CC(fd, (u8 *) o->title);
    r = func_0001B948(c, (SuStateObj *) &o->icon0, 0);
    if (r <= 0) {
        if (r != (s32) 0x80010002 && r != (s32) 0x8008400D) {
            if (r < 0) return r;
        }
    }
    r = func_0001B948(c, (SuStateObj *) &o->icon1, 1);
    if (r <= 0) {
        if (r != (s32) 0x80010002 && r != (s32) 0x8008400D) {
            if (r < 0) return r;
        }
    }
    r = func_0001B948(c, (SuStateObj *) &o->pic1, 2);
    if (r <= 0) {
        if (r != (s32) 0x80010002 && r != (s32) 0x8008400D) {
            if (r < 0) return r;
        }
    }
    r = func_0001B948(c, (SuStateObj *) &o->snd0, 3);
    if (r <= 0) {
        if (r != (s32) 0x80010002 && r != (s32) 0x8008400D) {
            if (r < 0) return r;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_00014940(s32 fd, void *key, s32 a, s32 b, s32 c, s32 d);

extern "C" s32 func_00005E90(SdSaveParam *o, s32 fd, s32 c, s32 d, s32 e) {
    s32 r;
    s32 ret;
    ret = func_00014940(fd, (u8 *) o->fileName, (s32) o->dataBuf, o->dataBufSize, d, e);
    if (ret < 0) return ret;
    o->dataSize = ret;
    o->unk34 = func_0001492C((void *) fd);
    func_000186CC(fd, (u8 *) o->title);
    r = func_0001B948(c, (SuStateObj *) &o->icon0, 0);
    if (r <= 0) {
        if (r != (s32) 0x80010002 && r != (s32) 0x8008400D) {
            if (r < 0) return r;
        }
    }
    r = func_0001B948(c, (SuStateObj *) &o->icon1, 1);
    if (r <= 0) {
        if (r != (s32) 0x80010002 && r != (s32) 0x8008400D) {
            if (r < 0) return r;
        }
    }
    r = func_0001B948(c, (SuStateObj *) &o->pic1, 2);
    if (r <= 0) {
        if (r != (s32) 0x80010002 && r != (s32) 0x8008400D) {
            if (r < 0) return r;
        }
    }
    r = func_0001B948(c, (SuStateObj *) &o->snd0, 3);
    if (r <= 0) {
        if (r != (s32) 0x80010002 && r != (s32) 0x8008400D) {
            if (r < 0) return r;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_0000618C(s32 a, SdSaveParam *obj, u32 d, u32 *mask) {
    s32 n;
    s32 total = 0;
    n = 0;
    *mask = 0;
    if (func_0000641C(a, &obj->icon0, 0, d, &n) == 0) {
        *mask |= 1;
        total = n;
    }
    if (func_0000641C(a, &obj->icon1, 1, d, &n) == 0) {
        *mask |= 2;
        total += n;
    }
    if (func_0000641C(a, &obj->pic1, 2, d, &n) == 0) {
        *mask |= 4;
        total += n;
    }
    if (func_0000641C(a, &obj->snd0, 3, d, &n) == 0) {
        *mask |= 8;
        total += n;
    }
    return total;
}

s32 func_000062B0(s32 a, SdSaveParam *obj, u32 d, u32 *mask) {
    s32 n;
    s32 total = 0;
    n = 0;
    *mask = 0;
    if (func_000064D0(a, (SuStateObj *) &obj->icon0, 0, d, &n) == 0) {
        *mask |= 1;
        total = n;
    }
    if (func_000064D0(a, (SuStateObj *) &obj->icon1, 1, d, &n) == 0) {
        *mask |= 2;
        total += n;
    }
    if (func_000064D0(a, (SuStateObj *) &obj->pic1, 2, d, &n) == 0) {
        *mask |= 4;
        total += n;
    }
    if (func_000064D0(a, (SuStateObj *) &obj->snd0, 3, d, &n) == 0) {
        *mask |= 8;
        total += n;
    }
    return total;
}

u32 func_00009198(s32 arg0, SuStateObj *arg1, u32 arg2) {
    s32 temp_v1;
    u32 var_a3;

    var_a3 = 0;
    if ((((arg0 == 0) | (arg1 == NULL)) == 0) && (arg1->unk00 != 0)) {
        temp_v1 = arg1->unk04;
        if (temp_v1 != 0) {
            var_a3 = (u32) ((temp_v1 + arg2) - 1) / arg2;
        }
    }
    return var_a3;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_100_D1C8", D_00024F40);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_D1C8", D_00024FE8);
#endif

#if FW_VERSION == 152
extern "C" s32 func_000091E0(s32 a, void *b, s32 type, u32 d, s32 *out) {
    s32 tmp = 0;
    s32 r = func_0001137C((const char *) a, type, &tmp);
    *out = 0;
    if (r >= 0) {
        return 1;
    }
    if (r == 0x80000202 || r == 0x80010002) {
        *out = func_000063D4(a, (SuStateObj *)(b), d);
        if (*out > 0) {
            return 0;
        }
        return 2;
    }
    return -1;
}
#endif

#if FW_VERSION == 150
s32 func_0000641C(s32 a, void *b, s32 type, u32 d, s32 *out) {
    s32 tmp = 0;
    s32 r = func_0001137C((const char *) a, type, &tmp);
    s32 n;
    *out = 0;
    if (r >= 0) {
        return 1;
    }
    if (r == 0x80000202 || r == 0x80010002) {
        n = func_000063D4(a, (SuStateObj *)(b), d);
        *out = n;
        return n < 1 ? 2 : 0;
    }
    return -1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_000064D0(s32 a, SuStateObj *obj, s32 type, u32 d, s32 *out) {
    s32 tmp = 0;
    u32 q = 0;
    s32 r;
    if (obj->unk00 != 0 && obj->unk08 != 0) {
        if (func_0001137C((const char *) a, type, &tmp) < 0) {
            *out = 0;
        }
    }
    if (tmp != 0) {
        q = (tmp + d - 1) / d;
    }
    r = func_000063D4(a, obj, d);
    if (r == 0) {
        return -1;
    }
    *out = r - q;
    return 0;
}

s32 func_00006650(void *a, s32 *b, s32 c) {
    s32 r = 0x80103008;
    if (b) {
        if (b[0] && b[1]) {
            r = func_00015654((const char *) a, b, c);
            if (r >= 0) {
                goto zero;
            }
        } else {
            r = 0x80103008;
            if (b[3] == 0) {
zero:
                r = 0;
            }
        }
    }
    return r;
}

/* 1: a medium is in the memory stick slot, 0: none, < 0: error (`dev`: "mscmhc0:") */
static inline s32 IsMsInserted(const char *dev) {
    s32 out;
    s32 r = sceIoDevctl(dev, 0x2025806, 0, 0, &out, 4);

    if (r < 0) {
        return r;
    }
    return out == 1;
}
extern "C" s32 func_000128BC(void);
extern "C" s32 func_00015054(const char *oldName, const char *newName);
extern "C" s32 func_00014CDC(const char *dir, const char *file);
extern "C" s32 func_000129A0(const char *dirName, s32 title, const char *data, u16 flag);
extern "C" s32 func_00016CC0(s32 handle, const char *name, void *data, u32 size, s32 a, s32 b);






/* write the save data `param` describes into directory `dirName` */
extern "C" s32 func_000093D0(const char *dirName, SdSaveParam *param, s32 *outNeeded) {
    char tmpDir[0x20];
    u32 secSize;
    u32 secPerClust;
    s32 freeClust;
    u32 totalClust;
    u32 mask;
    s32 size;
    s32 fd;
    u32 clustSize;
    s32 r;

    if (param == NULL || dirName == NULL) {
        return -1;
    }
    if (outNeeded != NULL) {
        *outNeeded = 0;
    }
    r = func_00013A90((long *) &secSize, (long *) &secPerClust, (SuDevCount *) &freeClust, (s32 *) &totalClust);
    if (r != 0) {
        goto err;
    }
    clustSize = secSize * secPerClust;
    sce_paf_private_memset(tmpDir, 0, 0x20);
    if (func_000138D0((s32) dirName) != 0) {
        s32 need;
        mask = 0;
        if (param->overwrite == 0) {
            need = func_0000618C((s32) dirName, param, clustSize, &mask);
        } else {
            need = func_000062B0((s32) dirName, param, clustSize, &mask);
        }
        need += (func_0001233C() + clustSize - 1) / clustSize;
        size = 0;
        func_00017DD0(dirName, "PARAM.SFO", &size);
        if (size != 0) {
            need -= (size + clustSize - 1) / clustSize;
        }
        need += (param->dataSize + clustSize - 1) / clustSize;
        size = 0;
        func_00017DD0(dirName, param->fileName, &size);
        if (size != 0) {
            need -= (size + clustSize - 1) / clustSize;
        }
        if (need > 0) {
            s32 lack = need;
            if (freeClust - 2 >= 0) {
                lack = need - (freeClust - 2);
            }
            if (lack > 0) {
                if (outNeeded != NULL) {
                    *outNeeded = lack;
                }
                return 0x80101002;
            }
        }
        func_000128BC();
        r = func_00012FB8((s32) tmpDir, 0x20);
        if (r != 0) {
            return 0x80102003;
        }
        r = func_00015054(dirName, tmpDir);
        if (r != 0) {
            goto err;
        }
        func_00014CDC(tmpDir, "PARAM.SFO");
        func_00014CDC(tmpDir, param->fileName);
        if (mask & 1) {
            r = func_00006650(tmpDir, (s32 *) &param->icon0, 0);
            if (r < 0) {
                goto err;
            }
        }
        if (mask & 2) {
            r = func_00006650(tmpDir, (s32 *) &param->icon1, 1);
            if (r < 0) {
                goto err;
            }
        }
        if (mask & 4) {
            r = func_00006650(tmpDir, (s32 *) &param->pic1, 2);
            if (r < 0) {
                goto err;
            }
        }
        if (mask & 8) {
            r = func_00006650(tmpDir, (s32 *) &param->snd0, 3);
            if (r < 0) {
                goto err;
            }
        }
        r = func_000129A0(tmpDir, (s32) dirName, param->title, 0x200);
        fd = r;
        if (r < 0) {
            goto err;
        }
        if (r == 0) {
            goto err;
        }
        s32 w = func_00016CC0(r, param->fileName, param->dataBuf, param->dataSize, 0, 0);
        if (w < 0) {
            r = w;
            goto err_close;
        }
        func_00019DE0(r);
        s32 r2 = func_00015054(tmpDir, dirName);
        if (r2 != 0) {
            r = r2;
            goto err;
        }
        return 0;
    } else {
        r = func_000116A8(param, clustSize, 1);
        if (r < 0) {
            goto err;
        }
        if ((u32) r / clustSize != 0) {
            s32 lack = freeClust - 2 < 0 ? (u32) r / clustSize : (u32) r / clustSize - (freeClust - 2);
            if (lack > 0) {
                if (outNeeded != NULL) {
                    *outNeeded = lack;
                }
                return 0x80101002;
            }
        }
        func_000128BC();
        r = func_00012F58((s32) tmpDir, 0x20);
        if (r != 0) {
            goto err;
        }
        r = func_000129A0(tmpDir, (s32) dirName, param->title, 0x200);
        fd = r;
        if (r < 0) {
            goto err;
        }
        if (r == 0) {
            goto err;
        }
        r = func_00006650(tmpDir, (s32 *) &param->icon0, 0);
        if (r < 0) {
            goto err_close;
        }
        r = func_00006650(tmpDir, (s32 *) &param->icon1, 1);
        if (r < 0) {
            goto err_close;
        }
        r = func_00006650(tmpDir, (s32 *) &param->pic1, 2);
        if (r < 0) {
            goto err_close;
        }
        r = func_00006650(tmpDir, (s32 *) &param->snd0, 3);
        if (r < 0) {
            goto err_close;
        }
        r = func_00016CC0(fd, param->fileName, param->dataBuf, param->dataSize, 0, 0);
        if (r < 0) {
            goto err_close;
        }
        func_00019DE0(fd);
        s32 r2 = func_00015054(tmpDir, dirName);
        if (r2 != 0) {
            r = r2;
            goto err;
        }
        return 0;
    }
err_close:
    func_00019DE0(fd);
err:
    if (r == (s32) 0x80083015 || r == (s32) 0x8008400D) {
        return 0x80103008;
    }
    if (((r >> 16) & 0xFFF) == 0x22) {
        if (!IsMsInserted("mscmhc0:")) {
            return 0x80101003;
        }
    }
    return 0x80102003;
}

s32 func_00009910(SdSaveParam *param) {
    return 0;
}

extern "C" s32 func_00009918(s32 err) {
    if ((err & 0x80100000) == 0x80100000) {
        return err;
    }
    switch (err) {
        case (s32)0x80000202:
        case (s32)0x80010002:
        case (s32)0x80082009:
        case (s32)0x8008400B:
            return 0x80102005;
        case (s32)0x8000021C:
        case (s32)0x8001001C:
            return 0x80101002;
        case (s32)0x80020321:
        case (s32)0x80020328:
            return 0x80101001;
        case 0:
        case (s32)0x80081001:
            return err;
        case (s32)0x80081002:
            return 0x80101002;
        case (s32)0x80081003:
            return 0x80101003;
        case (s32)0x80081005:
            return 0x80101005;
        case (s32)0x80082001:
        case (s32)0x80082002:
        case (s32)0x8008200B:
        case (s32)0x80082101:
        case (s32)0x80010005:
        case (s32)0x8001000D:
        case (s32)0x8008200D:
        case (s32)0x8008200E:
            return 0x80102000;
        case (s32)0x80083001:
        case (s32)0x80083002:
        case (s32)0x80083003:
        case (s32)0x80083004:
        case (s32)0x8008300B:
        case (s32)0x80083006:
        case (s32)0x80083007:
        case (s32)0x80083009:
            return 0x80102006;
        case (s32)0x80083014:
        case (s32)0x80083015:
        case (s32)0x8008400D:
            return 0x80103008;
        case (s32)0x800002FF:
            return 0x8010300A;
        case (s32)0x80000209:
        case (s32)0x8000020D:
        case (s32)0x80000211:
        case (s32)0x80000216:
        case (s32)0x80000218:
        default:
            return 0x8010300A;
    }
}

extern "C" s32 func_00009C04(u32 err, s32 mode) {
    u32 ret = 0;
    if (err == 0) {
        return 0;
    }
    if (err == 0x8010300B) {
        return 2;
    }
    if (mode == 1 || mode == 3 || mode == 5) {
        switch (err) {
            case 0x80101001: ret = 0x80110381; break;
            case 0x80101003: ret = 0x80110382; break;
            case 0x80101002: ret = 0x80110383; break;
            case 0x80101005: ret = 0x80110384; break;
            case 0x80101008:
            case 0x80101009: ret = 0x80110385; break;
            case 0x80102000:
            case 0x80102003: ret = 0x80110385; break;
            case 0x80103008: ret = 0x80110388; break;
            case 0x80101081:
            case 0x80101083:
            case 0x8010108A: ret = 0x80110389; break;
            case 0x80101088: ret = 0x8011038A; break;
            case 0x80103009: ret = 1; break;
            default: return 0x8011038B;
        }
    } else if (mode == 0 || mode == 2 || mode == 4) {
        switch (err) {
            case 0x80101001: ret = 0x80110301; break;
            case 0x80101003: ret = 0x80110302; break;
            case 0x80082101: ret = 0x80110305; break;
            case 0x80102000: ret = 0x80110305; break;
            case 0x80102006: ret = 0x80110306; break;
            case 0x80102005:
            case 0x80102101: ret = 0x80110307; break;
            case 0x80103008: ret = 0x80110308; break;
            case 0x80103009: ret = 1; break;
            default: return 0x8011030B;
        }
    } else if (mode == 6 || mode == 7) {
        switch (err) {
            case 0x80101001: ret = 0x80110341; break;
            case 0x80101003: ret = 0x80110342; break;
            case 0x80082101: ret = 0x80110345; break;
            case 0x80102000: ret = 0x80110345; break;
            case 0x80101008:
            case 0x80101009: ret = 0x80110345; break;
            case 0x80102005:
            case 0x80102101: ret = 0x80110347; break;
            case 0x80103008: ret = 0x80110348; break;
            case 0x80103009: ret = 1; break;
            case 0x80102006:
            default: return 0x8011034B;
        }
    } else if (mode == 8) {
        switch (err) {
            case 0x80101001: ret = 0x801103C1; break;
            case 0x80101003: ret = 0x801103C2; break;
            case 0x80102000: ret = 0x801103C5; break;
            case 0x80102005:
            case 0x80102101: ret = 0x801103C7; break;
            case 0x80103008: ret = 0x801103C8; break;
            case 0x80101081:
            case 0x80101083:
            case 0x8010108A: ret = 0x801103C9; break;
            case 0x80101088: ret = 0x801103CA; break;
            case 0x80103009: ret = 1; break;
            case 0x80102006:
            default: return 0x801103CB;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 150
extern "C" s32 sceUmdGetDiscInfo(void *info);
extern "C" s32 sceUmdCheckMedium(void);

extern "C" s32 func_0000A0B8(void) {
    u32 info[2];
    if (sceUmdCheckMedium() == 0) {
        return -1;
    }
    info[0] = 8;
    s32 r = sceUmdGetDiscInfo(info);
    if (r != 0) {
        return r;
    }
    if ((info[1] & 0x10) == 0) {
        return -2;
    }
    return 0;
}
#endif

#if FW_VERSION == 152
extern "C" s32 sceUmdGetDiscInfo(void *info);
extern "C" s32 sceUmdCheckMedium(void);

extern "C" s32 func_0000A09C(void) {
    u32 info[2];
    if (sceUmdCheckMedium() == 0) {
        return -1;
    }
    info[0] = 8;
    s32 r = sceUmdGetDiscInfo(info);
    if (r != 0) {
        return r;
    }
    if ((info[1] & 0x10) == 0) {
        return -2;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_0000A108(s32 arg0) {
    D_000225C8 = arg0;
}

s32 func_0000A114(void) {
    return D_000225C8;
}
#endif

#if FW_VERSION < 250
struct Su86FC54 {
    u8 pad0[0x7C];
    u32 unk7C;
};
struct Su86FCInfo {
    u8 pad0[0xC];
    u32 unkC;
    u8 pad10[8];
    u32 unk18;
    u8 pad1C[4];
    s32 unk20;
    u8 pad24[5];
    u8 unk29;
};
struct Su86FCSub {
    u8 pad0[0x24];
    Su86FCInfo *unk24;
    u8 pad28[0x2C];
    Su86FC54 *unk54;
};
struct Su86FC {
    u8 pad0[4];
    Su86FCSub *unk4;
    u8 pad8[0x10];
    u32 unk18;
    s32 Run();
};
#endif

#if FW_VERSION == 100
s32 Su86FC::Run() {
    Su86FC *self = this;
    Su86FCSub *sub = self->unk4;
    if (sub == NULL) {
        func_0000B978((SuStateObj *)(self), 0x10);
        return -1;
    }
    func_0000B978((SuStateObj *)(self), 4);
    Su86FCInfo *info = sub->unk24;
    s32 err;
    if (info->unk29 != 0) {
        switch (info->unk20) {
        case 0:
            err = 0x80101081;
            goto fail_calc;
        case 1:
            err = func_00008AA0((SuStateObj *)info);
            if (err < 0) {
                info = sub->unk24;
                goto fail_calc;
            }
            break;
        case 2:
            err = 0x80101088;
            goto fail_calc;
        }
    }
    {
        void *p54 = sub->unk54;
        Su86FCInfo *i2 = self->unk4->unk24;
        err = func_000116A8((SdSaveParam *) p54, i2->unk18 * i2->unkC, 1);
        if (err < 0) {
            self->unk18 = 0;
            func_0000B978((SuStateObj *)(self), 0x10);
            return err;
        }
        self->unk18 = err;
        func_0000B978((SuStateObj *)(self), 8);
        return 0;
    }
fail_calc:
    {
        u32 blk = info->unk18 * info->unkC;
        u32 a = (func_0001233C() + blk - 1) / blk;
        u32 b = (sub->unk54->unk7C + blk - 1) / blk;
        self->unk18 = (a + b) * blk;
        func_0000B978((SuStateObj *)(self), 0x10);
        return err;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00009324(SdPreviewLoader *o) {
    SuPageCtx *owner = o->owner;
    if (owner == 0) {
        func_0000B978((SuStateObj *) o, 0x10);
        return -1;
    }
    func_0000B978((SuStateObj *) o, 4);
    SuDialogFlag *ms = o->owner->unk24;
    s32 r = func_000116A8(owner->unk54, ms->unk18 * ms->unk0C, 1);
    if (r < 0) {
        o->unk18 = 0;
        func_0000B978((SuStateObj *) o, 0x10);
        return r;
    }
    o->unk18 = r;
    func_0000B978((SuStateObj *) o, 8);
    return 0;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility_100_D1C8", D_0001F958);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_D1C8", D_00024FA8);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_D1C8", D_00024F40);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_D1C8", D_00024FE8);
#endif
