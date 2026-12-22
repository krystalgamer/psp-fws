/* cflags: -O2 -ffunction-sections -fno-gcse */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
void func_0001CEE4(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = ((void *) operator new((unsigned int) (0xC)));
    ((PhotoRawObj *)temp_v0)->unk00.s = arg0;
    ((PhotoRawObj *)temp_v0)->unk04.s = arg1;
    ((PhotoRawObj *)temp_v0)->unk08.s = arg2;
    Job_Start(0, func_0001CF54, temp_v0, -1, -1, (M2C_UNK *) &func_0001D000);
}

// symbol: func_0001CF54

extern "C" s32 func_0001CF54(PhNodeList **job) {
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
#endif
