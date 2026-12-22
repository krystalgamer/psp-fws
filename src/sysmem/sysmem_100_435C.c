/* cflags: -O2 */
/* compiler[280,281]: 1.9.2 */
/* compiler[270,271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "k1.h"
#include "sysmem_decls.h"

/* The SCE assert macro passes __FILE__ / __FUNCTION__ to an inline helper: the inlined arguments are
   shared pseudos, so the strings end up in callee-saved registers loaded in the prologue. */
static inline void protectionAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf("Assertion failed at %s:%s:%04d\n", file, func, line);
        sceKernelAssert(ok, 0);
    }
}

#if FW_VERSION == 100
s32 func_0000435C(void *arg0) {
    return ((((u32) (((SceSysmemObj *)arg0)->unk4 - 0x10) >> 3) - ((SceSysmemObj *)arg0)->unk8) * 8) - 8;
}

void func_0000437C(void) {
    *(volatile u32 *)0xBC000030 = 0;
    *(volatile u32 *)0xBC000034 = 0;
    *(volatile u32 *)0xBC000038 = 0x400;
    *(volatile u32 *)0xBC00003C = 0x4000000;
    *(volatile u32 *)0xBC000040 = 0;
    *(volatile u32 *)0xBC000044 &= ~0x60;
}

void func_000043DC(void) {
    *(volatile u32 *)0xBC000030 = 0x300;
    *(volatile u32 *)0xBC000034 = 0xF00;
    *(volatile u32 *)0xBC000038 = 0;
    *(volatile u32 *)0xBC000040 = 0;
    *(volatile u32 *)0xBC000044 &= ~0x1F;
    *(volatile u32 *)0xBC000010 = ~0xC;
    *(volatile u32 *)0xBC000014 = 0xFFFFFFFF;
    *(volatile u32 *)0xBC000018 = 0xFFFFFFFF;
    *(volatile u32 *)0xBC00001C = 0xFFFFFFFF;
    *(volatile u32 *)0xBC000020 = 0xFFFFFFFF;
    *(volatile u32 *)0xBC000024 = 0xFFFFFFFF;
    *(volatile u32 *)0xBC000028 = 0xFFFFFFFF;
    *(volatile u32 *)0xBC00002C = 0xFFFFFFFF;
}

void func_00004498(void) {
    u32 cpuId;

    if (sceKernelDipsw(10) == 1)
        *(volatile u32 *)0xBC100040 = (*(volatile u32 *)0xBC100040 & ~3) | 2;
    else
        *(volatile u32 *)0xBC100040 = (*(volatile u32 *)0xBC100040 & ~3) | 1;
    *(volatile u32 *)0xBC000000 = 0xCCCCCCCC;
    *(volatile u32 *)0xBC000004 = 0xCCCCCCCC;
    *(volatile u32 *)0xBC000008 = 0xFFFFFFFF;
    *(volatile u32 *)0xBC00000C = 0xFFFFFFFF;
    __asm__ __volatile__("mfc0 %0, $22" : "=r"(cpuId));
    if (cpuId == 0)
        func_0000437C();
    else
        func_000043DC();
}

s32 PartitionProtectInit(SceSysmemMemoryPartition *part) {
    s32 i;
    u32 start;
    s32 count;
    protectionAssert(part != NULL, "protection.c", "PartitionProtectInit", 163);
    protectionAssert((part->addr & 0x3FFFF) == 0, "protection.c", "PartitionProtectInit", 164);
    start = part->addr >> 18;
    count = part->size >> 18;
    for (i = 0; i < count; i++) {
        s32 idx = start + i;
        if (idx / 8 < 4) {
            ((volatile u32 *)0xBC000000)[idx / 8] |= (part->attr & 0xF) << (idx * 4);
        } else if ((part->attr & 0xF) != 0xF) {
            protectionAssert(0, "protection.c", "PartitionProtectInit", 176);
            return 0x80020001;
        }
    }
    return 0;
}

#if FW_VERSION == 100
extern SceSysmemUidCB *D_0000C930;

#define SYSMEM_DBG_LED(val) do { \
    u32 _cpuId; \
    __asm__ __volatile__("mfc0 %0, $22" : "=r"(_cpuId)); \
    if (_cpuId == 0) { \
        *(volatile u32 *)0xB0000000 = (val); \
    } else { \
        *(volatile u32 *)0xBFC00400 = (val); \
    } \
} while (0)

static const char s_uidmem_assert[];

static inline void uidmemAssert(s32 cond, const char *file, const char *func, s32 line) {
    if (!cond) {
        Kprintf(s_uidmem_assert, file, func, line);
        sceKernelAssert(cond, 0);
    }
}

void func_000046D0(void) {
    SceSysmemUidCB *cb[4];
    char *name[4];
    SceSysmemHeapBlock *heapBlk = NULL;
    s32 oldIntr = suspendIntr();

    SYSMEM_DBG_LED(0x01010011);
    D_0000C930 = NULL;
    HeapCBUid = 0;
    SYSMEM_DBG_LED(0x01010012);
    _CreateHeap(MpidToCB(1), 0x2000, 1, &heapBlk);
    SYSMEM_DBG_LED(0x01010013);
    func_00002EC4((s32)MpidToCB(1), (s32)heapBlk);
    EHeap4UID.size = 0x2000;
    EHeap4UID.partId = 1;
    EHeap4UID.firstBlock = heapBlk;
    SYSMEM_DBG_LED(0x01010014);

    cb[0] = _AllocHeapMemory(&EHeap4UID, sizeof(SceSysmemUidCB), 0);
    uidmemAssert(cb[0] != NULL, "uidmemory.c", "InitUid", 0x6A);
    wmemclear(cb[0], sizeof(SceSysmemUidCB));

    cb[1] = _AllocHeapMemory(&EHeap4UID, sizeof(SceSysmemUidCB), 0);
    uidmemAssert(cb[1] != NULL, "uidmemory.c", "InitUid", 0x6D);
    wmemclear(cb[1], sizeof(SceSysmemUidCB));

    cb[2] = _AllocHeapMemory(&EHeap4UID, sizeof(SceSysmemUidCB), 0);
    uidmemAssert(cb[2] != NULL, "uidmemory.c", "InitUid", 0x70);
    wmemclear(cb[2], sizeof(SceSysmemUidCB));

    cb[3] = _AllocHeapMemory(&EHeap4UID, sizeof(SceSysmemUidCB), 0);
    uidmemAssert(cb[3] != NULL, "uidmemory.c", "InitUid", 0x73);
    wmemclear(cb[3], sizeof(SceSysmemUidCB));

    name[0] = _AllocHeapMemory(&EHeap4UID, 5, 0);
    uidmemAssert(name[0] != NULL, "uidmemory.c", "InitUid", 0x76);

    name[1] = _AllocHeapMemory(&EHeap4UID, 9, 0);
    uidmemAssert(name[1] != NULL, "uidmemory.c", "InitUid", 0x78);

    name[2] = _AllocHeapMemory(&EHeap4UID, 6, 0);
    uidmemAssert(name[2] != NULL, "uidmemory.c", "InitUid", 0x7A);

    name[3] = _AllocHeapMemory(&EHeap4UID, 10, 0);
    uidmemAssert(name[3] != NULL, "uidmemory.c", "InitUid", 0x7C);

    SYSMEM_DBG_LED(0x01010015);
    InitUidBasic(cb[0], name[0], cb[1], name[1], cb[2], name[2], cb[3], name[3]);
    SYSMEM_DBG_LED(0x01010016);
    HeapInit();
    if (sceKernelCreateUID(g_HeapType, "Heap for UID management", 0, &D_0000C930) != 0) {
        Kprintf(s_uidmem_assert, "uidmemory.c", "InitUid", 0x8C);
        sceKernelAssert(0, 0);
        resumeIntr(oldIntr);
        return;
    }
    uidmemAssert(D_0000C930 != NULL, "uidmemory.c", "InitUid", 0x90);
    {
        SceSysmemHeap *dst = UID_CB_TO_DATA(D_0000C930, g_HeapType, SceSysmemHeap);
        dst->size = EHeap4UID.size;
        dst->partId = EHeap4UID.partId;
        dst->firstBlock = EHeap4UID.firstBlock;
    }
    HeapCBUid = D_0000C930->uid;
    SYSMEM_DBG_LED(0x01010017);
    resumeIntr(oldIntr);
}

static const char s_uidmem_assert[] = "Assertion failed at %s:%s:%04d\n";
#else
INCLUDE_ASM("nonmatchings/sysmem_100_435C", func_000046D0);
#endif

void *AllocSceUIDtypeCB(void) {
    void *buf = _AllocHeapMemory(&EHeap4UID, sizeof(SceSysmemUidCB), 0);
    if (buf != NULL) {
        wmemclear(buf, sizeof(SceSysmemUidCB));
    }
    return buf;
}

s32 FreeSceUIDtypeCB(void *arg0) {
    _FreeHeapMemory(&EHeap4UID, arg0);
    return 0;
}

SceSysmemUidCB *AllocSceUIDobjectCB(s32 size) {
    SceSysmemUidCB *uid = _AllocHeapMemory(&EHeap4UID, size, 0);
    if (uid != NULL) {
        wmemclear(uid, size);
    }
    return uid;
}

s32 FreeSceUIDobjectCB(void *arg0) {
    _FreeHeapMemory(&EHeap4UID, arg0);
    return 0;
}

char *AllocSceUIDnamestr(const char *str1, const char *str2) {
    u32 len1 = uidStrnlen(str1, 31);
    u32 len2 = uidStrnlen(str2, 31);
    char *buf;
    if (len1 + len2 >= 32) {
        return NULL;
    }
    buf = _AllocHeapMemory(&EHeap4UID, len1 + len2 + 1, 0);
    if (buf != NULL) {
        uidStrncpy(buf, str1, len1);
        uidStrncpy(buf + len1, str2, len2);
        buf[len1 + len2] = '\0';
    }
    return buf;
}

s32 FreeSceUIDnamestr(void *arg0) {
    _FreeHeapMemory(&EHeap4UID, arg0);
    return 0;
}

SceSysmemHoldHead *AllocSceUIDHoldHead(void) {
    SceSysmemHoldHead *head = _AllocHeapMemory(&EHeap4UID, sizeof(SceSysmemHoldHead), 0);
    if (head != NULL) {
        wmemclear(head, sizeof(SceSysmemHoldHead));
    }
    return head;
}

s32 FreeSceUIDHoldHead(void *arg0) {
    _FreeHeapMemory(&EHeap4UID, arg0);
    return 0;
}

SceSysmemHoldElement *AllocSceUIDHoldElement(void) {
    SceSysmemHoldElement *elem = _AllocHeapMemory(&EHeap4UID, sizeof(SceSysmemHoldElement), 0);
    if (elem != NULL) {
        wmemclear(elem, sizeof(SceSysmemHoldElement));
    }
    return elem;
}

s32 FreeSceUIDHoldElement(void *arg0) {
    _FreeHeapMemory(&EHeap4UID, arg0);
    return 0;
}

void wmemclear(void *dst, u32 size) {
    s32 *p = dst;
    s32 n = size >> 2;
    while (n > 0) {
        n--;
        *p++ = 0;
    }
}

void uidStrncpy(u8 *arg0, u8 *arg1, u32 arg2) {
    u32 var_a4;
    u8 *var_a0;
    u8 *var_a1;
    u8 var_a3;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a3 = *var_a1;
    var_a4 = 0;
    if ((var_a3 != 0) & (arg2 != 0)) {
        do {
            *var_a0 = var_a3;
            var_a1 += 1;
            var_a4 += 1;
            var_a3 = *var_a1;
            var_a0 += 1;
        } while ((var_a3 != 0) & (var_a4 < arg2));
    }
}

s32 uidStrnlen(const char *s, s32 max) {
    s32 n;
    for (n = 0; *s++ != '\0' && n < max; n++) {
    }
    return n;
}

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

INCLUDE_ASM("nonmatchings/sysmem_100_435C", InitUidRoot);

INCLUDE_ASM("nonmatchings/sysmem_100_435C", _sceKernelCreateUIDtypeInherit_sub);

INCLUDE_RODATA("nonmatchings/sysmem_100_435C", D_0000EABC);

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
    ret = _sceKernelCreateUIDtypeInherit_sub(parent, uidType, metaUidType, namePtr, metaName, size, funcTable, metaFuncTable, uidTypeOut);
    resumeIntr(oldIntr);
    return ret;
}

s32 sceKernelCreateUIDtype(const char *name, s32 size, SceSysmemUidLookupFunc *funcTable, SceSysmemUidLookupFunc *metaFuncTable, SceSysmemUidCB **uidTypeOut) {
    return sceKernelCreateUIDtypeInherit("Basic", name, size, funcTable, metaFuncTable, uidTypeOut);
}

s32 sceKernelDeleteUIDtype(SceSysmemUidCB *uidType) {
    s32 oldIntr = suspendIntr();
    SceSysmemUidCB *cur;
    if (uidType->PARENT0 == uidType && uidType->meta->next.numChild == 0) {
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

INCLUDE_ASM("nonmatchings/sysmem_100_435C", _sceKernelCreateUID_sub);

s32 sceKernelCreateUID(SceSysmemUidCB *type, const char *name, s32 attr, SceSysmemUidCB **outUid) {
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
    ret = _sceKernelCreateUID_sub(type, uid, nameBuf, attr);
    resumeIntr(oldIntr);
    return ret;
}

s32 sceKernelDeleteUID(SceUID id) {
    return sceKernelCallUIDFunction(id, 0x87089863);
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

s32 func_00005DBC(const char *s1, const char *s2) {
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
        if (func_00005DBC(name, cur->name)) {
            return cur;
        }
        cur = cur->next.next;
    } while (cur != g_uidTypeList.root);
    return NULL;
}

SceSysmemUidCB *search_UIDObj_By_Name_With_Type(const char *name, SceSysmemUidCB *type) {
    SceSysmemUidCB *obj = type->PARENT0;
    SceSysmemUidCB *cur = type;
    while (obj != cur) {
        if (func_00005DBC(name, obj->name)) {
            return obj;
        }
        cur = cur->PARENT0;
    }
    return NULL;
}

s32 obj_no_op(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    return uid->uid;
}

s32 obj_do_delete(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemUidCB *parent = uid->PARENT0;
    uid->meta = NULL;
    parent->nextChild = uid->nextChild;
    uid->uid = 0;
    uid->nextChild->PARENT0 = parent;
    uid->nextChild = uid;
    uid->PARENT0 = uid;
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

void func_00006080(u8 *arg0, u8 *arg1) {
    u8 *var_a0;
    u8 *var_a1;
    u8 var_v0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_v0 = *var_a1;
    if (var_v0 != 0) {
        do {
            *var_a0 = var_v0;
            var_a1 += 1;
            var_v0 = *var_a1;
            var_a0 += 1;
        } while (var_v0 != 0);
    }
    *var_a0 = 0;
}

static const char D_0000BA94[] = "Basic";
static const char D_0000BA9C[] = "MetaBasic";

void InitUidBasic(SceSysmemUidCB *root, char *rootName, SceSysmemUidCB *metaRoot, char *metaRootName, SceSysmemUidCB *basic, char *basicName, SceSysmemUidCB *metaBasic, char *metaBasicName) {
    s32 oldIntr = suspendIntr();
    InitUidRoot(root, rootName, metaRoot, metaRootName);
    func_000065F8((u8 *)basicName, (u8 *)D_0000BA94);
    func_000065F8((u8 *)metaBasicName, (u8 *)D_0000BA9C);
    _sceKernelCreateUIDtypeInherit_sub(g_uidTypeList.root, basic, metaBasic, basicName, metaBasicName, 4, D_0000C2F8, NULL, &g_uidTypeList.basic);
    resumeIntr(oldIntr);
}

s32 sceKernelIsHold(SceSysmemUidCB *uid0, SceSysmemUidCB *uid1) {
    s32 oldIntr = suspendIntr();
    if (sceKernelIsKindOf(uid1, g_uidTypeList.basic) != 0 && sceKernelIsKindOf(uid0, g_uidTypeList.basic) != 0) {
        SceSysmemHoldHead *head0 = *UID_CB_TO_DATA(uid0, g_uidTypeList.basic, SceSysmemHoldHead *);
        SceSysmemHoldHead *head1 = *UID_CB_TO_DATA(uid1, g_uidTypeList.basic, SceSysmemHoldHead *);
        SceSysmemHoldElem *cur;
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

s32 sceKernelHoldUID(SceUID id0, SceUID id1) {
    s32 oldIntr = suspendIntr();
    SceSysmemUidCB *uid1 = UIDCB(id1);
    SceSysmemUidCB *uid0 = UIDCB(id0);
    if (id1 < 1 || id0 < 1 || uid1->uid != id1 || uid0->uid != id0) {
        resumeIntr(oldIntr);
        return 0x800200CB;
    }
    if (sceKernelIsKindOf(uid1, g_uidTypeList.basic) == 0 || sceKernelIsKindOf(uid0, g_uidTypeList.basic) == 0) {
        resumeIntr(oldIntr);
    }
    return 0x800200CE;
}

s32 sceKernelReleaseUID(SceUID id0, SceUID id1) {
    s32 oldIntr = suspendIntr();
    SceSysmemUidCB *uid1 = UIDCB(id1);
    SceSysmemUidCB *uid0 = UIDCB(id0);
    if (id1 < 1 || id0 < 1 || uid1->uid != id1 || uid0->uid != id0) {
        resumeIntr(oldIntr);
        return 0x800200CB;
    }
    if (sceKernelIsKindOf(uid1, g_uidTypeList.basic) == 0 || sceKernelIsKindOf(uid0, g_uidTypeList.basic) == 0) {
        resumeIntr(oldIntr);
    }
    return 0x800200CE;
}

static inline void unlinkHoldElem(SceSysmemHoldElem *e) {
    e->next->prev = e->prev;
    e->prev->next = e->next;
    e->prev = e;
    e->next = e;
}

s32 func_00007CF4(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemHoldHead *head = *(SceSysmemHoldHead **)((u8 *)uid + (g_uidTypeList.basic->size << 2));

    if (head != NULL) {
        if (head->count1 > 0) {
            SceSysmemHoldElem *cur = head->hold0.next;
            while (cur != &head->hold0) {
                SceSysmemHoldElement *elem = (SceSysmemHoldElement *)cur;
                SceSysmemHoldElem *next = cur->next;
                unlinkHoldElem(&elem->hold1);
                unlinkHoldElem(&elem->hold0);
                FreeSceUIDHoldElement(elem);
                cur = next;
            }
        }
        if (head->count2 > 0) {
            SceSysmemHoldElem *cur = head->hold1.next;
            while (cur != &head->hold1) {
                SceSysmemHoldElement *elem = (SceSysmemHoldElement *)(cur - 1);
                SceSysmemHoldElem *next = cur->next;
                unlinkHoldElem(&elem->hold1);
                unlinkHoldElem(&elem->hold0);
                FreeSceUIDHoldElement(elem);
                cur = next;
            }
        }
        FreeSceUIDHoldHead(head);
    }
    return sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
}

s32 func_00007F4C(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemHoldHead **head;
    sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
    head = UID_CB_TO_DATA(uid, g_uidTypeList.basic, SceSysmemHoldHead *);
    *head = NULL;
    return uid->uid;
}

void func_000065F8(u8 *arg0, u8 *arg1) {
    u8 *var_a0;
    u8 *var_a1;
    u8 var_v0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_v0 = *var_a1;
    if (var_v0 != 0) {
        do {
            *var_a0 = var_v0;
            var_a1 += 1;
            var_v0 = *var_a1;
            var_a0 += 1;
        } while (var_v0 != 0);
    }
    *var_a0 = 0;
}

s32 func_00006620(void) {
    g_sysEventHandlers = NULL;
    return 0;
}

s32 sceKernelIsRegisterSysEventHandler(SceSysEventHandler *handler) {
    s32 oldIntr = suspendIntr();
    SceSysEventHandler *cur;
    for (cur = g_sysEventHandlers; cur != NULL; cur = cur->next) {
        if (cur == handler) {
            break;
        }
    }
    resumeIntr(oldIntr);
    return cur != NULL;
}

s32 sceKernelRegisterSysEventHandler(SceSysEventHandler *handler) {
    s32 oldIntr = suspendIntr();
    s32 gp;
    if (sceKernelIsRegisterSysEventHandler(handler)) {
        resumeIntr(oldIntr);
        return 0x80020067;
    }
    handler->busy = 0;
    __asm__ __volatile__("move %0, $gp" : "=r"(gp));
    handler->gp = gp;
    handler->next = g_sysEventHandlers;
    g_sysEventHandlers = handler;
    resumeIntr(oldIntr);
    return 0;
}

s32 sceKernelUnregisterSysEventHandler(SceSysEventHandler *handler) {
    SceSysEventHandler *cur;
    SceSysEventHandler *prev;
    s32 ret;
    s32 oldIntr = suspendIntr();

    if (handler->busy != 0) {
        resumeIntr(oldIntr);
        return 0x80020001;
    }
    cur = g_sysEventHandlers;
    prev = NULL;
    while (cur != NULL) {
        if (cur == handler) {
            if (prev == NULL)
                g_sysEventHandlers = cur->next;
            else
                prev->next = cur->next;
            break;
        }
        prev = cur;
        cur = cur->next;
    }
    resumeIntr(oldIntr);
    if (cur != NULL)
        ret = 0;
    else
        ret = 0x80020068;
    return ret;
}

static inline s32 sysEventGetGp(void) {
    s32 gp;
    __asm__ __volatile__("move %0, $gp" : "=r"(gp));
    return gp;
}

static inline s32 sysEventSetGp(s32 newGp) {
    s32 old;
    __asm__ __volatile__("move %0, $gp\n\tmove $gp, %1" : "=&r"(old) : "r"(newGp));
    return old;
}

s32 sceKernelSysEventDispatch(s32 typeMask, s32 id, char *name, void *param, s32 *result, s32 breakNonzero, SceSysEventHandler **breakHandler) {
    SceSysEventHandler *cur;
    s32 oldGp;
    s32 oldIntr;
    s32 ret;

    oldGp = sysEventGetGp();
    oldIntr = suspendIntr();
    ret = 0;
    for (cur = g_sysEventHandlers; cur != NULL; cur = cur->next) {
        if ((cur->typeMask & typeMask) != 0) {
            cur->busy = 1;
            resumeIntr(oldIntr);
            sysEventSetGp(cur->gp);
            ret = cur->handler(id, name, param, result);
            oldIntr = suspendIntr();
            cur->busy = 0;
            if (ret < 0 && breakNonzero != 0) {
                if (breakHandler != NULL) {
                    *breakHandler = cur;
                }
                break;
            }
            ret = 0;
        }
    }
    resumeIntr(oldIntr);
    sysEventSetGp(oldGp);
    return ret;
}

s32 func_00008284(void) {
    s32 i;
    s32 j;
    for (i = 0; i < 32; i++) {
        g_suspendHandlers[i].handler = NULL;
    }
    for (j = 0; j < 32; j++) {
        g_resumeHandlers[j].handler = NULL;
    }
    return 0;
}

s32 sceKernelRegisterPowerHandlers(s32 arg0) {
    D_0000C528 = arg0;
    return 0;
}

s32 sceKernelPowerLock(s32 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000C528 == 0) {

    } else {
        var_v0 = ((SceSysmemKdebugOps *)D_0000C528)->op08();
    }
    return var_v0;
}

s32 func_0000832C(void) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000C528 == 0) {

    } else {
        var_v0 = ((SceSysmemKdebugOps *)D_0000C528)->op10();
    }
    return var_v0;
}

s32 sceKernelPowerUnlock(s32 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000C528 == 0) {

    } else {
        var_v0 = ((SceSysmemKdebugOps *)D_0000C528)->op0C();
    }
    return var_v0;
}

s32 func_000083B8(void) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000C528 == 0) {

    } else {
        var_v0 = ((SceSysmemKdebugOps *)D_0000C528)->op14();
    }
    return var_v0;
}

s32 sceKernelPowerTick(s32 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000C528 == 0) {

    } else {
        var_v0 = ((SceSysmemKdebugOps *)D_0000C528)->op04();
    }
    return var_v0;
}

s32 sceKernelRegisterSuspendHandler(s32 reg, void *handler, void *param) {
    s32 oldIntr;
    s32 gp;
    if ((u32)reg >= 32) {
        return -1;
    }
    oldIntr = suspendIntr();
    g_suspendHandlers[reg].handler = handler;
    g_suspendHandlers[reg].param = param;
    __asm__ __volatile__("move %0, $gp" : "=r"(gp));
    g_suspendHandlers[reg].gp = gp;
    resumeIntr(oldIntr);
    return 0;
}

s32 sceKernelRegisterResumeHandler(s32 reg, void *handler, void *param) {
    s32 oldIntr;
    s32 gp;
    if ((u32)reg >= 32) {
        return -1;
    }
    oldIntr = suspendIntr();
    g_resumeHandlers[reg].handler = handler;
    g_resumeHandlers[reg].param = param;
    __asm__ __volatile__("move %0, $gp" : "=r"(gp));
    g_resumeHandlers[reg].gp = gp;
    resumeIntr(oldIntr);
    return 0;
}

s32 sceKernelDispatchSuspendHandlers(s32 unk) {
    s32 gp;
    s32 old;
    s32 i;
    __asm__ __volatile__("move %0, $gp" : "=r"(gp));
    for (i = 0; i < 32; i++) {
        SceSysmemSuspendHandler *h = &g_suspendHandlers[i];
        if (h->handler != NULL) {
            __asm__ __volatile__("move %0, $gp\n\tmove $gp, %1" : "=&r"(old) : "r"(h->gp) : "memory");
            h->handler(unk, h->param);
        }
    }
    __asm__ __volatile__("move %0, $gp\n\tmove $gp, %1" : "=&r"(old) : "r"(gp));
    return 0;
}

s32 sceKernelDispatchResumeHandlers(s32 unk) {
    s32 gp;
    s32 old;
    s32 i;

    __asm__ __volatile__("move %0, $gp" : "=r"(gp));
    for (i = 31; i >= 0; i--) {
        if (g_resumeHandlers[i].handler != NULL) {
            __asm__ __volatile__("move %0, $gp\n\tmove $gp, %1" : "=&r"(old) : "r"(g_resumeHandlers[i].gp) : "memory");
            g_resumeHandlers[i].handler(unk, g_resumeHandlers[i].param);
        }
    }
    __asm__ __volatile__("move %0, $gp\n\tmove $gp, %1" : "=&r"(old) : "r"(gp));
    return 0;
}

INCLUDE_ASM("nonmatchings/sysmem_100_435C", func_00006C70);

INCLUDE_ASM("nonmatchings/sysmem_100_435C", func_000089F4);

INCLUDE_ASM("nonmatchings/sysmem_100_435C", func_00006E8C);

INCLUDE_ASM("nonmatchings/sysmem_100_435C", func_00008CDC);

INCLUDE_ASM("nonmatchings/sysmem_100_435C", sceSuspendForKernel_67B59042);

INCLUDE_ASM("nonmatchings/sysmem_100_435C", sceSuspendForKernel_B2C9640B);

s32 sceKernelGetDebugPutchar(void) {
    return D_0000C82C;
}

void sceKernelRegisterDebugPutchar(s32 arg0) {
    D_0000C82C = arg0;
}

void sceKernelRegisterKprintfHandler(s32 arg0, s32 arg1) {
    g_kprintfHandler = (SceKernelKprintfHandler)arg0;
    g_kprintfArg = (void *)arg1;
}

void *func_000070E0(const void *s, s32 c, s32 n) {
    const u8 *p = s;
    u8 ch = c;
    if (p != NULL) {
        while (n > 0) {
            if (*p == ch) {
                return (void *)p;
            }
            p++;
            n--;
        }
    }
    return NULL;
}

s32 func_00007118(const char *s) {
    s32 len = 0;
    if (s == NULL) {
        return 0;
    }
    while (*s++ != '\0') {
        len++;
    }
    return len;
}

INCLUDE_ASM("nonmatchings/sysmem_100_435C", func_0000714C);

s32 Kprintf(const char *fmt, ...) {
    __builtin_va_list ap;
    s32 oldIntr;
    s32 ret = 0;
    __builtin_va_start(ap, fmt);
    oldIntr = suspendIntr();
    if (g_kprintfHandler != NULL) {
        ret = g_kprintfHandler(g_kprintfArg, fmt, ap);
    }
    resumeIntr(oldIntr);
    return ret;
}

s32 sceKernelDebugWrite(s32 fd, void *data, s32 len) {
    if (g_debugWrite == NULL) {
        return 0x80020001;
    }
    return g_debugWrite(fd, data, len);
}

s32 sceKernelRegisterDebugWrite(s32 arg0) {
    g_debugWrite = (SceKernelDebugIoHandler)arg0;
    return 0;
}

s32 sceKernelDebugRead(s32 fd, void *data, s32 len) {
    if (g_debugRead == NULL) {
        return 0x80020001;
    }
    return g_debugRead(fd, data, len);
}

s32 sceKernelRegisterDebugRead(s32 arg0) {
    g_debugRead = (SceKernelDebugIoHandler)arg0;
    return 0;
}

s32 sceKernelDebugEcho(void) {
    return D_0000C518;
}

s32 sceKernelDebugEchoSet(s32 arg0) {
    D_0000C518 = arg0;
    return arg0;
}

void sceKernelRegisterAssertHandler(s32 arg0) {
    g_assertHandler = (SceKernelAssertHandler)arg0;
}

INCLUDE_RODATA("nonmatchings/sysmem_100_435C", D_0000BAD0);

INCLUDE_RODATA("nonmatchings/sysmem_100_435C", D_0000BAD8);

void sceKernelAssert(s32 test, s32 lvl) {
    u32 dipLvl = ((u32)sceKernelDipswAll() & 0x300) >> 8;
    if (test != 0) {
        return;
    }
    if ((u32)lvl < dipLvl) {
        if (g_assertHandler != NULL) {
            g_assertHandler(0);
            return;
        }
        Kprintf("There is no assert handler, stop\n");
        for (;;) {
        }
    }
    Kprintf("assertion ignore (level %d >= %d)\n", lvl, dipLvl);
}

s32 func_00007A38(s32 arg0, s32 arg1) {
    D_0000C83C = arg0;
    D_0000C840 = arg1;
    return 0;
}

s32 sceKernelDipsw(u32 arg0) {
    s32 var_a0;

    var_a0 = 0x80020001;
    if (arg0 < 0x20U) {
        var_a0 = ((u32) D_0000C83C >> arg0) & 1;
    }
    return var_a0;
}

s32 sceKernelDipswAll(void) {
    return D_0000C83C;
}

s32 sceKernelDipswSet(u32 arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x80020001;
    if (arg0 < 0x20U) {
        temp_v0 = D_0000C83C | (1 << arg0);
        D_0000C83C = temp_v0;
        var_v1 = temp_v0;
    }
    return var_v1;
}

s32 sceKernelDipswCpTime(void) {
    return D_0000C840;
}

s32 sceKernelSm1RegisterOperations(s32 arg0) {
    D_0000C844 = arg0;
    return 0;
}

s32 sceKernelSm1ReferOperations(void) {
    return D_0000C844;
}

s32 func_00007AE4(u32 mode, u32 maskA, u32 maskB, volatile u32 *val) {
    if ((mode & 1) && (*val & maskA)) {
        return -2;
    }
    if ((mode & 2) && (*val & maskB)) {
        return -2;
    }
    return 0;
}

s32 func_00007B28(u32 phys, u32 endOff, u32 access) {
    if (phys - 0x1C000000 < 0x1FFFFFF && (phys + endOff) - 0x1C000000 < 0x1FFFFFF) {
        if (phys - 0x1C000000 <= 0xFFFFF && (phys + endOff) - 0x1C000000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x1, 0x2, (volatile u32 *)0xBC000030);
        }
        if (phys - 0x1C100000 <= 0xFFFFF && (phys + endOff) - 0x1C100000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x4, 0x8, (volatile u32 *)0xBC000030);
        }
        if (phys - 0x1C200000 <= 0xFFFFF && (phys + endOff) - 0x1C200000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x10, 0x20, (volatile u32 *)0xBC000030);
        }
        if (phys - 0x1C300000 <= 0xFFFFF && (phys + endOff) - 0x1C300000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x40, 0x80, (volatile u32 *)0xBC000030);
        }
        if (phys - 0x1C400000 <= 0xFFFFF && (phys + endOff) - 0x1C400000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x100, 0x200, (volatile u32 *)0xBC000030);
        }
        if (phys - 0x1C500000 <= 0xFFFFF && (phys + endOff) - 0x1C500000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x400, 0x800, (volatile u32 *)0xBC000030);
        }
        if (phys - 0x1C600000 <= 0xFFFFF && (phys + endOff) - 0x1C600000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x1000, 0x2000, (volatile u32 *)0xBC000030);
        }
        if (phys - 0x1C800000 <= 0xFFFFF && (phys + endOff) - 0x1C800000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x10000, 0x20000, (volatile u32 *)0xBC000030);
        }
        if (phys - 0x1C900000 <= 0xFFFFF && (phys + endOff) - 0x1C900000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x40000, 0x80000, (volatile u32 *)0xBC000030);
        }
        if (phys - 0x1CA00000 <= 0xFFFFF && (phys + endOff) - 0x1CA00000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x100000, 0x200000, (volatile u32 *)0xBC000030);
        }
        if (phys - 0x1D000000 <= 0xFFFFF && (phys + endOff) - 0x1D000000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x1, 0x2, (volatile u32 *)0xBC000034);
        }
        if (phys - 0x1D100000 <= 0xFFFFF && (phys + endOff) - 0x1D100000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x4, 0x8, (volatile u32 *)0xBC000034);
        }
        if (phys - 0x1D200000 <= 0xFFFFF && (phys + endOff) - 0x1D200000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x10, 0x20, (volatile u32 *)0xBC000034);
        }
        if (phys - 0x1D300000 <= 0xFFFFF && (phys + endOff) - 0x1D300000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x40, 0x80, (volatile u32 *)0xBC000034);
        }
        if (phys - 0x1D400000 <= 0xFFFFF && (phys + endOff) - 0x1D400000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x100, 0x200, (volatile u32 *)0xBC000034);
        }
        if (phys - 0x1D500000 <= 0xFFFFF && (phys + endOff) - 0x1D500000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x400, 0x800, (volatile u32 *)0xBC000034);
        }
        if (phys - 0x1D600000 <= 0xFFFFF && (phys + endOff) - 0x1D600000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x1000, 0x2000, (volatile u32 *)0xBC000034);
        }
        if (phys - 0x1D700000 <= 0xFFFFF && (phys + endOff) - 0x1D700000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x4000, 0x8000, (volatile u32 *)0xBC000034);
        }
        if (phys - 0x1D800000 <= 0xFFFFF && (phys + endOff) - 0x1D800000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x10000, 0x20000, (volatile u32 *)0xBC000034);
        }
        if (phys - 0x1DE00000 <= 0xFFFFF && (phys + endOff) - 0x1DE00000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x10000000, 0x20000000, (volatile u32 *)0xBC000034);
        }
        if (phys - 0x1DF00000 <= 0xFFFFF && (phys + endOff) - 0x1DF00000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x40000000, 0x80000000, (volatile u32 *)0xBC000034);
        }
        return -2;
    }
    if (phys - 0x1E000000 < 0xFFFFFF && (phys + endOff) - 0x1E000000 < 0xFFFFFF) {
        if (phys - 0x1E000000 <= 0xFFFF && (phys + endOff) - 0x1E000000 <= 0xFFFF) {
            return func_00007AE4(access, 0x1, 0x2, (volatile u32 *)0xBC000038);
        }
        if (phys - 0x1E040000 <= 0xFFFF && (phys + endOff) - 0x1E040000 <= 0xFFFF) {
            return func_00007AE4(access, 0x4, 0x8, (volatile u32 *)0xBC000038);
        }
        if (phys - 0x1E100000 <= 0xFFFF && (phys + endOff) - 0x1E100000 <= 0xFFFF) {
            return func_00007AE4(access, 0x100, 0x200, (volatile u32 *)0xBC000038);
        }
        if (phys - 0x1E140000 <= 0xFFFF && (phys + endOff) - 0x1E140000 <= 0xFFFF) {
            return func_00007AE4(access, 0x400, 0x800, (volatile u32 *)0xBC000038);
        }
        if (phys - 0x1E200000 <= 0xFFFF && (phys + endOff) - 0x1E200000 <= 0xFFFF) {
            return func_00007AE4(access, 0x10000, 0x20000, (volatile u32 *)0xBC000038);
        }
        if (phys - 0x1E240000 <= 0xFFFF && (phys + endOff) - 0x1E240000 <= 0xFFFF) {
            return func_00007AE4(access, 0x40000, 0x80000, (volatile u32 *)0xBC000038);
        }
        if (phys - 0x1E280000 <= 0xFFFF && (phys + endOff) - 0x1E280000 <= 0xFFFF) {
            return func_00007AE4(access, 0x100000, 0x200000, (volatile u32 *)0xBC000038);
        }
        if (phys - 0x1E300000 <= 0xFFFF && (phys + endOff) - 0x1E300000 <= 0xFFFF) {
            return func_00007AE4(access, 0x1000000, 0x2000000, (volatile u32 *)0xBC000038);
        }
        if (phys - 0x1E340000 <= 0xFFFF && (phys + endOff) - 0x1E340000 <= 0xFFFF) {
            return func_00007AE4(access, 0x4000000, 0x8000000, (volatile u32 *)0xBC000038);
        }
        if (phys - 0x1E400000 <= 0xFFFF && (phys + endOff) - 0x1E400000 <= 0xFFFF) {
            return func_00007AE4(access, 0x1, 0x2, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E440000 <= 0xFFFF && (phys + endOff) - 0x1E440000 <= 0xFFFF) {
            return func_00007AE4(access, 0x4, 0x8, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E480000 <= 0xFFFF && (phys + endOff) - 0x1E480000 <= 0xFFFF) {
            return func_00007AE4(access, 0x10, 0x20, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E4C0000 <= 0xFFFF && (phys + endOff) - 0x1E4C0000 <= 0xFFFF) {
            return func_00007AE4(access, 0x40, 0x80, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E500000 <= 0xFFFF && (phys + endOff) - 0x1E500000 <= 0xFFFF) {
            return func_00007AE4(access, 0x100, 0x200, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E540000 <= 0xFFFF && (phys + endOff) - 0x1E540000 <= 0xFFFF) {
            return func_00007AE4(access, 0x400, 0x800, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E580000 <= 0xFFFF && (phys + endOff) - 0x1E580000 <= 0xFFFF) {
            return func_00007AE4(access, 0x1000, 0x2000, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E5C0000 <= 0xFFFF && (phys + endOff) - 0x1E5C0000 <= 0xFFFF) {
            return func_00007AE4(access, 0x4000, 0x8000, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E600000 <= 0xFFFF && (phys + endOff) - 0x1E600000 <= 0xFFFF) {
            return func_00007AE4(access, 0x10000, 0x20000, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E640000 <= 0xFFFF && (phys + endOff) - 0x1E640000 <= 0xFFFF) {
            return func_00007AE4(access, 0x40000, 0x80000, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E680000 <= 0xFFFF && (phys + endOff) - 0x1E680000 <= 0xFFFF) {
            return func_00007AE4(access, 0x100000, 0x200000, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E6C0000 <= 0xFFFF && (phys + endOff) - 0x1E6C0000 <= 0xFFFF) {
            return func_00007AE4(access, 0x400000, 0x800000, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E700000 <= 0xFFFF && (phys + endOff) - 0x1E700000 <= 0xFFFF) {
            return func_00007AE4(access, 0x1000000, 0x2000000, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E740000 <= 0xFFFF && (phys + endOff) - 0x1E740000 <= 0xFFFF) {
            return func_00007AE4(access, 0x4000000, 0x8000000, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E780000 <= 0xFFFF && (phys + endOff) - 0x1E780000 <= 0xFFFF) {
            return func_00007AE4(access, 0x10000000, 0x20000000, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E7C0000 <= 0xFFFF && (phys + endOff) - 0x1E7C0000 <= 0xFFFF) {
            return func_00007AE4(access, 0x40000000, 0x80000000, (volatile u32 *)0xBC00003C);
        }
    }
    return -2;
}


s32 sceKernelSysmemIsValidAccess(s32 addr_s, s32 size, s32 mode, s32 access) {
    u32 addr = (u32)addr_s;
    u32 phys = addr & 0x1FFFFFFF;
    u32 endOff;
    u32 memSize;

    if (addr == 0) {
        return -1;
    }
    if ((mode & 3) == 0) {
        return -3;
    }
    endOff = size - 1;
    {
        u32 cfg = *(volatile u32 *)0xBC100040 & 3;
        if (cfg == 0) {
            memSize = 0x1000000;
        } else if (cfg == 1) {
            memSize = 0x2000000;
        } else if (cfg == 2) {
            memSize = 0x4000000;
        } else if (cfg == 3) {
            memSize = 0x8000000;
        }
    }

    if (mode != 2) {
        if ((phys & 0x10000000) == 0) {
            u32 memAddr = g_MemInfo_memAddr.memAddr & 0x1FFFFFFF;
            if (phys - 0x10000 < 0x4000 && (phys + endOff) - 0x10000 < 0x4000) {
                return 0;
            }
            if (phys - 0x04000000 <= 0x7FFFFF && (phys + endOff) - 0x04000000 <= 0x7FFFFF) {
                return 0;
            }
            if (phys >= memAddr && phys < memAddr + memSize &&
                (phys + endOff) >= memAddr && (phys + endOff) < memAddr + memSize) {
                return 0;
            }
        }
        if (phys - 0x10000000 <= 0x3FFFFFF || (phys + endOff) - 0x10000000 <= 0x3FFFFFF) {
            if ((*(volatile u32 *)0xBC100040 & 0xC) == 4) {
                if (phys - 0x10000000 <= 0xFFFFFF && (phys + endOff) - 0x10000000 <= 0xFFFFFF) {
                    return 0;
                }
            }
            if ((*(volatile u32 *)0xBC100040 & 0xC) == 8) {
                if (phys - 0x10000000 <= 0x1FFFFFF && (phys + endOff) - 0x10000000 <= 0x1FFFFFF) {
                    return 0;
                }
            }
            if ((*(volatile u32 *)0xBC100040 & 0xC) == 0xC) {
                if (phys - 0x10000000 <= 0x3FFFFFF && (phys + endOff) - 0x10000000 <= 0x3FFFFFF) {
                    return 0;
                }
            }
            return -1;
        }
        if (phys - 0x1C000000 <= 0x3FFFFFF || (phys + endOff) - 0x1C000000 <= 0x3FFFFFF) {
            return 0;
        }
        return -1;
    } else {
        SceSysmemMemoryPartition *p3;
        SceSysmemMemoryPartition *p4;
        SceSysmemMemoryPartition *p5;
        u32 userStart;
        u32 userSize;
        u32 cpuId;

        if ((s32)addr < 0) {
            return -2;
        }
        p3 = MpidToCB(3);
        p4 = MpidToCB(4);
        p5 = MpidToCB(5);
        userStart = p5->addr;
        userSize = memSize - p3->size - p4->size;
        if ((addr >= userStart && addr < userStart + userSize) ||
            (addr + endOff >= userStart && addr + endOff < userStart + userSize)) {
            if (addr >= userStart && addr < userStart + userSize &&
                addr + endOff >= userStart && addr + endOff < userStart + userSize) {
                return 0;
            }
            return -2;
        }
        if (phys - 0x08000000 <= 0x3FFFFF || (phys + endOff) - 0x08000000 <= 0x3FFFFF) {
            return -2;
        }
        __asm__ __volatile__("mfc0 %0, $22" : "=r"(cpuId));
        if (cpuId == 0) {
            if (phys - 0x10000 < 0x4000 || (phys + endOff) - 0x10000 < 0x4000) {
                return 0;
            }
            if (phys - 0x04000000 <= 0x7FFFFF || (phys + endOff) - 0x04000000 <= 0x7FFFFF) {
                return 0;
            }
        } else {
            if (phys - 0x10000 <= 0x7FFF || (phys + endOff) - 0x10000 <= 0x7FFF ||
                phys - 0x04000000 <= 0x7FFF || (phys + endOff) - 0x04000000 <= 0x7FFF) {
                return -2;
            }
        }
        if (phys - 0x10000000 < 0x3FFFFFF || (phys + endOff) - 0x10000000 < 0x3FFFFFF) {
            if (phys - 0x10000000 < 0x3FFFFFF && (phys + endOff) - 0x10000000 < 0x3FFFFFF) {
                return func_00007AE4(access, 0x100, 0x200, (volatile u32 *)0xBC000040);
            }
            return -2;
        }
        if (phys - 0x1C000000 > 0x3FFFFFF || (phys + endOff) - 0x1C000000 > 0x3FFFFFF) {
            return -1;
        }
        if (phys - 0x1FC00000 < 0xFFFFF || (phys + endOff) - 0x1FC00000 < 0xFFFFF) {
            if (phys - 0x1FC00000 < 0xFFFFF && (phys + endOff) - 0x1FC00000 < 0xFFFFF) {
                return func_00007AE4(access, 1, 2, (volatile u32 *)0xBC000040);
            }
            return -2;
        }
        if (phys - 0x1FE00000 < 0xFFFFF || (phys + endOff) - 0x1FE00000 < 0xFFFFF) {
            if (phys - 0x1FE00000 < 0xFFFFF && (phys + endOff) - 0x1FE00000 < 0xFFFFF) {
                return func_00007AE4(access, 0x10, 0x20, (volatile u32 *)0xBC000040);
            }
            return -2;
        }
        if (phys - 0x1FF00000 < 0xFFFFF || (phys + endOff) - 0x1FF00000 < 0xFFFFF) {
            if (phys - 0x1FF00000 < 0xFFFFF && (phys + endOff) - 0x1FF00000 < 0xFFFFF) {
                return func_00007AE4(access, 0x40, 0x80, (volatile u32 *)0xBC000040);
            }
            return -2;
        }
        if ((phys - 0x1C000000 < 0x1FFFFFF || (phys + endOff) - 0x1C000000 < 0x1FFFFFF) ||
            (phys - 0x1E000000 < 0xFFFFFF || (phys + endOff) - 0x1E000000 < 0xFFFFFF)) {
            if ((phys - 0x1C000000 < 0x1FFFFFF && (phys + endOff) - 0x1C000000 < 0x1FFFFFF) ||
                (phys - 0x1E000000 < 0xFFFFFF && (phys + endOff) - 0x1E000000 < 0xFFFFFF)) {
                return func_00007B28(phys, endOff, access);
            }
            return -2;
        }
        return -2;
    }
}


s32 sceKernelIsValidUserAccess(s32 arg0, s32 arg1, s32 arg2) {
    return sceKernelSysmemIsValidAccess(arg0, arg1, 2, arg2) == 0;
}

s32 sceKernelSysMemCheckCtlBlk(void) {
    SceSysmemMemoryPartition *part;
    SceSysmemCtlBlk *cb;
    s32 errors = 0;
    u32 i;

    Kprintf("%s:%s()\n", "memtest.c", "sceKernelSysMemCheckCtlBlk");
    for (part = g_MemInfo_partList; part != NULL; part = part->next) {
        for (cb = part->firstCtlBlk; cb != NULL; cb = cb->next) {
            for (i = 0; i < 20; i++) {
                if (i < 18) {
                    if (cb->segs[i].next != &cb->segs[i + 1]) {
                        Kprintf("link error %p\n ", &cb->segs[i]);
                        errors++;
                    }
                }
                if (i == 19 && cb->next != NULL) {
                    if (cb->segs[i].next != &cb->next->segs[0]) {
                        Kprintf("link error(to next SmemCB) %p\n", &cb->segs[i]);
                        errors++;
                    }
                }
                if (cb->segs[i].used && cb->segs[i].size == 0) {
                    Kprintf("zero size used block found %p\n", &cb->segs[i]);
                    errors++;
                }
                if (cb->segs[i].next != NULL) {
                    if (cb->segs[i].next->offset != 0 || cb->segs[i].next->size != 0 || cb->segs[i].next->used != 0) {
                        if (cb->segs[i].offset + cb->segs[i].size != cb->segs[i].next->offset) {
                            Kprintf("memory segment not continuous (leak?) %p\n", &cb->segs[i]);
                            errors++;
                        }
                    }
                }
                if (cb->segs[i].next != NULL && cb->segs[i].next->next != NULL && cb->segs[i].next->next->next == NULL) {
                    if (cb->segs[i].size != 0 || cb->segs[i].next->size != 0 || cb->segs[i].next->next->size != 0) {
                        Kprintf("last 3 segtable use !! %p\n", &cb->segs[i]);
                        errors++;
                    }
                }
            }
        }
    }
    return errors;
}

void sceKernelSysMemDump(void) {
    SceSysmemMemoryPartition *part;
    SceSysmemCtlBlk *ctl;
    for (part = g_MemInfo_partList; part != NULL; part = part->next) {
        Kprintf("partition base 0x%08x, size 0x%08x\n", part->addr, part->size);
        for (ctl = part->firstCtlBlk; ctl != NULL; ctl = ctl->next) {
            SceSysmemSeg *seg;
            u32 i;
            Kprintf("0x%p == \n", ctl);
            for (i = 0; i < 20; i++) {
                seg = &ctl->segs[i];
                Kprintf(D_0000ECFC, seg, seg->next, seg->used, seg->offset << 8, seg->isProtected, seg->sizeLocked, seg->size << 8);
            }
        }
    }
}

INCLUDE_RODATA("nonmatchings/sysmem_100_435C", D_0000ECFC);

void sceKernelSysMemDumpBlock(void) {
    SceSysmemMemoryPartition *part;
    SceSysmemCtlBlk *ctl;
    for (part = g_MemInfo_partList; part != NULL; part = part->next) {
        for (ctl = part->firstCtlBlk; ctl != NULL; ctl = ctl->next) {
            Kprintf("0x%06p == \n", ctl);
        }
    }
}

void sceKernelSysMemDumpTail(void) {
    SceSysmemMemoryPartition *part;
    SceSysmemCtlBlk *ctl;
    SceSysmemCtlBlk *tail;

    for (part = g_MemInfo_partList; part != NULL; part = part->next) {
        ctl = part->firstCtlBlk;
        tail = ctl;
        while (ctl->next != NULL && ctl->next->next != NULL) {
            ctl = ctl->next;
        }
        for (ctl = tail; ctl != NULL; ctl = ctl->next) {
            u32 i;
            Kprintf("0x%06x == \n", ctl);
            for (i = 0; i < 20; i++) {
                Kprintf(D_0000ECFC, (u8 *)&ctl->segs[0] + i, ctl->segs[i].next, ctl->segs[i].used, ctl->segs[i].offset << 8, ctl->segs[i].isProtected, ctl->segs[i].sizeLocked, ctl->segs[i].size << 8);
            }
        }
    }
}

#if FW_VERSION == 100
extern M2C_UNK D_0000A6F4;
extern M2C_UNK D_0000A704;
extern M2C_UNK D_0000A714;
extern M2C_UNK D_0000A724;
s32 sceKernelSysMemInit(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11, u32 a12, u32 a13);
s32 func_00009E40(void);

typedef struct {
    u32 addr; /* 0x00 */
    u32 size; /* 0x04 */
    u32 attr; /* 0x08 */
    SceUID partId; /* 0x0C */
    u32 unk10[3]; /* 0x10..0x18 */
} SceSysmemProtectBlock100; /* 0x1C */

typedef struct {
    u32 unk00; /* 0x00 */
    u32 numKernelLibs; /* 0x04 */
    void *kernelLibs[6]; /* 0x08..0x1C */
    u32 unk20[2]; /* 0x20..0x24 */
    u32 loadCoreBlock; /* 0x28 */
    u32 unk2C; /* 0x2C */
    u32 unk30[6]; /* 0x30..0x44 */
    u32 initThreadStack; /* 0x48 */
    u32 unk4C[5]; /* 0x4C..0x5C */
    void *Kprintf; /* 0x60 */
} SceSysmemThreadConfig100;

typedef struct {
    u32 unk00; /* 0x00 */
    u32 sysmemArgs[14]; /* 0x04..0x38 */
    s32 dipsLo; /* 0x3C */
    s32 dipsHi; /* 0x40 */
    u32 nBlocks; /* 0x44 */
    SceSysmemProtectBlock100 *memBlocks; /* 0x48 */
    s32 debugPutchar; /* 0x4C */
    u32 loadCoreSize; /* 0x50 */
    SceSysmemThreadConfig100 *threadConf; /* 0x54 */
} SceSysmemBootConfig100;

s32 module_bootstart(SceSize argSize, SceSysmemBootConfig100 *config) {
    u32 i;
    SceSysmemThreadConfig100 *threadConf;

    SYSMEM_DBG_LED(0x01010001);
    D_0000C82C = config->debugPutchar;
    SYSMEM_DBG_LED(0x01010002);
    if (argSize != 4) {
        Kprintf("sysmem.c:%s:argument size is invalid (%d)\n", "SysMemInit", argSize);
    }
    func_00007A38(config->dipsLo, config->dipsHi);
    SYSMEM_DBG_LED(0x01010003);
    sceKernelSysMemInit(
        config->sysmemArgs[0], config->sysmemArgs[1], config->sysmemArgs[2], config->sysmemArgs[3],
        config->sysmemArgs[4], config->sysmemArgs[5], config->sysmemArgs[6], config->sysmemArgs[7],
        config->sysmemArgs[8], config->sysmemArgs[9], config->sysmemArgs[10], config->sysmemArgs[11],
        config->sysmemArgs[12], config->sysmemArgs[13]);
    SYSMEM_DBG_LED(0x01010004);
    SYSMEM_DBG_LED(0x01010005);
    func_000046D0();
    SYSMEM_DBG_LED(0x01010006);
    func_00009E40();
    func_00008284();
    func_00006620();
    for (i = 0; i < config->nBlocks; i++) {
        SceSysmemProtectBlock100 *blk = &config->memBlocks[i];
        if ((blk->attr & 0xFFFF) == 0x200) {
            SceUID id = sceKernelAllocPartitionMemory(1, "SceSysmemProtectSystem", 2, blk->size, blk->addr);
            blk->partId = id;
            if (id < 0) {
                Kprintf("sysmem.c:%s:Cannot allocate protect memory: 0x&08x\n", "SysMemInit", id);
            } else {
                blk->attr |= 0x10000;
            }
        }
    }
    threadConf = config->threadConf;
    threadConf->kernelLibs[0] = &D_0000A6E4;
    threadConf->kernelLibs[1] = &D_0000A734;
    threadConf->kernelLibs[2] = &D_0000A714;
    threadConf->kernelLibs[3] = &D_0000A704;
    threadConf->unk2C = 4;
    threadConf->kernelLibs[4] = &D_0000A6F4;
    threadConf->kernelLibs[5] = &D_0000A724;
    threadConf->numKernelLibs = 6;
    SYSMEM_DBG_LED(0x01010006);
    threadConf->loadCoreBlock = func_00003FBC(sceKernelAllocPartitionMemory(1, "SceSysmemLoadCoreBlock", 0, config->loadCoreSize, 0));
    threadConf->initThreadStack = func_00003FBC(sceKernelAllocPartitionMemory(1, "SceSysmemInitialThread.stack", 1, 0x4000, 0)) + 0x4000;
    sceKernelRegisterSuspendHandler(31, func_00009498, NULL);
    sceKernelRegisterResumeHandler(31, func_00009554, NULL);
    threadConf->Kprintf = Kprintf;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sysmem_100_435C", module_bootstart);
#endif

s32 func_00009498(void) {
    D_0000C8F8[0] = *(volatile u32 *)0xBC100040;
    D_0000C8F8[1] = *(volatile u32 *)0xBC000000;
    D_0000C8F8[2] = *(volatile u32 *)0xBC000004;
    D_0000C8F8[3] = *(volatile u32 *)0xBC000008;
    D_0000C8F8[4] = *(volatile u32 *)0xBC00000C;
    D_0000C8F8[5] = *(volatile u32 *)0xBC000030;
    D_0000C8F8[6] = *(volatile u32 *)0xBC000034;
    D_0000C8F8[7] = *(volatile u32 *)0xBC000038;
    D_0000C8F8[8] = *(volatile u32 *)0xBC00003C;
    D_0000C8F8[9] = *(volatile u32 *)0xBC000040;
    D_0000C8F8[10] = *(volatile u32 *)0xBC000044;
    return 0;
}

s32 func_00009554(void) {
    *(volatile u32 *)0xBC100040 = D_0000C8F8[0];
    *(volatile u32 *)0xBC000000 = D_0000C8F8[1];
    *(volatile u32 *)0xBC000004 = D_0000C8F8[2];
    *(volatile u32 *)0xBC000008 = D_0000C8F8[3];
    *(volatile u32 *)0xBC00000C = D_0000C8F8[4];
    *(volatile u32 *)0xBC000030 = D_0000C8F8[5];
    *(volatile u32 *)0xBC000034 = D_0000C8F8[6];
    *(volatile u32 *)0xBC000038 = D_0000C8F8[7];
    *(volatile u32 *)0xBC00003C = D_0000C8F8[8];
    *(volatile u32 *)0xBC000040 = D_0000C8F8[9];
    *(volatile u32 *)0xBC000044 = D_0000C8F8[10];
    return 0;
}

s32 func_00009610(void *arg0) {
    ((SceSysmemPtrPair *)arg0)->first = &D_0000A6E4;
    ((SceSysmemPtrPair *)arg0)->second = &D_0000A734;
    return 2;
}

#if FW_VERSION == 100
extern char PRX_ZERO[];
extern char D_0000BF3C[];
extern char D_0000BF60[];
extern char D_0000BF88[];
extern SceSysmemMemoryPartition D_0000C84C;
extern SceSysmemMemoryPartition D_0000C868;
extern SceSysmemMemoryPartition D_0000C884;
extern SceSysmemMemoryPartition D_0000C8A0;
extern SceSysmemMemoryPartition D_0000C8BC;
extern s32 D_0000C8D8[2];
extern SceSysmemMemoryBlock D_0000C8E0;
extern SceSysmemMemoryBlock D_0000C8EC;
s32 func_00009B8C(void);

static inline void sysmemAssert(s32 cond, const char *file, const char *func, s32 line) {
    if (!cond) {
        Kprintf(D_0000BF1C, file, func, line);
        sceKernelAssert(cond, 0);
    }
}

s32 sceKernelSysMemInit(
    u32 memAddr, u32 memSize,
    u32 kernelAddr, u32 kernelSize,
    u32 otherKernelAddr, u32 otherKernelSize,
    u32 vshellAddr, u32 vshellSize,
    u32 userAddr, u32 userSize,
    u32 meUserAddr, u32 meUserSize,
    u32 kernelPartMode, u32 userPartMode) {
    SceSysmemCtlBlk *ctlBlk;

    SYSMEM_DBG_LED(0x01010201);
    if (memSize >= 0xFFFFFF01U) {
        Kprintf(D_0000BF88, "sceKernelSysMemInit", 0xFFFFFF00U);
        memSize = 0xFFFFFF00U;
    }
    sysmemAssert(kernelPartMode == 3 || kernelPartMode == 4, D_0000BF10, "sceKernelSysMemInit", 0x1C3);
    sysmemAssert(userPartMode == 6 || userPartMode == 7, D_0000BF10, "sceKernelSysMemInit", 0x1C5);
    D_0000C8D8[0] = kernelPartMode;
    D_0000C8D8[1] = userPartMode;
    sysmemAssert((kernelSize & 0x3FFFF) == 0, D_0000BF10, "sceKernelSysMemInit", 0x1CB);
    sysmemAssert((otherKernelSize & 0x3FFFF) == 0, D_0000BF10, "sceKernelSysMemInit", 0x1CC);
    sysmemAssert((vshellSize & 0x3FFFF) == 0, D_0000BF10, "sceKernelSysMemInit", 0x1CD);
    sysmemAssert((userSize & 0x3FFFF) == 0, D_0000BF10, "sceKernelSysMemInit", 0x1CE);
    sysmemAssert((meUserSize & 0x3FFFF) == 0, D_0000BF10, "sceKernelSysMemInit", 0x1CF);
    if ((userAddr & 0x3FFFF) != 0) {
        Kprintf(D_0000BF3C, "sceKernelSysMemInit", userAddr);
        Kprintf(D_0000BF1C, D_0000BF10, "sceKernelSysMemInit", 0x1D3);
        sceKernelAssert(0, 0);
    }
    SYSMEM_DBG_LED(0x01010202);
    ctlBlk = (SceSysmemCtlBlk *)(PRX_ZERO + 0x8D4);
    ctlBlk = (SceSysmemCtlBlk *)(((u32)ctlBlk + 0xFF) & 0xFFFFFF00U);
    func_00004498();
    g_MemInfo_memAddr.memAddr = memAddr;
    g_MemInfo_memAddr.memSize = memSize;
    *(u32 *)((u8 *)&g_MemInfo_memAddr + 0x40) = 0;
    SYSMEM_DBG_LED(0x01010203);
    D_0000C84C.firstCtlBlk = ctlBlk;
    g_MemInfo_memAddr.main = &D_0000C84C;
    D_0000C84C.addr = kernelAddr;
    D_0000C84C.size = kernelSize;
    D_0000C84C.attr = 0xC;
    if (((kernelAddr + kernelSize) & 0x1FFFFFFF) < (((u32)ctlBlk + 0xF400) & 0x1FFFFFFF)) {
        SYSMEM_DBG_LED(0x01010204);
        Kprintf(D_0000BF60);
        Kprintf(D_0000BF1C, D_0000BF10, "sceKernelSysMemInit", 0x204);
        sceKernelAssert(0, 0);
        Kprintf(D_0000BF1C, D_0000BF10, "sceKernelSysMemInit", 0x205);
        sceKernelAssert(0, 0);
        D_0000C84C.firstCtlBlk = NULL;
        return 0;
    }
    SYSMEM_DBG_LED(0x01010205);
    D_0000C868.addr = otherKernelAddr;
    D_0000C868.size = otherKernelSize;
    D_0000C868.attr = 0xC;
    D_0000C884.addr = vshellAddr;
    D_0000C884.size = vshellSize;
    D_0000C884.attr = 0xF;
    D_0000C8A0.addr = userAddr;
    D_0000C8A0.size = userSize;
    D_0000C8A0.attr = 0xF;
    D_0000C8BC.addr = meUserAddr;
    D_0000C8BC.size = meUserSize;
    D_0000C8BC.attr = 0xF;
    SYSMEM_DBG_LED(0x01010206);
    return func_00009B8C();
}
#else
INCLUDE_ASM("nonmatchings/sysmem_100_435C", sceKernelSysMemInit);
#endif

INCLUDE_RODATA("nonmatchings/sysmem_100_435C", D_0000BF10);

INCLUDE_RODATA("nonmatchings/sysmem_100_435C", D_0000BF1C);

INCLUDE_RODATA("nonmatchings/sysmem_100_435C", D_0000BF3C);

INCLUDE_RODATA("nonmatchings/sysmem_100_435C", D_0000BF60);

INCLUDE_RODATA("nonmatchings/sysmem_100_435C", D_0000BF88);

#if FW_VERSION == 100
static inline u32 AddrToSize(SceSysmemMemoryPartition *part, void *addr) {
    u32 phys = (u32)addr & 0x1FFFFFFF;
    sysmemAssert(part != NULL, D_0000BF10, "AddrToSize", 0xCB);
    return phys - (part->addr & 0x1FFFFFFF);
}

s32 func_00009B8C(void) {
    s32 oldIntr = suspendIntr();
    SYSMEM_DBG_LED(0x01010201);
    if (D_0000C84C.firstCtlBlk != NULL) {
        u32 size;
        void *addr;
        g_MemInfo_partList = &D_0000C84C;
        D_0000C84C.next = NULL;
        PartitionInit(&D_0000C84C);
        size = AddrToSize(&D_0000C84C, D_0000C84C.firstCtlBlk);
        addr = func_00001EAC(&D_0000C84C, 0, size, D_0000C84C.addr);
        if (addr == NULL) {
            Kprintf("sysmem.c:%s:%04d:Pannic ! first segment can not alloc\n", "SysMemReInit", 0x23F);
            Kprintf(D_0000BF1C, D_0000BF10, "SysMemReInit", 0x240);
            sceKernelAssert(0, 0);
            D_0000C84C.firstCtlBlk = NULL;
            resumeIntr(oldIntr);
            return 0;
        }
        D_0000C8E0.addr = addr;
        D_0000C8E0.size = ((size + 0xFF) >> 8) << 8;
        addr = func_00001EAC(&D_0000C84C, 2, 0xF4, (u32)D_0000C84C.firstCtlBlk);
        if (addr == NULL) {
            resumeIntr(oldIntr);
            return 0x80020001;
        }
        if (((u32)addr & 0x1FFFFFFF) != ((u32)D_0000C84C.firstCtlBlk & 0x1FFFFFFF)) {
            Kprintf("sysmem.c:%s:memory management block = 0x%08x\n", "SysMemReInit", addr);
            Kprintf("sysmem.c:%s:MyKernelPartitionCB.SmemCB = 0x%08x\n", "SysMemReInit", D_0000C84C.firstCtlBlk);
            Kprintf("Pannic ! seconde segment can not alloc\n");
            Kprintf(D_0000BF1C, D_0000BF10, "SysMemReInit", 0x257);
            sceKernelAssert(0, 0);
            D_0000C84C.firstCtlBlk = NULL;
            resumeIntr(oldIntr);
            return 0x80020001;
        }
        D_0000C8EC.addr = addr;
        D_0000C8EC.size = 0x100;
        {
            SceSysmemSeg *seg = &D_0000C84C.firstCtlBlk->segs[0];
            while (seg != NULL) {
                if (!seg->used) {
                    resumeIntr(oldIntr);
                    return seg->offset << 8;
                }
                seg = seg->next;
            }
        }
        SYSMEM_DBG_LED(0x01010202);
    }
    resumeIntr(oldIntr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sysmem_100_435C", func_00009B8C);
#endif

#if FW_VERSION == 100
s32 func_00009E40(void) {
    SceSysmemUidCB *uidKernel;
    SceSysmemUidCB *uidBlk;
    SceSysmemUidCB *uidOther;
    SceSysmemUidCB *uidVsh;
    SceSysmemUidCB *uidUser;
    SceSysmemMemoryPartition *kernelPart;
    SceSysmemMemoryPartition *part;
    SceSysmemMemoryBlock *blk;
    s32 oldIntr = suspendIntr();
    s32 ret;

    PartitionServiceInit();
    ret = sceKernelCreateUID(g_PartType, "My Kernel Partition", k1IsUserMode() ? 0xFF : 0, &uidKernel);
    sysmemAssert(ret == 0, D_0000BF10, "SysMemPostInit", 648);
    kernelPart = UID_CB_TO_DATA(uidKernel, g_PartType, SceSysmemMemoryPartition);
    kernelPart->next = NULL;
    kernelPart->addr = D_0000C84C.addr;
    kernelPart->size = D_0000C84C.size;
    kernelPart->attr = D_0000C84C.attr;
    kernelPart->firstCtlBlk = D_0000C84C.firstCtlBlk;
    kernelPart->ctlBlkCount = D_0000C84C.ctlBlkCount;
    kernelPart->unk18 = D_0000C84C.unk18;
    g_MemInfo_memAddr.partList = kernelPart;
    g_MemInfo_memAddr.kernel = kernelPart;
    g_MemInfo_memAddr.main = kernelPart;

    MemoryBlockServiceInit();
    ret = sceKernelCreateUID(g_MemBlockType, "System Memory Manager", k1IsUserMode() ? 0xFF : 0, &uidBlk);
    sysmemAssert(ret == 0, D_0000BF10, "SysMemPostInit", 668);
    blk = UID_CB_TO_DATA(uidBlk, g_MemBlockType, SceSysmemMemoryBlock);
    D_0000C8E0.part = kernelPart;
    *blk = D_0000C8E0;
    func_00002EC4((s32)blk->part, (s32)blk->addr);

    ret = sceKernelCreateUID(g_MemBlockType, "Block Managing Structure", k1IsUserMode() ? 0xFF : 0, &uidBlk);
    sysmemAssert(ret == 0, D_0000BF10, "SysMemPostInit", 678);
    blk = UID_CB_TO_DATA(uidBlk, g_MemBlockType, SceSysmemMemoryBlock);
    D_0000C8EC.part = kernelPart;
    *blk = D_0000C8EC;
    func_00002EC4((s32)blk->part, (s32)blk->addr);

    sceKernelGetUIDcontrolBlockWithType(func_00001458("OtherKernelPartition", D_0000C868.attr, D_0000C868.addr, D_0000C868.size), g_PartType, &uidOther);
    part = UID_CB_TO_DATA(uidOther, g_PartType, SceSysmemMemoryPartition);
    g_MemInfo_memAddr.otherKernel = part;
    switch (D_0000C8D8[0]) {
    case 3:
        g_MemInfo_memAddr.part4 = part;
        g_MemInfo_memAddr.part3 = g_MemInfo_memAddr.kernel;
        break;
    case 4:
        g_MemInfo_memAddr.part3 = part;
        g_MemInfo_memAddr.part4 = g_MemInfo_memAddr.kernel;
        break;
    default:
        Kprintf(D_0000BF1C, D_0000BF10, "SysMemPostInit", 710);
        sceKernelAssert(0, 0);
        break;
    }

    sceKernelGetUIDcontrolBlockWithType(func_00001458("Vshell Partition", D_0000C884.attr, D_0000C884.addr, D_0000C884.size), g_PartType, &uidVsh);
    g_MemInfo_memAddr.vshell = UID_CB_TO_DATA(uidVsh, g_PartType, SceSysmemMemoryPartition);

    sceKernelGetUIDcontrolBlockWithType(func_00001458("My User Partition", D_0000C8A0.attr, D_0000C8A0.addr, D_0000C8A0.size), g_PartType, &uidUser);
    part = UID_CB_TO_DATA(uidUser, g_PartType, SceSysmemMemoryPartition);
    g_MemInfo_memAddr.user = part;
    g_MemInfo_memAddr.userMain = part;
    switch (D_0000C8D8[1]) {
    case 6:
        g_MemInfo_memAddr.part6 = part;
        g_MemInfo_memAddr.part7 = g_MemInfo_memAddr.unk18;
        break;
    case 7:
        g_MemInfo_memAddr.part7 = part;
        g_MemInfo_memAddr.part6 = g_MemInfo_memAddr.unk18;
        break;
    default:
        Kprintf(D_0000BF1C, D_0000BF10, "SysMemPostInit", 751);
        sceKernelAssert(0, 0);
        break;
    }

    resumeIntr(oldIntr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sysmem_100_435C", func_00009E40);
#endif

u32 sceKernelSysMemMemSize(void) {
    if (MpidToCB(1)->firstCtlBlk == NULL) {
        Kprintf("sysmem.c:%s:%04d:no contol data\n", "sceKernelSysMemMemSize", SYSMEM_C_LINE(764));
        Kprintf(D_0000BF1C, D_0000BF10, "sceKernelSysMemMemSize", SYSMEM_C_LINE(765));
        sceKernelAssert(0, 0);
        return 0;
    }
    return g_MemInfo_memSize;
}

u32 sceKernelSysMemMaxFreeMemSize(void) {
    SceSysmemMemoryPartition *part;
    u32 max = 0;
    s32 oldIntr = suspendIntr();
    if (MpidToCB(1)->firstCtlBlk == NULL) {
        Kprintf("sysmem.c:%s:%04d:: no contol data \n", "sceKernelSysMemMaxFreeMemSize", SYSMEM_C_LINE(782));
        resumeIntr(oldIntr);
        return 0;
    }
    for (part = g_MemInfo_partList; part != NULL; part = part->next) {
        u32 size = PartitionQueryMaxFreeMemSize(part);
        if (max < size) {
            max = size;
        }
    }
    resumeIntr(oldIntr);
    return max;
}

u32 sceKernelSysMemTotalFreeMemSize(void) {
    SceSysmemMemoryPartition *part;
    u32 total = 0;
    s32 oldIntr = suspendIntr();
    if (MpidToCB(1)->firstCtlBlk == NULL) {
        Kprintf("sysmem.c:%s:%04d:no contol data \n", "sceKernelSysMemTotalFreeMemSize", SYSMEM_C_LINE(809));
        resumeIntr(oldIntr);
        return 0;
    }
    for (part = g_MemInfo_partList; part != NULL; part = part->next) {
        total += PartitionQueryTotalFreeMemSize(part);
    }
    resumeIntr(oldIntr);
    return total;
}

void sceKernelGetSysMemoryInfo(s32 mpid, u32 needsInit, SceSysMemoryInfo *info) {
    SceSysmemMemoryPartition *part;
    s32 oldIntr;

    part = MpidToCB(mpid);
    oldIntr = suspendIntr();
    if (needsInit != 0) {
        info->info = part->ctlBlkCount;
        info->size = part->size;
        info->gen = part->unk18;
        info->curSeg = &part->firstCtlBlk->segs[0];
    } else if (info->gen != part->unk18) {
        info->info = -1;
        info->size = -1;
        info->curSeg = NULL;
    } else if (info->curSeg == NULL) {
        info->info = part->size;
        info->size = 1;
    } else {
        SceSysmemSeg *seg = info->curSeg;
        u32 addr = part->addr + (seg->offset << 8);
        u32 sz = seg->size << 8;
        u32 used = seg->used;
        info->info = addr;
        info->size = sz;
        if (used) {
            SceSysmemCtlBlk *cb = part->firstCtlBlk;
            while (cb != NULL) {
                if ((u32)cb == addr) {
                    info->size |= 2;
                    break;
                }
                cb = cb->next;
            }
        } else {
            info->size = sz | 1;
        }
        info->curSeg = seg->next;
        if (info->curSeg->size == 0) {
            info->curSeg = NULL;
        }
    }
    resumeIntr(oldIntr);
}

s32 sceKernelDeci2pRegisterOperations(s32 arg0) {
    D_0000C848 = arg0;
    return 0;
}

s32 sceKernelDeci2pReferOperations(void) {
    return D_0000C848;
}

s32 sceKernelGetMEeDramSaveAddr(void) {
    return D_0000C888;
}

s32 sceKernelGetAWeDramSaveAddr(void) {
    return D_0000C888 + 0x200000;
}

s32 func_0000A5D0(s32 arg0) {
    return (arg0 & 0x1FFFFFFF) | (g_MemPartKernel->addr & 0xE0000000);
}

s32 func_0000A5FC(s32 arg0) {
    return (arg0 & 0x1FFFFFFF) | (g_MemPartKernel->addr & 0xE0000000);
}

INCLUDE_ASM("nonmatchings/sysmem_100_435C", suspendIntr);

INCLUDE_ASM("nonmatchings/sysmem_100_435C", resumeIntr);

INCLUDE_ASM("nonmatchings/sysmem_100_435C", resumeIntrWithSync);

s32 func_0000A6B4(s32 arg0) {
    return arg0 == 0;
}

INCLUDE_ASM("nonmatchings/sysmem_100_435C", func_0000C99C);
#endif
