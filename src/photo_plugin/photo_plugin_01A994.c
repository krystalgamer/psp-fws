/* cflags: -O2 -ffunction-sections -fno-gcse */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
/* the base dtor is out of line in another TU (1C9FC) and inline here */
inline Class_00025008::~Class_00025008() {
}

s32 func_0001CDD4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, (0x40 + LAYOUT_150_M12));
}

// symbol: func_00007000

PhNodeList *PhNodeList::At(u32 i) {
    if (i < Count()) {
        return (PhNodeList *) items.At(i);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/photo_plugin_01A994", func_0001CE30);

void func_0001CEE4(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = ((void *) operator new((unsigned int) (0xC)));
    M2C_FIELD(temp_v0, s32 *, 0) = arg0;
    M2C_FIELD(temp_v0, s32 *, 4) = arg1;
    M2C_FIELD(temp_v0, s32 *, 8) = arg2;
    Job_Start(0, func_0001CF54, temp_v0, -1, -1, (M2C_UNK *) &func_0001D000);
}

// symbol: func_0001CF54
s32 PhCloseChildrenJob(PhNodeList **job) {
    u32 i = 0;

    while (i < (*job)->Count()) {
        s32 r = (*job)->At(i)->Status();

        if (r != 0) {
            return r;
        }
        func_0001A244((PhNotifyNode *) (*job)->At(i));
    }
    return (*job)->Status();
}

void func_0001D000(s32 cancelled, PhJobRec *rec, s32 x, s32 status) {
    if (cancelled == 0) {
        rec->done(status, rec->arg);
        if (status == 0) {
            func_0001A244((PhNotifyNode *) rec->node);
        }
    }
    operator delete(rec);
}

Class_00024EF0::Class_00024EF0(Str_0000389C path, s32 x) : Class_00024F30(path, x) {
}

INCLUDE_ASM("nonmatchings/photo_plugin_01A994", func_0001AEE8);

// symbol: func_0001D580
extern "C" s32 sceIoRmdir(const char *path);
s32 PhRemoveFolder(Class_00024FA8 *f) __asm__("func_0001D580");
/* remove a folder: 0 removed, 1/2 busy, 3 not empty, 4 empty but not removed, <0 error */
s32 PhRemoveFolder(Class_00024FA8 *f) {
    s32 r;

    if (sceIoRmdir(Str_0000389C(f->name2).buf) == 0) {
        return 0;
    }
    r = func_0001CB00();
    if (r > 0) {
        return 2;
    }
    if (r < 0) {
        return r;
    }
    r = func_0001CBF0();
    if (r > 0) {
        return 1;
    }
    if (r < 0) {
        return r;
    }
    r = func_0001CB60();
    if (r > 0) {
        return 2;
    }
    if (r < 0) {
        return r;
    }
    s32 n = func_0001B47C(Str_0000389C(f->name2).buf);
    if (n != 0) {
        return 3;
    }
    return 4;
}

s32 func_0001B47C(const char *path) {
    PhIoDirent d;
    PhIoStat st;
    u8 priv[0x110];
    PhIoDirent *pd = &d;
    s32 n = 0;
    s32 fd;

    d.d_private = priv;
    fd = sceIoDopen(path);
    if (fd >= 0) {
        while (sceIoDread(fd, pd) > 0) {
            st = pd->d_stat;
            if (st.st_mode & 0x2000) {
                n++;
            }
        }
        sceIoDclose(fd);
    }
    return n;
}
#endif
