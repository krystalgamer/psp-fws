/* compiler[280,282,303,311,340]: 1.9.2 */
/* cflags[280,282,303,311,340]: -Os */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -Os */
/* cflags: -Os */
#include "common.h"
#include "htmlviewer_ui_decls.h"

#if FW_VERSION == 311
INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_000558E8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", cosf);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", sinf);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", sqrtf);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_311_tail", D_00060460);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_311_tail", D_00060464);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_311_tail", D_00060468);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_311_tail", D_00060780);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_00055EC0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_00056210);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_311_tail", D_00060848);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_311_tail", D_00060854);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_00056334);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_311_tail", D_00060898);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_311_tail", D_000608A4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_00056454);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_311_tail", D_000608F4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_00056C14);

s32 func_00056CE8(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_00056CF0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_00056D04);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_00056DE0);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_311_tail", D_00060930);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_311_tail", D_00060938);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_00056DF4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_00056F0C);

void func_00056F2C(void) {
    func_00057374();
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_00056F48);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", __sfvwrite);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_00057374);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", memchr);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", memmove);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", memset);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_00057878);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_00057DD0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_00057E24);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_00057EB8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_000580DC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_00058150);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_00058168);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", fflush);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", std);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", __sfmoreglue);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", __sfp);

void _cleanup_r(s32 arg0) {
    _fwalk(arg0, (s32) &fflush);
}

void _cleanup(void) {
    _cleanup_r(_impure_ptr);
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", __sinit);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_000585FC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", _malloc_trim_r);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", _fwalk);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", __smakebuf);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", malloc_extend_top);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", _malloc_r);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", memcpy);

void __malloc_lock(void) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    if (D_0006D9D4 == 0) {
        D_0006D9D8 = temp_a0;
    }
    D_0006D9D4 += 1;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", __malloc_unlock);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_00059518);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_000595D0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_000595FC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_0005982C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_000598B4);

void func_0005996C(s32 arg0, s32 arg1) {
    struct Unk_func_0005996C_temp_v0 *temp_v0;

    temp_v0 = func_00059518(arg0, 1);
    temp_v0->unk14 = arg1;
    temp_v0->unk10 = 1;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_000599A0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_00059BB8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_00059E08);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_0005A05C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", _sbrk_r);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", __sread);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", __swrite);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", __sseek);

void __sclose(struct Unk_func_0005A5FC_0 *arg0) {
    _close_r(func_00057374(), arg0->unkE);
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", _write_r);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_0005A694);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", _close_r);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", _fstat_r);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", _lseek_r);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", _read_r);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_0005A8E0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_0005AEB4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_0005AF00);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_0005B278);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_0005B49C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_0005B4D0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_0005B548);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_0005B60C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_0005B63C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_0005B8A4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_311_tail", func_0005B9B8);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_311_tail", D_0006095C);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_311_tail", D_00060960);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_311_tail", D_00060970);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_311_tail", D_00060A88);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_311_tail", D_00060A8C);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_311_tail", D_00060A90);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_311_tail", D_00060A94);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_311_tail", D_00060A98);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_311_tail", D_00060AB0);
#endif
