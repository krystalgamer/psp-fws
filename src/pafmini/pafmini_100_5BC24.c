/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* cflags: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* lang: c++ */
#define PAF_PHEVENT_ARRAY_PARAMS
#define PAF_PHTIMER_FIELDS
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
struct TimerSlot_5BC24 {
    u32 id;
    paf::PhTimer timer;
    void (*cb)(paf::PhHandler *, paf::PhTimer *, u32, void *);
    void *arg;
};
struct TimerList_5BC24 : public PafList<TimerSlot_5BC24> {
    s32 unk8;
    PafListIter<TimerSlot_5BC24> begin() const { return PafListIter<TimerSlot_5BC24>(head->next); }
    PafListIter<TimerSlot_5BC24> end() const { return PafListIter<TimerSlot_5BC24>(head); }
    PafListIter<TimerSlot_5BC24> erase(PafListIter<TimerSlot_5BC24> it);
};
struct TimerHandler_5BC24 : public paf::PhHandler {
    TimerList_5BC24 timers;                  /* 0x1A0 */
    PafListIter<TimerSlot_5BC24> cur;        /* 0x1AC: position of RunTimers(), KillTimerCB() keeps it valid */
    int RunTimers();
};

/* advances all timers, drops the expired ones and calls the handlers (name guessed) */
int TimerHandler_5BC24::RunTimers() {
    if ((this->unk10 >> 16) & 1) {
        return 1;
    }
    if (!this->vIsInherit((const char *) paf::PhWidget::WidgetType())) {
        return -5;
    }
    this->cur = this->timers.end();
    while (this->cur-- != this->timers.begin()) {
        if ((*this->cur).timer.IsExpired()) {
            this->cur = this->timers.erase(this->cur);
        } else {
            TimerSlot_5BC24 &slot = *this->cur;
            slot.timer.Update(1.0f);
            if (slot.cb != 0 && ((slot.id & 0x1000000) || slot.timer.State() == 2)) {
                slot.cb(this, &slot.timer, slot.id, slot.arg);
            }
        }
    }
    this->cur = PafListIter<TimerSlot_5BC24>(0);
    return 0;
}

/* two zero words after the literal: the empty offset/typeinfo header of the vtable that follows */
extern "C" const u32 D_00104510[2] = {0, 0};
#endif
