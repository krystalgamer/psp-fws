/* cflags: -O2 */
/* compiler[280,281]: 1.9.2 */
/* compiler[270,271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "k1.h"
#include "sysmem_decls.h"
#include "sysmem_link.h"
#include "sysmem_dbg.h"

#if FW_VERSION < 150
/* The SCE assert macro passes __FILE__ / __FUNCTION__ to an inline helper: the inlined arguments are
   shared pseudos, so the strings end up in callee-saved registers loaded in the prologue. */
static inline void protectionAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf("Assertion failed at %s:%s:%04d\n", file, func, line);
        sceKernelAssert(ok, 0);
    }
}

s32 htotalfreesize(SceSysmemLowheap *lowh) {
    return (((lowh->size - 0x10) >> 3) - lowh->busyBlocks) * 8 - 8;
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

void MemoryProtectInit(void) {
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

extern SceSysmemUidCB *D_0000C930;

static const char s_uidmem_assert[];

static inline void uidmemAssert(s32 cond, const char *file, const char *func, s32 line) {
    if (!cond) {
        Kprintf(s_uidmem_assert, file, func, line);
        sceKernelAssert(cond, 0);
    }
}

void InitUid(void) {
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
    sceKernelProtectMemoryBlock(MpidToCB(1), (u32)heapBlk);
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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
#endif

#if FW_VERSION < 150
#define MAKE_UID(cb, count) (((u32)(cb) << 5) | (((count) & 0x3F) << 1) | 1)
#endif

#if FW_VERSION < 150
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

    func_00006080((u8 *)rootName, (u8 *)"Root");
    func_00006080((u8 *)metaRootName, (u8 *)"MetaRoot");
    g_uidTypeList.root->name = rootName;
    g_uidTypeList.metaRoot->name = metaRootName;
    g_uidTypeList.root->childSize = g_uidTypeList.metaRoot->childSize = 6;
    g_uidTypeList.root->size = g_uidTypeList.metaRoot->size = 0;
    g_uidTypeList.root->next.next = g_uidTypeList.root;
    g_uidTypeList.metaRoot->next.numChild = 0;
    g_uidTypeList.root->PARENT1 = NULL;
    g_uidTypeList.metaRoot->PARENT1 = g_uidTypeList.root;
    g_uidTypeList.root->funcTable = D_0000C290;
    g_uidTypeList.metaRoot->funcTable = D_0000C2E8;
    resumeIntr(oldIntr);
}
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION == 100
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
    linkAddTail(&type->link, &uid->link);
    uid->name = name;
    uid->uid = MAKE_UID(uid, g_uidTypeList.count);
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
#endif

#if FW_VERSION < 150
s32 suspendIntr(void);
#endif

#if FW_VERSION == 100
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
    SceSysmemUidCB *obj = UID_LINK_TO_CB(type->link.next);
    SceSysmemUidCB *cur = type;
    while (obj != cur) {
        if (func_00005DBC(name, obj->name)) {
            return obj;
        }
        cur = UID_LINK_TO_CB(cur->link.next);
    }
    return NULL;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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
    SceSysmemUidCB *obj = UID_LINK_TO_CB(type->link.next);
    SceSysmemUidCB *cur = type;
    while (obj != cur) {
        if (func_00005DBC(name, obj->name)) {
            return obj;
        }
        cur = UID_LINK_TO_CB(cur->link.next);
    }
    return NULL;
}
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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
#endif

#if FW_VERSION < 150
s32 obj_do_delete2(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemHoldHead *head = *(SceSysmemHoldHead **)((u8 *)uid + (g_uidTypeList.basic->size << 2));

    if (head != NULL) {
        if (head->count1 > 0) {
            SceSysmemLink *cur = head->hold0.next;
            while (cur != &head->hold0) {
                SceSysmemLink *next = cur->next;
                linkRemove(&((SceSysmemHoldElement *)cur)->hold1);
                linkRemove(cur);
                FreeSceUIDHoldElement((SceSysmemHoldElement *)cur);
                cur = next;
            }
        }
        if (head->count2 > 0) {
            SceSysmemLink *cur = head->hold1.next;
            while (cur != &head->hold1) {
                SceSysmemHoldElement *elem = (SceSysmemHoldElement *)(cur - 1);
                SceSysmemLink *next = cur->next;
                linkRemove(&elem->hold1);
                linkRemove(&elem->hold0);
                FreeSceUIDHoldElement(elem);
                cur = next;
            }
        }
        FreeSceUIDHoldHead(head);
    }
    return sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
}

s32 obj_do_initialize(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemHoldHead **head;
    sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
    head = UID_CB_TO_DATA(uid, g_uidTypeList.basic, SceSysmemHoldHead *);
    *head = NULL;
    return uid->uid;
}
#endif

#if FW_VERSION == 100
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

s32 sceKernelSysEventInit(void) {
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
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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

s32 sceKernelSysEventInit(void) {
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

SceSysEventHandler *sceKernelReferSysEventHandlers(void) {
    return g_sysEventHandlers;
}
#endif

#if FW_VERSION < 150
s32 sceKernelSuspendInit(void) {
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

s32 sceKernelRegisterPowerHandlers(SceSysmemKdebugOps *arg0) {
    D_0000C528 = arg0;
    return 0;
}

s32 sceKernelPowerLock(s32 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000C528 == 0) {

    } else {
        var_v0 = D_0000C528->op08();
    }
    return var_v0;
}

s32 sceKernelPowerLockForUser(void) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000C528 == 0) {

    } else {
        var_v0 = D_0000C528->op10();
    }
    return var_v0;
}

s32 sceKernelPowerUnlock(s32 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000C528 == 0) {

    } else {
        var_v0 = D_0000C528->op0C();
    }
    return var_v0;
}

s32 sceKernelPowerUnlockForUser(void) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000C528 == 0) {

    } else {
        var_v0 = D_0000C528->op14();
    }
    return var_v0;
}

s32 sceKernelPowerTick(s32 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000C528 == 0) {

    } else {
        var_v0 = D_0000C528->op04();
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceKernelPowerRebootStart(s32 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000C528 == 0) {

    } else {
        var_v0 = D_0000C528->op18();
    }
    return var_v0;
}
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysmem_100_435C", func_00006C70);

INCLUDE_ASM("nonmatchings/sysmem_100_435C", func_000089F4);

INCLUDE_ASM("nonmatchings/sysmem_100_435C", func_00006E8C);

INCLUDE_ASM("nonmatchings/sysmem_100_435C", func_00008CDC);

INCLUDE_ASM("nonmatchings/sysmem_100_435C", sceSuspendForKernel_67B59042);

INCLUDE_ASM("nonmatchings/sysmem_100_435C", sceSuspendForKernel_B2C9640B);
#endif
