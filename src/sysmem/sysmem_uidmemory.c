/* 1.5x object: uidmemory.c (name from its __FILE__ literal); boundary from the order of its literals in .rodata */
/* cflags[151,152]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "sysmem_decls.h"
#include "sysmem_link.h"

INCLUDE_ASM("nonmatchings/sysmem_uidmemory", func_000046D0);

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
