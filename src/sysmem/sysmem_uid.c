/* 1.5x object: UID manager; boundary from the order of its literals in .rodata */
/* cflags[151,152]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "sysmem_decls.h"
#include "sysmem_link.h"

#define MAKE_UID(uid, count) (((u32)(uid) << 5) | (((count) & 0x3F) << 1) | 1)

s32 sceKernelCallUIDFunction(SceUID id, s32 funcId, ...) {
    __builtin_va_list ap;
    SceSysmemUidFunc func;
    SceSysmemUidCB *parentUidWithFunc;
    s32 oldIntr;
    s32 ret;
    SceSysmemUidCB *uid;

    __builtin_va_start(ap, funcId);
    oldIntr = suspendIntr();
    uid = UIDCB(id);
    if (id < 0 || uid->uid != id) {
        resumeIntr(oldIntr);
        return 0x800200CB;
    }
    func = NULL;
    sceKernelLookupUIDFunction(uid->meta, funcId, &func, &parentUidWithFunc);
    if (func != NULL) {
        ret = func(uid, parentUidWithFunc, funcId, ap);
    } else {
        ret = sceKernelCallUIDObjFunction(uid, 0xB9970352, funcId);
    }
    resumeIntr(oldIntr);
    return ret;
}

s32 sceKernelCallUIDObjFunction(SceSysmemUidCB *uid, s32 funcId, ...) {
    __builtin_va_list ap;
    SceSysmemUidFunc func;
    SceSysmemUidCB *parentUidWithFunc;
    s32 oldIntr;
    s32 ret;

    __builtin_va_start(ap, funcId);
    oldIntr = suspendIntr();
    func = NULL;
    sceKernelLookupUIDFunction(uid->meta, funcId, &func, &parentUidWithFunc);
    if (func != NULL) {
        ret = func(uid, parentUidWithFunc, funcId, ap);
    } else {
        ret = sceKernelCallUIDObjFunction(uid, 0xB9970352, funcId);
    }
    resumeIntr(oldIntr);
    return ret;
}

s32 sceKernelLookupUIDFunction(SceSysmemUidCB *uid, s32 id, SceSysmemUidFunc *func, SceSysmemUidCB **parentUidWithFunc) {
    s32 oldIntr = suspendIntr();
    *func = NULL;
    while (uid != NULL) {
        if (uid->funcTable != NULL) {
            SceSysmemUidLookupFunc *cur = uid->funcTable;
            while (cur->func != NULL) {
                if (cur->id == id) {
                    *parentUidWithFunc = uid;
                    *func = cur->func;
                    resumeIntr(oldIntr);
                    return 0;
                }
                cur++;
            }
        }
        uid = uid->PARENT1;
    }
    resumeIntr(oldIntr);
    return 0x800200CE;
}

s32 sceKernelCallUIDObjCommonFunction(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemUidFunc func;
    s32 oldIntr;
    s32 ret;

    oldIntr = suspendIntr();
    sceKernelLookupUIDFunction(uidWithFunc->PARENT1, funcId, &func, &uidWithFunc);
    if (func != NULL) {
        ret = func(uid, uidWithFunc, funcId, ap);
    } else {
        ret = sceKernelCallUIDObjFunction(uid, 0xB9970352, funcId);
    }
    resumeIntr(oldIntr);
    return ret;
}

INCLUDE_RODATA("nonmatchings/sysmem_uid", D_0000EABC);

static inline s32 createUidTypeSub(SceSysmemUidCB *parent, SceSysmemUidCB *uidType, SceSysmemUidCB *metaUidType, char *name, char *metaName, s32 size, SceSysmemUidLookupFunc *funcTable, SceSysmemUidLookupFunc *metaFuncTable, SceSysmemUidCB **uidTypeOut) {
    parent->meta->next.numChild++;
    uidType->meta = metaUidType;
    uidType->uid = MAKE_UID(uidType, g_uidTypeList.count);
    g_uidTypeList.count++;
    linkInit(&uidType->link);
    metaUidType->uid = MAKE_UID(metaUidType, g_uidTypeList.count);
    g_uidTypeList.count++;
    linkInit(&metaUidType->link);

    uidType->name = name;
    metaUidType->meta = g_uidTypeList.metaRoot;
    uidType->childSize = parent->childSize + ((u32)(size + 3) >> 2);
    uidType->size = parent->childSize;
    metaUidType->childSize = 6;
    metaUidType->size = 0;
    metaUidType->name = metaName;
    uidType->next.next = g_uidTypeList.root->next.next;
    g_uidTypeList.root->next.next = uidType;
    uidType->PARENT1 = parent;
    metaUidType->next.numChild = 0;
    metaUidType->PARENT1 = parent->meta;
    uidType->funcTable = funcTable;
    *uidTypeOut = uidType;
    metaUidType->funcTable = metaFuncTable;
    return 0;
}

s32 sceKernelCreateUIDtypeInherit(const char *parentName, const char *name, s32 size, SceSysmemUidLookupFunc *funcTable, SceSysmemUidLookupFunc *metaFuncTable, SceSysmemUidCB **uidTypeOut) {
    s32 oldIntr = suspendIntr();
    SceSysmemUidCB *parent;
    SceSysmemUidCB *uidType;
    SceSysmemUidCB *metaUidType;
    char *namePtr;
    char *metaName;
    s32 ret;
    if (parentName == NULL || name == NULL) {
        resumeIntr(oldIntr);
        return 0x80020001;
    }
    if (search_UidType_By_Name(name) != NULL) {
        resumeIntr(oldIntr);
        return 0x800200C8;
    }
    parent = search_UidType_By_Name(parentName);
    if (parent == NULL) {
        resumeIntr(oldIntr);
        return 0x800200C9;
    }
    uidType = AllocSceUIDtypeCB();
    metaUidType = AllocSceUIDtypeCB();
    namePtr = AllocSceUIDnamestr(name, D_0000EABC);
    metaName = AllocSceUIDnamestr("Meta", name);
    if (namePtr == NULL || metaName == NULL || uidType == NULL || metaUidType == NULL) {
        if (uidType != NULL) {
            FreeSceUIDtypeCB(uidType);
        }
        if (metaUidType != NULL) {
            FreeSceUIDtypeCB(metaUidType);
        }
        if (namePtr != NULL) {
            FreeSceUIDnamestr(namePtr);
        }
        if (metaName != NULL) {
            FreeSceUIDnamestr(metaName);
        }
        resumeIntr(oldIntr);
        return 0x80020190;
    }
    ret = createUidTypeSub(parent, uidType, metaUidType, namePtr, metaName, size, funcTable, metaFuncTable, uidTypeOut);
    resumeIntr(oldIntr);
    return ret;
}

/* body of _sceKernelCreateUID_sub, also inlined into sceKernelCreateUID */
static inline s32 createUidSub(SceSysmemUidCB *type, SceSysmemUidCB *uid, char *name, s32 attr) {
    linkAddTail(&type->link, &uid->link);
    uid->name = name;
    uid->uid = (((u32)(uid) << 5) | ((g_uidTypeList.count & 0x3F) << 1) | 1);
    uid->attr = attr;
    g_uidTypeList.count++;
    uid->childSize = type->childSize;
    uid->meta = type;
    uid->size = type->size;
    sceKernelCallUIDObjFunction(uid, 0xD310D2D9);
    return 0;
}

s32 sceKernelCreateUID(SceSysmemUidCB *type, const char *name, s32 attr, void **outUid) {
    s32 oldIntr = suspendIntr();
    SceSysmemUidCB *uid;
    char *nameBuf;
    s32 ret;

    if (type == NULL || name == NULL) {
        resumeIntr(oldIntr);
        return 0x80020001;
    }
    *outUid = NULL;
    uid = AllocSceUIDobjectCB(type->childSize * 4);
    if (uid == NULL) {
        resumeIntr(oldIntr);
        return 0x80020190;
    }
    nameBuf = AllocSceUIDnamestr(name, D_0000EABC);
    if (nameBuf == NULL) {
        FreeSceUIDobjectCB(uid);
        resumeIntr(oldIntr);
        return 0x80020190;
    }
    *outUid = uid;
    ret = createUidSub(type, uid, nameBuf, attr);
    resumeIntr(oldIntr);
    return ret;
}

SceUID sceKernelSearchUIDbyName(const char *name, SceUID typeId) {
    SceSysmemUidCB *uid;
    SceSysmemUidCB *type;
    s32 oldIntr;

    if (name == NULL)
        return 0x80020001;
    oldIntr = suspendIntr();
    if (typeId != 0) {
        type = UIDCB(typeId);
        if (typeId <= 0 || type->uid != typeId) {
            resumeIntr(oldIntr);
            return 0x800200CB;
        }
        if (type->meta->meta != g_uidTypeList.metaRoot || type->meta == g_uidTypeList.root) {
            s32 ret;

            resumeIntr(oldIntr);
            ret = 0x800200C9; /* permuter: via a variable, so the error block stays inline */
            return ret;
        }
        uid = search_UIDObj_By_Name_With_Type(name, type);
    } else {
        type = g_uidTypeList.root;
        do {
            uid = search_UIDObj_By_Name_With_Type(name, type);
            if (uid != NULL)
                break;
            type = type->next.next;
        } while (type != g_uidTypeList.root);
    }
    resumeIntr(oldIntr);
    if (uid == NULL)
        return 0x800200CD;
    return uid->uid;
}

/* func_00005DBC (1.00), inlined from 1.50 on */
static inline s32 nameEq(const char *s1, const char *s2) {
    if (s1 == s2) {
        return 1;
    }
    if (s1 == NULL || s2 == NULL) {
        return 0;
    }
    while (*s1 == *s2++) {
        if (*s1++ == '\0') {
            return 1;
        }
    }
    return 0;
}

SceSysmemUidCB *search_UidType_By_Name(const char *name) {
    SceSysmemUidCB *cur = g_uidTypeList.root;
    do {
        if (nameEq(name, cur->name)) {
            return cur;
        }
        cur = cur->next.next;
    } while (cur != g_uidTypeList.root);
    return NULL;
}

SceSysmemUidCB *search_UIDObj_By_Name_With_Type(const char *name, SceSysmemUidCB *type) {
    SceSysmemUidCB *obj = UID_LINK_TO_CB(type->link.next);
    SceSysmemUidCB *cur = type;
    while (obj != cur) {
        if (nameEq(name, obj->name)) {
            return obj;
        }
        cur = UID_LINK_TO_CB(cur->link.next);
    }
    return NULL;
}

void InitUidRoot(SceSysmemUidCB *root, char *rootName, SceSysmemUidCB *metaRoot, char *metaRootName) {
    s32 oldIntr = suspendIntr();

    g_uidTypeList.root = root;
    linkInit(&root->link);
    linkInit(&metaRoot->link);
    g_uidTypeList.metaRoot = metaRoot;
    g_uidTypeList.count = 1;

    g_uidTypeList.root->meta = g_uidTypeList.metaRoot;
    g_uidTypeList.metaRoot->meta = g_uidTypeList.metaRoot;
    g_uidTypeList.root->uid = MAKE_UID(g_uidTypeList.root, g_uidTypeList.count);
    g_uidTypeList.count++;
    g_uidTypeList.metaRoot->uid = MAKE_UID(g_uidTypeList.metaRoot, g_uidTypeList.count);
    g_uidTypeList.count++;

    func_000054E4((u8 *)rootName, (u8 *)"Root");
    func_000054E4((u8 *)metaRootName, (u8 *)"MetaRoot");
    g_uidTypeList.root->name = rootName;
    g_uidTypeList.metaRoot->name = metaRootName;
    g_uidTypeList.root->childSize = g_uidTypeList.metaRoot->childSize = 6;
    g_uidTypeList.root->size = g_uidTypeList.metaRoot->size = 0;
    g_uidTypeList.root->next.next = g_uidTypeList.root;
    g_uidTypeList.metaRoot->next.numChild = 0;
    g_uidTypeList.root->PARENT1 = NULL;
    g_uidTypeList.metaRoot->PARENT1 = g_uidTypeList.root;
    g_uidTypeList.root->funcTable = D_0000F3E0;
    g_uidTypeList.metaRoot->funcTable = D_0000F438;
    resumeIntr(oldIntr);
}

s32 _sceKernelCreateUIDtypeInherit_sub(SceSysmemUidCB *parent, SceSysmemUidCB *uidType, SceSysmemUidCB *metaUidType, char *name, char *metaName, s32 size, SceSysmemUidLookupFunc *funcTable, SceSysmemUidLookupFunc *metaFuncTable, SceSysmemUidCB **uidTypeOut) {
    parent->meta->next.numChild++;
    uidType->meta = metaUidType;
    uidType->uid = MAKE_UID(uidType, g_uidTypeList.count);
    g_uidTypeList.count++;
    linkInit(&uidType->link);
    metaUidType->uid = MAKE_UID(metaUidType, g_uidTypeList.count);
    g_uidTypeList.count++;
    linkInit(&metaUidType->link);

    uidType->name = name;
    metaUidType->meta = g_uidTypeList.metaRoot;
    uidType->childSize = parent->childSize + ((u32)(size + 3) >> 2);
    uidType->size = parent->childSize;
    metaUidType->childSize = 6;
    metaUidType->size = 0;
    metaUidType->name = metaName;
    uidType->next.next = g_uidTypeList.root->next.next;
    g_uidTypeList.root->next.next = uidType;
    uidType->PARENT1 = parent;
    metaUidType->next.numChild = 0;
    metaUidType->PARENT1 = parent->meta;
    uidType->funcTable = funcTable;
    *uidTypeOut = uidType;
    metaUidType->funcTable = metaFuncTable;
    return 0;
}

s32 sceKernelCreateUIDtype(const char *name, s32 size, SceSysmemUidLookupFunc *funcTable, SceSysmemUidLookupFunc *metaFuncTable, SceSysmemUidCB **uidTypeOut) {
    return sceKernelCreateUIDtypeInherit("Basic", name, size, funcTable, metaFuncTable, uidTypeOut);
}

s32 sceKernelDeleteUIDtype(SceSysmemUidCB *uidType) {
    s32 oldIntr = suspendIntr();
    SceSysmemUidCB *cur;
    if (uidType->link.next == &uidType->link && uidType->meta->next.numChild == 0) {
        cur = g_uidTypeList.root;
        while (cur->next.next != uidType) {
            cur = cur->next.next;
        }
        cur->next.next = uidType->next.next;
        FreeSceUIDnamestr(uidType->name);
        FreeSceUIDnamestr(uidType->meta->name);
        FreeSceUIDtypeCB(uidType->meta);
        FreeSceUIDtypeCB(uidType);
        resumeIntr(oldIntr);
        return 0;
    }
    resumeIntr(oldIntr);
    return 0x800200CA;
}

s32 sceKernelGetUIDname(SceUID id, s32 len, char *out) {
    s32 oldIntr = suspendIntr();
    SceSysmemUidCB *uid = UIDCB(id);
    char *name;
    if (id <= 0 || uid->uid != id) {
        resumeIntr(oldIntr);
        return 0x800200CB;
    }
    name = uid->name;
    while (len > 1 && *name != '\0') {
        len--;
        *out++ = *name++;
    }
    *out = '\0';
    resumeIntr(oldIntr);
    return 0;
}

s32 sceKernelRenameUID(SceUID id, const char *name) {
    s32 oldIntr = suspendIntr();
    SceSysmemUidCB *uid = UIDCB(id);
    char *newName;
    if (id <= 0 || uid->uid != id) {
        return 0x800200CB;
    }
    FreeSceUIDnamestr(uid->name);
    newName = AllocSceUIDnamestr(name, D_0000EABC);
    if (newName == NULL) {
        resumeIntr(oldIntr);
        return 0x80020190;
    }
    uid->name = newName;
    resumeIntr(oldIntr);
    return 0;
}

s32 sceKernelGetUIDtype(SceUID id) {
    SceSysmemUidCB *uid = UIDCB(id);
    if (id <= 0 || uid->uid != id) {
        return 0x800200CB;
    }
    return uid->meta->uid;
}

s32 _sceKernelCreateUID_sub(SceSysmemUidCB *type, SceSysmemUidCB *uid, char *name, s32 attr) {
    return createUidSub(type, uid, name, attr);
}

s32 sceKernelDeleteUID(SceUID id) {
    return sceKernelCallUIDFunction(id, 0x87089863);
}

s32 sceKernelGetUIDcontrolBlock(SceUID id, SceSysmemUidCB **uidOut) {
    SceSysmemUidCB *uid;
    if (id == 0 || (id & 0x80000001) != 1) {
        return 0x800200CB;
    }
    uid = UIDCB(id);
    if (id <= 0 || uid->uid != id) {
        return 0x800200CB;
    }
    *uidOut = uid;
    return 0;
}

s32 suspendIntr(void);

s32 sceKernelGetUIDcontrolBlockWithType(SceUID id, SceSysmemUidCB *type, SceSysmemUidCB **outUid) {
    s32 oldIntr = suspendIntr();
    SceSysmemUidCB *uid;
    if (id == 0 || (id & 0x80000001) != 1) {
        resumeIntr(oldIntr);
        return 0x800200CB;
    }
    uid = UIDCB(id);
    if (id <= 0 || uid->uid != id) {
        resumeIntr(oldIntr);
        return 0x800200CB;
    }
    if (uid->meta != type) {
        resumeIntr(oldIntr);
        return 0x800200CC;
    }
    *outUid = uid;
    resumeIntr(oldIntr);
    return 0;
}

s32 sceKernelIsKindOf(SceSysmemUidCB *uid, SceSysmemUidCB *type) {
    SceSysmemUidCB *cur = uid->meta;
    while (cur != NULL && cur != type) {
        cur = cur->PARENT1;
    }
    return cur == type;
}

s32 sceKernelPrintUidListAll(void) {
    SceSysmemUidCB *type;
    SceSysmemUidCB *uid;
    s32 oldIntr = suspendIntr();

    Kprintf("<< UID list >>\n");
    for (type = g_uidTypeList.root->next.next; type != g_uidTypeList.basic; type = type->next.next) {
        Kprintf("\n[%s]   UID 0x%08x (attribute 0x%x)\n", type->name, type->uid, type->attr);
        if (type->link.prev == (SceSysmemLink *)type) {
            Kprintf("    <No UID objects>\n");
        }
        for (uid = (SceSysmemUidCB *)type->link.prev; uid != type; uid = (SceSysmemUidCB *)uid->link.prev) {
            Kprintf("  --  (Name): %31s, (UID): 0x%08x, (attr): 0x%x\n", uid->name, uid->uid, uid->attr);
        }
    }
    Kprintf("\n  *** end of list ***\n");
    resumeIntr(oldIntr);
    return 0;
}

SceSysmemUidList *sceKernelGetUidmanCB(void) {
    return &g_uidTypeList;
}

s32 obj_no_op(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    return uid->uid;
}

s32 obj_do_delete(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    uid->meta = NULL;
    uid->uid = 0;
    linkRemove(&uid->link);
    FreeSceUIDnamestr(uid->name);
    FreeSceUIDobjectCB(uid);
    return 0;
}

s32 obj_do_name(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    s32 len = __builtin_va_arg(ap, s32);
    char *out = __builtin_va_arg(ap, char *);
    char *name = uid->name;
    while (len > 1 && *name != '\0') {
        len--;
        *out++ = *name++;
    }
    *out = '\0';
    return 0;
}

s32 obj_do_type(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    return uid->meta->uid;
}

s32 obj_do_isKindOf(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceUID typeId = __builtin_va_arg(ap, SceUID);
    SceSysmemUidCB *type = UIDCB(typeId);
    SceSysmemUidCB *cur;
    if (typeId <= 0 || type->uid != typeId) {
        return 0;
    }
    cur = uid->meta;
    while (cur != NULL && cur != type) {
        cur = cur->PARENT1;
    }
    return cur == type;
}

s32 obj_do_isMemberOf(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceUID typeId = __builtin_va_arg(ap, SceUID);
    SceSysmemUidCB *type = UIDCB(typeId);
    if (typeId <= 0 || type->uid != typeId) {
        return 0;
    }
    return uid->meta == type;
}

s32 obj_do_doseNotRecognize(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    Kprintf("WARNING: %s of %s not support 0x%x key\n", uid->name, uid->meta->name, __builtin_va_arg(ap, s32));
    return 0x800200CE;
}

s32 sceKernelIsHold(SceSysmemUidCB *uid0, SceSysmemUidCB *uid1) {
    s32 oldIntr = suspendIntr();
    if (sceKernelIsKindOf(uid1, g_uidTypeList.basic) != 0 && sceKernelIsKindOf(uid0, g_uidTypeList.basic) != 0) {
        SceSysmemHoldHead *head0 = *UID_CB_TO_DATA(uid0, g_uidTypeList.basic, SceSysmemHoldHead *);
        SceSysmemHoldHead *head1 = *UID_CB_TO_DATA(uid1, g_uidTypeList.basic, SceSysmemHoldHead *);
        SceSysmemLink *cur;
        if (head1->count2 < head0->count1) {
            cur = head1->hold1.next;
            while (cur != &head1->hold1) {
                if (((SceSysmemHoldElement *)((u8 *)cur - 8))->uid0 == uid0) {
                    resumeIntr(oldIntr);
                    return 1;
                }
                cur = cur->next;
            }
        } else {
            cur = head0->hold0.next;
            while (cur != &head0->hold0) {
                if (((SceSysmemHoldElement *)cur)->uid1 == uid1) {
                    resumeIntr(oldIntr);
                    return 1;
                }
                cur = cur->next;
            }
        }
    }
    resumeIntr(oldIntr);
    return 0;
}

/* ties id1's object to id0's: each keeps a list of the objects that hold it and that it holds */
s32 sceKernelHoldUID(SceUID id0, SceUID id1) {
    SceSysmemHoldHead *head0 = NULL;
    SceSysmemHoldHead *head1 = NULL;
    SceSysmemHoldElement *elem = NULL;
    SceSysmemHoldHead **slot0;
    SceSysmemHoldHead **slot1;
    s32 oldIntr = suspendIntr();
    SceSysmemUidCB *uid1 = UIDCB(id1);
    SceSysmemUidCB *uid0 = UIDCB(id0);

    if (id1 < 1 || id0 < 1 || uid1->uid != id1 || uid0->uid != id0) {
        resumeIntr(oldIntr);
        return 0x800200CB;
    }
    if (sceKernelIsKindOf(uid1, g_uidTypeList.basic) == 0 || sceKernelIsKindOf(uid0, g_uidTypeList.basic) == 0) {
        resumeIntr(oldIntr);
        return 0x800200CE;
    }
    if (sceKernelIsHold(uid0, uid1) != 0) {
        resumeIntr(oldIntr);
        return 0x800200CF;
    }
    slot0 = UID_CB_TO_DATA(uid0, g_uidTypeList.basic, SceSysmemHoldHead *);
    slot1 = UID_CB_TO_DATA(uid1, g_uidTypeList.basic, SceSysmemHoldHead *);
    if (*slot0 == NULL) {
        head0 = AllocSceUIDHoldHead();
        if (head0 == NULL)
            goto fail;
        linkInit(&head0->hold0);
        linkInit(&head0->hold1);
    }
    if (*slot1 == NULL) {
        head1 = AllocSceUIDHoldHead();
        if (head1 == NULL)
            goto fail;
        linkInit(&head1->hold0);
        linkInit(&head1->hold1);
    }
    elem = AllocSceUIDHoldElement();
    if (elem == NULL)
        goto fail;
    elem->uid0 = uid0;
    elem->uid1 = uid1;
    if (head1 != NULL)
        *slot1 = head1;
    else
        head1 = *slot1;
    if (head0 != NULL)
        *slot0 = head0;
    else
        head0 = *slot0;
    linkAddTail(&head1->hold1, &elem->hold1);
    head1->count2++;
    linkAddTail(&head0->hold0, &elem->hold0);
    head0->count1++;
    resumeIntr(oldIntr);
    return 0;

fail:
    if (head0 != NULL)
        FreeSceUIDHoldHead(head0);
    if (head1 != NULL)
        FreeSceUIDHoldHead(head1);
    if (elem != NULL)
        FreeSceUIDHoldElement(elem);
    resumeIntr(oldIntr);
    return 0x80020190;
}

s32 sceKernelReleaseUID(SceUID id0, SceUID id1) {
    SceSysmemHoldHead **slot0;
    SceSysmemHoldHead **slot1;
    SceSysmemHoldHead *head0;
    SceSysmemHoldHead *head1;
    SceSysmemHoldElement *elem;
    SceSysmemLink *cur;
    s32 oldIntr = suspendIntr();
    SceSysmemUidCB *uid1 = UIDCB(id1);
    SceSysmemUidCB *uid0 = UIDCB(id0);

    if (id1 < 1 || id0 < 1 || uid1->uid != id1 || uid0->uid != id0) {
        resumeIntr(oldIntr);
        return 0x800200CB;
    }
    if (sceKernelIsKindOf(uid1, g_uidTypeList.basic) == 0 || sceKernelIsKindOf(uid0, g_uidTypeList.basic) == 0) {
        resumeIntr(oldIntr);
        return 0x800200CE;
    }
    slot0 = UID_CB_TO_DATA(uid0, g_uidTypeList.basic, SceSysmemHoldHead *);
    slot1 = UID_CB_TO_DATA(uid1, g_uidTypeList.basic, SceSysmemHoldHead *);
    head1 = *slot1;
    for (cur = head1->hold1.next; cur != &head1->hold1; cur = cur->next) {
        elem = (SceSysmemHoldElement *)(cur - 1);
        if (elem->uid0 == uid0)
            break;
    }
    if (cur == &head1->hold1) {
        resumeIntr(oldIntr);
        return 0x800200D0;
    }
    linkRemove(&elem->hold1);
    head1->count2--;
    head0 = *slot0;
    linkRemove(&elem->hold0);
    head0->count1--;
    FreeSceUIDHoldElement(elem);
    if ((*slot1)->count2 + (*slot1)->count1 == 0) {
        FreeSceUIDHoldHead(*slot1);
        *slot1 = NULL;
    }
    if ((*slot0)->count2 + (*slot0)->count1 == 0) {
        FreeSceUIDHoldHead(*slot0);
        *slot0 = NULL;
    }
    resumeIntr(oldIntr);
    return 0;
}
