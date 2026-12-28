#ifndef PAFMINI_PSJS_EXEC_H
#define PAFMINI_PSJS_EXEC_H

static inline void pafmini_psjs_exec_finish(struct PSJSExecQueue *arg0, M2C_UNK (*arg1)(s32, s32, s32, s32)) {
    register s32 a __asm__("$18"); /* stand-in */
    register s32 b __asm__("$19"); /* stand-in */
    register s32 c __asm__("$20"); /* stand-in */
    s32 d;

    sceKernelWaitSema(arg0->sema, 1, 0);
    a = arg0->unk20;
    b = arg0->unk24;
    c = arg0->unk28;
    arg0->unk1C = 0;
    d = arg0->flag18 ^ 1;
    sceKernelSignalSema(arg0->sema, 1);
    if (arg1 != NULL) {
        arg1(a, b, c, d);
    }
}

#endif
