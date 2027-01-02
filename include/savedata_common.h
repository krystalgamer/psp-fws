#ifndef SAVEDATA_COMMON_H
#define SAVEDATA_COMMON_H

#include "common.h"

typedef struct SdFileData {
    void *buf;
    u32 bufSize;
    u32 size;
    const char *path;
} SdFileData;

/* SDK SceUtilitySavedataUsedDataSize */
typedef struct SdUsedSize {
    s32 clusters;
    s32 kb;
    char str[8];
    s32 kb32;       /* for a 32 KiB cluster */
    char str32[8];
} SdUsedSize;

/* SDK SceUtilitySavedataMsDataInfo */
typedef struct SdMsData {
    char titleId[0x10];
    char userId[0x14];
    SdUsedSize used;
} SdMsData;

struct SdNewData;
typedef struct SdSaveParam {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[8];
    s32 result;
    u8 pad20[4];
    u8 unk24[0xC];
    s32 mode;
    s32 unk34;
    u32 overwrite;
    u8 titleId[0x10];           /* 0x3C */
    char saveName[0x14];        /* 0x4C */
    s32 unk60;
    char fileName[0x10];        /* 0x64 */
    void *dataBuf;              /* 0x74 */
    u32 dataBufSize;
    u32 dataSize;
    char title[0x80];           /* 0x80: PARAM.SFO texts */
    s32 unk100;
    u8 pad104[0x480];
    SdFileData icon0;
    SdFileData icon1;
    SdFileData pic1;
    SdFileData snd0;
    struct SdNewData *newData;
    s32 focus;                  /* 0x5C8: which entry of the list gets the focus first */
    s32 unk5CC;
    void *msFree;
    SdMsData *msData;
    SdUsedSize *dataUsed;
    u8 pad5DC[0x10];
    u32 unk5EC;
    s32 unk5F0;
    u32 *unk5F4;
    u8 pad5F8[0x428];
#if FW_VERSION == 102
    u8 padA20_102[0x10];
#endif
    s32 unkA20;
    s32 unkA24;
    s32 unkA28;
    s32 unkA2C;
    u8 unkA30;
    u8 padA31[3];
    s32 unkA34;
    s32 unkA38;
    s32 unkA3C;
    s32 unkA40;
    s32 unkA44;
    s32 unkA48;
} SdSaveParam;

typedef struct SdSaveEntry {
    void *vptr;
    char *name;
    u32 nameLen;
    u32 nameCap;
    s32 state;
#if FW_VERSION == 102
    u8 date14[0x10];            /* a paf::DateTime: the directory's modification date */
#endif
    u16 title[0x80];
    s32 titleLen;
    u16 detail[0x400];
    s32 detailLen;
    u16 subTitle[0x80];
    s32 subTitleLen;
    char *iconBuf;
    s32 iconBufSize;
    s32 iconSize;
    s32 unkA2C;
    u8 unkA30;
    u8 padA31[3];
    s32 sfoHandle;
    s32 unkA38;
    s32 unkA3C;
    s32 unkA40;
} SdSaveEntry;

typedef struct SuStateObj {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    u8 pad84[0xB0];
    s32 unk134;
    s32 unk138;
#ifdef __cplusplus
    s32 CompareEntry(struct SuStateObj *p);
#endif
} SuStateObj;

#ifdef __cplusplus
/* base of the background loaders: the job and the list position it works on (names inferred) */
struct SuJobSlot {
    void *vptr;
    struct SuPageCtx *owner;
    s32 state;
    s32 jobId;
    s32 curIndex;
    s32 nextIndex;
};

/* one save of the page's list */
struct SuListItem : public SuJobSlot {
    s32 unk18;
    SdSaveEntry *entry;
};
#endif

typedef struct SuVec {
    void *data;
    s32 count;
    s32 capacity;
} SuVec;

#ifdef __cplusplus
struct SdPreviewLoader : public SuJobSlot {
    s32 unk18;
    void *item;
    void *tex;
    s32 unk24;
    void (*cb28)(void *, void *);
    void Start(struct SuPageCtx *p, void *q, s32 idx);
    s32 CalcDirSize(s32 b, s32 x, s32 c);
    s32 ClearSlot(s32 unused);
    s32 LoadEntries(struct SuEntryTable *t);
    s32 LoadEntries2(struct SuEntryTable *t);
};

/* the panel with the details of a save (names inferred) */
struct SuInfoPanel : public SuJobSlot {
    s32 unk18;
    void *gui;
    void *tex;
    void *movie;                /* the icon movie (0x24) and the sound (0x28) */
    void *sound;
};
#endif

#ifdef __cplusplus
class VStr;
class VWStr;
#endif
/* one save directory of the table */
typedef struct SuEntry34 {
    char name[0x20];
    u8 mtime[0x10];             /* ScePspDateTime */
    const char *origName;       /* the name the application asked for (inferred) */
} SuEntry34;

/* SuPageCtx.table: the save directories found on the memory stick (names inferred) */
typedef struct SuEntryTable {
    void *vptr;
    bool loaded;
    bool ready;
    u8 pad06[2];
    s32 count;
#if FW_VERSION >= 150
    s32 missing;                /* names without a directory (inferred) */
#endif
    SuEntry34 *entries;
    SuEntry34 *items;           /* the entries after the first ones that do not count as saves */
    bool *used;                 /* one "used" flag per entry */
#ifdef __cplusplus
    s32 LoadEntry(s32 a, s32 b);
    s32 LoadSingleEntry(s32 a, s32 b, s32 c);
    s32 ReadEntryName(s32 x, VStr *out);
#if FW_VERSION == 100
    s32 Load(s32 x, s32 n0);
#else
    s32 Load(s32 first, s32 max, s32 (*isCanceled)(s32) = 0, s32 job = 0);
#endif
    s32 Method_8FEC(s32 n);
#endif
} SuEntryTable;

typedef struct SuMemBuf {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
    u8 pad18[8];
    u8 unk20;
    u8 pad21[3];
    u8 unk24;
    u8 pad25[0x13];
    u32 unk38;
} SuMemBuf;


struct SysFile;
/* an open save data directory: its PARAM.SFO and the paths (names inferred) */
typedef struct SuSfoData {
    u8 *data;                   /* the file as read */
    u32 size;
    struct SysFile *sfo;
    char dir[0xE0];             /* 0x0C */
    char name[0xE];             /* 0xEC */
    u16 openFlags;              /* 0xFA */
    u8 padFC[4];
    s32 unk100[1];
#ifdef __cplusplus
    s32 ReadSfo(u8 *buf);
    s32 ReadFile(const char *filename, void *buf, u32 bufSize, s32 a4, s32 a5);
    s32 WriteFile(const char *filename, u8 *buf, u32 bufSize, s32 (*cb)(void *, float), void *cbArg);
    s32 FindEntry(const char *entry);
#endif
} SuSfoData;

/* the texts of a PARAM.SFO (SDK SceUtilitySavedataSystemFileData) */
typedef struct SdSfoParam {
    char title[0x80];
    char savedataTitle[0x80];
    char detail[0x400];
    u8 parentalLevel;
} SdSfoParam;

typedef struct SuStat {
    u8 pad0[8];
    s64 size;
} SuStat;

typedef struct SuIconSlot {
    u8 pad0[6];
    u8 unk6;
    u8 pad7;
} SuIconSlot;

#ifdef __cplusplus
struct SuPageListNode {
    struct SuPageListNode *prev;
    struct SuPageListNode *next;
    void *value;
};

struct SuPageList {
    struct SuPageListNode *head;
    s32 count;
    struct iterator {
        struct SuPageListNode *node;
        iterator(struct SuPageListNode *n) : node(n) {}
        iterator(const iterator &o) : node(o.node) {}
        bool operator!=(const iterator &o) const { return node != o.node; }
        iterator operator++(int) {
            iterator t = *this;
            node = node->next;
            return t;
        }
    };
    iterator begin() { return iterator(head->next); }
    iterator end() { return iterator(head); }
};

#endif
typedef struct SuJobCtx {
    void *vptr;
#ifdef __cplusplus
    struct SuPageCtx *unk04;
#else
    void *unk04;
#endif
    s32 unk08;
#ifdef __cplusplus
    SuPageList list;
#else
    s32 unk0C;
    s32 unk10;
#endif
    struct SuResultMgr *unk14;
    s32 unk18;
    s32 unk1C;
    u8 unk20;
    u8 unk21;
    u8 pad22[2];
    struct SuFlagEntry *unk24;
    s32 unk28;
    s32 unk2C;
    u8 pad30[8];
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    u8 pad48[4];
    s8 unk4C;
    u8 pad4D[3];
    void *unk50;
    s32 unk54;
    void *unk58;
    void *unk5C;
#ifdef __cplusplus
    void Reset(s32 arg1, s32 arg2);
    void ClearItems(s32 arg1);
#endif
} SuJobCtx;

typedef struct SuFlagEntry {
    void *unk00;
    s32 unk04;
    u32 flags;
    s32 unk0C;
    s32 unk10;
} SuFlagEntry;

typedef struct SuBufHdr {
    void *data;
    s32 size;
} SuBufHdr;

typedef struct SuLinkedNode {
    s32 unk0;
    struct SuLinkedNode *next;
} SuLinkedNode;

typedef struct SuDialogFlag {
    u8 pad0[4];
    u8 unk04;
    u8 pad05[7];
    s32 unk0C;                  /* bytes per sector */
    s32 unk10;                  /* free clusters */
    s32 unk14;
    s32 unk18;                  /* sectors per cluster */
    u8 unk1C;
    u8 pad1D[3];
    s32 unk20;
#if FW_VERSION >= 150 && FW_VERSION < 201
    u8 pad24[0xD];
#else
    u8 pad24[5];
#endif
    u8 unk29;
} SuDialogFlag;

typedef struct SuHostWrap {
    u8 pad0[0x54];
#if FW_VERSION >= 102
    u8 pad54_102[4];
#endif
    SdSaveParam *param;
} SuHostWrap;

typedef struct SdNewData {
    u8 pad0[0x10];
    char *title;
} SdNewData;

struct SysFile;
typedef struct SuConfig8 {
    s32 w[8];
} SuConfig8;

typedef struct SuEventArg {
    u8 pad0[8];
    u32 flags;
    s32 code;
} SuEventArg;

typedef struct SuAppCtx {
#if FW_VERSION < 250
    u8 pad0[0x20];
#elif FW_VERSION < 271
    u8 pad0[0x14];
#else
    u8 pad0[0x10];
#endif
    void **pageMgr;
    u8 pad24[0x8];
    s32 widgetMap;
    s32 strMap;
    u8 pad34[0x24];
    s32 state;
} SuAppCtx;

typedef struct SuOptionMenu {
    void *vptr;
    u8 pad04[0x2C];
    s32 unk30;
    u8 isOpen;
} SuOptionMenu;

#ifdef __cplusplus
namespace paf {
class PhWidget;
}
typedef struct SuWidget {
    u8 pad0[0xC];
    s32 unk0C;
    u32 flags10;
    u8 pad14[4];
    s32 unk18;
    u8 pad1C[0x1B0];
    paf::PhWidget *unk1CC;
    s32 unk1D0;
} SuWidget;
#endif

typedef struct SuVt {
    void *fn00;
    void *fn04;
    void *fn08;
    void *fn0C;
    void *fn10;
    void *fn14;
    void *fn18;
    void *fn1C;
    void *fn20;
    void *fn24;
    void *fn28;
    void *fn2C;
    void *fn30;
    u8 pad34[0x10];
    void *fn44;
    u8 pad48[0xC];
    void *fn54;
    void *fn58;
    void *fn5C;
    u8 pad60[0x1C];
    void *fn7C;
    u8 pad80[0x28];
    void *fnA8;
    void *fnAC;
} SuVt;

#ifdef __cplusplus
extern "C++" {
struct SuKeyTable;
struct SuPageCtx;
namespace paf {
class View;
class PhWidget;
class PhXmList;
}
namespace vsh {
class MessageDialog;
}

/* the host's stack of open pages (names inferred) */
struct SuPageRef {
    const char *name;
    s32 unk4;
    s32 unk8;
};
struct SuPageStack {
    SuPageRef *data;
    s32 count;
    s32 capacity;
    SuPageRef &operator[](s32 i) { return data[i]; }
    SuPageRef &back() { return (*this)[count - 1]; }    /* keeps the `count - 1` index unfolded */
};

class SuHost {
public:
    virtual void vslot00();
    virtual void vslot01();
    virtual void vslot02();
    virtual void vslot03();
    virtual void vslot04();
    virtual void vslot14(s32);      /* +0x14 */
    virtual void vslot06();
    virtual void vslot1C();         /* +0x1C */
    virtual paf::View *GetView20(); /* +0x20 */
    virtual paf::View *GetView24(); /* +0x24 */
    virtual paf::View *GetView28(); /* +0x28 */
    virtual paf::View *GetModuleView(); /* +0x2C (name inferred) */
    virtual void vslot30();         /* +0x30 */
    virtual void vslot34();         /* +0x34 */
    virtual void vslot38();         /* +0x38 */
    virtual paf::PhWidget *vslot3C(); /* +0x3C */
    virtual void vslot40();         /* +0x40 */
    virtual void vslot44(const void *); /* +0x44 */
    virtual void vslot48();         /* +0x48 */
    virtual void vslot4C();         /* +0x4C */
    virtual void vslot50();         /* +0x50 */
    virtual void vslot54(const char *, s32); /* +0x54 */
    u8 pad04[0x1C];
    SuPageStack pages;              /* 0x20 */
    u8 pad2C[4];
    s32 mode30;
};

/* one open dialog of the result manager: the timer that polls it, its result and who to tell (names inferred) */
typedef void (*SuDialogCb)(s32 arg, s32 result);
struct SuDialogTimer {
    paf::PhWidget *widget;
    s32 timerId;
    s32 result;
    SuDialogCb cb;
    s32 cbArg;
};
struct SuDialogTimerVec {
    SuDialogTimer *data;
    s32 count;
    s32 capacity;
    SuDialogTimer &operator[](s32 i) { return data[i]; }
    SuDialogTimer &back() { return (*this)[count - 1]; }
};

/* a callback with its two arguments */
struct SuCb12 {
    void (*fn)(void *, void *);
    void *a;
    void *b;
    ~SuCb12() {}
};
struct SuCbVec {
    SuCb12 *data;
    s32 count;
    s32 capacity;
};

extern "C" void *sce_paf_private_malloc2(u32 size);

/* one job of the job manager */
struct SuJobEntry {
    void *job;                  /* Job_Start's handle; the matching code needs a pointer here */
    s32 state;
    void (*cb)(s32, s32);
    s32 cbArg0;
    s32 cbArg1;
};
struct SuJobNode {
    SuJobNode *prev;
    SuJobNode *next;
    SuJobEntry val;
};
struct SuJobIter {
    SuJobNode *p;
    SuJobIter() : p(0) {}
    SuJobIter(SuJobNode *x) : p(x) {}
    ~SuJobIter() {}
    bool operator==(const SuJobIter &o) const { return p == o.p; }
    bool operator!=(const SuJobIter &o) const { return p != o.p; }
    SuJobIter operator++(int) {
        SuJobIter t = *this;
        p = p->next;
        return t;
    }
    SuJobEntry *operator->() const { return &p->val; }
    SuJobEntry &operator*() const { return p->val; }
};
struct SuJobList {
    SuJobNode *head;
    unsigned long count;
    s32 unk8;
    SuJobIter begin() { return SuJobIter(head->next); }
    SuJobIter end() { return SuJobIter(head); }
    SuJobIter begin() const { return SuJobIter(head->next); }
    SuJobIter end() const { return SuJobIter(head); }
    SuJobIter erase(SuJobIter pos);
    static inline SuJobNode *createNode(const SuJobEntry &v) {
        SuJobNode *n = (SuJobNode *) sce_paf_private_malloc2(sizeof(SuJobNode));
        SuJobEntry *p = &n->val;
        if (p != 0) {
            *p = v;
        }
        return n;
    }
};
struct SuJobQueues {
    SuJobList *data;
    s32 count;
    s32 capacity;
    inline s32 size() const { return count; }
    SuJobList &operator[](s32 i) { return data[i]; }
    SuJobList &back() { return (*this)[count - 1]; }
};

/* SuPageCtx.jobMgr: the job lists of the nested pages, and what to call when they are done (names inferred) */
struct SuJobMgr {
    void *vptr;
    struct SuPageCtx *owner;
    SuJobQueues queues;         /* 0x08 */
    u8 pad14[0x14];
    SuCbVec callbacks;          /* 0x28 */
    u8 pad34[4];
    s32 jobId;                  /* 0x38 the job waiting for the lists */
};

/* SuPageCtx.unk14: shows the results (names inferred) */
struct SuResultMgr {
    virtual void GetText(s32 id, s32 result, void *out);    /* the message of a result */
    virtual void GetButtons(s32 result, s32 *out);          /* the dialog's button type */
#if FW_VERSION >= 150
    virtual void vslot08(s32 result);
#endif
    virtual void vslot0C();
    virtual void vslot10();
    virtual void ShowNext();
    SuVec results;              /* 0x04 */
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 unk20;
    bool unk21;
    u8 pad22[2];
    SuDialogTimerVec timers;    /* 0x24 a dialog timer with its result and callback */
    s32 unk30;
    s32 unk34;
    struct SuPageCtx *unk38;
};

/* the page with the save list and its two icon loaders (real class name unknown) */
struct SuListPage {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC(paf::PhWidget *w);
    virtual void v10(paf::PhWidget *w);
    s32 unk04;
    u8 pad08[4];
    SuPageList list;
    u8 pad14[0x10];
    SuDialogTimerVec timers;
    u8 pad30[8];
    SuPageCtx *ctx;
    u8 pad3C[0x14];
    SdPreviewLoader *unk50;
    s32 unk54;
    SuInfoPanel *unk58;
    SuInfoPanel *unk5C;
    u8 pad60[8];
    s32 unk68;                  /* clusters a new entry needs (inferred) */
    SdPreviewLoader *unk6C;
    void AddTimerWidget(paf::PhWidget *w, s32 a3);
    s32 InitNewEntry();
};

/* the confirmation dialog of the page (opened through SuPageCtx.unk2C) */
struct SuAskDialog {
    void *vptr;
    struct SuPageCtx *owner;
#if FW_VERSION >= 103
    s32 unk103_08;
#endif
    s32 kind;                   /* the button set (name inferred) */
    vsh::MessageDialog *dialog;
#if FW_VERSION >= 150
    s32 unk150_14;              /* the button that closed it */
    void (*unk150_18)(s32 answer, struct SuPageCtx *ctx);
    bool unk150_1C;             /* only while a memory stick is inserted */
#endif
    bool unk10;
};

struct SuPageCtx {
    SuVt *vptr;
    paf::View *unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    SuResultMgr *unk14;
    SuJobMgr *jobMgr;
    SuHost *host;
    SuListPage *pageMgr;
    SuDialogFlag *unk24;
    SuEntryTable *table;
    SuAskDialog *unk2C;
    SuKeyTable *keyTable;
    void *unk34;
    paf::PhXmList *list;
    u8 pad3C[0x14];
    u8 unk50;
    u8 unk51;
    bool unk52;
    bool unk53;
#if FW_VERSION >= 102 && FW_VERSION < 250
#if FW_VERSION < 150
    bool unk102_54;
#else
    s32 unk102_54;
#endif
#endif
    SdSaveParam *unk54;
    s32 unk58;
#if FW_VERSION >= 102 && FW_VERSION < 250
    u8 unk102_60;
#else
    void *unk5C;
#endif
#if FW_VERSION >= 150 && FW_VERSION < 250
    s32 unk150_64;
#endif

    s32 RefreshPreview(u8 flag);
    void UpdateSelection();
    s32 Init(s32 arg1, s32 arg2);
    s32 StartJob(s32 arg1, s32 arg2);
#if FW_VERSION >= 102
    s32 UpdateList(s32 job);
    s32 SetupList(s32 job);
#else
    s32 UpdateList();
    s32 SetupList();
#endif
    s32 PopulateList();
    s32 QueuePreview(SdPreviewLoader *obj2);
    s32 HandleJob(s32 job);
    s32 HandleJob7CB4(s32 job);
    s32 HandleJob6CD4(s32 job);
    s32 HandleJob6B8C(s32 job);
#if FW_VERSION >= 102
    s32 DispatchMode(s32 job);
#else
    s32 DispatchMode();
#endif
    s32 DispatchAction(s32 a, s32 b);
    void FormatError(void *view, u32 err, VWStr *out);
    void ShowList(u32 mode);
    void ShowError(s32 err);
};

struct SuPageOwner {
    void **vptr;
    paf::View *view04;
    s32 unk08;
    s32 unk0C;
    SuHost *host10;
    u8 pad14[0x40];
    s32 unk54;
    s32 unk58;
};

struct SuPageWrap {
    void *vptr;
    SuPageOwner *owner;
};

}
#endif

#if defined(__cplusplus) && FW_VERSION >= 102 && FW_VERSION < 201
extern "C" s32 sceIoDevctl(const char *dev, u32 cmd, void *in, s32 inlen, void *out, s32 outlen);

/* is a memory stick inserted? a negative sceIoDevctl result is returned as it is (name inferred) */
static inline s32 MsInserted() {
    s32 state;
    s32 r = sceIoDevctl("mscmhc0:", 0x2025806, 0, 0, &state, 4);
    if (r < 0) {
        return r;
    }
    return state == 1;
}
#endif

#endif /* SAVEDATA_COMMON_H */
