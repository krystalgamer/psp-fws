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
INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_00008B30);

#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_00008BD4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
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

#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_000093D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250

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
INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_00009324);
#endif

#if FW_VERSION < 250
Class_000250F0::Class_000250F0(s32 arg1, bool arg2, bool arg3) {
    unk8 = arg1;
    unk4 = 0;
    unk1C = 0;
    unkC = 0;
    unk10 = 0;
    unk14 = 0;
    unk18 = 0;
    unk20 = 0;
#if FW_VERSION >= 150 && FW_VERSION < 201
    unk150_28 = 0;
#endif
    unk24 = 0;
    unk28 = 0;
    unk29 = 0;
    unk1D = (arg2 == 1) | ((arg3 == 1) << 1);
}

Class_000250F0::~Class_000250F0() {
}
#endif

#if FW_VERSION == 150
void func_0000A230(SuStateObj *arg0) {
    s32 var_v0;

    var_v0 = func_00015CEC();
    if (var_v0 < 0) {
        var_v0 = 1;
    }
    arg0->unk20 = var_v0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_0000A230);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_0000A260(SuUtil1C_271 *arg0) {
    return arg0->unk20;
}

#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_0000A268);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00015D38(s32 mode);
extern "C" void func_0000A268(s32 a, s32 b) {
    func_00015D38(b);
}
#endif

#if FW_VERSION < 250
s32 func_00008974(u8 *arg0, paf::PhWidget *arg1, s32 a2) {
    SuVt *arg2 = (SuVt *)((void *)a2);
    if (arg2 != NULL && arg1 != NULL) {
        paf::PhEvent ev;
#if FW_VERSION >= 150
        if (((Class_000250F0 *)arg0)->unk1D & 1) {
#else
        if (arg0[0x1D] & 1) {
#endif
            ev.type = (ev.type & 0xFFFF0000) | 0x401;
            s32 r = ((s32 (*)(void))arg2->fn5C)();
            ev.unkC = r;
            ev.unk10 = r;
            func_00008BE8(arg1, &ev, arg0);
        }
#if FW_VERSION >= 150
        if (((Class_000250F0 *)arg0)->unk1D & 2) {
#else
        if (arg0[0x1D] & 2) {
#endif
            ev.type = (ev.type & 0xFFFF0000) | 0x400;
            s32 r = ((s32 (*)(void))arg2->fn58)();
            ev.unkC = r;
            ev.unk10 = r;
            func_00008BE8(arg1, &ev, arg0);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_0000A378(SuWidget *arg0, u32 arg1) {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = arg0->flags10;
    var_a1 = 0;
    if (temp_v0 >= 2U) {
        var_a1 = (u32) (arg0->unk0C * arg0->unk18 * (temp_v0 - 2)) >= arg1;
    }
    return var_a1;
}
#endif

#if FW_VERSION == 103
s32 func_000097B0(SuWidget *arg0, u32 arg1) {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = arg0->flags10;
    var_a1 = 0;
    if (temp_v0 >= 2U) {
        var_a1 = (u32) (arg0->unk0C * arg0->unk18 * (temp_v0 - 2)) >= arg1;
    }
    return var_a1;
}
#endif

#if FW_VERSION < 103
s32 func_00008A68(SuStateObj *arg0, u32 arg1) {
    s32 var_v1;
    u32 temp_v0;

    temp_v0 = (u32)arg0->unk10;
    var_v1 = 0;
    if (temp_v0 >= 2U) {
        var_v1 = arg1 < (u32) (arg0->unk0C * arg0->unk18 * (temp_v0 - 2));
    }
    return var_v1;
}
#endif

#if FW_VERSION < 150
s32 func_00008AA0(SuStateObj *obj) {
    SceKernelSysClock t0;
    SceKernelSysClock t1;
    u32 s0, u0, s1, u1;
    s32 r;
    if (sceKernelGetSystemTime(&t0) != 0) {
        r = -1;
        goto end;
    }
    sceKernelSysClock2USec(&t0, &s0, &u0);
    for (;;) {
        if (obj->unk20 >= 2) {
            break;
        }
        if (sceKernelGetSystemTime(&t1) != 0) {
            r = 0x80101081;
            goto end;
        }
        sceKernelSysClock2USec(&t1, &s1, &u1);
        if ((s32) (s1 - s0) >= 0x3D) {
            r = 0x8010108A;
            goto end;
        }
        paf::Sleep(1000);
    }
    r = ((obj->unk24 & 0x10) ? 0x7FEFEF78 : 0) + 0x80101088;
end:
    return r;
}

s32 func_00008B84(SuStateObj *arg0) {
    s32 r;

    switch (arg0->unk20) {
    case 0:
        r = 0x80101081;
        break;
    case 1:
        goto check;
    case 2:
        r = 0x80101081;
        break;
    default:
    check:
        r = (arg0->unk24 & 0x10) ? 0 : 0x80101088;
        break;
    }
    return r;
}
#endif

#if FW_VERSION < 250
struct Evt_8BE8 {
    u32 f0;
    u16 f4;
    u16 f6;
    s32 f8;
    s32 fC;
    s32 f10;
};
struct Sub_8BE8 {
    u8 pad0[0x14];
    void *f14;
    u8 pad18[0x39];
    bool b51;
};
struct Ctx_8BE8 {
    s32 f0;
    bool b4;
    u8 pad5[3];
    Sub_8BE8 *f8;
    long fC;
    SuDevCount f10;
    s32 f14;
    long f18;
    u8 b1C;
    u8 b1D;
};
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_00009744);
#endif

#if FW_VERSION < 103
void func_00008BE8(paf::PhWidget *, paf::PhEvent *evt, void *userData) {
    Ctx_8BE8 *ctx = (Ctx_8BE8 *)userData;
    u16 type = evt->type;
    if (ctx == 0) return;
    if (type != 0x401) return;
    if ((ctx->b1D & 1) == 0) return;
    switch (evt->unkC) {
        case 0:
            ctx->f8->b51 = true;
            if (evt->unk10 == 2) {
                ctx->b4 = false;
                func_0000A1BC((SuStateObj *)(ctx->f8->f14), 0x80101003);
            } else {
                func_0000A1BC((SuStateObj *)(ctx->f8->f14), 0x80101001);
            }
            break;
        case 1:
            break;
        case 2: {
            ctx->b4 = true;
            if (func_00013A90(&ctx->fC, &ctx->f18, &ctx->f10, &ctx->f14) < 0) return;
            ctx->b1C = 0;
            s32 r = func_00018EE8();
            if (r == 1) {
                ctx->b1C |= 1;
            } else if (r < 0) {
                return;
            }
            r = func_00018FC4();
            if (r == 1) {
                ctx->b1C |= 2;
            } else if (r < 0) {
                return;
            }
            r = func_00018F68();
            if (r == 1) {
                ctx->b1C |= 4;
            } else if (r < 0) {
                return;
            }
            func_0000A1BC((SuStateObj *)(ctx->f8->f14), 0x80101004);
            break;
        }
    }
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_0000A3B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
extern "C" s32 func_0000A3B8(SuStateObj *arg0) {
    s32 r;

    switch (arg0->unk28) {
    case 0:
        r = 0x80101081;
        break;
    case 1:
        goto check;
    case 2:
        r = 0x80101081;
        break;
    default:
    check:
        r = (arg0->unk2C & 0x10) ? 0 : 0x80101088;
        break;
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250

INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_0000A41C);
#endif

#if FW_VERSION == 150
/* free space, sector and cluster figures of the memory stick */
extern "C" s32 func_00013A90(long *a, long *b, SuDevCount *c, s32 *d);
struct SdDevSpace {
    void *vptr;
    s32 unk4;
    s32 unk8;
    long unkC;
    SuDevCount unk10;
    s32 unk14;
    long unk18;
};
extern "C" s32 func_0000A46C_v150(SdDevSpace *o) {
    return func_00013A90(&o->unkC, &o->unk18, &o->unk10, &o->unk14);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_0000A448);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_00008BE8);
#endif

#if FW_VERSION < 250
Class_000250E0::Class_000250E0() {
    Init();
}

Class_000250E0::~Class_000250E0() {
    Clear();
}

// symbol: func_00008E24
void Class_000250E0::Init() {
    this->unk4 = 0;
    this->unk5 = 0;
    this->unk8 = 0;
    this->unkC = 0;
    this->unk10 = 0;
#if FW_VERSION >= 150 && FW_VERSION < 201
    this->unk150_14 = 0;
#endif
    this->unk14 = 0;
}

void func_00008E40(SuEntryTable *arg0) {
    u8 *temp_v0;
    void *var_v0;

    temp_v0 = arg0->entries;
    if (unlikely(temp_v0 != NULL)) {
        operator delete[]((void *) (temp_v0));
        arg0->entries = NULL;
    }
    var_v0 = arg0->unk14;
    if (unlikely(var_v0 != NULL)) {
        ::operator delete[](var_v0);
        arg0->unk14 = NULL;
    }
    arg0->loaded = 0;
#if FW_VERSION >= 102
    arg0->ready = 0;
#endif
}
#endif

#if FW_VERSION == 100
s32 func_00008E9C(SuEntryTable *arg0, s32 arg1) {
    s32 r = func_00019048((s32)arg0, arg1);
    arg0->loaded = 1;
    arg0->count = r;
    if (r > 0) {
        return 0;
    }
    if (r == 0) {
        return 0x80102101;
    }
    arg0->count = 0;
    if (r == 0x80081001) {
        return 0x80101001;
    }
    return 0x80102101;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_00008E9C);
#endif

#if FW_VERSION < 250
s32 func_00008F10(SuStateObj *arg0) {
    return arg0->unk08;
}
#endif

#if FW_VERSION == 100
s32 func_00008F18(SuEntryTable *arg0, s32 arg1) {
    u8 *temp_a0;
    s32 var_v1;

    var_v1 = 0;
    if ((arg1 >= 0) && (arg0->count >= arg1)) {
        temp_a0 = arg0->entries;
        if (temp_a0 != NULL) {
            var_v1 = (s32)temp_a0 + (arg1 * 0x34) + 0x20;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 func_00008F18(SuEntryTable *arg0, s32 arg1) {
    s32 temp_a0;
    s32 var_v1;

    var_v1 = 0;
    if ((arg1 >= 0) && (arg0->count >= arg1)) {
        temp_a0 = ((SuUtilEntry150 *)arg0)->unk0C;
        if (temp_a0 != 0) {
            var_v1 = temp_a0 + (arg1 * 0x34) + 0x20;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION < 250
void func_00008F58(SuEntryTable *obj, s32 idx)
{
    u8 *e;

    if (idx < 0) {
        goto clr;
    }
    if (idx > obj->count) {
        goto clr;
    }
    if (obj->entries == 0) {
        goto clr;
    }
    e = obj->entries + idx * 0x34;
    if (func_00017CCC((const char *) e, e + 0x20) >= 0) {
        return;
    }
clr:
    sce_paf_private_memset(obj->entries + idx * 0x34 + 0x20, 0, 0x10);
}
#endif

#if FW_VERSION < 150
s32 SuTable10::Method_8FEC(s32 arg1) {
    func_000090CC(this, 0, -1);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_00009010);
#endif

#if FW_VERSION == 100
s32 SuTable10::Load(s32 x, s32 n0)
{
    SuTable10 *self = this;
    s32 n;
    s32 ret;
    SuEntry34 *buf;

    if (self->buf != 0) {
        delete[] self->buf;
        self->buf = 0;
    }
    n = n0 > self->count ? self->count : n0;
    buf = new SuEntry34[n];
    self->buf = buf;
    ret = -100;
    if (buf != 0) {
        ret = func_00013714((u8 *) buf, n, x);
        if (ret >= 0) {
            self->count = n;
            self->items = self->buf;
            self->Method_8FEC(n);
            self->ready = 1;
            ret = self->count;
        }
    }
    return ret;
}

s32 func_000090CC(SuTable10 *arg0, s32 idx, s32 n) {
    if (n == -1) {
        n = arg0->count;
    }
    func_0000B86C((u8 *)arg0->items + idx * 0x34, n, 0x34, func_0000912C);
    return arg0->count;
}
#endif

#if ((FW_VERSION >= 102 && FW_VERSION < 250) && !(FW_VERSION >= 102 && FW_VERSION < 150)) && !(FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_000090CC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern "C" s32 func_000090CC(SuTable10 *arg0, s32 idx, s32 n) {
    if (n == -1) {
        n = arg0->count;
    }
    func_0000B86C((u8 *)arg0->items + idx * 0x34, n, 0x34, func_0000912C);
    return arg0->count;
}
#endif

#if FW_VERSION < 250
s32 func_0000912C(const char *a, const char *b) {
    s32 r;

    if ((r = func_000091D4((const u16 *)(a + 0x20), (const u16 *)(b + 0x20))) != 0) {
        return r;
    }
    return func_00009188(a, b);
}

s32 func_00009188(const char *a, const char *b) {
    const char *p = a;

    do {
        s8 c = *p++;
        s8 d = *b++;

        if (c < d) {
            return 1;
        }
        if (c > d) {
            return -1;
        }
        if (c == 0) {
            return 0;
        }
    } while (p - a < 0x21);
    return 0;
}

s32 func_000091D4(const u16 *p, const u16 *q)
{
    u32 a;
    u32 b;

    a = (p[0] << 16) | p[1];
    b = (q[0] << 16) | q[1];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    a = (p[2] << 16) | p[3];
    b = (q[2] << 16) | q[3];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    a = (p[4] << 16) | p[5];
    b = (q[4] << 16) | q[5];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_0000AB64);

INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_0000AC58);

INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_0000AE40);
#endif

#if FW_VERSION < 250
s32 SuEntryTable::LoadSingleEntry(s32 a, s32 b, s32 c) {
    u8 buf[0x30];
    s32 r;
    r = func_00013B70(a, b, (s32) buf, 0x20);
    if (r < 0) {
        return r;
    }
    if (entries != 0) {
        delete[] entries;
    }
    entries = new u8[0x34];
    if (entries == 0) {
        return -100;
    }
    sce_paf_private_memcpy(entries, buf, 0x20);
    sce_paf_private_memset(entries + 0x20, 0, 0x10);
    count = 1;
    curEntry = entries;
    if (func_0000998C((s32) buf) == 0) {
        return 0x80102101;
    }
    func_00017CCC((const char *) buf, entries + 0x20);
    ready = 1;
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_0000936C(SuEntryTable *arg0, s32 arg1) {
    u8 *temp_v1;
    s32 var_a2;

    temp_v1 = arg0->entries;
    var_a2 = 0;
    if ((temp_v1 != NULL) && (arg0->count >= arg1)) {
        var_a2 = ((SuEntry34 *)temp_v1)[arg1].unk30;
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 func_0000936C(SuEntryTable *arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = ((SuUtilEntry150 *)arg0)->unk0C;
    var_a2 = 0;
    if ((temp_v1 != 0) && (arg0->count >= arg1)) {
        var_a2 = ((SuEntry34 *)temp_v1)[arg1].unk30;
    }
    return var_a2;
}
#endif

#if FW_VERSION < 250
struct DirEnt_93A4 {
    char name[0x20];
    u8 info[0x10];
    const char *origName;
};
struct Obj_93A4 {
    u8 pad0[5];
    bool b5;
    u8 pad6[2];
    s32 f8;
    DirEnt_93A4 *fC;
    DirEnt_93A4 *f10;
    bool *f14;
};
#endif

#if FW_VERSION == 100
s32 func_000093A4(Obj_93A4 *obj, const char *dir, const char (*names)[0x14]) {
    s32 count = 0;
    s32 i;
    for (i = 0; i < 0x400; i++) {
        if (names[i][0] == 0) break;
        count++;
    }
    DirEnt_93A4 *dirBuf = new DirEnt_93A4[0x800];
    if (dirBuf == 0) return -0x64;
    s32 r = func_00013714((u8 *)dirBuf, 0x800, 0);
    if (r < 0) {
        delete[] dirBuf;
        return -1;
    }
    s32 nDir = r;
    obj->fC = new DirEnt_93A4[count];
    if (obj->fC == 0) {
        delete[] dirBuf;
        return -0x64;
    }
    obj->f14 = new bool[count];
    if (obj->f14 == 0) {
        delete[] dirBuf;
        if (obj->fC != 0) delete[] obj->fC;
        obj->fC = 0;
        return -0x64;
    }
    for (i = 0; i < count; i++) {
        char full[0x20];
        r = func_00013B70((s32)dir, (s32)names[i], (s32)full, 0x20);
        if (r < 0) {
            if (dirBuf != 0) delete[] dirBuf;
            return r;
        }
        s32 j;
        for (j = 0; j < nDir; j++) {
            if (dirBuf[j].name[0] == full[0]) {
                if (sce_paf_private_strncmp(dirBuf[j].name, full, sce_paf_private_strlen((s32)full)) == 0) {
                    break;
                }
            }
        }
        if (j == nDir) {
            obj->f14[i] = false;
            sce_paf_private_memset(obj->fC[i].info, 0, 0x10);
            obj->fC[i].origName = names[i];
            sce_paf_private_memcpy(&obj->fC[i], full, 0x20);
        } else {
            obj->f14[i] = true;
            sce_paf_private_memcpy(&obj->fC[i], &dirBuf[j], sizeof(DirEnt_93A4));
            obj->fC[i].origName = names[i];
        }
    }
    if (dirBuf != 0) delete[] dirBuf;
    obj->f8 = count;
    obj->f10 = obj->fC;
    obj->b5 = true;
    return count;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_000093A4);
#endif

#if FW_VERSION < 250
// symbol: func_0000966C
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_000093A4);
#endif

#if FW_VERSION < 250
u8 Class_000250E0::Get(s32 i) {
    u8 v = 0;

    if (this->unk14 != 0) {
        v = this->unk14[i];
    }
    return v;
}

struct DirEnt_9688 {
    char name[0x30];
    const char *origName;
};
struct Obj_9688 {
    u8 pad0[5];
    bool b5;
    u8 pad6[2];
    s32 f8;
    DirEnt_9688 *fC;
    DirEnt_9688 *f10;
};
#endif

#if FW_VERSION == 100
s32 func_00009688(Obj_9688 *obj, const char *dir, const char (*names)[0x14]) {
    s32 count = 0;
    s32 matched;
    s32 i;
    for (i = 0; i < 0x400; i++) {
        if (names[i][0] == 0) break;
        count++;
    }
    DirEnt_9688 *dirBuf = new DirEnt_9688[0x800];
    if (dirBuf == 0) return -0x64;
    s32 r = func_00013714((u8 *)dirBuf, 0x800, 0);
    if (r < 0) {
        delete[] dirBuf;
        return r;
    }
    s32 nDir = r;
    obj->fC = new DirEnt_9688[count];
    if (obj->fC == 0) {
        delete[] dirBuf;
        return -0x64;
    }
    matched = 0;
    for (i = 0; i < count; i++) {
        char full[0x20];
        r = func_00013B70((s32)dir, (s32)names[i], (s32)full, 0x20);
        if (r < 0) {
            if (dirBuf != 0) delete[] dirBuf;
            return r;
        }
        for (s32 j = 0; j < nDir; j++) {
            if (dirBuf[j].name[0] == full[0]) {
                s32 len1 = sce_paf_private_strlen((s32)dirBuf[j].name);
                s32 len2 = sce_paf_private_strlen((s32)full);
                if (len1 == len2 && sce_paf_private_strncmp(dirBuf[j].name, full, len1) == 0) {
                    sce_paf_private_memcpy(&obj->fC[matched], &dirBuf[j], sizeof(DirEnt_9688));
                    obj->fC[matched].origName = names[i];
                    matched++;
                }
            }
        }
    }
    if (dirBuf != 0) delete[] dirBuf;
    obj->b5 = true;
    obj->f10 = obj->fC;
    obj->f8 = matched;
    return matched;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_00009688);
#endif

#if FW_VERSION < 250
SuEntry34 *func_000098BC(SuTable10 *t, s32 i) {
    if (t->count < i) {
        return &D_00024FF8;
    }
#if FW_VERSION >= 150
    return &(*(SuEntry34 **)((u8 *)t + 0x14))[i];
#else
    return &t->items[i];
#endif
}

s32 func_000098EC(SuEntryTable *obj, s32 i) {
    char buf[0x20];
    s32 x = obj->count;
    s32 n;

    if (obj->curEntry == 0) {
        return -1;
    }
    n = sce_paf_private_strlen((const char *)(obj->curEntry + i * 0x34));
    sce_paf_private_memcpy(buf, obj->curEntry + i * 0x34, n);
    buf[n] = 0;
    func_00009B10((s32)obj->entries, x, buf);
    obj->count = obj->count - 1;
    return 0;
}

s32 func_0000998C(s32 arg0) {
    return func_000138D0(arg0) != 0;
}

s32 func_000099AC(s32 a, s32 b) {
    char path[0x20];

    if (func_00013B70(a, b, (s32) path, sizeof(path)) < 0) {
        return 0;
    }
    return func_000138D0((s32) path) != 0;
}

s32 func_000099E8(s32 arg0) {
    return func_00013A48(arg0) != 0;
}

s32 func_00009A08(s32 a, s32 b) {
    char path[0x20];

    if (func_00013B70(a, b, (s32) path, sizeof(path)) < 0) {
        return 0;
    }
    return func_00013A48((s32) path) != 0;
}

s32 SuEntryTable::ReadEntryName(s32 x, VStr *out)
{
    char buf[0x20];
    s32 r;

    out->Assign((const char *) &D_00024FF8);
    r = func_00013B70((s32) this, x, (s32) buf, 0x20);
    if (r < 0) {
        return r;
    }
    SuMem_00000464 tmp;
    tmp.Assign(buf);
    *out = *(VStr *) &tmp;
    return 0;
}

s32 func_00009AEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return __builtin_allegrex_min(func_00013B70(arg0, arg1, arg2, arg3), 0);
}

struct SaveDirEntry {
    char name[0x34];
};

s32 func_00009B10(struct SaveDirEntry *arr, s32 b, const char *name) {
    u32 i;
    for (i = 0; i < (u32)b; i++) {
        if (sce_paf_private_strcmp(arr[i].name, name) == 0) {
            i++;
            break;
        }
    }
    for (; i < (u32)b; i++) {
#if FW_VERSION >= 150
        sce_paf_private_memcpy(&arr[i - 1], &arr[i], 0x34);
#else
        sce_paf_private_memcpy(&arr[i - 1], &arr[i], 0x20);
#endif
    }
    b--;
    arr[b].name[0] = '\0';
    return 0;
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

Class_00025100::~Class_00025100() {
}

Class_000119A0::Class_000119A0(s32 arg1, s32 arg2) {
    unk24.Init(VAlloc_00011F6C());
    unk38 = arg1;
    unk34 = arg2;
    unk18 = 0;
    unk1C = 0;
    unk4.Clear();
    unk14 = 0;
    unk20 = 0;
    unk21 = 0;
    unk24.Clear();
}

Class_000119A0::~Class_000119A0() {
    unk24.Clear();
}

void func_00009EFC(SuStateObj *arg0, s32 arg1) {
    arg0->unk10 = 0;
    arg0->unk04 = 0;
    arg0->unk08 = 0;
    arg0->unk0C = 0;
    arg0->unk00 = arg1;
}

void func_00009F14(SuStateObj *arg0, paf::PhWidget * w, s32 a2, s32 a3) {
    void *p = ((SuPageCtx *)(((SuListPage *)(arg0))->ctx))->unk24;
    w->SetCallBack(0x80004, func_00008BE8, p);
    arg0->unk18 = a2;
    arg0->unk1C = a3;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility_100_D1C8", D_0001F958);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_D1C8", D_00024FA8);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_D1C8", D_00024F40);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_D1C8", D_00024FE8);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_utility_100_D1C8", D_00024FF8);

/* vtable of Class_00024FE8 (data; every version includes D_00024FE8 above) */
#endif
