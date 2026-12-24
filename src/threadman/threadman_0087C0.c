/* cflags[100]: -O2 -g -fno-builtin */
/* cflags: -O2 */
/* compiler[270,271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "threadman_decls.h"
#include "k1.h"
#include "k1_buf.h"
#include "likely.h"

#include "threadman_inline.h"

#if FW_VERSION == 100
s32 func_000087C0(SceSysmemUidCB *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->uid;
}

s32 func_000087E8(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap) {
    s32 *mpp = UID_CB_TO_DATA(cb, type, s32);
    s32 info;
    SceUID blockId;

    if (mpp[5] != 0) {
        sceKernelQueryMemoryInfo(mpp[2], &info, &blockId);
        sceKernelFreePartitionMemory(blockId);
    }
    sceKernelCallUIDObjCommonFunction(cb, type, funcId, ap);
    return 0;
}

#if FW_VERSION == 100
s32 func_00008878(SceSysmemUidCB *cb) {
    SceWaitQ *wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    SceMsgPipe *mp = UID_CB_TO_DATA(cb, g_threadmanInfo.uidMsgPipeType, SceMsgPipe);
    s32 woke = 0;
    s32 ret = 0;

    if (wq->numWaitThreads > 0 && mp->unk4 == 1) {
        SceThread *th = wq->waitQueue.next;
        while (th != (SceThread *)&wq->waitQueue) {
            u32 avail = mp->bufSize - mp->usedSize;
            u32 req = *(u32 *)((u8 *)th + 0x28);
            u32 n = req;
            u32 mode;
            if (avail < req)
                n = avail;
            mode = *(u32 *)((u8 *)th + 0x34);
            if (mode == 1 && n > 0)
                goto do_copy;
            if (mode != 0)
                break;
            if (n != req)
                break;
        do_copy:
            {
                u32 rem;
                u32 *outLen;
                func_0000860C(mp, *(u8 **)((u8 *)th + 0x24), n);
                rem = *(u32 *)((u8 *)th + 0x28) - n;
                *(u32 *)((u8 *)th + 0x28) = rem;
                outLen = *(u32 **)((u8 *)th + 0x30);
                if (outLen != NULL) {
                    *outLen = *(u32 *)((u8 *)th + 0x2C) - rem;
                }
                woke += func_00000268(th);
            }
        }
        ret = woke;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/threadman_0087C0", func_00008878);
#endif

s32 func_000089A0(SceSysmemUidCB *cb) {
    SceWaitQ *wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);

    wq->unk4 = 0;
    if (--wq->numWaitThreads == 0) {
        SceMsgPipe *mpp = UID_CB_TO_DATA(cb, g_threadmanInfo.uidMsgPipeType, SceMsgPipe);

        mpp->unk4 = 0;
    }
    return 0;
}

/* "WaitQ" again: one literal per original object (thsema.c, ...), merged within this file */
const char D_00014E5C[] = "WaitQ";

s32 func_000089F0(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00014E5C, "MsgPipe", 0x30, D_00015440, NULL, &g_threadmanInfo.uidMsgPipeType) == 0;

    thmpipeAssert(ok, D_00014E18, "initMsgPipe", 0x4C5);
    return 0;
}

INCLUDE_RODATA("nonmatchings/threadman_0087C0", D_00014E78);

INCLUDE_RODATA("nonmatchings/threadman_0087C0", D_00014E80);

#if FW_VERSION == 100
SceUID sceKernelCreateVpl(const char *name, s32 part, u32 attr, SceSize size, void *opt) {
    SceSysmemPartitionInfo pinfo;
    SceSysmemUidCB *uid;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    SceVpl *vpl;
    SceWaitQ *wq;
    SceUID heapId;
    SceUID vplId;
    s32 intr;
    s32 ret;
    s32 uidAttr;

    if (!k1PtrOk(name) || !k1StaBufOk(opt, 4)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (attr & ~0x41FFU) {
        setK1(oldK1);
        return 0x80020191;
    }
    if (size == 0) {
        setK1(oldK1);
        return 0x800201B7;
    }
    intr = sceKernelCpuSuspendIntr();
    pinfo.size = sizeof(pinfo);
    ret = sceKernelQueryMemoryPartitionInfo(part, &pinfo);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (k1IsUserMode() && (pinfo.attr & 3) != 3) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (k1IsUserMode()) {
        uidAttr = 0xFF;
    } else {
        uidAttr = attr & 0xFF;
    }
    ret = sceKernelCreateUID(g_threadmanInfo.uidVplType, name, uidAttr, &uid);
    if (__builtin_expect(ret != 0, 0)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    vpl = UID_CB_TO_DATA(uid, g_threadmanInfo.uidVplType, SceVpl);
    wq = UID_CB_TO_DATA(uid, g_threadmanInfo.uidWaitQType, SceWaitQ);
    vplId = uid->uid;
    heapId = sceKernelCreateHeap(part, size, (attr >> 13) & 2, name);
    vpl->heapId = heapId;
    if (heapId <= 0) {
        s32 ok = sceKernelDeleteUID(vplId) == 0;
        thvplAssert(ok, D_00014E78, __FUNCTION__, 0x5E);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020190;
    }
    vpl->poolSize = sceKernelHeapTotalFreeSize(heapId);
    vpl->opt = opt;
    wq->attr = attr;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x59, ra, 1, vplId);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return vplId;
}
#else
INCLUDE_ASM("nonmatchings/threadman_0087C0", sceKernelCreateVpl);
#endif

s32 sceKernelDeleteVpl(SceUID id) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    s32 intr;
    s32 ok;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(id, g_threadmanInfo.uidVplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019C;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x10)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x5A, ra, 1, id);
    }
    ok = sceKernelDeleteUID(id) == 0;
    thvplAssert(ok, D_00014E78, "sceKernelDeleteVpl", 0x8D);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

INCLUDE_ASM("nonmatchings/threadman_0087C0", sceKernelAllocateVpl);

INCLUDE_ASM("nonmatchings/threadman_0087C0", sceKernelAllocateVplCB);

#if FW_VERSION == 100
/* body shared by sceKernelAllocateVpl and sceKernelAllocateVplCB (two asm entry stubs) */
s32 func_00008E8C(SceUID vplid, u32 size, void **data, s32 *timeout) {
    SceKernelSysClock clock;
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    SceVpl *vpl;
    void *block;
    SceWaitQ *wq;
    SceThread *thread;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    s32 isCB = getCbFlag();
    u32 oldK1 = shiftK1Noreorder();

    if (!k1StaBufOk(data, 4) || !k1StaBufOk(timeout, 4)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (intr == 0 || g_threadmanInfo.dispatchDisabled != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A7;
    }
    func_000124A0();
    if (sceKernelGetUIDcontrolBlockWithType(vplid, g_threadmanInfo.uidVplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019C;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    vpl = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVplType, SceVpl);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    thread = g_threadmanInfo.currentThread;
    if (size == 0 || vpl->poolSize < size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201B7;
    }
    if (timeout != NULL)
        func_0000B7F4(&clock, *timeout);
    do {
        if (isCB && thread->unk58 != 0)
            func_00001FC4(intr);
        block = sceKernelAllocHeapMemory(vpl->heapId, size);
        if (isCB) {
            if (g_threadmanInfo.logHandler != NULL)
                g_threadmanInfo.logHandler(0x5C, ra, 3, vplid, size, block);
        } else {
            if (g_threadmanInfo.logHandler != NULL)
                g_threadmanInfo.logHandler(0x5B, ra, 3, vplid, size, block);
        }
        if (block != NULL) {
            *data = block;
            ret = 0;
            goto end;
        }
        thread->wait.pool.size = size;
        thread->unk54 = isCB;
        ret = func_000000B0(uid, 6, wq->attr, &clock, timeout);
        if (ret == 0)
            *data = thread->wait.pool.block;
    } while (isCB && ret == 0x800201AB);
end:
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

s32 sceKernelTryAllocateVpl(SceUID vplid, u32 size, void **data) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceVpl *vpl;
    void *block;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    sceKernelIsIntrContext();
    ret = k1IsUserMode() && (s32)((u32)data | ((u32)data + 4)) < 0;
    if (ret) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(vplid, g_threadmanInfo.uidVplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019C;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    vpl = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVplType, SceVpl);
    if (size == 0 || vpl->poolSize < size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201B7;
    }
    block = sceKernelAllocHeapMemory(vpl->heapId, size);
    ret = g_threadmanInfo.logHandler != NULL;
    if (ret) {
        g_threadmanInfo.logHandler(0x5D, ra, 3, vplid, size, block);
    }
    if (block == NULL) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020190;
    }
    *data = block;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 sceKernelFreeVpl(SceUID vplid, void *data) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceVpl *vpl;
    SceThread *thread;
    void *mem;
    SceWaitQ *wq;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (k1IsUserMode() && (s32)data < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(vplid, g_threadmanInfo.uidVplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019C;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    vpl = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVplType, SceVpl);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    if (data == NULL || sceKernelFreeHeapMemory(vpl->heapId, data) < 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201B6;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x5E, ra, 2, vplid, data);
    }
    if (wq->numWaitThreads > 0) {
        thread = wq->waitQueue.next;
        mem = sceKernelAllocHeapMemory(vpl->heapId, thread->wait.pool.size);
        if (mem != NULL) {
            thread->wait.pool.block = mem;
            wakeFirstWaitThread(uid, 0, 0, intr);
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 sceKernelCancelVpl(SceUID vplid, s32 *numWaitThreads) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    sceKernelIsIntrContext();
    ret = k1IsUserMode() && (s32)((u32)numWaitThreads | ((u32)numWaitThreads + 4)) < 0;
    if (ret) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(vplid, g_threadmanInfo.uidVplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019C;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 8)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x5F, ra, 2, vplid, numWaitThreads);
    }
    ret = sceKernelCallUIDObjFunction(uid, 0x86D94883);
    if (numWaitThreads != NULL) {
        *numWaitThreads = ret;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 sceKernelReferVplStatus(SceUID vplid, SceKernelVplInfo *info) {
    SceKernelVplInfo *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceVpl *vpl;
    SceWaitQ *wq;
    u32 size;
    s32 ret;
    s32 infoSize;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();
    infoSize = sizeof(SceKernelVplInfo);

    size = k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(SceKernelVplInfo))) < 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(vplid, g_threadmanInfo.uidVplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019C;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x60, ra, 2, vplid, info);
    }
    cb = uid;
    vpl = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVplType, SceVpl);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    tmp = &g_threadmanInfo.tmpInfo.vpl;
    memset(tmp, 0, infoSize);
    tmp->size = infoSize;
    if (cb->name != NULL) {
        strncpy(tmp->name, cb->name, 31);
    }
    tmp->attr = wq->attr;
    tmp->poolSize = vpl->poolSize;
    tmp->freeSize = sceKernelHeapTotalFreeSize(vpl->heapId);
    tmp->numWaitThreads = wq->numWaitThreads;
    size = info->size;
    if (tmp->size < size) {
        size = tmp->size;
    }
    memcpy(info, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 func_00009874(SceSysmemUidCB *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->uid;
}

s32 func_0000989C(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap) {
    s32 *vpl = UID_CB_TO_DATA(cb, type, s32);

    if (vpl[1] > 0) {
        sceKernelDeleteHeap(vpl[1]);
    }
    sceKernelCallUIDObjCommonFunction(cb, type, funcId, ap);
    return 0;
}

/* "WaitQ" again: one literal per original object (thsema.c, ...), merged within this file */
const char D_00014EC8[] = "WaitQ";

s32 func_00009918(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00014EC8, "Vpl", 0x30, D_00015468, NULL, &g_threadmanInfo.uidVplType) == 0;

    thvplAssert(ok, D_00014E78, "initVpl", 0x1EC);
    return 0;
}

SceUID sceKernelCreateFpl(const char *name, s32 part, u32 attr, SceSize size, s32 blocks, void *opt) {
    SceSysmemPartitionInfo pinfo;
    SceSysmemUidCB *uid;
    SceFpl *fpl;
    SceWaitQ *wq;
    s32 ret;
    s32 intr;
    s32 uidAttr;
    s32 i;
    SceSize stride;
    u8 *pool;
    u8 *info;
    SceUID memId;
    SceUID fplId;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (!k1PtrOk(name) || !k1StaBufOk(opt, 4)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (attr & ~0x41FFU) {
        setK1(oldK1);
        return 0x80020191;
    }
    if (size == 0 || blocks == 0) {
        setK1(oldK1);
        return 0x800201B7;
    }
    stride = (size + 3) & ~3;
    intr = sceKernelCpuSuspendIntr();
    pinfo.size = sizeof(pinfo);
    ret = sceKernelQueryMemoryPartitionInfo(part, &pinfo);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (k1IsUserMode() && (pinfo.attr & 3) != 3) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    info = sceKernelAllocHeapMemory(g_threadmanInfo.heapId, blocks * 4);
    if (info == NULL) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020190;
    }
    memId = sceKernelAllocPartitionMemory(part, name, (attr >> 14) & 1, stride * blocks, NULL);
    if (memId <= 0) {
        sceKernelFreeHeapMemory(g_threadmanInfo.heapId, info);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020190;
    }
    pool = sceKernelGetBlockHeadAddr(memId);
    if (k1IsUserMode()) {
        uidAttr = 0xFF;
    } else {
        uidAttr = attr & 0xFF;
    }
    ret = sceKernelCreateUID(g_threadmanInfo.uidFplType, name, uidAttr, &uid);
    if (ret != 0) {
        sceKernelFreeHeapMemory(g_threadmanInfo.heapId, info);
        sceKernelFreePartitionMemory(memId);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    fpl = UID_CB_TO_DATA(uid, g_threadmanInfo.uidFplType, SceFpl);
    wq = UID_CB_TO_DATA(uid, g_threadmanInfo.uidWaitQType, SceWaitQ);
    fpl->pool = pool;
    fpl->unkC = info;
    fplId = uid->uid;
    wq->attr = attr;
    fpl->numBlocks = blocks;
    fpl->freeList = NULL;
    fpl->blockSize = size;
    fpl->blockStride = stride;
    fpl->opt = opt;
    for (i = 0; i < blocks; i++) {
        func_0000A818(fpl, i);
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x61, ra, 1, fplId);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return fplId;
}

INCLUDE_RODATA("nonmatchings/threadman_0087C0", D_00014EDC);

INCLUDE_RODATA("nonmatchings/threadman_0087C0", D_00014EE4);

s32 sceKernelDeleteFpl(SceUID id) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    s32 intr;
    s32 ok;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(id, g_threadmanInfo.uidFplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019D;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x10)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x62, ra, 1, id);
    }
    ok = sceKernelDeleteUID(id) == 0;
    thfplAssert(ok, D_00014EDC, "sceKernelDeleteFpl", 0xAE);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

INCLUDE_ASM("nonmatchings/threadman_0087C0", sceKernelAllocateFpl);

INCLUDE_ASM("nonmatchings/threadman_0087C0", sceKernelAllocateFplCB);

#if FW_VERSION == 100
/* body shared by sceKernelAllocateFpl and sceKernelAllocateFplCB (two asm entry stubs) */
s32 func_00009E20(SceUID fplid, void **data, s32 *timeout) {
    SceKernelSysClock clock;
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    SceFpl *fpl;
    SceThread *thread;
    s32 block;
    SceWaitQ *wq;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    s32 isCB = getCbFlag();
    u32 oldK1 = shiftK1Noreorder();

    if (!k1StaBufOk(data, 4) || !k1StaBufOk(timeout, 4)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (intr == 0 || g_threadmanInfo.dispatchDisabled != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A7;
    }
    func_000124A0();
    if (unlikely(sceKernelGetUIDcontrolBlockWithType(fplid, g_threadmanInfo.uidFplType, &uid) != 0)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019D;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    fpl = UID_CB_TO_DATA(cb, g_threadmanInfo.uidFplType, SceFpl);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    thread = g_threadmanInfo.currentThread;
    if (timeout != NULL)
        func_0000B7F4(&clock, *timeout);
    do {
        if (isCB && thread->unk58 != 0)
            func_00001FC4(intr);
        if (fpl->freeList != NULL) {
            block = func_0000BBD0((s32 *)fpl);
            *data = fpl->pool + fpl->blockStride * block;
            if (isCB) {
                if (g_threadmanInfo.logHandler != NULL)
                    g_threadmanInfo.logHandler(0x64, ra, 2, fplid, *data);
            } else {
                if (g_threadmanInfo.logHandler != NULL)
                    g_threadmanInfo.logHandler(0x63, ra, 2, fplid, *data);
            }
            ret = 0;
            break;
        }
        thread->unk54 = isCB;
        ret = func_000000B0(uid, 7, wq->attr, &clock, timeout);
        if (likely(ret == 0))
            *data = thread->wait.pool.block;
    } while (isCB && ret == 0x800201AB);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

s32 sceKernelTryAllocateFpl(SceUID fplid, void **data) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceFpl *fpl;
    s32 block;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    sceKernelIsIntrContext();
    block = k1IsUserMode() && (s32)((u32)data | ((u32)data + 4)) < 0;
    if (block) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(fplid, g_threadmanInfo.uidFplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019D;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    fpl = UID_CB_TO_DATA(cb, g_threadmanInfo.uidFplType, SceFpl);
    if (fpl->freeList == NULL) {
        if (g_threadmanInfo.logHandler != NULL) {
            g_threadmanInfo.logHandler(0x65, ra, 2, fplid, 0);
        }
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020190;
    }
    block = func_0000BBD0((s32 *)fpl);
    *data = fpl->pool + fpl->blockStride * block;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x65, ra, 2, fplid, block);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 sceKernelFreeFpl(SceUID uid, void *data) {
    SceSysmemUidCB *cb;
    void *tmpUid;
    SceFpl *fpl;
    SceWaitQ *wq;
    s32 block;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (k1IsUserMode() && (s32)data < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidFplType, (SceSysmemUidCB **)&tmpUid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019D;
    }
    cb = tmpUid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    fpl = UID_CB_TO_DATA(cb, g_threadmanInfo.uidFplType, SceFpl);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    if (data == NULL || (u8 *)data < fpl->pool || (u8 *)data > fpl->pool + fpl->blockStride * fpl->numBlocks) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201B6;
    }
    block = ((u8 *)data - fpl->pool) / fpl->blockStride;
    if ((u8 *)data != fpl->pool + fpl->blockStride * block) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201B6;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x66, ra, 2, uid, data);
    }
    if (wq->numWaitThreads > 0) {
        wq->waitQueue.next->wait.pool.block = data;
        wakeFirstWaitThread(tmpUid, 0, 0, intr);
    } else {
        func_0000A818(fpl, block);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 sceKernelCancelFpl(SceUID fplid, s32 *numWaitThreads) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    sceKernelIsIntrContext();
    ret = k1IsUserMode() && (s32)((u32)numWaitThreads | ((u32)numWaitThreads + 4)) < 0;
    if (ret) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(fplid, g_threadmanInfo.uidFplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019D;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 8)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x67, ra, 2, fplid, numWaitThreads);
    }
    ret = sceKernelCallUIDObjFunction(uid, 0x86D94883);
    if (numWaitThreads != NULL) {
        *numWaitThreads = ret;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 sceKernelReferFplStatus(SceUID fplid, SceKernelFplInfo *info) {
    SceKernelFplInfo *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceFpl *fpl;
    SceWaitQ *wq;
    u32 size;
    s32 ret;
    s32 infoSize;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();
    infoSize = sizeof(SceKernelFplInfo);

    size = k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(SceKernelFplInfo))) < 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(fplid, g_threadmanInfo.uidFplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019D;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x68, ra, 2, fplid, info);
    }
    cb = uid;
    fpl = UID_CB_TO_DATA(cb, g_threadmanInfo.uidFplType, SceFpl);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    tmp = &g_threadmanInfo.tmpInfo.fpl;
    memset(tmp, 0, infoSize);
    tmp->size = infoSize;
    if (cb->name != NULL) {
        strncpy(tmp->name, cb->name, 31);
    }
    tmp->attr = wq->attr;
    tmp->blockSize = fpl->blockSize;
    tmp->numBlocks = fpl->numBlocks;
    tmp->freeBlocks = fpl->freeBlocks;
    tmp->numWaitThreads = wq->numWaitThreads;
    size = info->size;
    if (tmp->size < size) {
        size = tmp->size;
    }
    memcpy(info, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

void func_0000A818(SceFpl *fpl, s32 block) {
    void **node = (void **)(fpl->unkC + block * 4);

    fpl->freeBlocks++;
    if (fpl->freeList == NULL) {
        fpl->freeList = node;
        *node = node;
        return;
    }
    *node = *fpl->freeList;
    *fpl->freeList = node;
    fpl->freeList = node;
}

s32 func_0000BBD0(s32 *fpl) {
    void **p = (void **)fpl[2];
    void **tail;
    void **head;
    s32 ret = -1;

    if (p != NULL) {
        tail = p;
        head = *tail;
        fpl[4]--;
        if (tail == head) {
            tail = NULL;
        } else {
            *tail = *head;
        }
        fpl[2] = (s32)tail;
        *head = NULL;
        ret = ((u8 *)head - (u8 *)fpl[3]) >> 2;
    }
    return ret;
}

s32 func_0000A8A8(SceSysmemUidCB *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->uid;
}

s32 func_0000A8D0(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap) {
    s32 *fpl = UID_CB_TO_DATA(cb, type, s32);
    s32 info;
    SceUID blockId;

    sceKernelFreeHeapMemory(g_threadmanInfo.heapId, fpl[3]);
    sceKernelQueryMemoryInfo(fpl[1], &info, &blockId);
    sceKernelFreePartitionMemory(blockId);
    sceKernelCallUIDObjCommonFunction(cb, type, funcId, ap);
    return 0;
}

/* "WaitQ" again: one literal per original object (thsema.c, ...), merged within this file */
const char D_00014F18[] = "WaitQ";

s32 func_0000A968(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00014F18, "Fpl", 0x30, D_00015480, NULL, &g_threadmanInfo.uidFplType) == 0;

    thfplAssert(ok, D_00014EDC, "initFpl", 0x230);
    return 0;
}

INCLUDE_ASM("nonmatchings/threadman_0087C0", func_0000A9F4);

s32 func_0000AA0C(void) {
    s32 diff;
    D_00015510 = *(volatile u32 *)0xBC600000;
    sceKernelDisableIntr(g_threadmanInfo.unk6E8);
    diff = g_threadmanInfo.nextTimerEvent.low - D_00015510;
    if (diff == 0 || (u32)diff > 0xF0000000) {
        D_00015510 = g_threadmanInfo.nextTimerEvent.low - 1;
    }
    return 0;
}

s32 func_0000AA80(void) {
    *(volatile u32 *)0xBC60000C = 1;
    *(volatile u32 *)0xBC600008 = 0x30;
    *(volatile u32 *)0xBC600010 = 0;
    __asm__ __volatile__("sync");
    *(volatile u32 *)0xBC600000 = D_00015510;
    __asm__ __volatile__("sync");
    *(volatile u32 *)0xBC600004 = g_threadmanInfo.nextTimerEvent.low;
    __asm__ __volatile__("sync");
    __asm__ __volatile__("sync");
    sceKernelEnableIntr(g_threadmanInfo.unk6E8);
    return 0;
}

INCLUDE_RODATA("nonmatchings/threadman_0087C0", D_00014F2C);

#if FW_VERSION == 100
static inline void tmInitQueue(SceThreadQueue *q) {
    q->next = (SceThread *)q;
    q->prev = (SceThread *)q;
}

static inline void tmTimerAddTail(SceTimer *q, SceTimer *node) {
    node->prev = q->prev;
    q->prev = node;
    node->next = q;
    node->prev->next = node;
}

void func_0000AB04(void) {
    SceKernelSysClock clk;
    SceSysmemUidCB *uid;
    SceTimer *timer;
    s32 intr;
    s32 i;

    g_threadmanInfo.unk650 = 1;
    g_threadmanInfo.unk654 = 1;
    sceKernelUSec2SysClock(100, &clk);
    g_threadmanInfo.getSystemTimeLow = sceKernelGetSystemTimeLow;
    g_threadmanInfo.timerMargin = clk.low * 2;
    g_threadmanInfo.unk648 = clk.low;
    if (g_threadmanInfo.unk6E4 == 0) {
        g_threadmanInfo.unk6E8 = 0x13;
    } else {
        g_threadmanInfo.unk6E8 = 4;
    }
    *(volatile u32 *)0xBC60000C = 1;
    *(volatile u32 *)0xBC600008 = 0x30;
    *(volatile u32 *)0xBC600010 = 0;
    __asm__ __volatile__("sync");
    sceKernelRegisterIntrHandler(g_threadmanInfo.unk6E8, 1, func_0000AF9C, &g_threadmanInfo, NULL);
    sceKernelSetIntrLevel(g_threadmanInfo.unk6E8, 2);
    tmInitQueue(&g_threadmanInfo.unk5C4);
    tmInitQueue(&g_threadmanInfo.timers);
    g_threadmanInfo.unk5B8 = 0;
    intr = sceKernelCpuSuspendIntr();
    thtimerAssert(sceKernelCreateUID(g_threadmanInfo.uidTimerType, "SceThreadmanSysTimerOVF", 0, &uid) == 0,
                  D_00014F2C, "InitSystemTimer", 0xCD);
    timer = UID_CB_TO_DATA(uid, g_threadmanInfo.uidTimerType, SceTimer);
    {
        volatile SceKernelSysClock *t = &timer->time;
        t->hi = 0;
        t->low = 0xF0000000U;
    }
    u64ToSysClock(&g_threadmanInfo.lastTimerEvent, 0);
    tmTimerAddTail((SceTimer *)&g_threadmanInfo.timers, timer);
    g_threadmanInfo.nextTimerEvent = timer->time;
    for (i = 0; i < 32; i++) {
        thtimerAssert(sceKernelCreateUID(g_threadmanInfo.uidDelayType, D_0001679C, 0, &uid) == 0,
                      D_00014F2C, "InitSystemTimer", 0xD7);
        func_0000C048(uid);
    }
    *(volatile u32 *)0xBC600004 = g_threadmanInfo.nextTimerEvent.low;
    __asm__ __volatile__("sync");
    *(volatile u32 *)0xBC600000 = 0;
    __asm__ __volatile__("sync");
    sceKernelSetPrimarySyscallHandler(0x18, func_0000A9F4);
    sceKernelRegisterSuspendHandler(0x18, func_0000AA0C, NULL);
    sceKernelRegisterResumeHandler(0x18, func_0000AA80, NULL);
    sceKernelEnableIntr(g_threadmanInfo.unk6E8);
    sceKernelCpuResumeIntr(intr);
}
#else
INCLUDE_ASM("nonmatchings/threadman_0087C0", func_0000AB04);
#endif

s32 _sceKernelReturnFromTimerHandler(void) {
    return 0;
}

static inline u32 tmSwapGp(u32 gp) {
    u32 old;
    __asm__ __volatile__("move %0, $gp\n\tmove $gp, %1" : "=&r"(old) : "r"(gp));
    return old;
}

static inline void tmRestoreGp(u32 gp) {
    __asm__ __volatile__("move $gp, %0" : : "r"(gp));
}

u32 func_0000ADAC(SceSysmemUidCB *cb) {
    SceAlarm *alarm;
    u32 oldGp;
    u32 ret;

    alarm = UID_CB_TO_DATA(cb, g_threadmanInfo.uidAlarmType, SceAlarm);
    g_threadmanInfo.unk440 = cb->uid;
    oldGp = tmSwapGp(alarm->gp);
    if (alarm->unk0 == 0) {
        ret = ((u32 (*)(void *))alarm->handler)(alarm->common);
    } else {
        void *stack = (void *)sceKernelGetUserIntrStack();
        ret = sceKernelCallUserIntrHandler(alarm->common, 0, 0, 0, alarm->handler, stack);
    }
    tmRestoreGp(oldGp);
    g_threadmanInfo.unk440 = 0;
    return ret;
}

u32 func_0000AE54(SceSysmemUidCB *cb) {
    SceVTimer *vtimer;
    SceKernelSysClock diff;
    u32 oldGp;
    u32 ret;

    vtimer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    g_threadmanInfo.unk440 = cb->uid;
    u64ToSysClock(&diff, func_0000B634() - sysClockToU64(&vtimer->base));
    oldGp = tmSwapGp(vtimer->gp);
    if (vtimer->unk14 == 0) {
        ret = ((u32 (*)(SceUID, SceKernelSysClock *, SceKernelSysClock *, void *))vtimer->handler)(cb->uid, &vtimer->schedule, &diff, vtimer->common);
    } else {
        s32 intr = sceKernelCpuSuspendIntr();
        SceKernelSysClock *ustack = (SceKernelSysClock *)sceKernelGetUserIntrStack();
        ustack -= 2;
        ustack[0] = vtimer->schedule;
        ustack[1] = diff;
        ret = sceKernelCallUserIntrHandler(cb->uid, ustack, ustack + 1, vtimer->common, vtimer->handler, ustack);
        sceKernelCpuResumeIntr(intr);
    }
    tmRestoreGp(oldGp);
    g_threadmanInfo.unk440 = 0;
    return ret;
}

typedef struct SceDelayData {
    void (*handler)(void *);
    void *arg;
} SceDelayData;

/* system timer interrupt handler: runs every Delay, Alarm and VTimer that has expired */
s32 func_0000AF9C(s32 intrNum, SceThreadmanInfo *info) {
    u64 nextExp;
    u64 exp;
    SceTimer *head = (SceTimer *)&info->timers;
    SceTimer *next;
    SceTimer *t;
    u64 now;
    u32 delta;
    u32 ret;
    SceSysmemUidCB *cb;

    info->lastTimerEvent = info->nextTimerEvent;
    t = head->next;
    for (;;) {
        now = func_0000B634();
        if (t == head) {
            break;
        }
        exp = sysClockToU64(&t->time);
        nextExp = exp;
        next = t->next;
        if ((s64)exp - (s64)now > 0) {
            break;
        }
        next->prev = t->prev;
        t->prev->next = next;
        t->prev = t;
        t->next = t;
        cb = (SceSysmemUidCB *)((u8 *)t - g_threadmanInfo.uidTimerType->size * 4);
        if (sceKernelIsKindOf(cb, g_threadmanInfo.uidDelayType)) {
            SceDelayData *d = UID_CB_TO_DATA(cb, g_threadmanInfo.uidDelayType, SceDelayData);
            d->handler(d->arg);
            func_0000C048(cb);
        } else if (sceKernelIsKindOf(cb, g_threadmanInfo.uidAlarmType)) {
            if ((ret = func_0000ADAC(cb)) != 0) {
                delta = ret >= info->unk648 ? ret : info->unk648;
                nextExp = nextExp + delta;
                u64ToSysClock(&t->time, nextExp);
                func_0000B258(t);
            } else {
                t->unk10 = 1;
                deleteUIDDeferred(cb->uid);
            }
        } else if (sceKernelIsKindOf(cb, g_threadmanInfo.uidVTimerType)) {
            SceVTimer *vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
            ret = func_0000AE54(cb);
            if (ret == 0) {
                vt->handler = NULL;
            } else {
                if (ret < info->unk648) {
                    ret = info->unk648;
                }
                nextExp = nextExp + ret;
                u64ToSysClock(&t->time, nextExp);
                nextExp = sysClockToU64(&vt->schedule);
                nextExp += ret;
                u64ToSysClock(&vt->schedule, nextExp);
                func_0000B258(t);
            }
        } else {
            nextExp = nextExp + 0xF0000000U;
            u64ToSysClock(&t->time, nextExp);
            func_0000B258(t);
        }
        t = next;
    }
    timerUpdate();
    return -1;
}

void func_0000B258(SceTimer *timer) {
    SceTimer *head = (SceTimer *)&g_threadmanInfo.timers;
    SceTimer *t;

    for (t = head->next; t != head; t = t->next) {
        if (sysClockToU64(&timer->time) < sysClockToU64(&t->time)) {
            break;
        }
    }
    timer->next = t;
    timer->prev = t->prev;
    t->prev = timer;
    timer->prev->next = timer;
}

#if FW_VERSION == 100
void timerUpdate(void) {
    SceTimer *head = (SceTimer *)&g_threadmanInfo.timers;
    SceTimer *first = head->next;
    u32 margin = g_threadmanInfo.timerMargin;
    u64 target = ((u64)first->time.hi << 32) + first->time.low;
    u64 limit = target + margin;
    SceTimer *t;
    u64 now;

    for (t = first; t != head; t = t->next) {
        u64 next = ((u64)t->time.hi << 32) + t->time.low;
        if ((s64)(limit - next) <= 0) {
            break;
        }
        target = next;
    }
    now = func_0000B634();
    if ((s64)(target - now) < (s64)g_threadmanInfo.timerMargin) {
        target = now + g_threadmanInfo.timerMargin;
    }
    u64ToSysClock(&g_threadmanInfo.nextTimerEvent, target);
    *(volatile u32 *)0xBC600004 = (u32)target;
    __asm__ volatile("sync");
}
#else
INCLUDE_ASM("nonmatchings/threadman_0087C0", timerUpdate);
#endif

s32 sceKernelUSec2SysClock(u32 usec, SceKernelSysClock *clock) {
    u32 oldK1 = shiftK1();

    if (k1IsUserMode() && (s32)((u32)clock | ((u32)clock + sizeof(SceKernelSysClock))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    clock->low = usec;
    clock->hi = 0;
    setK1(oldK1);
    return 0;
}

s64 sceKernelUSec2SysClockWide(u32 arg0) {
    return (s64) arg0;
}

s32 sceKernelSysClock2USec(SceKernelSysClock *clock, u32 *sec, u32 *usec) {
    u32 q;
    u32 oldK1 = shiftK1();

    if ((k1IsUserMode() && IS_USER_ADDR((u32)clock | ((u32)clock + sizeof(SceKernelSysClock))) == 0)
        || (k1IsUserMode() && IS_USER_ADDR((u32)sec | ((u32)sec + 4)) == 0)
        || (k1IsUserMode() && IS_USER_ADDR((u32)usec | ((u32)usec + 4)) == 0)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sec == NULL) {
        *usec = clock->low;
    } else {
        sysClockDivMod(&q, clock, 1000000, usec);
        *sec = q;
    }
    setK1(oldK1);
    return 0;
}

#if FW_VERSION == 100
s32 sceKernelSysClock2USecWide(u64 clock, u32 *low, u32 *high) {
    SceKernelSysClock tmp;
    u32 oldK1 = shiftK1Noreorder();

    if ((k1IsUserMode() && IS_USER_ADDR((u32)low | ((u32)low + 4)) == 0)
        || (k1IsUserMode() && IS_USER_ADDR((u32)high | ((u32)high + 4)) == 0)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (low == NULL) {
        *high = (u32)clock;
    } else {
        u64ToSysClock(&tmp, clock);
        sysClockDivMod(&tmp, &tmp, 1000000, high);
        *low = tmp.low;
    }
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/threadman_0087C0", sceKernelSysClock2USecWide);
#endif

u64 func_0000B634(void)
{
    volatile SceThreadmanInfo *info = &g_threadmanInfo;
    u32 hi = info->lastTimerEvent.hi;
    u32 lo = *(volatile u32 *)0xBC600000;
    if (lo < info->lastTimerEvent.low)
        hi++;
    return ((u64)hi << 32) + lo;
}

s32 sceKernelGetSystemTime(SceKernelSysClock *clock) {
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    if (k1IsUserMode() && IS_USER_ADDR((u32)clock | ((u32)clock + sizeof(SceKernelSysClock))) == 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    u64ToSysClock(clock, func_0000B634());
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x69, ra, 2, clock->hi, clock->low);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s64 sceKernelGetSystemTimeWide(void) {
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();
    s64 t = func_0000B634();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x6A, ra, 1, (u32)t);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return t;
}

u32 sceKernelGetSystemTimeLow(void) {
    return *(volatile u32 *)0xBC600000;
}

void func_0000B7F4(SceKernelSysClock *clock, u32 usec) {
    u64ToSysClock(clock, func_0000B634() + usec);
}

void func_0000B84C(SceKernelSysClock *out, SceKernelSysClock *in) {
    u64ToSysClock(out, func_0000B634() + sysClockToU64(in));
}

INCLUDE_RODATA("nonmatchings/threadman_0087C0", D_0001679C);

INCLUDE_RODATA("nonmatchings/threadman_0087C0", D_00014F74);

#if FW_VERSION == 100
SceUID setAlarm(u64 clock, void *handler, void *common) {
    SceSysmemUidCB *cb;
    SceTimer *timer;
    SceAlarm *alarm;
    s32 ret;
    s32 intr;

    if (!k1IsUserMode()) {
        s32 u = IS_USER_ADDR(handler);
        if (u)
            return 0x800200D3;
    }
    intr = sceKernelCpuSuspendIntr();
    ret = sceKernelCreateUID(g_threadmanInfo.uidAlarmType, "SceThreadmanAlarm", k1IsUserMode() ? 0xFF : 0, &cb);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        return ret;
    }
    alarm = UID_CB_TO_DATA(cb, g_threadmanInfo.uidAlarmType, SceAlarm);
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    u64ToSysClock(&timer->time, clock + func_0000B634());
    alarm->unk0 = k1IsUserMode() != 0;
    alarm->handler = handler;
    alarm->common = common;
    alarm->gp = getGp();
    func_0000B258(timer);
    timerUpdate();
    sceKernelCpuResumeIntr(intr);
    return cb->uid;
}
#else
INCLUDE_ASM("nonmatchings/threadman_0087C0", setAlarm);
#endif

SceUID sceKernelSetAlarm(u32 clock, void *handler, void *common) {
    SceUID ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (handler == NULL || (k1IsUserMode() && (s32)handler < 0)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    ret = setAlarm(clock, handler, common);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x70, ra, 4, clock, handler, common, ret);
    }
    setK1(oldK1);
    return ret;
}

SceUID sceKernelSetSysClockAlarm(SceKernelSysClock *clock, void *handler, void *common) {
    SceUID ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (handler == NULL || (k1IsUserMode() && IS_USER_ADDR((u32)clock | ((u32)clock + sizeof(SceKernelSysClock))) == 0)
        || (k1IsUserMode() && (s32)handler < 0)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    ret = setAlarm(sysClockToU64(clock), handler, common);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x71, ra, 5, clock->hi, clock->low, handler, common, ret);
    }
    setK1(oldK1);
    return ret;
}

s32 sceKernelCancelAlarm(SceUID alarmid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceTimer *timer;
    s32 ret;
    s32 ok;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.unk440 == alarmid) {
        setK1(oldK1);
        return 0x8002019F;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(alarmid, g_threadmanInfo.uidAlarmType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019F;
    }
    cb = uid;
    ret = k1IsUserMode() && !(cb->attr & 0x10);
    if (ret) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x72, ra, 1, alarmid);
    }
    cb = uid;
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    if (timer->unk10 != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019F;
    }
#if FW_VERSION >= 152
    if (timer == g_threadmanInfo.timerCursor) {
        g_threadmanInfo.timerCursor = timer->next;
    }
#endif
    timer->next->prev = timer->prev;
    timer->prev->next = timer->next;
    timer->prev = timer;
    timer->next = timer;
    if (sceKernelIsIntrContext()) {
        timer->unk10 = 1;
        ret = deleteUIDDeferred(alarmid);
    } else {
        ret = sceKernelDeleteUID(alarmid);
        ok = ret == 0;
        thtimerAssert(ok, D_00014F2C, "sceKernelCancelAlarm", FW_VERSION < 150 ? 0x366 : FW_VERSION < 152 ? 0x372 : 0x380);
    }
    if (ret == 0) {
        timerUpdate();
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}

s32 func_0000BDC8(u32 *clock, void *handler, void *arg) {
    SceSysmemUidCB *cb;
    u32 *timer;
    void **delay;
    u64 t = ((u64)clock[1] << 32) + clock[0];

    if ((s64)(t - func_0000B634()) < 0) {
        return 0x800201A8;
    }
    cb = func_0000BFC0();
    if (cb == NULL) {
        return 0x80020190;
    }
    delay = UID_CB_TO_DATA(cb, g_threadmanInfo.uidDelayType, void *);
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, u32);
    timer[2] = clock[0];
    timer[3] = clock[1];
    delay[0] = handler;
    delay[1] = arg;
    func_0000B258(timer);
    timerUpdate();
    return cb->uid;
}

#if FW_VERSION == 100
s32 func_0000BEBC(SceUID uid, s32 remaining_i) {
    SceSysmemUidCB *cb;
    SceTimer *timer;
    SceKernelSysClock tmp;

    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidDelayType, &cb) != 0) {
        return -1;
    }
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    if (remaining_i == 0)
        goto unlink;
    {
        u64 now = func_0000B634();
        s64 diff = (s64)(((u64)timer->time.hi << 32) + timer->time.low) - (s64)now;
        if (diff < 0) {
            diff = 0;
        }
        u64ToSysClock(&tmp, diff);
        sceKernelSysClock2USec(&tmp, NULL, (u32 *)remaining_i);
    }
unlink:
    {
        SceTimer *next = timer->next;
        next->prev = timer->prev;
        timer->prev->next = next;
        timer->prev = timer;
        timer->next = timer;
    }
    func_0000C048(cb);
    timerUpdate();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/threadman_0087C0", func_0000BEBC);
#endif

SceSysmemUidCB *func_0000BFC0(void) {
    SceSysmemUidCB *uid;
    SceThread *node;

    if (g_threadmanInfo.unk5B8 > 0) {
        node = g_threadmanInfo.unk5C4.next;
        g_threadmanInfo.unk5B8--;
        node->next->prev = node->prev;
        node->prev->next = node->next;
        uid = (SceSysmemUidCB *)((u8 *)node - g_threadmanInfo.uidTimerType->size * 4);
    } else if (sceKernelCreateUID(g_threadmanInfo.uidDelayType, D_0001679C, 0, &uid) != 0) {
        return NULL;
    }
    return uid;
}

void func_0000C048(SceSysmemUidCB *cb) {
    SceThreadQueue *queue;
    SceThread *node = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceThread);
    s32 count = g_threadmanInfo.unk5B8;

    if (count < 32) {
        queue = &g_threadmanInfo.unk5C4;
        node->prev = queue->prev;
        node->next = (SceThread *)queue;
        queue->prev = node;
        g_threadmanInfo.unk5B8 = count + 1;
        node->prev->next = node;
    } else {
        node->currentPriority = 1;
        deleteUIDDeferred(cb->uid);
    }
}

#if FW_VERSION == 100
s32 sceKernelReferAlarmStatus(SceUID alarmid, SceKernelAlarmInfo *info) {
    SceKernelAlarmInfo *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceTimer *timer;
    SceAlarm *alarm;
    u32 size;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    size = k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(SceKernelAlarmInfo))) < 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(alarmid, g_threadmanInfo.uidAlarmType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019F;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x73, ra, 2, alarmid, info);
    }
    cb = uid;
    alarm = UID_CB_TO_DATA(cb, g_threadmanInfo.uidAlarmType, SceAlarm);
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    tmp = &g_threadmanInfo.tmpInfo.alarm;
    memset(tmp, 0, sizeof(SceKernelAlarmInfo));
    tmp->size = sizeof(SceKernelAlarmInfo);
    tmp->schedule = timer->time;
    *(u32 (**)(void *))&tmp->handler = *(u32 (**)(void *))&alarm->handler;
    tmp->common = alarm->common;
    size = info->size;
    if (size > tmp->size) {
        size = tmp->size;
    }
    memcpy(info, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/threadman_0087C0", sceKernelReferAlarmStatus);
#endif

INCLUDE_ASM("nonmatchings/threadman_0087C0", sysClockDivMod);

SceUID sceKernelCreateVTimer(const char *name, void *opt) {
    SceSysmemUidCB *uid;
    SceVTimer *vt;
    s32 ret;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if ((k1IsUserMode() && IS_USER_ADDR(name) == 0) || (k1IsUserMode() && IS_USER_ADDR((u32)opt | ((u32)opt + 4)) == 0)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    ret = sceKernelCreateUID(g_threadmanInfo.uidVTimerType, name, k1IsUserMode() ? 0xFF : 0, &uid);
    if (ret != 0) {
        setK1(oldK1);
        return ret;
    }
    intr = sceKernelCpuSuspendIntr();
    vt = UID_CB_TO_DATA(uid, g_threadmanInfo.uidVTimerType, SceVTimer);
    vt->active = 0;
    vt->handler = NULL;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x74, ra, 1, uid->uid);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return uid->uid;
}

s32 sceKernelDeleteVTimer(SceUID id) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    s32 intr;
    s32 ok;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(id, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x10)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x75, ra, 1, id);
    }
    ok = sceKernelDeleteUID(id) == 0;
    thtimerAssert(ok, D_00014F2C, "sceKernelDeleteVTimer", FW_VERSION < 150 ? 0x46E : FW_VERSION < 152 ? 0x47A : 0x492);
    timerUpdate();
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 sceKernelGetVTimerBase(SceUID vtid, SceKernelSysClock *base) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceVTimer *vt;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (k1IsUserMode() && (s32)((u32)base | ((u32)base + sizeof(SceKernelSysClock))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(vtid, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    if (vt->active != 0) {
        *base = vt->base;
    } else {
        u64ToSysClock(base, 0);
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x76, ra, 3, vtid, base->hi, base->low);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s64 sceKernelGetVTimerBaseWide(SceUID vtid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceVTimer *vt;
    u64 t;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    if (sceKernelGetUIDcontrolBlockWithType(vtid, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return -1;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return -1;
    }
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    if (vt->active != 0) {
        t = sysClockToU64(&vt->base);
    } else {
        t = 0;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x7D, ra, 2, vtid, (u32)t);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return t;
}

s32 sceKernelGetVTimerTime(SceUID vtid, SceKernelSysClock *time) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceVTimer *vt;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (k1IsUserMode() && (s32)((u32)time | ((u32)time + sizeof(SceKernelSysClock))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(vtid, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    if (vt->active != 0) {
        u64ToSysClock(time, func_0000B634() - sysClockToU64(&vt->base));
    } else {
        *time = vt->base;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x77, ra, 3, vtid, time->hi, time->low);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s64 sceKernelGetVTimerTimeWide(SceUID vtid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceVTimer *vt;
    u64 t;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    if (sceKernelGetUIDcontrolBlockWithType(vtid, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return -1;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return -1;
    }
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    if (vt->active != 0) {
        t = func_0000B634() - sysClockToU64(&vt->base);
    } else {
        t = sysClockToU64(&vt->base);
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x7E, ra, 2, vtid, (u32)t);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return t;
}

#if FW_VERSION == 100
s32 sceKernelSetVTimerTime(SceUID vtid, SceKernelSysClock *time) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceVTimer *vt;
    SceTimer *tm;
    s64 oldTime;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode() && (s32)((u32)time | ((u32)time + 8)) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(vtid, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x78, ra, 3, vtid, time->hi, time->low);
    }
    vt = UID_CB_TO_DATA(uid, g_threadmanInfo.uidVTimerType, SceVTimer);
    tm = UID_CB_TO_DATA(uid, g_threadmanInfo.uidTimerType, SceTimer);
    if (vt->active != 0) {
        oldTime = func_0000B634() - sysClockToU64(&vt->base);
        u64ToSysClock(&vt->base, func_0000B634() - sysClockToU64(time));
        if (__builtin_expect(vt->handler != NULL, 0)) {
            tm->next->prev = tm->prev;
            tm->prev->next = tm->next;
            u64ToSysClock(&tm->time, sysClockToU64(&vt->schedule) + sysClockToU64(&vt->base));
            tm->next = tm;
            tm->prev = tm;
            func_0000B258(tm);
            timerUpdate();
        }
    } else {
        oldTime = sysClockToU64(&vt->base);
        vt->base = *time;
    }
    u64ToSysClock(time, oldTime);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/threadman_0087C0", sceKernelSetVTimerTime);
#endif

#if FW_VERSION == 100
s64 sceKernelSetVTimerTimeWide(SceUID vtid, s64 time) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceVTimer *vt;
    SceTimer *timer;
    s64 prev;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return -1;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(vtid, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return -1;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return -1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x7F, ra, 2, vtid, (u32)time);
    }
    vt = UID_CB_TO_DATA(uid, g_threadmanInfo.uidVTimerType, SceVTimer);
    timer = UID_CB_TO_DATA(uid, g_threadmanInfo.uidTimerType, SceTimer);
    if (vt->active != 0) {
        prev = func_0000B634() - sysClockToU64(&vt->base);
        u64ToSysClock(&vt->base, func_0000B634() - time);
        if (vt->handler != NULL) {
            timer->next->prev = timer->prev;
            timer->prev->next = timer->next;
            u64ToSysClock(&timer->time, sysClockToU64(&vt->schedule) + sysClockToU64(&vt->base));
            timer->next = timer;
            timer->prev = timer;
            func_0000B258(timer);
            timerUpdate();
        }
    } else {
        prev = sysClockToU64(&vt->base);
        u64ToSysClock(&vt->base, time);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return prev;
}
#else
INCLUDE_ASM("nonmatchings/threadman_0087C0", sceKernelSetVTimerTimeWide);
#endif

s32 sceKernelStartVTimer(SceUID uid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *tmpUid;
    SceVTimer *vt;
    SceTimer *timer;
    s32 prev;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.unk440 == uid) {
        setK1(oldK1);
        return 0x800201BF;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidVTimerType, &tmpUid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = tmpUid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x79, ra, 1, uid);
    }
    cb = tmpUid;
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    prev = 1;
    if (vt->active == 0) {
        prev = 0;
        vt->active = 1;
        u64ToSysClock(&vt->base, func_0000B634() - sysClockToU64(&vt->base));
        if (vt->handler != NULL) {
            u64ToSysClock(&timer->time, sysClockToU64(&vt->schedule) + sysClockToU64(&vt->base));
            func_0000B258(timer);
            timerUpdate();
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return prev;
}

s32 sceKernelStopVTimer(SceUID uid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *tmpUid;
    SceVTimer *vt;
    SceTimer *timer;
    s32 prev;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.unk440 == uid) {
        setK1(oldK1);
        return 0x800201BF;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidVTimerType, &tmpUid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = tmpUid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x7A, ra, 1, uid);
    }
    cb = tmpUid;
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    prev = 0;
    if (vt->active != 0) {
        prev = 1;
        vt->active = 0;
        u64ToSysClock(&vt->base, func_0000B634() - sysClockToU64(&vt->base));
        if (vt->handler != NULL) {
            SceTimer *next = timer->next;
            next->prev = timer->prev;
            timer->prev->next = next;
            timer->prev = timer;
            timer->next = timer;
            timerUpdate();
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return prev;
}

s32 sceKernelSetVTimerHandler(SceUID uid, SceKernelSysClock *time, u32 (*handler)(SceUID, SceKernelSysClock *, SceKernelSysClock *, void *), void *common) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *tmpUid;
    SceVTimer *vt;
    SceTimer *timer;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.unk440 == uid) {
        setK1(oldK1);
        return 0x800201BF;
    }
    if (k1IsUserMode() && IS_USER_ADDR((u32)time | ((u32)time + sizeof(SceKernelSysClock))) == 0) {
        goto err_addr;
    }
    if (k1IsUserMode() && (s32)handler < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (!k1IsUserMode()) {
        s32 u = IS_USER_ADDR(handler);
        if (u) {
            setK1(oldK1);
            return 0x800200D3;
        }
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidVTimerType, &tmpUid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = tmpUid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x7B, ra, 5, uid, time->hi, time->low, handler, common);
    }
    cb = tmpUid;
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    timer->next->prev = timer->prev;
    timer->prev->next = timer->next;
    timer->prev = timer;
    timer->next = timer;
    vt->handler = handler;
    if (handler != NULL) {
        vt->schedule = *time;
        vt->unk14 = k1IsUserMode() != 0;
        vt->common = common;
        vt->gp = (u32)getGp();
        if (vt->active != 0) {
            u64ToSysClock(&timer->time, sysClockToU64(&vt->schedule) + sysClockToU64(&vt->base));
            func_0000B258(timer);
        }
    }
    timerUpdate();
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;

err_addr:
    setK1(oldK1);
    return 0x800200D3;
}

s32 sceKernelSetVTimerHandlerWide(SceUID uid, u64 time, u32 (*handler)(SceUID, SceKernelSysClock *, SceKernelSysClock *, void *), void *common) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *tmpUid;
    SceVTimer *vt;
    SceTimer *timer;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.unk440 == uid) {
        setK1(oldK1);
        return 0x800201BF;
    }
    if (k1IsUserMode() && (s32)handler < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (!k1IsUserMode()) {
        s32 u = IS_USER_ADDR(handler);
        if (u) {
            setK1(oldK1);
            return 0x800200D3;
        }
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidVTimerType, &tmpUid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = tmpUid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x80, ra, 4, uid, (u32)time, handler, common);
    }
    cb = tmpUid;
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    timer->next->prev = timer->prev;
    timer->prev->next = timer->next;
    timer->prev = timer;
    timer->next = timer;
    vt->handler = handler;
    if (handler != NULL) {
        u64ToSysClock(&vt->schedule, time);
        vt->unk14 = k1IsUserMode() != 0;
        vt->common = common;
        vt->gp = (u32)getGp();
        if (vt->active != 0) {
            u64ToSysClock(&timer->time, sysClockToU64(&vt->schedule) + sysClockToU64(&vt->base));
            func_0000B258(timer);
        }
    }
    timerUpdate();
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 sceKernelCancelVTimerHandler(SceUID vtid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceTimer *timer;
    SceVTimer *vt;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.unk440 == vtid) {
        setK1(oldK1);
        return 0x800201BF;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(vtid, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x7C, ra, 1, vtid);
    }
    cb = uid;
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    timer->next->prev = timer->prev;
    timer->prev->next = timer->next;
    timer->prev = timer;
    timer->next = timer;
    vt->handler = NULL;
    timerUpdate();
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 sceKernelReferVTimerStatus(SceUID uid, SceKernelVTimerInfo *info) {
    SceKernelVTimerInfo *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *tmpUid;
    SceVTimer *vt;
    u32 size;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    size = k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(SceKernelVTimerInfo))) < 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidVTimerType, &tmpUid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = tmpUid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x81, ra, 2, uid, info);
    }
    cb = tmpUid;
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    tmp = (SceKernelVTimerInfo *)&g_threadmanInfo.tmpInfo;
    memset(tmp, 0, sizeof(SceKernelVTimerInfo));
    tmp->size = sizeof(SceKernelVTimerInfo);
    if (cb->name != NULL) {
        strncpy(tmp->name, cb->name, 31);
    }
    tmp->active = vt->active;
    if (vt->active != 0) {
        tmp->base = vt->base;
        u64ToSysClock(&tmp->current, func_0000B634() - sysClockToU64(&vt->base));
    } else {
        u64ToSysClock(&((SceKernelVTimerInfo *)&g_threadmanInfo.tmpInfo)->base, 0);
        tmp->current = vt->base;
    }
    tmp->schedule = vt->schedule;
    tmp->handler = vt->handler;
    tmp->common = vt->common;
    size = info->size;
    if (((SceKernelVTimerInfo *)&g_threadmanInfo.tmpInfo)->size < size) {
        size = ((SceKernelVTimerInfo *)&g_threadmanInfo.tmpInfo)->size;
    }
    memcpy(info, &g_threadmanInfo.tmpInfo, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 func_0000DDDC(SceSysmemUidCB *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->uid;
}

s32 func_0000DE04(void) {
    sceKernelCallUIDObjCommonFunction();
    return 0;
}

s32 func_0000DE24(SceSysmemUidCB *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->uid;
}

s32 func_0000DE4C(void) {
    sceKernelCallUIDObjCommonFunction();
    return 0;
}

s32 func_0000DE6C(SceSysmemUidCB *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->uid;
}

s32 func_0000DE94(void) {
    sceKernelCallUIDObjCommonFunction();
    return 0;
}

s32 func_0000E674(SceSysmemUidCB *arg0, void * arg1) {
    void *temp_v1;

    sceKernelCallUIDObjCommonFunction();
    SceTimer *t = UID_CB_TO_DATA(arg0, (SceSysmemUidCB *)arg1, SceTimer);
    t->unk10 = 0;
    t->prev = t;
    t->next = t;
    return arg0->uid;
}

s32 func_0000DF00(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap) {
    SceThreadQueue *link = UID_CB_TO_DATA(cb, type, SceThreadQueue);
    SceThread *next = link->next;

    next->prev = link->prev;
    link->prev->next = next;
    sceKernelCallUIDObjCommonFunction(cb, type, funcId, ap);
    return 0;
}

s32 func_0000DF3C(void) {
    s32 ok;

    ok = sceKernelCreateUIDtype("Timer", 0x14, D_000154E0, NULL, &g_threadmanInfo.uidTimerType) == 0;
    thtimerAssert(ok, D_00014F2C, "initAlarm", 0x752);
    ok = sceKernelCreateUIDtypeInherit("Timer", "Delay", 0x30, D_00015498, NULL, &g_threadmanInfo.uidDelayType) == 0;
    thtimerAssert(ok, D_00014F2C, "initAlarm", 0x754);
    ok = sceKernelCreateUIDtypeInherit("Timer", "Alarm", 0x30, D_000154B0, NULL, &g_threadmanInfo.uidAlarmType) == 0;
    thtimerAssert(ok, D_00014F2C, "initAlarm", 0x755);
    ok = sceKernelCreateUIDtypeInherit("Timer", "VTimer", 0x30, D_000154C8, NULL, &g_threadmanInfo.uidVTimerType) == 0;
    thtimerAssert(ok, D_00014F2C, "initAlarm", 0x756);
    return 0;
}

s32 sceKernelAllocateKTLS(s32 size, void (*destructor)(void *block, void *arg), void *arg)
{
    void *ra = getRa();
    u32 oldK1;
    s32 intr;
    s32 i;

    if (sceKernelIsIntrContext())
        return 0x80020064;
    oldK1 = shiftK1();
    intr = sceKernelCpuSuspendIntr();
    for (i = 0; i < 16; i++) {
        SceKTLSSlot *slot = &g_threadmanInfo.ktls[i];
        if (slot->used == 0) {
            slot->used = 1;
            slot->size = size;
            slot->destructor = destructor;
            slot->arg = arg;
            slot->count = 0;
            if (g_threadmanInfo.logHandler != NULL)
                g_threadmanInfo.logHandler(0x8C, ra, 4, size, destructor, arg, i);
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return i;
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0x800201C1;
}

s32 sceKernelFreeKTLS(s32 id)
{
    void *ra = getRa();
    u32 oldK1;
    s32 intr;
    SceKTLSSlot *slot;

    if (sceKernelIsIntrContext())
        return 0x80020064;
    if ((u32)id >= 16)
        return 0x800201C0;
    oldK1 = shiftK1Noreorder();
    intr = sceKernelCpuSuspendIntr();
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x8D, ra, 1, id);
    slot = &g_threadmanInfo.ktls[id];
    if (slot->used == 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201C0;
    }
    if (slot->count != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201C2;
    }
    slot->used = 0;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

#if FW_VERSION == 100
s32 sceKernelGetThreadKTLS(s32 id, SceUID thid, s32 mode) {
    SceSysmemUidCB *cb;
    SceThread *thread;
    SceKTLSSlot *slot;
    void *ptr;
    s32 intr;
    u32 oldK1;
    void *ra = getRa();

    if (__builtin_expect(sceKernelIsIntrContext(), 0)) {
        return 0;
    }
    if (__builtin_expect((u32)id >= 16U, 0)) {
        return 0;
    }
    oldK1 = shiftK1Noreorder();
    intr = sceKernelCpuSuspendIntr();
    if (thid == 0) {
        thid = g_threadmanInfo.currentThread->uid;
    }
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &cb) != 0) {
        goto err;
    }
    slot = &g_threadmanInfo.ktls[id];
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (__builtin_expect(slot->used == 0, 0)) {
        goto err;
    }
    ptr = thread->ktls[id];
    if (ptr != NULL) {
        if (g_threadmanInfo.logHandler != NULL) {
            g_threadmanInfo.logHandler(0x8F, ra, 4, id, thid, mode, ptr);
        }
    } else if (mode != 0) {
        ptr = sceKernelAllocHeapMemory(g_threadmanInfo.heapId, slot->size);
        if (g_threadmanInfo.logHandler != NULL) {
            g_threadmanInfo.logHandler(0x8F, ra, 4, id, thid, mode, ptr);
        }
        if (ptr == NULL) {
            goto err;
        }
        memset(ptr, 0, slot->size);
        thread->ktls[id] = ptr;
        slot->count++;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return (s32)ptr;
err:
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/threadman_0087C0", sceKernelGetThreadKTLS);
#endif

void sceKernelGetKTLS(s32 arg0) {
    sceKernelGetThreadKTLS(arg0, 0, 1);
}

s32 func_0000E524(SceThread *thread)
{
    s32 pending = 0;
    s32 i;
    s32 intr;

    for (i = 0; i < 16; i++) {
        void *block = thread->ktls[i];
        SceKTLSSlot *slot;
        if (block == NULL)
            continue;
        slot = &g_threadmanInfo.ktls[i];
        if (slot->destructor != NULL) {
            if (thread != g_threadmanInfo.currentThread) {
                pending = 1;
                continue;
            }
            slot->destructor(block, slot->arg);
        }
        sceKernelFreeHeapMemory(g_threadmanInfo.heapId, block);
        intr = sceKernelCpuSuspendIntr();
        thread->ktls[i] = NULL;
        slot->count--;
        sceKernelCpuResumeIntr(intr);
    }
    return pending;
}

extern const char D_00016930[]; /* "stack:SceThreadmanIdle" */
extern const char D_00015064[]; /* "SceThreadmanCleaner" */
extern const char D_00015078[]; /* "stack:SceThreadmanCleaner" */
extern const char D_00015094[]; /* "SceThreadmanInit" */
extern const char D_000150A8[]; /* "SceThreadmanSysStat" */
extern const char D_000150C8[]; /* "ThreadManInit" */
extern const char D_000150D8[]; /* "CPU Profiler enabled: " */
extern const char D_000150F0[]; /* "Thread Mode\n" */
extern const char D_00015100[]; /* "Global Mode\n" */
void func_0000EE28(void);
void func_0000EE3C(void);
void _sceKernelExitThread(void);
void threadReturnStub(void);

/* ThreadManInit: creates the uid types, the idle and cleaner threads and turns the boot context into
   the "SceThreadmanInit" thread */
s32 module_bootstart(void) {
    SceHeapAllocOpt opt;
    SceSysmemUidCB *uid;
    s32 mpid;
    SceUID blockId;
    SceThread *idle;
    SceThread *cleaner;
    SceThread *thread;
    s32 intr;
    s32 ok;
    s32 i;
    u32 sp;
    u32 gp;

    intr = sceKernelCpuSuspendIntr();
    gp = (u32)getGp();
    sp = getSp();
    memset(&g_threadmanInfo, 0, sizeof(g_threadmanInfo));
    g_threadmanInfo.unk6E4 = getCpuId();
    func_000006A8();
    func_00013C88();
    func_00002614();
    func_000048B0();
    func_000059D4();
    func_000068C0();
    func_000089F0();
    func_00009918();
    func_0000A968();
    func_0000DF3C();
    tmInitQueue(&g_threadmanInfo.sleepingThreads);
    tmInitQueue(&g_threadmanInfo.delayedThreads);
    tmInitQueue(&g_threadmanInfo.suspendedThreads);
    tmInitQueue(&g_threadmanInfo.unk5F4);
    tmInitQueue(&g_threadmanInfo.dormantThreads);
    for (i = 0; i < 128; i++) {
        tmInitQueue(&g_threadmanInfo.readyQueue[i]);
    }
    tmInitQueue(&g_threadmanInfo.unk5CC);
    g_threadmanInfo.deferredDelete.next = NULL;
    g_threadmanInfo.deferredDelete.count = 0;
    g_threadmanInfo.vfpuContext = NULL;
    g_threadmanInfo.vfpuKernelMode = -1;
    g_threadmanInfo.profilerMode = 0;
    if (sceKernelDipsw(0x17) != 0) {
        Kprintf(D_000150D8);
        if (sceKernelDipsw(0x16) != 0) {
            *(volatile u32 *)0xBC000030 |= 0x100;
            g_threadmanInfo.profilerMode = 1;
            Kprintf(D_000150F0);
        } else {
            *(volatile u32 *)0xBC000030 |= 0x300;
            g_threadmanInfo.profilerMode = 2;
            Kprintf(D_00015100);
        }
    }
    g_threadmanInfo.heapId = sceKernelCreateHeap(1, 0x800, 1, "SceThreadmanHeap");
    threadmanAssert(g_threadmanInfo.heapId > 0, D_000150BC, D_000150C8, 0x93);
    ok = sceKernelCreateUID(g_threadmanInfo.uidThreadType, "SceThreadmanIdle", 0, &uid) == 0;
    threadmanAssert(ok, D_000150BC, D_000150C8, 0x97);
    idle = UID_CB_TO_DATA(uid, g_threadmanInfo.uidThreadType, SceThread);
    idle->uid = uid->uid;
    idle->stackSize = 0x800;
    blockId = sceKernelAllocPartitionMemory(1, D_00016930, 1, 0x800, NULL);
    threadmanAssert(blockId > 0, D_000150BC, D_000150C8, 0x9B);
    idle->stack = sceKernelGetBlockHeadAddr(blockId);
    *(SceUID *)idle->stack = idle->uid;
    idle->initPriority = 0x7F;
    idle->currentPriority = 0x7F;
    idle->entry = func_0000EE28;
    idle->status = THREAD_READY;
    idle->attr = 0;
    idle->initAttr = 0;
    idle->gpReg = gp;
    opt.size = 8;
    opt.align = 0x40;
    idle->context = sceKernelAllocHeapMemoryWithOption(g_threadmanInfo.heapId, 0x120, &opt);
    func_00010CFC((u32 *)idle->context);
    idle->context->type = 4;
    idle->context->gpr[30 - 1] = idle->context->gpr[29 - 1] = (u32)idle->stack + idle->stackSize;
    idle->context->gpr[31 - 1] = (u32)threadReturnStub;
    idle->context->gpr[28 - 1] = idle->gpReg;
    idle->context->status = 0x20000003;
    idle->context->epc = (u32)idle->entry;
    g_threadmanInfo.idleThread = idle;
    func_0000F034(idle);
    ok = sceKernelCreateUID(g_threadmanInfo.uidThreadType, D_00015064, 0, &uid) == 0;
    threadmanAssert(ok, D_000150BC, D_000150C8, 0xB9);
    cleaner = UID_CB_TO_DATA(uid, g_threadmanInfo.uidThreadType, SceThread);
    cleaner->uid = uid->uid;
    cleaner->stackSize = 0x800;
    blockId = sceKernelAllocPartitionMemory(1, D_00015078, 1, 0x800, NULL);
    threadmanAssert(blockId > 0, D_000150BC, D_000150C8, 0xBD);
    cleaner->stack = sceKernelGetBlockHeadAddr(blockId);
    *(SceUID *)cleaner->stack = cleaner->uid;
    cleaner->initPriority = 1;
    cleaner->currentPriority = 1;
    cleaner->attr = 0;
    cleaner->initAttr = 0;
    cleaner->status = THREAD_WAITING;
    cleaner->gpReg = gp;
    opt.size = 8;
    opt.align = 0x40;
    cleaner->entry = func_0000EE3C;
    cleaner->context = sceKernelAllocHeapMemoryWithOption(g_threadmanInfo.heapId, 0x120, &opt);
    func_00010CFC((u32 *)cleaner->context);
    cleaner->context->type = 4;
    cleaner->context->gpr[30 - 1] = cleaner->context->gpr[29 - 1] = (u32)cleaner->stack + cleaner->stackSize;
    cleaner->context->gpr[31 - 1] = (u32)threadReturnStub;
    cleaner->context->gpr[28 - 1] = cleaner->gpReg;
    cleaner->context->status = 0x20000002;
    cleaner->context->epc = (u32)cleaner->entry;
    g_threadmanInfo.cleanerThread = cleaner;
    g_threadmanInfo.unk58C = 0;
    ok = sceKernelCreateUID(g_threadmanInfo.uidThreadType, D_00015094, 0, &uid) == 0;
    threadmanAssert(ok, D_000150BC, D_000150C8, 0xDB);
    thread = UID_CB_TO_DATA(uid, g_threadmanInfo.uidThreadType, SceThread);
    thread->uid = uid->uid;
    sceKernelQueryMemoryInfo(sp, &mpid, &blockId);
    thread->stackSize = sceKernelQueryBlockSize(sp);
    thread->stack = sceKernelGetBlockHeadAddr(blockId);
    *(SceUID *)thread->stack = thread->uid;
    thread->currentPriority = 1;
    thread->initPriority = 0x20;
    thread->status = THREAD_RUNNING;
    thread->attr = 0;
    thread->initAttr = 0;
    thread->gpReg = gp;
    opt.size = 8;
    opt.align = 0x40;
    thread->context = sceKernelAllocHeapMemoryWithOption(g_threadmanInfo.heapId, 0x120, &opt);
    func_00010CFC((u32 *)thread->context);
    g_threadmanInfo.nextThread = g_threadmanInfo.currentThread = thread;
    setThreadContextPtr(thread->context);
    setKStackTop(0);
    setSyscallFramePtr(&thread->unk100);
    clearK1();
    RegisterContextHooks(func_000008A0, func_0000F570);
    func_0000AB04();
    sceKernelRegisterIntrHandler(0x41, 0, func_0000ED50, NULL, NULL);
    sceKernelEnableIntr(0x41);
    g_threadmanInfo.unk658 = sceKernelQuerySystemCall(_sceKernelExitThread);
    g_threadmanInfo.unk65C = sceKernelQuerySystemCall(_sceKernelReturnFromCallback);
    g_threadmanInfo.systemStatusFlag = sceKernelCreateEventFlag(D_000150A8, 0x200, 0, NULL);
    threadmanAssert(g_threadmanInfo.systemStatusFlag > 0, D_000150BC, D_000150C8, 0x106);
    sceKernelSetBootCallbackLevel(func_0000ED30, 3, 0);
    sceKernelCpuResumeIntr(intr);
    sceKernelCpuEnableIntr();
    return 0;
}

s32 func_0000ED30(void) {
    sceKernelExitDeleteThread(0);
    return 0;
}

s32 func_0000ED50(void) {
    return -1;
}

s32 sceKernelSetThreadmanLogHandler(SceThreadmanLogHandler handler, SceThreadmanInfo **info) {
    g_threadmanInfo.logHandler = handler;
    if (info != NULL) {
        *info = &g_threadmanInfo;
    }
    return 0;
}

void func_0000ED74(s32 id, s32 nargs, s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 intr = sceKernelCpuSuspendIntr();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0, NULL, nargs + 1, id, a0, a1, a2, a3);
    }
    sceKernelCpuResumeIntr(intr);
}

INCLUDE_ASM("nonmatchings/threadman_0087C0", func_0000EE28);

INCLUDE_RODATA("nonmatchings/threadman_0087C0", D_00016928);

INCLUDE_RODATA("nonmatchings/threadman_0087C0", D_00016930);

INCLUDE_RODATA("nonmatchings/threadman_0087C0", D_00015064);

INCLUDE_RODATA("nonmatchings/threadman_0087C0", D_00015078);

INCLUDE_RODATA("nonmatchings/threadman_0087C0", D_00015094);

INCLUDE_RODATA("nonmatchings/threadman_0087C0", D_000150A8);

INCLUDE_RODATA("nonmatchings/threadman_0087C0", D_000150BC);

INCLUDE_RODATA("nonmatchings/threadman_0087C0", D_000150C8);

INCLUDE_RODATA("nonmatchings/threadman_0087C0", D_000150D8);

INCLUDE_RODATA("nonmatchings/threadman_0087C0", D_000150F0);

INCLUDE_RODATA("nonmatchings/threadman_0087C0", D_00015100);

void func_0000EE3C(void)
{
    SceDeferredDelete *node;
    SceDeferredDelete *done;
    s32 i;
    s32 ret;

    while (1) {
        node = &g_threadmanInfo.deferredDelete;
        do {
            for (i = 0; i < node->count; i++) {
                ret = sceKernelDeleteUID(node->uids[i]);
                if (ret != 0)
                    Kprintf("cleanerthread: UID 0x%x delete failure (error 0x%x)\n", node->uids[i], ret);
            }
            done = node;
            done->count = 0;
            node = node->next;
            done->next = NULL;
            if (done != &g_threadmanInfo.deferredDelete)
                sceKernelFreeHeapMemory(g_threadmanInfo.heapId, done);
        } while (node != NULL);
        g_threadmanInfo.currentThread->status = 4;
        g_threadmanInfo.nextThread = NULL;
        func_000007F4(1, 1);
    }
}

s32 deleteUIDDeferred(SceUID uid)
{
    SceDeferredDelete *node = &g_threadmanInfo.deferredDelete;
    s32 i;

    while (node->count >= 8) {
        for (i = 0; i < node->count; i++) {
            if (node->uids[i] == uid)
                return 0x80020198;
        }
        if (node->next == NULL) {
            node->next = sceKernelAllocHeapMemory(g_threadmanInfo.heapId, sizeof(SceDeferredDelete));
            if (node->next == NULL)
                return 0x80020190;
            node->next->next = NULL;
            node->next->count = 0;
        }
        node = node->next;
    }
    for (i = 0; i < node->count; i++) {
        if (node->uids[i] == uid)
            return 0x80020198;
    }
    node->uids[node->count] = uid;
    node->count++;
    g_threadmanInfo.unk58C = 1;
    g_threadmanInfo.nextThread = NULL;
    return 0;
}

void func_0000F034(SceThread *thread) {
    u32 prio = thread->currentPriority;
    SceThread *queue;

    g_threadmanInfo.readyPriorityMask[prio >> 5] |= 1 << (prio & 0x1F);
    queue = (SceThread *)&g_threadmanInfo.readyQueue[prio];
    thread->prev = queue->prev;
    queue->prev = thread;
    thread->next = queue;
    thread->prev->next = thread;
}

void func_0000F08C(SceThread *thread) {
    u32 prio = thread->currentPriority;
    SceThread *pos = g_threadmanInfo.readyQueue[prio].next;

    thread->prev = pos->prev;
    pos->prev = thread;
    g_threadmanInfo.readyPriorityMask[prio >> 5] |= 1 << (prio & 0x1F);
    thread->next = pos;
    thread->prev->next = thread;
}

void func_0000F0E4(SceThread *thread, u32 prio) {
    SceThread *next = thread->next;
    SceThread *prev = thread->prev;

    if (next == prev) {
        if (next != thread) {
            g_threadmanInfo.readyPriorityMask[prio >> 5] &= ~(1 << (prio & 0x1F));
        }
    }
    next->prev = prev;
    thread->prev->next = next;
}

void func_0000F13C(SceThread *thread, s32 intr) {
    SceThread *cur = g_threadmanInfo.currentThread;

    if (thread->currentPriority < cur->currentPriority && g_threadmanInfo.dispatchDisabled == 0) {
        if (intr != 0) {
            cur->status = THREAD_READY;
            func_0000F08C(cur);
            thread->status = THREAD_RUNNING;
            g_threadmanInfo.nextThread = thread;
        } else {
            thread->status = THREAD_READY;
            func_0000F034(thread);
            g_threadmanInfo.nextThread = NULL;
        }
        func_000007F4(0, intr);
    } else {
        thread->status = THREAD_READY;
        func_0000F034(thread);
    }
}

INCLUDE_ASM("nonmatchings/threadman_0087C0", func_0000F1EC);

s32 func_0000F1EC(void);

/* Picks the thread that runs next; the idle/cleaner thread overrides the ready queues. */
void func_0000F234(void) {
    SceThread *cur = g_threadmanInfo.currentThread;
    SceThread *next;
    s32 prio;
    SceThreadQueue *queue;

    g_threadmanInfo.nextThread = cur;
    if (g_threadmanInfo.unk58C != 0) {
        next = g_threadmanInfo.cleanerThread;
        g_threadmanInfo.unk58C = 0;
        next->status = THREAD_RUNNING;
        g_threadmanInfo.nextThread = next;
        if (cur->status == THREAD_RUNNING) {
            cur->status = THREAD_READY;
            func_0000F08C(cur);
        }
    } else if (cur->status != THREAD_RUNNING) {
        prio = func_0000F1EC();
        if (prio < 0x80) {
            queue = &g_threadmanInfo.readyQueue[prio];
            next = queue->next;
            func_0000F0E4(next, prio);
            next->status = THREAD_RUNNING;
            g_threadmanInfo.nextThread = next;
        } else {
            Kprintf("Panic: not found executable Thread\n");
        }
    } else {
        prio = func_0000F1EC();
        if (prio < 0x80) {
            queue = &g_threadmanInfo.readyQueue[prio];
            if (prio < cur->currentPriority) {
                next = queue->next;
                func_0000F0E4(next, prio);
                next->status = THREAD_RUNNING;
                cur->status = THREAD_READY;
                g_threadmanInfo.nextThread = next;
                func_0000F08C(cur);
            }
        } else {
            Kprintf("Panic: not found ready Thread\n");
        }
    }
}

INCLUDE_RODATA("nonmatchings/threadman_0087C0", D_00016984);

#if FW_VERSION == 100
extern const char D_00016984[];

typedef struct SceThreadLink {
    struct SceThreadLink *next;
    struct SceThreadLink *prev;
} SceThreadLink;

s32 func_0000F378(SceSysmemUidCB *cb) {
    SceThread *th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    SceThreadLink *deadHead;
    SceThreadLink *node = (SceThreadLink *)th;
    s32 i;

    if (g_threadmanInfo.dispatchDisabled != 0) {
        g_threadmanInfo.dispatchDisabled = 0;
        Kprintf("thread_is_dead: Thread dispatch is disabled!\n");
    }
    func_000003F0(cb, 0x800201AC);
    func_00001430(th);
    func_0000233C(th);
    func_0000E524(th);
    func_000022E4(th);

    deadHead = (SceThreadLink *)&g_threadmanInfo.unk5F4;
    node->prev = deadHead->prev;
    node->next = deadHead;
    deadHead->prev = node;
    node->prev->next = node;
    th->exitStatus = 0x800201A2;
    th->status = 0x20;
    g_threadmanInfo.nextThread = NULL;

    Kprintf("Thread \"%s\" (thid=0x%x) is DEAD\n\n", cb->name ? cb->name : D_00016984, th->uid);
    for (i = 0; i < 32; i++) {
        if ((i % 4) == 0) {
            Kprintf("$%02d: ", i);
        }
        Kprintf("0x%08x ", ((u32 *)th->context)[i]);
        if ((i % 4) == 3) {
            Kprintf("\n");
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/threadman_0087C0", func_0000F378);
#endif

void func_0000F50C(SceThread *th, s32 arg1, s32 arg2) {
    s32 var_a2;
    s32 var_a3;

    if (arg1 != 0) {
        var_a2 = (s32)th->kStack;
        var_a3 = th->kStackSize;
    } else {
        var_a2 = (s32)th->stack;
        var_a3 = th->stackSize;
    }
    Kprintf("\nThread (thid=0x%x) stack overflow\n Stack = 0x%x, Stack size = 0x%x, SP = 0x%x\n", th->uid, var_a2, var_a3, arg2);
    func_0000F378((SceSysmemUidCB *)((u8 *)th - (g_threadmanInfo.uidThreadType->size * 4)));
}

/* thread dispatcher: checks the stacks of the thread being left, picks the next one, charges the
   run time and returns the register context to load */
SceThreadContext *func_0000F570(SceThreadContext *ctx) {
    SceThread *thread;
    u32 sp;

    if (g_threadmanInfo.dispatchDisabled != 0) {
        return ctx;
    }
    thread = g_threadmanInfo.currentThread;
    if (thread->profiler != NULL) {
        *thread->profiler = *(SceProfRegs *)0xBC400000;
    }
    if (thread->status != THREAD_KILLED) {
        sp = thread->context->gpr[29 - 1];
        if (*(SceUID *)thread->stack != thread->uid) {
            func_0000F50C(thread, 0, sp);
        }
        if ((s32)thread->attr < 0) {
            if (*(SceUID *)thread->kStack != thread->uid) {
                func_0000F50C(thread, 1, sp);
            }
            if (thread->context->status & 0x18) {
                if (sp < (u32)thread->stack) {
                    func_0000F50C(thread, 0, sp);
                }
            } else if (sp < (u32)thread->kStack) {
                func_0000F50C(thread, 1, sp);
            }
        } else if (sp < (u32)thread->stack) {
            func_0000F50C(thread, 0, sp);
        }
    }
    if (g_threadmanInfo.nextThread == NULL) {
        func_0000F234();
    }
    if (thread != g_threadmanInfo.nextThread) {
        u64 now = func_0000B634();
        u64 clocks = sysClockToU64(&thread->runClocks);

        clocks += now - sysClockToU64(&g_threadmanInfo.lastSwitchTime);
        u64ToSysClock(&g_threadmanInfo.lastSwitchTime, now);
        u64ToSysClock(&thread->runClocks, clocks);
        g_threadmanInfo.threadSwitchCount++;
        (*thread->preemptCount)++;
    } else {
        g_threadmanInfo.unk640++;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(1, NULL, 4, thread->uid, thread->currentPriority, g_threadmanInfo.nextThread->uid, g_threadmanInfo.nextThread->currentPriority);
    }
    thread = g_threadmanInfo.nextThread;
    g_threadmanInfo.currentThread = thread;
    if (thread->profiler != NULL) {
        *(SceProfRegs *)0xBC400000 = *thread->profiler;
        __asm__ __volatile__("sync");
        setProfilerRegs((SceProfRegs *)0xBC400000);
    } else {
        setProfilerRegs(NULL);
    }
    if (thread->context->status & 0x40000000) {
        func_0000F880(thread);
    }
    setThreadContextPtr(thread->context);
    setKStackTop(thread->kStackTop);
    setSyscallFramePtr(&thread->unk100);
    return thread->context;
}

void func_00000C98(void);
void func_00000A74(void *ctx);
void func_00000B88(void *ctx);

/* Switches the VFPU to the context of the thread being scheduled. */
void func_0000F880(SceThread *thread) {
    u32 mode;

    if (g_threadmanInfo.vfpuContext == thread->vfpuContext) {
        return;
    }
    mode = thread->attr >> 31;
    if (g_threadmanInfo.vfpuKernelMode != mode) {
        func_00000C98();
        if (mode != 0) {
            *(volatile u32 *)0xBC000044 &= ~0x20;
        } else {
            *(volatile u32 *)0xBC000044 |= 0x20;
        }
        __asm__ __volatile__("sync");
        g_threadmanInfo.vfpuKernelMode = mode;
    }
    if (g_threadmanInfo.vfpuContext != NULL) {
        func_00000A74(g_threadmanInfo.vfpuContext);
    }
    g_threadmanInfo.vfpuContext = thread->vfpuContext;
    func_00000B88(g_threadmanInfo.vfpuContext);
    g_threadmanInfo.vfpuSwitchCount++;
}

#if FW_VERSION == 100
typedef struct {
    u32 size;
    u32 unk4;
    u32 unk8;
    u32 attr;
} SceMemPartInfo;


typedef struct {
    u32 size;
    SceUID stackMpid;
} SceThreadCreateOpt;

SceUID sceKernelCreateThread(const char *name, void *entry, s32 initPriority, u32 stackSize, u32 attr, SceThreadCreateOpt *option) {
    SceSysmemUidCB *cb;
    s32 intr;
    SceUID uid;
    void *ra;
    u32 oldK1;
    SceThread *th;
    s32 ret;
    SceUID mpid;
    SceUID blockId;
    u32 uidAttr;

    ra = getRa();
    oldK1 = shiftK1Noreorder();

    if (!k1PtrOk(name) || !k1PtrOk(entry) || !k1StaBufOk(option, 8)) {
        setK1(oldK1);
        return 0x800200D3;
    }

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.currentThread->unk44 != 0) {
        setK1(oldK1);
        return 0x80020064;
    }

    if ((attr & 0x0FCFBF00) != 0) {
        setK1(oldK1);
        return 0x80020191;
    }

    if (k1IsUserMode()) {
        attr &= 0x0FFFFFFF;
        attr |= g_threadmanInfo.currentThread->attr & 0xF0000000;
    }

    if ((u32)(initPriority - 1) >= 0x7E) {
        setK1(oldK1);
        return 0x80020193;
    }
    if ((s32)attr < 0) {
        if ((u32)(initPriority - 8) >= 0x70) {
            setK1(oldK1);
            return 0x80020193;
        }
        attr |= 0xFF;
    }

    if (((u32)entry & 3) != 0) {
        setK1(oldK1);
        return 0x80020192;
    }

    if (stackSize < 0x200) {
        setK1(oldK1);
        return 0x80020194;
    }

    memset(&g_threadmanInfo.tmpInfo.buf[0x18], 0, sizeof(SceThreadCreateOpt));
    if (option != NULL) {
        u32 cp = option->size;
        if (cp > sizeof(SceThreadCreateOpt)) {
            cp = sizeof(SceThreadCreateOpt);
        }
        memcpy(&g_threadmanInfo.tmpInfo.buf[0x18], option, cp);
    }

    intr = sceKernelCpuSuspendIntr();
    if (k1IsUserMode()) {
        uidAttr = 0xFF;
    } else {
        uidAttr = attr & 0xFF;
    }
    ret = sceKernelCreateUID(g_threadmanInfo.uidThreadType, name, uidAttr, &cb);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }

    th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    uid = cb->uid;
    th->initPriority = initPriority;
    *(SceThreadCreateOpt **)&th->unkE0[0] = option;
    th->attr = attr;
    th->initAttr = attr;
    th->entry = entry;
    th->gpReg = (u32)getGp();

    strcpy((char *)&g_threadmanInfo.tmpInfo.buf[0x20], "stack:");
    strncpy((char *)&g_threadmanInfo.tmpInfo.buf[0x26], name, 0x19);
    g_threadmanInfo.tmpInfo.buf[0x3F] = '\0';

    stackSize = (stackSize + 0xFF) & ~0xFF;
    mpid = ((SceThreadCreateOpt *)&g_threadmanInfo.tmpInfo.buf[0x18])->stackMpid;
    if (mpid == 0) {
        mpid = ((s32)th->attr < 0) ? 2 : 1;
    }

    ((SceMemPartInfo *)&g_threadmanInfo.tmpInfo.buf[0x00])->size = 0x10;
    ret = sceKernelQueryMemoryPartitionInfo(mpid, &g_threadmanInfo.tmpInfo.buf[0x00]);
    if (ret != 0) {
        threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, __FUNCTION__, 0x371);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }

    if ((s32)th->attr < 0 && (((SceMemPartInfo *)&g_threadmanInfo.tmpInfo.buf[0x00])->attr & 3) != 3) {
        threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, __FUNCTION__, 0x379);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }

    blockId = sceKernelAllocPartitionMemory(mpid, (char *)&g_threadmanInfo.tmpInfo.buf[0x20], 1, stackSize, NULL);
    if (blockId <= 0) {
        threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, __FUNCTION__, 0x381);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020190;
    }

    th->stackSize = stackSize;
    th->stack = sceKernelGetBlockHeadAddr(blockId);

    if ((s32)th->attr < 0) {
        char *kstackName = (char *)&g_threadmanInfo.tmpInfo.buf[0x20];
        strcpy(kstackName, "kstack:");
        strncpy(kstackName + 7, name, 0x18);
        kstackName[0x1F] = '\0';

        blockId = sceKernelAllocPartitionMemory(1, kstackName, 1, 0x800, NULL);
        if (blockId <= 0) {
            threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, __FUNCTION__, 0x391);
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020190;
        }
        th->kStackSize = 0x800;
        th->kStack = sceKernelGetBlockHeadAddr(blockId);

        if (g_threadmanInfo.profilerMode == 1) {
            th->profiler = sceKernelAllocHeapMemory(g_threadmanInfo.heapId, 0x54);
            if (th->profiler == NULL) {
                threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, __FUNCTION__, 0x39D);
                sceKernelCpuResumeIntr(intr);
                setK1(oldK1);
                return 0x80020190;
            }
            memset(th->profiler, 0, 0x54);
        }
    }

    ((SceHeapAllocOpt *)&g_threadmanInfo.tmpInfo.buf[0x10])->size = 8;
    ((SceHeapAllocOpt *)&g_threadmanInfo.tmpInfo.buf[0x10])->align = 0x40;
    th->context = sceKernelAllocHeapMemoryWithOption(g_threadmanInfo.heapId, 0x120, &g_threadmanInfo.tmpInfo.buf[0x10]);
    if (th->context == NULL) {
        threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, __FUNCTION__, 0x3AC);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020190;
    }

    if ((attr & 0x4000) != 0) {
        ((SceHeapAllocOpt *)&g_threadmanInfo.tmpInfo.buf[0x10])->size = 8;
        ((SceHeapAllocOpt *)&g_threadmanInfo.tmpInfo.buf[0x10])->align = 0x40;
        th->vfpuContext = sceKernelAllocHeapMemoryWithOption(g_threadmanInfo.heapId, 0x240, &g_threadmanInfo.tmpInfo.buf[0x10]);
        if (th->vfpuContext == NULL) {
            threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, __FUNCTION__, 0x3B9);
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020190;
        }
    }

    {
        SceThreadLink *dormantHead = (SceThreadLink *)&g_threadmanInfo.dormantThreads;
        SceThreadLink *node = (SceThreadLink *)th;
        node->prev = dormantHead->prev;
        node->next = dormantHead;
        dormantHead->prev = node;
        node->prev->next = node;
    }
    th->exitStatus = 0x800201A2;
    th->status = 0x10;

    sceKernelCpuResumeIntr(intr);

    if ((attr & 0x100000) == 0) {
        memset(th->stack, 0xFF, th->stackSize);
        if ((s32)th->attr < 0) {
            memset(th->kStack, 0xFF, th->kStackSize);
        }
    }

    intr = sceKernelCpuSuspendIntr();
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x10, ra, 2, entry, uid);
    }
    func_00001220(1, th, intr);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return uid;
}
#else
INCLUDE_ASM("nonmatchings/threadman_0087C0", sceKernelCreateThread);
#endif

s32 sceKernelDeleteThread(SceUID thid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.currentThread->unk44 != 0) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (thid == 0) {
        setK1(oldK1);
        return 0x800201A4;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x10)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (thread == g_threadmanInfo.idleThread || thread == g_threadmanInfo.cleanerThread) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    if (thread->status != 0x10 && thread->status != 0x20) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A4;
    }
    if (thread->unk44 != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x11, ra, 1, thid);
    }
    func_00001220(8, thread, intr);
    thread->status = 0;
    thread->next->prev = thread->prev;
    thread->prev->next = thread->next;
    threadmanAssert(sceKernelDeleteUID(thread->uid) == 0, D_000150BC, "sceKernelDeleteThread", 0x420);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

void func_00010CFC(u32 *ctx) {
    s32 i;

    for (i = 0; i < 32; i++)
        ctx[i] = 0xDEADBEEF;
    ctx[26] = 0;
    ctx[27] = 0;
    for (i = 0; i < 32; i++)
        ctx[32 + i] = 0x7F800001;
    ctx[64] = 0xE00;
    ctx[65] = 0xDEADBEEF;
    ctx[66] = 0xDEADBEEF;
    ctx[67] = 0;
    ctx[68] = 0;
    ctx[69] = 0;
    ctx[70] = 0;
}

void func_000102C8(u32 *ctx) {
    s32 i;

    for (i = 0; i < 128; i++)
        ctx[i] = 0x7F800001;
    ctx[0x80] = 0xE4;
    ctx[0x81] = 0xE4;
    ctx[0x82] = 0;
    ctx[0x83] = 0x3F;
    ctx[0x84] = 0;
    ctx[0x88] = 0x3F800001;
    ctx[0x89] = 0x3F800002;
    ctx[0x8A] = 0x3F800004;
    ctx[0x8B] = 0x3F800008;
    ctx[0x8C] = 0x3F800000;
    ctx[0x8D] = 0x3F800000;
    ctx[0x8E] = 0x3F800000;
    ctx[0x8F] = 0x3F800000;
}

#if FW_VERSION == 100
s32 sceKernelStartThread(SceUID thid, SceSize arglen, void *argp) {
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    SceThread *th;
    u32 *sp;
    SceThreadContext *ctx;

    if (!k1DynBufOk(argp, arglen)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (__builtin_expect(sceKernelIsIntrContext() || g_threadmanInfo.currentThread->unk44 != 0, 0)) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (thid == 0) {
        setK1(oldK1);
        return 0x80020197;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (th->status != 0x10) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A4;
    }
    func_000123E0(th);
    if (th->unk44 != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x12, ra, 3, thid, arglen, argp);
    }
    sp = (u32 *)((u8 *)th->stack + (((u32)th->stackSize >> 2) << 2));
    if ((s32)th->attr < 0) {
        sp -= 0x40;
        th->unk8C = (u32)sp;
        memset(sp, 0, 0x40);
    }
    *(u32 *)th->stack = th->uid;
    if ((s32)th->attr < 0) {
        *(u32 *)th->kStack = th->uid;
    }
    memset(th->ktls, 0, sizeof(th->ktls));
    if (argp == NULL || arglen == 0) {
        th->argSize = 0;
        th->argp = NULL;
    } else {
        sp = (u32 *)((u8 *)sp - ((arglen + 15U) & ~15U));
        memcpy(sp, argp, arglen);
        th->argSize = arglen;
        th->argp = sp;
    }
    if ((s32)th->attr < 0) {
        sp -= 0x10;
        sp[0] = ((g_threadmanInfo.unk658 << 6) & 0x03FFFFC0U) | 0x0CU;
        sp[1] = 0;
        sp[2] = 0;
        sp[3] = 0;
        __asm__ volatile("cache 0x1B, 0(%0)" :: "r"(sp));
        __asm__ volatile("cache 0x08, 0(%0)" :: "r"(sp));
    }
    th->attr = th->initAttr;
    th->currentPriority = th->initPriority;
    th->waitType = 0;
    th->waitObj = NULL;
    th->wakeupCount = 0;
    func_00010CFC(th->context);
    ctx = th->context;
    th->stackTop = (u32)sp;
    ctx->type = 4;
    if ((s32)th->attr < 0) {
        u32 ktop = (u32)th->kStack + th->kStackSize;
        th->kStackTop = ktop;
        ctx->gpr[28] = ktop;
    } else {
        th->kStackTop = 0;
        ctx->gpr[28] = (u32)sp;
    }
    ctx->gpr[29] = ctx->gpr[28];
    ctx->gpr[27] = th->gpReg;
    ctx->status = 0x20000003;
    ctx->epc = (u32)func_000110A0;
    th->next->prev = th->prev;
    th->prev->next = th->next;
    th->exitStatus = 0x800201A4;
    func_0000F13C(th, intr);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/threadman_0087C0", sceKernelStartThread);
#endif

void func_000106E4(s32 deleteThread, s32 exitStatus)
{
    SceSysmemUidCB *cb;
    SceThread *thread;
    SceThread *queue;
    s32 intr = sceKernelCpuSuspendIntr();
    thread = g_threadmanInfo.currentThread;
    cb = (SceSysmemUidCB *)((u8 *)thread - g_threadmanInfo.uidThreadType->size * 4);

    if (g_threadmanInfo.dispatchDisabled != 0) {
        g_threadmanInfo.dispatchDisabled = 0;
        Kprintf("doExitDeleteThread: Thread dispatch is disabled!\n");
    }
    if (deleteThread)
        thread->unk44 |= 8;
    func_00001220(4, thread, intr);
    func_0000E524(thread);
    func_000003F0(cb, exitStatus);
    func_000022E4(thread);
    if (thread->unk44 & 8)
        deleteThread = 1;
    if (!deleteThread) {
        queue = (SceThread *)&g_threadmanInfo.dormantThreads;
        thread->status = 0x10;
        thread->prev = queue->prev;
        thread->next = queue;
        queue->prev = thread;
        thread->prev->next = thread;
    } else {
        func_00001220(8, thread, intr);
        thread->status = 0;
        deleteUIDDeferred(thread->uid);
    }
    while (1) {
        g_threadmanInfo.nextThread = NULL;
        func_000007F4(1, 1);
        Kprintf("panic ! Thread DORMANT !\n");
        __asm__ __volatile__(".word 0x0000004D");
    }
}

void _sceKernelExitThread(void) {
    sceKernelExitThread(g_threadmanInfo.currentThread->unk100->unk18);
}

void threadReturnStub(void) {
    register s32 status asm("$2"); /* the thread entry's return value */

    sceKernelExitThread(status);
}

s32 sceKernelExitThread(s32 status) {
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext() || g_threadmanInfo.currentThread->unk44 != 0) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (status < 0) {
        status = 0x800200D2;
    }
    g_threadmanInfo.currentThread->exitStatus = status;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x13, ra, 1, status);
    }
    func_000106E4(0, g_threadmanInfo.currentThread->exitStatus);
}

s32 sceKernelExitDeleteThread(s32 status) {
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext() || g_threadmanInfo.currentThread->unk44 != 0) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (status < 0) {
        status = 0x800200D2;
    }
    g_threadmanInfo.currentThread->exitStatus = status;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x14, ra, 1, status);
    }
    func_000106E4(1, g_threadmanInfo.currentThread->exitStatus);
}

s32 func_000109C4(SceSysmemUidCB *cb, s32 deleteAfter, s32 intr) {
    SceThread *th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    s32 isIntr = sceKernelIsIntrContext();
    s32 ret = 0;

    if (deleteAfter && isIntr) {
        return 0x80020064;
    }
    if (!isIntr) {
        if (g_threadmanInfo.currentThread->unk44 != 0) {
            return 0x80020064;
        }
        if (th == g_threadmanInfo.currentThread) {
            return 0x80020197;
        }
    }
    if (th->status == 0) {
        return 0x80020198;
    }
    if (th->status == 0x10 || th->status == 0x20) {
        if (!deleteAfter) {
            return 0x800201A2;
        }
        func_00001220(8, th, intr);
        th->status = 0;
        th->next->prev = th->prev;
        th->prev->next = th->next;
        threadmanAssert(sceKernelDeleteUID(th->uid) == 0, D_000150BC, "doTerminateDeleteThread", 0x590);
        return 0;
    }
    if (isIntr && th == g_threadmanInfo.currentThread && g_threadmanInfo.dispatchDisabled != 0) {
        g_threadmanInfo.dispatchDisabled = 3;
        return 0;
    }
    if (th->unk44 & 0xC) {
        if (!deleteAfter) {
            return 0x800201A2;
        }
        th->unk44 |= 8;
        return 0;
    }
    th->exitStatus = 0x800201AC;
    if (g_threadmanInfo.dispatchDisabled != 0) {
        g_threadmanInfo.dispatchDisabled = 0;
        Kprintf("doTerminateDeleteThread: Thread dispatch is disabled!\n");
    }
    func_00001430(th);
    func_0000233C(th);
    if (func_0000E524(th) != 0 || func_000014BC(4, th) != 0) {
        SceThreadContext *ctx;
        if (th->status != 1 && th->status != 2) {
            th->next->prev = th->prev;
            th->prev->next = th->next;
            if (th->status == 4 || th->status == 0xC) {
                func_00000474(th);
                if (th->waitObj != NULL) {
                    func_00000524(th->waitObj);
                }
            }
        }
        func_00010CFC((u32 *)th->context);
        ctx = th->context;
        ctx->type = 4;
        ctx->gpr[4 - 1] = 0;
        ctx->gpr[5 - 1] = 0x800201AC;
        if ((s32)th->attr < 0) {
            ctx->gpr[29 - 1] = th->kStackTop;
        } else {
            ctx->gpr[29 - 1] = th->stackTop;
        }
        ctx->gpr[30 - 1] = ctx->gpr[29 - 1];
        ctx->gpr[31 - 1] = (u32)threadReturnStub;
        ctx->gpr[28 - 1] = th->gpReg;
        ctx->status = 0x20000003;
        ctx->epc = (u32)func_000106E4;
        if (th->status != 2) {
            th->status = 2;
            func_0000F034(th);
            g_threadmanInfo.nextThread = NULL;
        }
        if (!isIntr) {
            ret = func_000000B0(cb, 9, 0, NULL, NULL);
            if (ret == (s32)0x800201AC) {
                ret = 0;
            }
        }
    } else {
        SceThread *queue;
        func_000003F0(cb, 0x800201AC);
        func_000022E4(th);
        if (isIntr && th == g_threadmanInfo.currentThread) {
            g_threadmanInfo.nextThread = NULL;
        } else if (th->status == 2) {
            func_0000F0E4(th, th->currentPriority);
        } else {
            th->next->prev = th->prev;
            th->prev->next = th->next;
            if (th->status == 4 || th->status == 0xC) {
                func_00000474(th);
                if (th->waitObj != NULL) {
                    func_00000524(th->waitObj);
                }
            }
        }
        queue = (SceThread *)&g_threadmanInfo.dormantThreads;
        th->status = 0x10;
        th->prev = queue->prev;
        th->next = queue;
        queue->prev = th;
        th->prev->next = th;
    }
    if (deleteAfter) {
        func_00001220(8, th, intr);
        th->status = 0;
        th->next->prev = th->prev;
        th->prev->next = th->next;
        threadmanAssert(sceKernelDeleteUID(th->uid) == 0, D_000150BC, "doTerminateDeleteThread", 0x60F);
    }
    return ret;
}

s32 sceKernelTerminateThread(SceUID thid)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1;

    oldK1 = shiftK1Noreorder();
    if (thid == 0) {
        setK1(oldK1);
        return 0x80020197;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x15, ra, 1, cb->uid);
    ret = func_000109C4(uid, 0, intr);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}

s32 sceKernelTerminateDeleteThread(SceUID thid)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1;

    oldK1 = shiftK1Noreorder();
    if (thid == 0) {
        setK1(oldK1);
        return 0x80020197;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x16, ra, 1, cb->uid);
    ret = func_000109C4(uid, 1, intr);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}

void func_000110A0(void)
{
    SceThread *thread = g_threadmanInfo.currentThread;
    SceThreadContext *ctx;

    func_00001220(2, thread, sceKernelCpuSuspendIntr());
    func_00010CFC(thread->context);
    ctx = thread->context;
    ctx->type = 4;
    ctx->gpr[4 - 1] = thread->argSize;
    ctx->gpr[5 - 1] = (u32)thread->argp;
    ctx->gpr[26 - 1] = thread->unk8C;
    ctx->gpr[30 - 1] = ctx->gpr[29 - 1] = thread->stackTop;
    if ((s32)thread->attr < 0)
        ctx->gpr[31 - 1] = thread->stackTop;
    else
        ctx->gpr[31 - 1] = (u32)threadReturnStub;
    ctx->gpr[28 - 1] = (u32)thread->gpReg;
    if ((s32)thread->attr < 0)
        ctx->status = 0x20000013;
    else
        ctx->status = 0x20000003;
    ctx->epc = (u32)thread->entry;
    if (thread->vfpuContext != NULL) {
        func_000102C8(thread->vfpuContext);
        if (g_threadmanInfo.vfpuContext == thread->vfpuContext)
            g_threadmanInfo.vfpuContext = NULL;
    }
    if (thread->attr & 0x4000) {
        thread->context->status |= 0x40000000;
        func_0000F880(thread);
    }
    ReturnToThread(thread->context);
}

s32 sceKernelSuspendDispatchThread(void) {
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (intr == 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020066;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x17, ra, 0);
    }
    ret = 0;
    if (g_threadmanInfo.dispatchDisabled == 0) {
        g_threadmanInfo.dispatchDisabled = 1;
        ret = 1;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}

#if FW_VERSION == 100
s32 sceKernelResumeDispatchThread(s32 state) {
    SceThread *cur = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    s32 prev;

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (intr == 0) {
        sceKernelCpuResumeIntr(0);
        setK1(oldK1);
        return 0x80020066;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x18, ra, 1, state);
    }
    if (state == 0) {
        if (g_threadmanInfo.dispatchDisabled == 0) {
            g_threadmanInfo.dispatchDisabled = 1;
        }
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0;
    } else {
        prev = g_threadmanInfo.dispatchDisabled;
        g_threadmanInfo.dispatchDisabled = 0;
        switch (prev) {
        case 1:
            g_threadmanInfo.nextThread = NULL;
            func_000007F4(0, intr);
            break;
        case 2:
            cur->status = THREAD_SUSPEND;
            {
                SceThreadQueue *q = &g_threadmanInfo.suspendedThreads;
                cur->prev = q->prev;
                q->prev = cur;
                cur->next = (SceThread *)q;
                cur->prev->next = cur;
            }
            g_threadmanInfo.nextThread = NULL;
            func_000007F4(1, 1);
            break;
        case 3:
            func_000106E4(0, 0x800201AC);
            break;
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/threadman_0087C0", sceKernelResumeDispatchThread);
#endif

#if FW_VERSION == 100
s32 sceKernelChangeCurrentThreadAttr(u32 clearAttr, u32 setAttr) {
    SceThread *cur = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    u32 sr;

    if (sceKernelIsIntrContext()) {
        goto err_intr;
    }
    if (__builtin_expect(g_threadmanInfo.currentThread->unk44 != 0, 0)) {
        goto err_intr;
    }
    if ((clearAttr & ~0x4000U) || (setAttr & ~0x4000U)) {
        setK1(oldK1);
        return 0x80020191;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x19, ra, 2, clearAttr, setAttr);
    }
    intr = sceKernelCpuSuspendIntr();
    cur->attr = (cur->attr & ~clearAttr) | setAttr;
    __asm__ volatile("mfc0 %0, $12" : "=r"(sr));
    if ((cur->attr & 0x4000) && !(sr & 0x40000000)) {
        if (cur->vfpuContext == NULL) {
            u32 opt[2];
            void *vctx;
            opt[0] = 8;
            opt[1] = 64;
            vctx = sceKernelAllocHeapMemoryWithOption(g_threadmanInfo.heapId, 0x240, opt);
            cur->vfpuContext = vctx;
            if (vctx == NULL) {
                cur->attr &= ~0x4000U;
                sceKernelCpuResumeIntr(intr);
                setK1(oldK1);
                return 0x80020190;
            }
            func_000102C8(vctx);
        }
        cur->context->status |= 0x40000000;
        if (cur->unk100 != NULL) {
            *(u32 *)cur->unk100 |= 0x40000000;
        }
        __asm__ volatile("mfc0 %0, $12\n\tor %0, %0, 0x40000000\n\tmtc0 %0, $12" : "=&r"(sr));
        func_0000F880(cur);
    } else if (__builtin_expect(!(cur->attr & 0x4000), 1) && (sr & 0x40000000) != 0) {
        cur->context->status &= ~0x40000000;
        if (cur->unk100 != NULL) {
            *(u32 *)cur->unk100 &= ~0x40000000;
        }
        __asm__ volatile("mfc0 %0, $12\n\tand %0, %0, 0xBFFFFFFF\n\tmtc0 %0, $12" : "=&r"(sr));
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
err_intr:
    setK1(oldK1);
    return 0x80020064;
}
#else
INCLUDE_ASM("nonmatchings/threadman_0087C0", sceKernelChangeCurrentThreadAttr);
#endif

#if FW_VERSION == 100
s32 sceKernelChangeThreadPriority(SceUID thid, s32 priority) {
    SceSysmemUidCB *uid;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    s32 isIntr;
    SceSysmemUidCB *cb;
    SceThread *th;

    intr = sceKernelCpuSuspendIntr();
    isIntr = sceKernelIsIntrContext();
    if (thid == 0) {
        if (isIntr) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020197;
        }
        thid = g_threadmanInfo.currentThread->uid;
    }
    if (__builtin_expect(sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0, 0)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (__builtin_expect(th->status == 0x10 || th->status == 0x20, 0)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A2;
    }
    if (priority == 0) {
        priority = g_threadmanInfo.currentThread->currentPriority;
    }
    if ((s32)th->attr < 0) {
        if (priority < 8 || priority >= 0x78) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020193;
        }
    } else {
        if (priority < 1 || priority >= 0x7F) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020193;
        }
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1A, ra, 2, thid, priority);
    }
    if (th == g_threadmanInfo.currentThread) {
        if (g_threadmanInfo.dispatchDisabled != 0) {
            th->currentPriority = priority;
        } else if (!isIntr) {
            if (priority < func_0000F1EC()) {
                th->currentPriority = priority;
            } else {
                th->currentPriority = priority;
                if (intr != 0) {
                    th->status = 2;
                    func_0000F034(th);
                }
                g_threadmanInfo.nextThread = NULL;
                func_000007F4(0, intr);
            }
        } else {
            th->status = 2;
            th->currentPriority = priority;
            func_0000F034(th);
            g_threadmanInfo.nextThread = NULL;
        }
    } else if (th->status == 2) {
        func_0000F0E4(th, th->currentPriority);
        th->currentPriority = priority;
        if (!isIntr && g_threadmanInfo.dispatchDisabled == 0) {
            func_0000F13C(th, intr);
        } else {
            func_0000F034(th);
            g_threadmanInfo.nextThread = NULL;
        }
    } else {
        th->currentPriority = priority;
        if ((th->status == 4 || th->status == 0xC) && th->waitObj != NULL) {
            SceWaitQ *wq = UID_CB_TO_DATA(th->waitObj, g_threadmanInfo.uidWaitQType, SceWaitQ);
            if (wq->attr & 0x100) {
                th->next->prev = th->prev;
                th->prev->next = th->next;
                func_000001B4(th, th->waitObj);
                if (func_00000524(th->waitObj) != 0 && g_threadmanInfo.dispatchDisabled == 0) {
                    g_threadmanInfo.nextThread = NULL;
                    if (!isIntr) {
                        func_000007F4(0, intr);
                    }
                }
            }
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/threadman_0087C0", sceKernelChangeThreadPriority);
#endif

#if FW_VERSION == 100
s32 sceKernelRotateThreadReadyQueue(s32 priority) {
    SceThread *cur;
    s32 isIntr;
    s32 intr;
    SceThreadQueue *q;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    isIntr = sceKernelIsIntrContext();
    cur = g_threadmanInfo.currentThread;
    if (isIntr && priority == 0) {
        priority = func_0000F1EC();
    }
    if (k1IsUserMode()) {
        if (priority != 0 && (priority < 8 || priority >= 0x78)) {
            goto err_prio;
        }
    } else if ((u32)priority >= 0x7F) {
    err_prio:
        setK1(oldK1);
        return 0x80020193;
    }
    intr = sceKernelCpuSuspendIntr();
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1B, ra, 1, priority);
    }
    if (!isIntr && priority == 0) {
        priority = cur->currentPriority;
    }
    q = &g_threadmanInfo.readyQueue[priority];
    if (q->next == (SceThread *)q) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0;
    }
    if (priority == cur->currentPriority) {
        if (g_threadmanInfo.dispatchDisabled == 0) {
            if (!isIntr) {
                if (intr != 0) {
                    cur->status = THREAD_READY;
                    func_0000F034(cur);
                }
                g_threadmanInfo.nextThread = NULL;
                func_000007F4(0, intr);
            } else {
                cur->status = THREAD_READY;
                func_0000F034(cur);
                g_threadmanInfo.nextThread = NULL;
            }
        }
    } else {
        SceThread *next;
        SceThread *prev;
        cur = g_threadmanInfo.readyQueue[priority].next;
        next = cur->next;
        next->prev = cur->prev;
        prev = cur->prev;
        cur->prev = q->prev;
        q->prev = cur;
        prev->next = next;
        cur->next = (SceThread *)q;
        cur->prev->next = cur;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/threadman_0087C0", sceKernelRotateThreadReadyQueue);
#endif

s32 sceKernelReleaseWaitThread(SceUID thid)
{
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    SceThread *th;
    s32 isIntr;
    s32 intr;
    s32 res;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (thid == 0) {
        setK1(oldK1);
        return 0x80020197;
    }
    isIntr = sceKernelIsIntrContext();
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    res = k1IsUserMode() && !(cb->attr & 2);
    if (res) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (!isIntr && th == g_threadmanInfo.currentThread) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020197;
    }
    if (th->status != 4 && th->status != 12) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A6;
    }
    res = th->waitObj != NULL && k1IsUserMode() && !(th->waitObj->attr & 2);
    if (res) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1C, ra, 1, thid);
    }
    res = func_00000268(th);
    th->waitRet = 0x800201AA;
    if (th->waitObj != NULL) {
        res += func_00000524(th->waitObj);
    }
    if (res != 0) {
        g_threadmanInfo.nextThread = NULL;
        if (!isIntr) {
            func_000007F4(0, intr);
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

SceUID sceKernelGetThreadId(void) {
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1D, ra, 0);
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    setK1(oldK1);
    return thread->uid;
}

s32 sceKernelGetThreadCurrentPriority(void) {
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1E, ra, 1, thread->currentPriority);
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    setK1(oldK1);
    return thread->currentPriority;
}

s32 sceKernelGetThreadExitStatus(SceUID thid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    ret = thread->exitStatus;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1F, ra, 2, thid, ret);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}

s32 sceKernelGetUserLevel(void) {
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x25, ra, 1, (thread->attr >> 28) ^ 8);
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    setK1(oldK1);
    return (thread->attr >> 28) ^ 8;
}

s32 sceKernelIsUserModeThread(void) {
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x26, ra, 1, thread->attr >> 31);
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    setK1(oldK1);
    return thread->attr >> 31;
}

void *sceKernelGetSyscallRA(void) {
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext() || thread->unk100 == NULL) {
        goto fail;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x27, ra, 1, thread->unk100->ra);
    }
    setK1(oldK1);
    return thread->unk100->ra;
fail:
    setK1(oldK1);
    return NULL;
}

s32 sceKernelExtendKernelStack(SceSize size, s32 (*func)(void *), void *arg) {
    SceExtStack ext;
    SceThread *thread = g_threadmanInfo.currentThread;
        void *stack;
    SceUID blockId;
    u32 sp;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode()) {
        setK1(oldK1);
        return 0x800200D1;
    }
    if (isUserPtr(func)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (size < 0x200) {
        setK1(oldK1);
        return 0x80020194;
    }
    size = (size + 0xFF) & ~0xFF;
    blockId = sceKernelAllocPartitionMemory(1, "threadman exstack", 1, size, NULL);
    if (blockId <= 0) {
        setK1(oldK1);
        return 0x80020190;
    }
    stack = sceKernelGetBlockHeadAddr(blockId);
    if (!(thread->attr & 0x100000)) {
        memset(stack, 0xFF, size);
    }
    *(SceUID *)stack = thread->uid;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x28, ra, 2, func, arg);
    }
    intr = sceKernelCpuSuspendIntr();
    ext.next = thread->kStackList;
    thread->kStackList = &ext;
    if ((s32)thread->attr < 0) {
        ext.stack = thread->kStack;
        ext.stackSize = thread->kStackSize;
        thread->kStack = stack;
        thread->kStackSize = size;
    } else {
        ext.stack = thread->stack;
        ext.stackSize = thread->stackSize;
        thread->stack = stack;
        thread->stackSize = size;
    }
    sp = getSp();
    /* run func on the new stack; plain asm statements: an inline helper leaves a debug label that keeps
       the assembler from filling the delay slot of the next call */
    __asm__ __volatile__("move $29, %0" : : "r"((u32)stack + size));
    sceKernelCpuResumeIntr(intr);
    ret = func(arg);
    intr = sceKernelCpuSuspendIntr();
    __asm__ __volatile__("move $29, %0" : : "r"(sp));
    if ((s32)thread->attr < 0) {
        thread->kStack = thread->kStackList->stack;
        thread->kStackSize = thread->kStackList->stackSize;
    } else {
        thread->stack = thread->kStackList->stack;
        thread->stackSize = thread->kStackList->stackSize;
    }
    thread->kStackList = thread->kStackList->next;
    sceKernelCpuResumeIntr(intr);
    if (thread->attr & 0x200000) {
        memset(stack, 0, size);
    }
    sceKernelFreePartitionMemory(blockId);
    setK1(oldK1);
    return ret;
}

#if FW_VERSION == 100
void func_000123E0(SceThread *thread) {
    SceExtStack *ext;
    void *oldStack;
    s32 oldSize;
    s32 mpid;
    s32 mbid;

    while (thread->kStackList != NULL) {
        ext = thread->kStackList;
        if ((s32)thread->attr < 0) {
            oldStack = thread->kStack;
            oldSize = thread->kStackSize;
            thread->kStack = ext->stack;
            thread->kStackSize = ext->stackSize;
        } else {
            oldStack = thread->stack;
            oldSize = thread->stackSize;
            thread->stack = ext->stack;
            thread->stackSize = ext->stackSize;
        }
        thread->kStackList = ext->next;
        if (thread->attr & 0x200000) {
            memset(oldStack, 0, oldSize);
        }
        sceKernelQueryMemoryInfo(oldStack, &mpid, &mbid);
        sceKernelFreePartitionMemory(mbid);
    }
}

s32 func_000124A0(void) {
    s32 rem;
    SceThread *th = g_threadmanInfo.currentThread;

    if ((s32)th->attr >= 0 && th->stack == NULL) {
        return 0;
    }
    if ((s32)g_threadmanInfo.currentThread->attr < 0) {
        rem = (s32)&rem - (s32)g_threadmanInfo.currentThread->kStack;
    } else {
        rem = (s32)&rem - (s32)g_threadmanInfo.currentThread->stack;
    }
    if (rem < 0x40) {
        sceKernelCpuSuspendIntr();
        SaveThreadContext(g_threadmanInfo.currentThread->context);
        func_0000F50C(g_threadmanInfo.currentThread, g_threadmanInfo.currentThread->attr >> 31, ((u32 *)g_threadmanInfo.currentThread->context)[29]);
        func_000007F4(1, 1);
    }
    return rem;
}
#else
INCLUDE_ASM("nonmatchings/threadman_0087C0", func_000123E0);

INCLUDE_ASM("nonmatchings/threadman_0087C0", func_000124A0);
#endif

s32 sceKernelCheckThreadKernelStack(void) {
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x29, ra, 0);
    }
    setK1(oldK1);
    return func_000124A0();
}

s32 sceKernelCheckThreadStack(void)
{
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    u8 *sp;
    s32 size;

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0;
    }
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x20, ra, 0);
    if ((s32)thread->attr >= 0) {
        setK1(oldK1);
        return func_000124A0();
    }
    sp = thread->unk100->sp;
    size = sp - (u8 *)thread->stack;
    if (size < 64) {
        sceKernelCpuSuspendIntr();
        func_0000F50C(thread, 0, (s32)sp);
        func_000007F4(1, 1);
    }
    setK1(oldK1);
    return size;
}

void func_000126C4(SceThread *thread, SceKernelSysClock *out) {
    u64 clocks = sysClockToU64(&thread->runClocks);

    if (g_threadmanInfo.currentThread == thread) {
        clocks += func_0000B634() - sysClockToU64(&g_threadmanInfo.lastSwitchTime);
    }
    u64ToSysClock(out, clocks);
}

s32 sceKernelGetThreadStackFreeSize(SceUID thid)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 intr;
    u32 size;
    u32 *stack;
    u32 i;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (thid == 0)
        thid = g_threadmanInfo.currentThread->uid;
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x21, ra, 1, thid);
    size = thread->stackSize;
    stack = thread->stack;
    sceKernelCpuResumeIntr(intr);
    size /= 4;
    stack += 4;
    for (i = 0; i < size; i++) {
        if (stack[i] != 0xFFFFFFFF)
            break;
    }
    setK1(oldK1);
    return i * 4;
}

s32 sceKernelGetThreadKernelStackFreeSize(SceUID thid)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 intr;
    u32 size;
    u32 *stack;
    u32 i;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (thid == 0)
        thid = g_threadmanInfo.currentThread->uid;
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x2A, ra, 1, thid);
    if ((s32)thread->attr < 0) {
        size = thread->kStackSize;
        stack = thread->kStack;
    } else {
        size = thread->stackSize;
        stack = thread->stack;
    }
    sceKernelCpuResumeIntr(intr);
    stack += 4;
    for (i = 0; i < size / 4; i++) {
        if (stack[i] != 0xFFFFFFFF)
            break;
    }
    setK1(oldK1);
    return i * 4;
}

s32 sceKernelReferThreadStatus(SceUID thid, SceKernelThreadInfo *info)
{
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    SceThread *th;
    SceKernelThreadInfo *tmp;
    const char *name;
    u32 size;
    s32 isIntr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    isIntr = sceKernelIsIntrContext();
    size = k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(SceKernelThreadInfo))) < 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (thid == 0) {
        if (isIntr) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020197;
        }
        thid = g_threadmanInfo.currentThread->uid;
    }
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x22, ra, 2, thid, info);
    name = uid->name;
    tmp = &g_threadmanInfo.tmpInfo.thread;
    memset((s32)tmp, 0, sizeof(SceKernelThreadInfo));
    tmp->size = sizeof(SceKernelThreadInfo);
    if (name != NULL) {
        strncpy(tmp->name, name, 31);
    }
    tmp->attr = th->attr;
    tmp->status = th->status;
    tmp->entry = (SceKernelThreadEntry)th->entry;
    tmp->stack = th->stack;
    tmp->stackSize = th->stackSize;
    tmp->initPriority = th->initPriority;
    tmp->currentPriority = th->currentPriority;
    tmp->gpReg = (void *)th->gpReg;
    if (tmp->status == 4 || tmp->status == 12) {
        tmp->waitType = th->waitType;
        if (th->waitObj != NULL) {
            tmp->waitId = th->waitObj->uid;
        } else {
            tmp->waitId = 0;
        }
    }
    tmp->wakeupCount = th->wakeupCount;
    tmp->exitStatus = th->exitStatus;
    func_000126C4(th, &tmp->runClocks);
    tmp->intrPreemptCount = th->intrPreemptCount;
    tmp->threadPreemptCount = th->threadPreemptCount;
    tmp->releaseCount = th->releaseCount;
    size = info->size;
    if ((&g_threadmanInfo.tmpInfo.thread)->size < size)
        size = (&g_threadmanInfo.tmpInfo.thread)->size;
    memcpy(info, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 sceKernelReferThreadRunStatus(SceUID thid, SceKernelThreadRunStatus *status) {
    SceKernelThreadRunStatus *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 st;
    u32 size;
    s32 ret;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    size = k1IsUserMode() && (s32)((u32)status | ((u32)status + sizeof(SceKernelThreadRunStatus))) < 0;
    if (size) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (thid == 0) {
        thid = g_threadmanInfo.currentThread->uid;
    }
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x23, ra, 2, thid, status);
    }
    tmp = &g_threadmanInfo.tmpInfo.threadRunStatus;
    memset(tmp, 0, sizeof(SceKernelThreadRunStatus));
    tmp->size = sizeof(SceKernelThreadRunStatus);
    st = thread->status;
    tmp->status = st;
    tmp->currentPriority = thread->currentPriority;
    if (st == THREAD_WAITING || st == THREAD_WAITING_SUSPEND) {
        tmp->waitType = thread->waitType;
        if (thread->waitObj != NULL) {
            tmp->waitId = thread->waitObj->uid;
        } else {
            tmp->waitId = 0;
        }
    }
    tmp->wakeupCount = thread->wakeupCount;
    func_000126C4(thread, &tmp->runClocks);
    tmp->intrPreemptCount = thread->intrPreemptCount;
    tmp->threadPreemptCount = thread->threadPreemptCount;
    tmp->releaseCount = thread->releaseCount;
    size = status->size;
    if ((&g_threadmanInfo.tmpInfo.threadRunStatus)->size < size) {
        size = (&g_threadmanInfo.tmpInfo.threadRunStatus)->size;
    }
    memcpy(status, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

void func_00012F3C(SceSysmemUidCB *uid, SceKernelThreadKInfo *info)
{
    SceThread *th = UID_CB_TO_DATA(uid, g_threadmanInfo.uidThreadType, SceThread);

    memset((s32)info, 0, sizeof(SceKernelThreadKInfo));
    info->size = sizeof(SceKernelThreadKInfo);
    if (uid->name != NULL) {
        strncpy(info->name, uid->name, 31);
    }
    info->attr = th->attr;
    info->status = th->status;
    info->entry = th->entry;
    info->stack = th->stack;
    info->stackSize = th->stackSize;
    info->kStack = th->kStack;
    info->kStackSize = th->kStackSize;
    info->gpReg = (void *)th->gpReg;
    info->argSize = th->argSize;
    info->argp = th->argp;
    info->initPriority = th->initPriority;
    info->currentPriority = th->currentPriority;
    if (info->status == 4 || info->status == 12) {
        info->waitType = th->waitType;
        if (th->waitObj != NULL) {
            info->waitId = th->waitObj->uid;
        } else {
            info->waitId = 0;
        }
    }
    info->wakeupCount = th->wakeupCount;
    func_000126C4(th, &info->runClocks);
    info->intrPreemptCount = th->intrPreemptCount;
    info->threadPreemptCount = th->threadPreemptCount;
    info->releaseCount = th->releaseCount;
    info->context = th->context;
    info->vfpuContext = th->vfpuContext;
    if (th->vfpuContext != NULL && g_threadmanInfo.vfpuContext == th->vfpuContext) {
        func_00000A74(th->vfpuContext);
        g_threadmanInfo.vfpuContext = NULL;
    }
    if (th->unk100 == NULL) {
        info->syscallRa = NULL;
    } else {
        info->syscallRa = th->unk100->ra;
    }
    info->profiler = th->profiler;
}

s32 sceKernelReferThreadDebugStatus(SceUID thid, SceSize *info)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceSize *tmp;
    u32 size;
    s32 isIntr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    isIntr = sceKernelIsIntrContext();
    if (k1IsUserMode() && (s32)((u32)info | ((u32)info + 0x84)) < 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (thid == 0) {
        if (isIntr) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020197;
        }
        thid = g_threadmanInfo.currentThread->uid;
    }
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x24, ra, 2, thid, info);
    tmp = (SceSize *)g_threadmanInfo.tmpInfo.buf;
    func_00012F3C(uid, (SceKernelThreadKInfo *)tmp);
    size = *info;
    if (*tmp < size)
        size = *tmp;
    memcpy(info, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 sceKernelGetSystemStatusFlag(void) {
    return g_threadmanInfo.systemStatusFlag;
}

void func_000153A8(SceKernelSystemStatus *status, s32 intr) {
    memset(status, 0, sizeof(SceKernelSystemStatus));
    status->size = sizeof(SceKernelSystemStatus);
    if (sceKernelIsIntrContext()) {
        status->status = 4;
    } else if (intr == 0) {
        status->status = 3;
    } else if (g_threadmanInfo.dispatchDisabled != 0) {
        status->status = 1;
    } else {
        status->status = 0;
    }
    status->idleClocksLow = g_threadmanInfo.idleThread->runClocks.low;
    status->idleClocksHi = g_threadmanInfo.idleThread->runClocks.hi;
    status->threadSwitchCount = g_threadmanInfo.threadSwitchCount;
    status->vfpuSwitchCount = g_threadmanInfo.vfpuSwitchCount;
    status->comesOutOfIdleCount = g_threadmanInfo.idleThread->intrPreemptCount;
}

s32 sceKernelReferSystemStatus(SceKernelSystemStatus *status) {
    void *tmp;
    u32 size;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    if (k1IsUserMode() && (s32)((u32)status | ((u32)status + 0x1C)) < 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x89, ra, 1, status);
    }
    tmp = &g_threadmanInfo.tmpInfo;
    func_000153A8(tmp, intr);
    size = status->size;
    if (g_threadmanInfo.tmpInfo.size < size) {
        size = g_threadmanInfo.tmpInfo.size;
    }
    memcpy(status, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 sceKernelGetThreadmanIdList(s32 type, SceUID *readbuf, s32 readbufsize, s32 *idcount) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceSysmemUidCB *uidType;
    SceThreadQueue *q;
    SceThread *th;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    s32 count;
    s32 total;

    if (!k1DynBufOk(readbuf, readbufsize * sizeof(SceUID)) || !k1StaBufOk(idcount, sizeof(s32))) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }

    intr = sceKernelCpuSuspendIntr();
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x8A, ra, 4, type, readbuf, readbufsize, idcount);
    }

    if ((u32)(type - 1) < 0x3F) {
        switch (type) {
        case 1:
            uidType = g_threadmanInfo.uidThreadType;
            break;
        case 2:
            uidType = g_threadmanInfo.uidSemaType;
            break;
        case 3:
            uidType = g_threadmanInfo.uidEventFlagType;
            break;
        case 4:
            uidType = g_threadmanInfo.uidMbxType;
            break;
        case 5:
            uidType = g_threadmanInfo.uidVplType;
            break;
        case 6:
            uidType = g_threadmanInfo.uidFplType;
            break;
        case 7:
            uidType = g_threadmanInfo.uidMsgPipeType;
            break;
        case 8:
            uidType = g_threadmanInfo.uidCallbackType;
            break;
        case 9:
            uidType = g_threadmanInfo.uidThreadEventHandlerType;
            break;
        case 10:
            uidType = g_threadmanInfo.uidAlarmType;
            break;
        case 11:
            uidType = g_threadmanInfo.uidVTimerType;
            break;
        default:
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x800201BB;
        }

        count = 0;
        total = 0;
        for (uid = uidType->PARENT0; uid != uidType; uid = uid->PARENT0) {
            if (uidType == g_threadmanInfo.uidThreadType) {
                SceThread *t = UID_CB_TO_DATA(uid, uidType, SceThread);
                if (t == g_threadmanInfo.idleThread || t == g_threadmanInfo.cleanerThread) {
                    continue;
                }
            }
            if (!k1IsUserMode() || (u8)uid->attr != 0) {
                if (count < readbufsize) {
                    *readbuf++ = uid->uid;
                    count++;
                }
                total++;
            }
        }
    } else {
        switch (type) {
        case 0x40:
            q = &g_threadmanInfo.sleepingThreads;
            break;
        case 0x41:
            q = &g_threadmanInfo.delayedThreads;
            break;
        case 0x42:
            q = &g_threadmanInfo.suspendedThreads;
            break;
        case 0x43:
            q = &g_threadmanInfo.dormantThreads;
            break;
        default:
            if (sceKernelGetUIDcontrolBlock(type, &uid) != 0) {
                sceKernelCpuResumeIntr(intr);
                setK1(oldK1);
                return 0x800201BB;
            }
            if (!sceKernelIsKindOf(uid, g_threadmanInfo.uidWaitQType)) {
                sceKernelCpuResumeIntr(intr);
                setK1(oldK1);
                return 0x800201BB;
            }
            cb = uid;
            if (k1IsUserMode() && !(cb->attr & 1)) {
                sceKernelCpuResumeIntr(intr);
                setK1(oldK1);
                return 0x800200D1;
            }
            q = &UID_CB_TO_DATA(uid, g_threadmanInfo.uidWaitQType, SceWaitQ)->waitQueue;
            break;
        }

        count = 0;
        total = 0;
        for (th = q->next; th != (SceThread *)q; th = th->next) {
            SceSysmemUidCB *tcb = (SceSysmemUidCB *)((u8 *)th - g_threadmanInfo.uidThreadType->size * 4);
            if (!k1IsUserMode() || (u8)tcb->attr != 0) {
                if (count < readbufsize) {
                    *readbuf++ = th->uid;
                    count++;
                }
                total++;
            }
        }
    }

    sceKernelCpuResumeIntr(intr);
    if (idcount != NULL) {
        *idcount = total;
    }
    setK1(oldK1);
    return count;
}

s32 sceKernelGetThreadmanIdType(SceUID uid_)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    s32 intr;
    s32 ret;
    s32 err;
    void *ra = getRa();
    u32 oldK1;

    oldK1 = shiftK1Noreorder();
    intr = sceKernelCpuSuspendIntr();
    err = 0x800200D2; /* permuter */
    if (sceKernelGetUIDcontrolBlock(uid_, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D2;
    }
    cb = uid;
    if (k1IsUserMode() && (u8)cb->attr == 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return err;
    }
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x8B, ra, 1, uid_);
    if (sceKernelIsKindOf(uid, g_threadmanInfo.uidThreadType))
        ret = 1;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidSemaType))
        ret = 2;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidEventFlagType))
        ret = 3;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidMbxType))
        ret = 4;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidVplType))
        ret = 5;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidFplType))
        ret = 6;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidMsgPipeType))
        ret = 7;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidCallbackType))
        ret = 8;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidThreadEventHandlerType))
        ret = 9;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidAlarmType))
        ret = 10;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidVTimerType))
        ret = 11;
    else
        ret = err;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}

void *sceKernelReferThreadProfiler(void) {
    u32 base = 0x40000000;
    u32 addr = 0xBC400000;

    if (sceKernelIsIntrContext() != 0 || __builtin_expect(g_threadmanInfo.profilerMode != 1, 0)) {
        return NULL;
    }
    if (g_threadmanInfo.currentThread->profiler != NULL) {
        return (void *)__builtin_allegrex_ins(base, addr, 0, 29);
    }
    return NULL;
}

void *sceKernelReferGlobalProfiler(void) {
    void *p;

    if (g_threadmanInfo.profilerMode == 2) {
        p = (void *)__builtin_allegrex_ins(0x40000000, 0xBC400000, 0, 29);
    } else {
        p = NULL;
    }
    return p;
}

s32 func_00013A4C(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap) {
    SceThread *thread;
    SceThreadQueue *q;

    sceKernelCallUIDObjCommonFunction(cb, type, funcId, ap);
    thread = UID_CB_TO_DATA(cb, type, SceThread);
    memset(thread, 0, sizeof(SceThread));
    thread->uid = cb->uid;
    thread->status = 0;
    thread->prev = thread;
    thread->next = thread;
    q = &thread->callbacks;
    q->next = (SceThread *)q;
    q->prev = (SceThread *)q;
    return cb->uid;
}

s32 func_00013AC4(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcid, void *args)
{
    s32 intr = sceKernelCpuSuspendIntr();
    SceThread *th = UID_CB_TO_DATA(cb, type, SceThread);
    s32 ret;
    s32 memInfo;
    SceUID blockId;

    if (th->status != 0) {
        ret = func_000109C4(cb, 1, intr);
        if (ret != 0) {
            sceKernelCpuResumeIntr(intr);
            return ret;
        }
    }
    func_000123E0(th);
    if (th->stack != NULL) {
        if (th->attr & 0x200000) {
            memset((s32)th->stack, 0, th->stackSize);
        }
        sceKernelQueryMemoryInfo((s32)th->stack, &memInfo, &blockId);
        sceKernelFreePartitionMemory(blockId);
    }
    if ((s32)th->attr < 0) {
        if (th->kStack != NULL) {
            if (th->attr & 0x200000) {
                memset((s32)th->kStack, 0, th->kStackSize);
            }
            sceKernelQueryMemoryInfo((s32)th->kStack, &memInfo, &blockId);
            sceKernelFreePartitionMemory(blockId);
        }
        if (th->profiler != NULL) {
            sceKernelFreeHeapMemory(g_threadmanInfo.heapId, th->profiler);
        }
    }
    if (th->context != NULL) {
        sceKernelFreeHeapMemory(g_threadmanInfo.heapId, th->context);
    }
    if (th->vfpuContext != NULL) {
        if (g_threadmanInfo.vfpuContext == th->vfpuContext) {
            g_threadmanInfo.vfpuContext = NULL;
        }
        func_00000C98();
        sceKernelFreeHeapMemory(g_threadmanInfo.heapId, th->vfpuContext);
    }
    sceKernelCpuResumeIntr(intr);
    sceKernelCallUIDObjCommonFunction(cb, type, funcid, args);
    return 0;
}

/* "WaitQ" again: one literal per original object (thsema.c, ...), merged within this file */
const char D_0001536C[] = "WaitQ";

s32 func_00013C88(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_0001536C, "Thread", 0x10C, D_000154F8, NULL, &g_threadmanInfo.uidThreadType) == 0;

    threadmanAssert(ok, D_000150BC, "initThread", 0xCB7);
    return 0;
}
#endif
