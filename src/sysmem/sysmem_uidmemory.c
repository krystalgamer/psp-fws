/* 1.5x object: uidmemory.c (name from its __FILE__ literal); boundary from the order of its literals in .rodata */
/* cflags[151,152]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "sysmem_decls.h"
#include "sysmem_link.h"

extern SceSysmemUidCB *g_HeapUidCB;
void HeapInit(void);
void InitUidBasic(SceSysmemUidCB *root, char *rootName, SceSysmemUidCB *metaRoot, char *metaRootName, SceSysmemUidCB *basic, char *basicName, SceSysmemUidCB *metaBasic, char *metaBasicName);
void sceKernelProtectMemoryBlock(SceSysmemMemoryPartition *part, u32 addr);

static inline void uidmemAssert(s32 cond, const char *file, const char *func, s32 line) {
    if (!cond) {
        Kprintf("Assertion failed at %s:%s:%04d\n", file, func, line);
        sceKernelAssert(cond, 0);
    }
}

void InitUid(void) {
    SceSysmemUidCB *cb[4];
    char *name[4];
    SceSysmemHeapBlock *heapBlk = NULL;
    s32 oldIntr = suspendIntr();

    g_HeapUidCB = NULL;
    HeapCBUid = 0;
    _CreateHeap(MpidToCB(1), 0x2000, 1, &heapBlk);
    sceKernelProtectMemoryBlock(MpidToCB(1), (u32)heapBlk);
    EHeap4UID.size = 0x2000;
    EHeap4UID.partId = 1;
    EHeap4UID.firstBlock = heapBlk;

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

    InitUidBasic(cb[0], name[0], cb[1], name[1], cb[2], name[2], cb[3], name[3]);
    HeapInit();
    if (sceKernelCreateUID(g_HeapType, "Heap for UID management", 0, &g_HeapUidCB) != 0) {
        Kprintf("Assertion failed at %s:%s:%04d\n", "uidmemory.c", "InitUid", 0x8C);
        sceKernelAssert(0, 0);
        resumeIntr(oldIntr);
        return;
    }
    uidmemAssert(g_HeapUidCB != NULL, "uidmemory.c", "InitUid", 0x90);
    {
        SceSysmemHeap *dst = UID_CB_TO_DATA(g_HeapUidCB, g_HeapType, SceSysmemHeap);
        dst->size = EHeap4UID.size;
        dst->partId = EHeap4UID.partId;
        dst->firstBlock = EHeap4UID.firstBlock;
    }
    HeapCBUid = g_HeapUidCB->uid;
    resumeIntr(oldIntr);
}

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
