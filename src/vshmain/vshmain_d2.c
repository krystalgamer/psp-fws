/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* cst[100]: unmerged */
/* cst[102]: unmerged */
/* cst[103]: unmerged */
/* cst[150]: unmerged */
/* cst[151]: unmerged */
/* cst[152]: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "vshmain_decls.h"

/* set or clear both camera-update flags of a widget and apply them */
static inline void SetCameraFlags(paf::PhWidget *w, bool on) {
    w->unk1FE = on ? 1 : 0;
    w->unk1FF = on ? 1 : 0;
    w->UpdateCameras();
}

template <> paf::SurfaceRCPtr<Rc_0000F510> &paf::SurfaceRCPtr<Rc_0000F510>::operator=(Rc_0000F510 *p);

/* the module's instance of the paf smart pointer for paf::MusicResource (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<paf::MusicResource>::AddRef();
template <> paf::MiconRCPtr<paf::MusicResource>::MiconRCPtr(paf::MusicResource *p);

#if FW_VERSION < 201
template <> paf::MiconRCPtr<paf::MusicResource> &paf::MiconRCPtr<paf::MusicResource>::operator=(paf::MusicResource *p);
#endif

/* the module's instance of the paf smart pointer for paf::MovieResource (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<paf::MovieResource>::AddRef();
template <> paf::MiconRCPtr<paf::MovieResource>::MiconRCPtr(paf::MovieResource *p);

#if FW_VERSION < 201
template <> paf::MiconRCPtr<paf::MovieResource> &paf::MiconRCPtr<paf::MovieResource>::operator=(paf::MovieResource *p);
#endif

/* the module's instance of the paf smart pointer for Rc_0000F510 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000F510>::AddRef();
template <> paf::SurfaceRCPtr<Rc_0000F510>::SurfaceRCPtr(Rc_0000F510 *p);

#if FW_VERSION < 201
/* the module's instance of the paf smart pointer for paf::Surface (textures; explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
#endif

#if FW_VERSION < 201
void func_0001ECA8(void) {
    D_000308BC->paf::View::PageClose((char const*) (&D_0002AD58));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AD3C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AD58);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AD68);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AD80);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AD84);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AD9C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002ADBC);
#endif

#if FW_VERSION < 201
extern const u16 D_0002AD80[];
extern const u16 D_0002AD84[];
extern const u16 D_0002AD9C[];
extern const u16 D_0002ADBC[];
extern const u16 D_0002ADD4[];
struct VshDateFmt {
    s32 date;
    s32 time;
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define SYS_DATE_FMT (*(VshDateFmt *) &PRX_ZERO)
extern paf::DateTime D_00020EDC;
extern s32 D_00020EEC, D_00020EF0;
/* show the date and the time when they changed */
extern "C" void func_00014EF0(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    u16 buf[100];
    paf::DateTime now = paf::DateTime::Now();

    if (now.month == D_00020EDC.month && now.day == D_00020EDC.day && now.hour == D_00020EDC.hour && now.minute == D_00020EDC.minute && SYS_DATE_FMT.time == D_00020EEC && SYS_DATE_FMT.date == D_00020EF0) {
        return;
    }
    const u16 *fmt = D_0002AD80;
    switch (SYS_DATE_FMT.time) {
    case 0:
    case 1:
        switch (SYS_DATE_FMT.date) {
        case 0:
            fmt = D_0002ADBC;
            break;
        case 1:
            fmt = D_0002ADD4;
            break;
        }
        break;
    case 2:
        switch (SYS_DATE_FMT.date) {
        case 0:
            fmt = D_0002AD84;
            break;
        case 1:
            fmt = D_0002AD9C;
            break;
        }
        break;
    }
    now.Format((wchar_t *) buf, 100, (const wchar_t *) fmt);
    {
        Str_0000F020 text;
        text = buf;
        w->vfuncB0(&text, 0);
    }
    D_00020EDC = now;
    D_00020EEC = SYS_DATE_FMT.time;
    D_00020EF0 = SYS_DATE_FMT.date;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#define SYS_DATE_FMT (*(VshDateFmt *) &PRX_ZERO)
extern paf::DateTime D_0001DF44;
extern s32 D_0001DF54, D_0001DF58;
/* show the date and the time when they changed */
extern "C" void func_00012430(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    u16 buf[100];
    paf::DateTime now = paf::DateTime::Now();

    if (now.month == D_0001DF44.month && now.day == D_0001DF44.day && now.hour == D_0001DF44.hour && now.minute == D_0001DF44.minute && SYS_DATE_FMT.time == D_0001DF54 && SYS_DATE_FMT.date == D_0001DF58) {
        return;
    }
    const u16 *fmt = D_0002AD80;
    switch (SYS_DATE_FMT.time) {
    case 0:
    case 1:
        switch (SYS_DATE_FMT.date) {
        case 0:
            fmt = D_0002ADBC;
            break;
        case 1:
            fmt = D_0002ADD4;
            break;
        }
        break;
    case 2:
        switch (SYS_DATE_FMT.date) {
        case 0:
            fmt = D_0002AD84;
            break;
        case 1:
            fmt = D_0002AD9C;
            break;
        }
        break;
    }
    now.Format((wchar_t *) buf, 100, (const wchar_t *) fmt);
    {
        Str_0000F020 text;
        text = buf;
        w->vfuncB0(&text, 0);
    }
    D_0001DF44 = now;
    D_0001DF54 = SYS_DATE_FMT.time;
    D_0001DF58 = SYS_DATE_FMT.date;
}
#endif

#if FW_VERSION == 100
void func_000104F4(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    u16 buf[100];
    paf::DateTime now = paf::DateTime::Now();
    const u16 *fmt = D_0002AD80;
    VshDateFmt *df = (VshDateFmt *) &PRX_ZERO;

    switch (df->time) {
    case 0:
    case 1:
        switch (df->date) {
        case 0:
            fmt = D_0002ADBC;
            break;
        case 1:
            fmt = D_0002ADD4;
            break;
        }
        break;
    case 2:
        switch (df->date) {
        case 0:
            fmt = D_0002AD84;
            break;
        case 1:
            fmt = D_0002AD9C;
            break;
        }
        break;
    }
    now.Format((wchar_t *) buf, 100, (const wchar_t *) fmt);
    Str_0000F020 text;
    text = buf;
    w->vfuncB0(&text, 0);
}

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AD3C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AD58);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AD68);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AD80);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AD84);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AD9C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002ADBC);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002ADD4);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002ADF4);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AE04);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/vshmain_d2", D_00018840);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_00018848);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AE14);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AE2C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AE48);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AE90);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AEA8);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AEBC);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AED4);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_00018904);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001892C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001894C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_00018960);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001896C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AEE8);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AF08);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_000189C4);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B010);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B0AC);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B0C4);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B0E0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B104);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B120);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B138);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B158);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B174);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B190);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B1B4);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B1D0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B1F4);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B200);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B20C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B218);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B22C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B240);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_00018CA0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B250);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B268);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B274);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B27C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B2B0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_00018CF4);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B2C4);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B2D0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B2E0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B2F0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B300);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B314);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B328);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B338);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B34C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B360);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_00018DAC);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B370);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B424);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B438);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B448);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B458);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B46C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B484);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B4B0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B4C0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B4D0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B4F8);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B528);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_00018E7C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B534);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_00018EA0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B544);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B558);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B584);
#endif

#if FW_VERSION < 201
#ifdef __cplusplus
extern paf::View *D_000308BC;
#endif
#endif

#if FW_VERSION == 100
void func_0001EE94(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    s32 frame = D_0001AA08;
    float x = (frame / 30) * 0.5f;
    float y = (frame % 30) * 0.033333335f;
    paf::PhWidget *other;

    w->vfunc74(0x17, vec4(x, y, 0.5f, 0.033333335f));
    other = (paf::PhWidget *) D_000308BC->FindWidget(D_0002ADF4);
    if (other != 0) {
        other->vfunc74(0x17, vec4(x, y, 0.5f, 0.033333335f));
    }
    if (++D_0001AA08 >= 60) {
        D_0001AA08 = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0001EE94(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    s32 frame = D_0001AA08;
    float x = (frame / 30) * 0.5f;
    float y = (frame % 30) * 0.033333335f;

    w->vfunc74(0x17, vec4(x, y, 0.5f, 0.033333335f));
    if (D_00020F1C != 0) {
        D_00020F1C->vfunc74(0x17, vec4(x, y, 0.5f, 0.033333335f));
    }
    if (++D_0001AA08 >= 60) {
        D_0001AA08 = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000151CC(float x) {
    if (D_00020F10->unk1FE) {
        D_00020F10->SetPos(vec4(x, 124.0f, 0.0f, 1.0f));
        D_00020F14->SetPos(vec4(x + 7.0f, 122.0f, 0.0f, 1.0f));
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

/* place the first digit pair at `x` if it is shown, then the second one */
void func_000152A0(float x) {
    if (D_00020F08->unk1FE) {
        D_00020F08->SetPos(vec4(x, 124.0f, 0.0f, 1.0f));
        D_00020F0C->SetPos(vec4(x + 7.0f, 122.0f, 0.0f, 1.0f));
        func_000151CC(x - 18.0f);
    } else {
        func_000151CC(x);
    }
}

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00015380(float x) {
    paf::PhWidget *w = D_00020F04;
    w->SetPos(vec4(x, 123.0f, 0.0f, 1.0f));
    vec4 width;
    D_00020F04->vfunc94(0x12, width.x);
    func_000152A0(x - width.x - 5.0f);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0001542C(void) {
    if (D_00020EFC->unk1FE) {
        func_00015380(203.0f);
    } else {
        func_00015380(235.0f);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

void func_0001546C(void) {
    func_0001542C();
}
#endif

#if FW_VERSION < 201
typedef struct DmBattLevels {
    s32 v[4];
} DmBattLevels;
extern const char D_00018840[];
extern const char D_00018848[];
extern u8 D_0001AA0C;
extern const DmBattLevels D_0002AE04;
extern const char D_0002AE14[];
extern const char D_0002AE2C[];

#ifdef __cplusplus
extern paf::View *D_000308BC;
#endif

s32 scePowerGetBatteryLifePercent(void);
s32 scePowerIsBatteryCharging(void);
#endif

#if FW_VERSION == 100
void func_00010714(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    s32 percent;
    s32 charging;
    paf::PhWidget *battery;
    paf::PhWidget *shadow;
    s32 i;

    percent = scePowerGetBatteryLifePercent();
    if (percent < 0) {
        return;
    }
    charging = scePowerIsBatteryCharging();
    if (charging < 0) {
        return;
    }
    battery = (paf::PhWidget *) D_000308BC->FindWidget(D_00018840);
    shadow = (paf::PhWidget *) D_000308BC->FindWidget(D_00018848);
    DmBattLevels levels = D_0002AE04;
    for (i = 0; i < 4; i++) {
        if (percent >= levels.v[i]) {
            f32 y = i * 0.25f;
            battery->vfunc74(0x17, vec4(0.0f, y, 1.0f, 0.25f));
            shadow->vfunc74(0x17, vec4(0.0f, y, 1.0f, 0.25f));
            break;
        }
    }
    if (charging != D_0001AA0C) {
        if ((D_0001AA0C = (charging != 0)) != 0) {
            D_000308BC->PlayAnimSequence(battery, D_0002AE14);
        } else {
            D_000308BC->PlayAnimSequence(battery, D_0002AE2C);
        }
    }
}
#endif

#if FW_VERSION < 201
// symbol: func_0001F5B0
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0001EE94(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    s32 frame = D_0001AA08;
    float x = (frame / 30) * 0.5f;
    float y = (frame % 30) * 0.033333335f;

    w->vfunc74(0x17, vec4(x, y, 0.5f, 0.033333335f));
    if (D_0001DF7C != 0) {
        D_0001DF7C->vfunc74(0x17, vec4(x, y, 0.5f, 0.033333335f));
    }
    if (++D_0001AA08 >= 60) {
        D_0001AA08 = 0;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0001270C(float x) {
    if (D_0001DF70->unk1FE) {
        D_0001DF70->SetPos(vec4(x, 124.0f, 0.0f, 1.0f));
        D_0001DF74->SetPos(vec4(x + 7.0f, 122.0f, 0.0f, 1.0f));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150

/* place the first digit pair at `x` if it is shown, then the second one */
void func_000127E0(float x) {
    if (D_0001DF68->unk1FE) {
        D_0001DF68->SetPos(vec4(x, 124.0f, 0.0f, 1.0f));
        D_0001DF6C->SetPos(vec4(x + 7.0f, 122.0f, 0.0f, 1.0f));
        func_0001270C(x - 18.0f);
    } else {
        func_0001270C(x);
    }
}

#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_000128C0(float x) {
    paf::PhWidget *w = D_0001DF64;
    w->SetPos(vec4(x, 123.0f, 0.0f, 1.0f));
    vec4 width;
    D_0001DF64->vfunc94(0x12, width.x);
    func_000127E0(x - width.x - 5.0f);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_0001296C(void) {
    if (D_0001DF5C->unk1FE) {
        func_000128C0(203.0f);
    } else {
        func_000128C0(235.0f);
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_000129AC(void) {
    func_0001296C();
}
#endif

#if FW_VERSION == 102
extern "C" void func_000129AC(void) {
    func_0001296C();
}

extern "C" s32 scePowerIsBatteryExist(void);
extern bool D_0001DF40, D_0001DF41;
/* show the state of the battery: no battery, charging, and its level */
extern "C" void func_000129C8(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    s32 exist = scePowerIsBatteryExist();
    if (exist < 0) {
        return;
    }
    if (exist != D_0001DF41) {
        D_0001DF41 = exist != 0;
        if (D_0001DF41) {
            D_000308BC->StopAnimSequence(D_0001DF5C);
            SetCameraFlags(D_0001DF5C, true);
            SetCameraFlags(D_0001DF60, true);
        } else {
            D_000308BC->StopAnimSequence(D_0001DF5C);
            SetCameraFlags(D_0001DF5C, false);
            SetCameraFlags(D_0001DF60, false);
        }
        func_0001296C();
    }
    if (!exist) {
        return;
    }
    s32 percent = scePowerGetBatteryLifePercent();
    if (percent < 0) {
        return;
    }
    s32 levels[4] = { 60, 30, 12, 0 };
    for (s32 i = 0; i < 4; i++) {
        if (percent >= levels[i]) {
            f32 y = i * 0.25f;
            D_0001DF5C->vfunc74(0x17, vec4(0.0f, y, 1.0f, 0.25f));
            D_0001DF60->vfunc74(0x17, vec4(0.0f, y, 1.0f, 0.25f));
            break;
        }
    }
    s32 charging = scePowerIsBatteryCharging();
    if (charging < 0) {
        return;
    }
    if (charging != D_0001DF40) {
        D_0001DF40 = charging != 0;
        if (D_0001DF40) {
            D_000308BC->PlayAnimSequence(D_0001DF5C, D_0002AE14);
        } else {
            D_000308BC->PlayAnimSequence(D_0001DF5C, D_0002AE2C);
        }
    }
}
#endif

#if FW_VERSION == 103
extern "C" s32 scePowerIsBatteryExist(void);
extern s32 D_0001E1EC, D_0001E1F0;
/* show the state of the battery: no battery, charging, and its level */
extern "C" void func_00012C18(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    s32 exist = scePowerIsBatteryExist();
    if (exist < 0) {
        return;
    }
    if (exist != D_0001E1F0) {
        D_0001E1F0 = exist;
        if (exist) {
            D_000308BC->StopAnimSequence(D_0001DF5C);
            SetCameraFlags(D_0001DF5C, true);
            SetCameraFlags(D_0001DF60, true);
        } else {
            D_000308BC->StopAnimSequence(D_0001DF5C);
            SetCameraFlags(D_0001DF5C, false);
            SetCameraFlags(D_0001DF60, false);
        }
        func_0001296C();
    }
    if (!exist) {
        return;
    }
    s32 charging = scePowerIsBatteryCharging();
    if (charging < 0) {
        return;
    }
    if (charging != D_0001E1EC) {
        D_0001E1EC = charging;
        if (charging) {
            D_000308BC->PlayAnimSequence(D_0001DF5C, D_0002AE14);
        } else {
            D_000308BC->PlayAnimSequence(D_0001DF5C, D_0002AE2C);
        }
    }
    s32 percent = scePowerGetBatteryLifePercent();
    if (percent < 0) {
        return;
    }
    s32 chargeLevels[4] = { 60, 30, 0, 0 };
    s32 levels[4] = { 60, 30, 12, 0 };
    const s32 *lv = D_0001E1EC ? chargeLevels : levels;
    for (s32 i = 0; i < 4; i++) {
        if (percent >= lv[i]) {
            f32 y = i * 0.25f;
            D_0001DF5C->vfunc74(0x17, vec4(0.0f, y, 1.0f, 0.25f));
            D_0001DF60->vfunc74(0x17, vec4(0.0f, y, 1.0f, 0.25f));
            break;
        }
    }
}

#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AE14);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AE2C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AE48);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AE90);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AEA8);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AEBC);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AED4);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_00018904);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001892C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001894C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_00018960);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001896C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AEE8);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AF08);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_000189C4);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B010);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B0AC);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B0C4);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B0E0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B104);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B120);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B138);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B158);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B174);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B190);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B1B4);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B1D0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B1F4);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B200);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B20C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B218);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B22C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B240);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B250);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_00018CA0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B268);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B274);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B27C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001BC80);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B2B0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B2C4);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B2D0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B2E0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B2F0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B300);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B314);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B328);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B338);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B34C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B360);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_00018DAC);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B370);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B424);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B438);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B448);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B458);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B46C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B484);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001BDEC);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001BDF8);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B4B0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B4C0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B4D0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001BE3C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001BE44);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B4F8);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001BE5C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001BE64);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001BE70);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001BE78);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B528);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_00018E7C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B534);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_00018EA0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B544);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B558);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B584);
#endif

#if FW_VERSION == 103
/* follow the hold switch */
extern "C" void func_00012E9C(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    VmCtrlData pad;
    sceCtrlPeekBufferPositive(&pad, 1);
    s32 hold = (pad.buttons >> 17) & 1;
    if (hold == D_0001E20C) {
        return;
    }
    D_0001E20C = hold;
    if (hold) {
        SetCameraFlags(D_0001DF70, true);
        SetCameraFlags(D_0001DF74, true);
    } else {
        SetCameraFlags(D_0001DF70, false);
        SetCameraFlags(D_0001DF74, false);
    }
    func_0001296C();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 scePowerIsBatteryExist(void);
extern s32 D_00020ED4, D_00020ED8;
/* show the state of the battery: no battery, charging, and its level */
extern "C" void func_00015488(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    s32 exist = scePowerIsBatteryExist();
    if (exist < 0) {
        return;
    }
    if (exist != D_00020ED8) {
        D_00020ED8 = exist;
        if (exist) {
            D_000308BC->StopAnimSequence(D_00020EFC);
            D_00020ED4 = 0;
            SetCameraFlags(D_00020EFC, true);
            SetCameraFlags(D_00020F00, true);
        } else {
            D_000308BC->StopAnimSequence(D_00020EFC);
            D_00020ED4 = 0;
            SetCameraFlags(D_00020EFC, false);
            SetCameraFlags(D_00020F00, false);
        }
        func_0001542C();
    }
    if (!exist) {
        return;
    }
    s32 charging = scePowerIsBatteryCharging();
    if (charging < 0) {
        return;
    }
    if (charging != D_00020ED4) {
        D_00020ED4 = charging;
        if (charging) {
            D_000308BC->PlayAnimSequence(D_00020EFC, D_0002AE14);
        } else {
            D_000308BC->PlayAnimSequence(D_00020EFC, D_0002AE2C);
        }
    }
    s32 percent = scePowerGetBatteryLifePercent();
    if (percent < 0) {
        return;
    }
    s32 chargeLevels[4] = { 60, 30, 0, 0 };
    s32 levels[4] = { 60, 30, 12, 0 };
    const s32 *lv = D_00020ED4 ? chargeLevels : levels;
    for (s32 i = 0; i < 4; i++) {
        if (percent >= lv[i]) {
            f32 y = i * 0.25f;
            D_00020EFC->vfunc74(0x17, vec4(0.0f, y, 1.0f, 0.25f));
            D_00020F00->vfunc74(0x17, vec4(0.0f, y, 1.0f, 0.25f));
            break;
        }
    }
}

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AE14);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AE2C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AE48);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AE90);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AEA8);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AEBC);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AED4);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_00018904);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001892C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001894C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_00018960);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001896C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AEE8);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002AF08);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_000189C4);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B010);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B0AC);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B0C4);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B0E0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B104);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B120);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B138);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B158);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B174);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B190);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B1B4);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B1D0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B1F4);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B200);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B20C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B218);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B22C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B240);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B250);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_00018CA0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B268);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B274);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B27C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001EB04);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B2B0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B2C4);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B2D0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B2E0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B2F0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B300);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B314);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B328);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B338);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B34C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B360);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* follow the hold switch */
extern "C" void func_0001571C(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    VmCtrlData pad;
    sceCtrlPeekBufferPositive(&pad, 1);
    s32 hold = (pad.buttons >> 17) & 1;
    if (hold == D_00020EF4) {
        return;
    }
    D_00020EF4 = hold;
    if (hold) {
        SetCameraFlags(D_00020F10, true);
        SetCameraFlags(D_00020F14, true);
    } else {
        SetCameraFlags(D_00020F10, false);
        SetCameraFlags(D_00020F14, false);
    }
    func_0001542C();
}
#endif

#if FW_VERSION < 201
void func_0001F5B0(void) {
    paf::DateTime now = paf::DateTime::Now();

    D_000308F0 = now.month;
}

struct VmMode {
    VmThemeId mode;
    VmThemeId sub;
};
struct VmSurfPtr {
    paf::Surface *ptr;
#if FW_VERSION == 102 || FW_VERSION == 103
    VmSurfPtr(paf::Surface *p = 0) { func_00010D9C((s32 *)this, (s32)p); }
#elif FW_VERSION >= 150 && FW_VERSION < 201
    VmSurfPtr(paf::Surface *p = 0) { func_00013700((s32 *)this, (s32)p); }
#else
    VmSurfPtr(paf::Surface *p = 0) { func_0000F360((s32 *)this, (s32)p); }
#endif
    ~VmSurfPtr() {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
    }
    VmSurfPtr &operator=(paf::Surface *p) {
        (*(paf::SurfaceRCPtr<paf::Surface> *)this) = p;
        return *this;
    }
};
struct VshJob {
    u8 unk0;
    u8 unk1;
    s32 a;
    s32 b;
    s32 c;
};
struct VmRegDir {
#if FW_VERSION >= 150
    s32 unk0[8];
#else
    s32 unk0[4];
#endif
};
extern "C" {
extern const char D_0002AEBC[], D_0002AED4[];
extern const char D_0002AEE8[], D_0002AF08[];
extern const char D_00018904[], D_0001892C[], D_0001894C[], D_00018960[], D_0001896C[];
s32 sceVshCommonUtil_2ACAD845(VmRegDir *, const char *);
s32 sceVshCommonUtil_28B6AD3B(VmRegDir *, const char *, s32);
s32 sceVshCommonUtil_98E57F6D(VmRegDir *);
}

extern "C" VmMode func_000108E4(const VmMode *m, void (*cb)(s32, s32), s32 arg) {
    VmMode cur = *m;
    VmMode prev = *(VmMode *)&D_0001A9F0;
    *(VmMode *)&D_0001A9F0 = cur;
    if (cur.mode == 0) {
        if (prev.mode != 0 || cur.sub != prev.sub) {
            ((void (*)(void))func_000109A8)();
        }
        if (cb != NULL) {
            cb(0, arg);
        }
    } else {
        if (prev.mode == 1) {
            if (cb != NULL) {
                cb(0, arg);
            }
        } else {
            ((void (*)(s32, s32))func_000111F4)((s32) cb, arg);
        }
    }
    return prev;
}

static inline int vm_screen_w() { return 480; }
static inline int vm_screen_h() { return 272; }

void func_000109A8(s32, s32) {
    VmMode *m = (VmMode *)&D_0001A9F0;
    m->mode = 0;
    func_0001F5B0();
    paf::PhAppear::ShadowRender()->SetStyle(6, 9);
    vec4 color(1.0f, 1.0f, 1.0f, 1.0f);
    func_000114BC(&color.x, &color.y, &color.z, 0);
    paf::PhAppearXmItem::SetDefaultLabelColor(color);
    D_000308B8->PageClose(D_0002AE90);
    D_000308B8->PageOpen(D_0002AEA8, 0, 0);
    D_000308B8->PageOpen(D_0002AE48, 0, 0);
    paf::PhScene *scene = (paf::PhScene *) D_000308B8->PageRoot(D_0002AE48);
    paf::PhCamera *cam = (paf::PhCamera *) scene->GetCamera(0);
    cam->SetPos(vec4(0.0f, 0.0f, 236.0f, 1.0f));
    cam->SetVirtualScreen((float) vm_screen_w(), (float) vm_screen_h(), 236.0f);
    char path[0x100];
    sce_paf_private_snprintf(path, sizeof(path), D_0002AEBC, (D_000308F0 + m->sub - 1) % 12 + 1);
    paf::Image *img = paf::Image::Open(path, 0, (paf::ImageFormat) 0, 0, 0);
    if (img == 0) {
        sce_paf_private_printf(D_00018904);
        return;
    }
    VmSurfPtr surf(0);
    paf::ImageAttr *attr = &img->attr;
    paf::ImageExtent sz;
    paf::ImageExtent ext = attr->size;
    sz = ext;
    paf::ImageBuffer buf = img->ToBuffer(true);
    u16 align = attr->align;
    void *s = ::operator new(0x78);
    ImageMode mode = attr->mode;
    ::new (s) paf::Surface(D_000308B8->unk1B4, sz.w, sz.h, mode, (ImageOrder) 2, false, 1);
    surf = (paf::Surface *) s;
    paf::Surface *sp = surf.ptr;
    ImageOrder order = attr->order;
    s32 stride = (sp->PixelsToBytes(sz.w) + align - 1) / align * align;
    sp->Copy(0, buf.pixels, order, stride);
    paf::PhWidget *pw = (paf::PhWidget *) D_000308B8->FindWidget(D_0002AED4);
    pw->SetTexture(*(paf::SurfaceRCPtr<paf::Surface> *)&surf, 0);
    delete img;
}
#endif

#if FW_VERSION < 201
s32 func_00010CE8(VshJob *job, s32) {
    if (job->unk0) {
        job->a = (s32) paf::Image::Open(D_0002AEE8, 0, (paf::ImageFormat) 0, 0, 0);
    }
    paf::Image *img = (paf::Image *) job->a;
    if (img == 0) {
        sce_paf_private_printf(D_0001892C);
        return (s32) 0x80108101;
    }
    paf::ImageExtent sz;
    paf::ImageExtent ext = img->GetSize();
    sz = ext;
    if ((float) sz.w / 480.0f > (float) sz.h / 272.0f) {
        if (sz.w >= 480) {
            s32 h = sz.h * 480 / sz.w;
            ext.w = 480;
            ext.h = h;
            img->SetExtent(ext, (paf::OpResizeType) 0);
        } else {
            ext.w = sz.w;
            ext.h = sz.h;
            img->SetExtent(ext, (paf::OpResizeType) 0);
        }
    } else {
        if (sz.h >= 272) {
            s32 w = sz.w * 272 / sz.h;
            ext.h = 272;
            ext.w = w;
            img->SetExtent(ext, (paf::OpResizeType) 0);
        } else {
            ext.w = sz.w;
            ext.h = sz.h;
            img->SetExtent(ext, (paf::OpResizeType) 0);
        }
    }
    paf::ImageBuffer buf = img->ToBuffer(true);
    if (!job->unk0) {
        func_00023688(D_0002AEE8, img);
    }
    if (job->unk1) {
        VmRegDir reg;
        sceVshCommonUtil_2ACAD845(&reg, D_0001894C);
        s32 ret = sceVshCommonUtil_28B6AD3B(&reg, D_00018960, 1);
        if (ret != 0) {
            sce_paf_private_printf(D_0001896C, ret);
        }
        sceVshCommonUtil_98E57F6D(&reg);
    }
    return 0;
}
#endif

#if FW_VERSION < 201
void func_00010EDC(s32, VshJob *job, s32, s32 err) {
    paf::Image *img = (paf::Image *) job->a;
    VmSurfPtr surf(0);
    float w, h;

    if (err == 0) {
        paf::ImageAttr *attr = &img->attr;
        paf::ImageExtent sz;
        paf::ImageExtent ext = attr->size;
        sz = ext;
        paf::ImageBuffer buf = img->ToBuffer(true);
        u16 align = attr->align;
        void *s = ::operator new(0x78);
        ImageMode mode = attr->mode;
        ::new (s) paf::Surface(D_000308B8->unk1B4, sz.w, sz.h, mode, (ImageOrder) 1, false, 1);
        surf = (paf::Surface *) s;
        paf::Surface *sp = surf.ptr;
        ImageOrder order = attr->order;
        s32 stride = (sp->PixelsToBytes(sz.w) + align - 1) / align * align;
        sp->Copy(0, buf.pixels, order, stride);
        w = (float) sz.w;
        h = (float) sz.h;
    } else {
        surf = 0;
        w = 0.0f;
        h = 0.0f;
    }
    D_000308B8->PageClose(D_0002AE48);
    D_000308B8->PageClose(D_0002AEA8);
    D_000308B8->PageOpen(D_0002AE90, 0, 0);
    paf::PhWidget *pw = (paf::PhWidget *) D_000308B8->FindWidget(D_0002AF08);
    if (pw != 0) {
        if (surf.ptr != 0) {
            pw->unk1FE = 1;
            pw->unk1FF = 1;
            pw->UpdateCameras();
            pw->SetSize(vec4(w, h, 1.0f, 1.0f));
            pw->SetTexture(*(paf::SurfaceRCPtr<paf::Surface> *)&surf, 0);
        } else {
            pw->unk1FE = 0;
            pw->unk1FF = 0;
            pw->UpdateCameras();
            VmSurfPtr empty(0);
            pw->SetTexture(*(paf::SurfaceRCPtr<paf::Surface> *)&empty, 0);
        }
    }
    if (job->b != 0) {
        ((void (*)(s32, s32)) job->b)(err, job->c);
    }
    if (job->unk0 && job->a != 0) {
        delete (paf::Image *) job->a;
    }
    delete job;
}

/* its callers pass no arguments (the caller leaves a0/a1 as they were) */
void func_000111F4(s32 b, s32 c) {
    VshJob *job;

    D_0001A9F0 = 1;
    func_0001F5B0();
    paf::PhAppear::ShadowRender()->SetStyle(6, 3);
    vec4 color(1.0f, 1.0f, 1.0f, 1.0f);
    func_000114BC(&color.x, &color.y, &color.z, 0);
    paf::PhAppearXmItem::SetDefaultLabelColor(color);
    D_000308B8->PageClose(D_0002AE90);
    job = new VshJob;
    job->unk0 = 1;
    job->b = b;
    job->c = c;
    job->unk1 = 0;
    job->a = 0;
    Job_Start(0, (VmJobFunc) func_00010CE8, (s32) job, -1, -1, (VmJobDoneFunc) func_00010EDC);
}

void func_000112D8(s32 a, s32 b, s32 c) {
    VmThemeJob *job;

    D_0001A9F0 = 1;
    func_0001F5B0();
    paf::PhAppear::ShadowRender()->SetStyle(6, 3);
    vec4 color(1.0f, 1.0f, 1.0f, 1.0f);
    func_000114BC(&color.x, &color.y, &color.z, 0);
    paf::PhAppearXmItem::SetDefaultLabelColor(color);
    D_000308B8->PageClose(D_0002AE90);
    job = new VmThemeJob;
    job->unk1 = 1;
    job->unk4 = a;
    job->unk8 = b;
    job->unkC = c;
    job->unk0 = 0;
    Job_Start(0, func_00010CE8, (s32) job, -1, -1, func_00010EDC);
}

void func_000113C8(f32 *r, f32 *g, f32 *b, s32 idx) {
    VmColorTable t = D_000189C4;

    if (idx == 0) {
        idx = 13;
        if (D_0001A9EC == 0) {
            idx = (D_000308F0 + D_0001A9F4 - 1) % 12 + 1;
        }
    }
    s32 i = idx - 1;
    *r = t.c[i].r;
    *g = t.c[i].g;
    *b = t.c[i].b;
}

void func_000114BC(f32 *r, f32 *g, f32 *b, s32 idx) {
    VmColorTable t = D_0002B010;

    if (idx == 0) {
        idx = 13;
        if (D_0001A9EC == 0) {
            idx = (D_000308F0 + D_0001A9F4 - 1) % 12 + 1;
        }
    }
    s32 i = idx - 1;
    *r = t.c[i].r;
    *g = t.c[i].g;
    *b = t.c[i].b;
}

s32 func_000115B0(void) {
    return D_0001A9F0;
}

struct VmTexSet {
#if FW_VERSION >= 103
    u8 pad[0x64];
#else
    u8 pad[0x60];
#endif
    paf::SurfaceRCPtr<paf::Surface> tex[12];
};
extern "C" char D_0002B0AC[], D_0002B0C4[], D_0002B0E0[], D_0002B104[], D_0002B120[];
extern "C" char D_0002B138[], D_0002B158[], D_0002B174[], D_0002B190[], D_0002B1B4[], D_0002B1D0[];

extern "C" void func_00020578(struct VmTexSet *arg0) {
    if (arg0 != 0) {
        arg0->tex[0] = D_000308B4->GetTexture(D_0002B0AC).ptr;
        arg0->tex[1] = D_000308B4->GetTexture(D_0002B0C4).ptr;
        arg0->tex[2] = D_000308B4->GetTexture(D_0002B0E0).ptr;
        arg0->tex[3] = D_000308B4->GetTexture(D_0002B104).ptr;
        arg0->tex[4] = D_000308B4->GetTexture(D_0002B120).ptr;
        arg0->tex[5] = D_000308B4->GetTexture(D_0002B138).ptr;
        arg0->tex[6] = D_000308B4->GetTexture(D_0002B158).ptr;
        arg0->tex[7] = D_000308B4->GetTexture(D_0002B174).ptr;
        arg0->tex[8] = D_000308B4->GetTexture(D_0002B190).ptr;
        arg0->tex[10] = D_000308B4->GetTexture(D_0002B1B4).ptr;
        arg0->tex[11] = D_000308B4->GetTexture(D_0002B1D0).ptr;
    }
}
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_00011988(VshMainVer150 *arg0) {
    if (arg0 != NULL) {
        arg0->unk90 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unk94 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unk98 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unk9C = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkA0 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B218)));
        arg0->unkA4 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkA8 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unkAC = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkB0 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkB4 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkB8 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkBC = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unkC0 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkC4 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unkC8 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkCC = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkD0 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unkD4 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkD8 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkDC = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unkE0 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkE4 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B20C)));
    }
}
#endif

#if FW_VERSION == 103
void func_00011988(VshMainVer150 *arg0) {
    if (arg0 != NULL) {
        arg0->unk94 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unk98 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unk9C = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkA0 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkA4 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B218)));
        arg0->unkA8 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkAC = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unkB0 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkB4 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkB8 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkBC = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkC0 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unkC4 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkC8 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unkCC = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkD0 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkD4 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unkD8 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkDC = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B20C)));
        arg0->unkE0 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B1F4)));
        arg0->unkE4 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B200)));
        arg0->unkE8 = ((s32) D_000308B4->paf::View::GetSound((char const*) (&D_0002B20C)));
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" u8 D_00020EF9;
extern "C" u8 D_00020EFA;
extern "C" u8 D_00020EFB;
extern "C" s32 D_00020EC4;
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 D_0001DF30;
#endif

#if FW_VERSION < 201
void func_00020B08(u8 show, f32 t) {
    paf::PhWidget *root;

#if FW_VERSION >= 150
    D_00020EF9 = show;
#endif
#if FW_VERSION >= 102
    if (D_000308B8 == 0) {
        return;
    }
#endif
    if (show) {
        root = (paf::PhWidget *) D_000308B8->PageRoot(D_0002AE48);
        if (root != 0) {
            root->ShowFade(t, true, 0);
        }
    } else {
        root = (paf::PhWidget *) D_000308B8->PageRoot(D_0002AE48);
        if (root != 0) {
            root->HideFade(t, true, 0);
        }
    }
}

void func_00020B98(u8 a, f32 f) {
    paf::PhWidget *page;

#if FW_VERSION >= 150
    D_00020EFA = a;
#endif
#if FW_VERSION >= 102
    if (D_000308B8 == 0) {
        return;
    }
#endif
    if (a != 0) {
        page = (paf::PhWidget *) D_000308B8->PageRoot(D_0002AEA8);
        if (page != 0) {
            page->ShowFade(f, true, 0);
        }
        page = (paf::PhWidget *) D_000308B8->PageRoot(D_0002AE90);
        if (page != 0) {
            page->ShowFade(f, true, 0);
        }
    } else {
        page = (paf::PhWidget *) D_000308B8->PageRoot(D_0002AEA8);
        if (page != 0) {
            page->HideFade(f, true, 0);
        }
        page = (paf::PhWidget *) D_000308B8->PageRoot(D_0002AE90);
        if (page != 0) {
            page->HideFade(f, true, 0);
        }
    }
}

void func_00020C5C(u8 a, f32 f) {
    func_00020B08(a, f);
    func_00020B98(a, f);
}

void func_00020DC0(s32 motion, f32 t) {
#if FW_VERSION >= 102
    if (D_000308B8 == 0) {
        return;
    }
#endif
    paf::PhModel *model = (paf::PhModel *) D_000308B8->FindWidget(D_0002B22C);

    if (model != 0) {
        model->SetCurrentMotion(motion, t);
    }
}

void func_00020E2C(u8 show, f32 t) {
#if FW_VERSION >= 150
    D_00020EFB = show;
#endif
#if FW_VERSION >= 102
    if (D_000308BC == 0) {
        return;
    }
#endif
    paf::PhWidget *root = (paf::PhWidget *) D_000308BC->PageRoot(D_0002B240);

    if (root != 0) {
        if (show) {
#if FW_VERSION == 100
            if (++D_0001A9FC == 1) {
#elif FW_VERSION < 150
            if (++D_0001DF30 == 1) {
#else
            if (++D_00020EC4 == 1) {
#endif
                root->ShowFade(t, true, 0);
            }
        } else {
#if FW_VERSION == 100
            if (--D_0001A9FC == 0) {
#elif FW_VERSION < 150
            if (--D_0001DF30 == 0) {
#else
            if (--D_00020EC4 == 0) {
#endif
                root->HideFade(t, true, 0);
            }
        }
    }
}

extern const char D_0002B250[];
extern const char D_0002B268[];
extern const char D_0002B274[];
extern const char D_0002B27C[];
#endif

#if FW_VERSION == 100
void func_00020FC4(const paf::SurfaceRCPtr<paf::Surface> &tex, const u16 *s1, const u16 *s2) {
    paf::PhWidget *icon, *text1, *text2;

    D_000308BC->PageOpen(D_0002AD58, 0, 0);
    icon = (paf::PhWidget *) D_000308BC->FindWidget((const char *) &D_00018CA0);
    text1 = (paf::PhWidget *) D_000308BC->FindWidget(D_0002B250);
    text2 = (paf::PhWidget *) D_000308BC->FindWidget(D_0002B268);
    icon->SetTexture(tex, 0);
    {
        Str_0000F020 s;
        s = s1;
        text1->vfuncB0(&s, 0);
    }
    {
        Str_0000F020 s;
        s = s2;
        text2->vfuncB0(&s, 0);
    }
    if (D_0001AA00 == 0) {
        paf::PhWidget *bg = (paf::PhWidget *) D_000308BC->FindWidget(D_0002B274);
        float r, g, b;
        func_000113C8(&r, &g, &b, 0);
        bg->SetColor(vec4(r, g, b, 1.0f));
        D_000308BC->PlayAnimSequence(bg, D_0002B27C);
        func_00020E2C(0, 100.0f);
    }
    D_0001AA00 = 1;
}

void func_00012010(void) {
    if (D_000308BC->PageRoot(D_0002AD58) != 0) {
        D_000308BC->PlayAnimSequence((paf::PhWidget *) D_000308BC->FindWidget(D_0002B274), D_0002B2B0);
        D_0001AA00 = 0;
        func_00020E2C(1, 100.0f);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_0001418C(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    vec4 size;
    w->vfunc94(0x12, size.x);
    paf::PhWidget *text = D_000308BC->FindWidget(D_0002B250);
    if (text != 0) {
        float x = 470.0f - size.x - 20.0f;
        if (x < 0.0f) {
            x = 0.0f;
        }
        text->vfunc58(vec4(x, size.y, 1.0f, 1.0f));
        text->KillTimerCB(0x1000004);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_0001418C(paf::PhWidget *w, paf::PhEvent *ev, void *arg);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00020FC4(const paf::SurfaceRCPtr<paf::Surface> &tex, const u16 *s1, const u16 *s2) {
    paf::PhWidget *icon, *text1, *text2;

    D_000308BC->PageOpen(D_0002AD58, 0, 0);
    icon = (paf::PhWidget *) D_000308BC->FindWidget((const char *) &D_00018CA0);
    text1 = (paf::PhWidget *) D_000308BC->FindWidget(D_0002B250);
    text2 = (paf::PhWidget *) D_000308BC->FindWidget(D_0002B268);
    text2->SetCallBack(0x2000C, func_0001418C, 0);
    icon->SetTexture(tex, 0);
    {
        Str_0000F020 s;
        s = s1;
        text1->vfuncB0(&s, 0);
    }
    {
        Str_0000F020 s;
        s = s2;
        text2->vfuncB0(&s, 0);
    }
    if (D_0001AA00 == 0) {
        paf::PhWidget *bg = (paf::PhWidget *) D_000308BC->FindWidget(D_0002B274);
        float r, g, b;
        func_000113C8(&r, &g, &b, 0);
        bg->SetColor(vec4(r, g, b, 1.0f));
        D_000308BC->PlayAnimSequence(bg, D_0002B27C);
        func_00020E2C(0, 100.0f);
    }
    D_0001AA00 = 1;
}

extern "C" const char D_0001BC80[], D_0002B2B0[], D_0002B274[];
/* slide the info bar in or out */
extern "C" void func_00014450(bool on) {
    if (D_000308BC->PageRoot(D_0002AD58) == 0) {
        return;
    }
    paf::PhWidget *bar = D_000308BC->FindWidget(D_0002B274);
    if (on) {
        D_000308BC->PlayAnimSequence(bar, D_0001BC80);
    } else {
        D_000308BC->PlayAnimSequence(bar, D_0002B2B0);
    }
    D_0001AA00 = 0;
    func_00020E2C(1, 100.0f);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* put the info text right-aligned next to `w` */
extern "C" void func_00016D5C(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    vec4 size;
    w->vfunc94(0x12, size.x);
    paf::PhWidget *text = D_000308BC->FindWidget(D_0002B250);
    if (text != 0) {
        float x = 470.0f - size.x - 20.0f;
        if (x < 0.0f) {
            x = 0.0f;
        }
        text->vfunc58(vec4(x, size.y, 1.0f, 1.0f));
        text->KillTimerCB(0x1000004);
        SetCameraFlags(text, true);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00016D5C(paf::PhWidget *w, paf::PhEvent *ev, void *arg);
void func_00020FC4(const paf::SurfaceRCPtr<paf::Surface> &tex, const u16 *s1, const u16 *s2) {
    paf::PhWidget *icon, *text1, *text2;

    D_000308BC->PageOpen(D_0002AD58, 0, 0);
    icon = (paf::PhWidget *) D_000308BC->FindWidget((const char *) &D_00018CA0);
    text1 = (paf::PhWidget *) D_000308BC->FindWidget(D_0002B250);
    text2 = (paf::PhWidget *) D_000308BC->FindWidget(D_0002B268);
    text2->SetCallBack(0x2000C, func_00016D5C, 0);
    icon->SetTexture(tex, 0);
    {
        Str_0000F020 s(s1);
        text1->vfuncB0(&s, 0);
    }
    {
        Str_0000F020 s(s2);
        text2->vfuncB0(&s, 0);
    }
    if ((text2->unk10 >> 12) & 1) {
        text1->unk1FE = 0;
        text1->unk1FF = 0;
        text1->UpdateCameras();
    }
    if (D_0001AA00 == 0) {
        paf::PhWidget *bg = (paf::PhWidget *) D_000308BC->FindWidget(D_0002B274);
        float r, g, b;
        func_000113C8(&r, &g, &b, 0);
        bg->SetColor(vec4(r, g, b, 1.0f));
        D_000308BC->PlayAnimSequence(bg, D_0002B27C);
        func_00020E2C(0, 100.0f);
    }
    D_0001AA00 = 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" const char D_0001EB04[], D_0002B2B0[], D_0002B274[];
/* slide the info bar in or out */
extern "C" void func_00017058(bool on) {
    if (D_000308BC->PageRoot(D_0002AD58) == 0) {
        return;
    }
    paf::PhWidget *bar = D_000308BC->FindWidget(D_0002B274);
    if (on) {
        D_000308BC->PlayAnimSequence(bar, D_0001EB04);
    } else {
        D_000308BC->PlayAnimSequence(bar, D_0002B2B0);
    }
    D_0001AA00 = 0;
    func_00020E2C(1, 100.0f);
}
#endif

#if FW_VERSION < 201
u8 func_00012088(void) {
    return D_0001AA00;
}
#endif

#if FW_VERSION == 100
s32 *func_00012094(s32 *arg0) {
    void **temp_v0;

    func_0000F360(arg0, 0);
    temp_v0 = ((void **) D_000308BC->paf::View::FindWidget((char const*) ((const char*) &D_00018CA0)));
    if (temp_v0 != NULL) {
        (*(VshMainVt **)temp_v0)->fnAC(temp_v0, arg0, 0);
    }
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 *func_00012094(s32 *arg0) {
    void **temp_v0;

    func_00013700(arg0, 0);
    temp_v0 = ((void **) D_000308BC->paf::View::FindWidget((char const*) ((const char*) &D_00018CA0)));
    if (temp_v0 != NULL) {
        (*(VshMainVt **)temp_v0)->fnAC(temp_v0, arg0, 0);
    }
    return arg0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 *func_00012094(s32 *arg0) {
    void **temp_v0;

    func_00010D9C(arg0, 0);
    temp_v0 = ((void **) D_000308BC->paf::View::FindWidget((char const*) ((const char*) &D_00018CA0)));
    if (temp_v0 != NULL) {
        (*(VshMainVt **)temp_v0)->fnAC(temp_v0, arg0, 0);
    }
    return arg0;
}
#endif

#if FW_VERSION < 201
Str_0000F020 func_000212FC(void) {
    Str_0000F020 s;
    paf::PhWidget *w = D_000308BC->FindWidget(D_0002B250);
    if (w != 0) {
        w->vfuncB4(&s, 0);
    }
    return s;
}

Str_0000F020 func_00021364(void) {
    Str_0000F020 s;
    paf::PhWidget *w = D_000308BC->FindWidget(D_0002B268);
    if (w != 0) {
        w->vfuncB4(&s, 0);
    }
    return s;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* show the busy display for its first user */
extern "C" void func_00017238(void) {
    if (++D_00020ECC == 1) {
        if (D_00020F18 != 0) {
            D_0001AA08 = 0;
            D_00020F18->ShowFade(100.0f, 1, 0);
            D_00020F18->SetInterval(100, 66.666603f, func_0001EE94, 0);
            func_0001EE94(D_00020F18, 0, 0, 0);
            D_00020F1C->ShowFade(100.0f, 1, 0);
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 D_00020ECC;
/* leave the busy display when its last user is gone */
extern "C" void func_000172F8(void) {
    if (--D_00020ECC != 0) {
        return;
    }
    if (D_00020F18 != 0) {
        D_00020F18->HideFade(100.0f, 1, 0);
        D_00020F1C->HideFade(100.0f, 1, 0);
        D_00020F18->KillTimerCB(100);
    }
}
#endif

#if FW_VERSION == 100
void func_000121C4(void) {
    if (++D_0001AA04 == 1) {
        paf::PhWidget *w;
        float t;

        D_0001AA08 = 0;
        w = (paf::PhWidget *) D_000308BC->FindWidget(D_00018CF4);
        t = 100.0f;
        w->ShowFade(t, 1, 0);
        w->SetInterval(100, 66.6666f, func_0001EE94, 0);
        func_0001EE94(w, 0, 0, 0);
        D_000308BC->FindWidget(D_0002ADF4)->ShowFade(t, 1, 0);
    }
}
#endif

#if FW_VERSION == 102
extern "C" s32 D_0001DF38;
extern "C" void func_000121C4(void) {
    if (++D_0001DF38 == 1) {
        D_0001AA08 = 0;
        D_0001DF78->ShowFade(100.0f, 1, 0);
        D_0001DF78->SetInterval(100, 66.666603f, func_0001EE94, 0);
        func_0001EE94(D_0001DF78, 0, 0, 0);
        D_0001DF7C->ShowFade(100.0f, 1, 0);
    }
}
#endif

#if FW_VERSION == 103
/* show the busy display for its first user */
extern "C" void func_000121C4(void) {
    if (++D_0001E1E4 == 1) {
        if (D_0001DF78 != 0) {
            D_0001AA08 = 0;
            D_0001DF78->ShowFade(100.0f, 1, 0);
            D_0001DF78->SetInterval(100, 66.666603f, func_0001EE94, 0);
            func_0001EE94(D_0001DF78, 0, 0, 0);
            D_0001DF7C->ShowFade(100.0f, 1, 0);
        }
    }
}
#endif

#if FW_VERSION == 100
void func_000122A4(void) {
    paf::PhWidget *icon;

    if (--D_0001AA04 == 0) {
        icon = D_000308BC->FindWidget(D_00018CF4);
        icon->HideFade(100.0f, true, 0);
        D_000308BC->FindWidget(D_0002ADF4)->HideFade(100.0f, true, 0);
        icon->KillTimerCB(100);
    }
}
#endif

#if FW_VERSION == 102
extern "C" s32 D_0001DF38;
extern "C" void func_000122A4(void) {
    if (--D_0001DF38 == 0) {
        D_0001DF78->HideFade(100.0f, 1, 0);
        D_0001DF7C->HideFade(100.0f, 1, 0);
        D_0001DF78->KillTimerCB(100);
    }
}
#endif

#if FW_VERSION == 103
extern "C" s32 D_0001E1E4;
/* leave the busy display when its last user is gone */
extern "C" void func_000122A4(void) {
    if (--D_0001E1E4 != 0) {
        return;
    }
    if (D_0001DF78 != 0) {
        D_0001DF78->HideFade(100.0f, 1, 0);
        D_0001DF7C->HideFade(100.0f, 1, 0);
        D_0001DF78->KillTimerCB(100);
    }
}
#endif

#if FW_VERSION < 201
u8 func_00021518(u8 on) {
    u8 old = 0;

    switch (InputDevice_PspPad_GetKeyAssign()) {
    case 0:
        old = D_00030958.unk1;
        if (old != on) {
            D_000308BC->PlayAnimSequence((paf::PhWidget *) D_000308BC->FindWidget(D_0002B2F0), on ? D_0002B300 : D_0002B314);
        }
        D_00030958.unk1 = on;
        break;
    case 1:
        old = D_00030958.unk0;
        if (old != on) {
            D_000308BC->PlayAnimSequence((paf::PhWidget *) D_000308BC->FindWidget(D_0002B2C4), on ? D_0002B2D0 : D_0002B2E0);
        }
        D_00030958.unk0 = on;
        break;
    }
    return old;
}

u8 func_0002160C(u8 on) {
    u8 old = 0;

    switch (InputDevice_PspPad_GetKeyAssign()) {
    case 0:
        old = D_00030958.unk0;
        if (old != on) {
            D_000308BC->PlayAnimSequence((paf::PhWidget *) D_000308BC->FindWidget(D_0002B2C4), on ? D_0002B2D0 : D_0002B2E0);
        }
        D_00030958.unk0 = on;
        break;
    case 1:
        old = D_00030958.unk1;
        if (old != on) {
            D_000308BC->PlayAnimSequence((paf::PhWidget *) D_000308BC->FindWidget(D_0002B2F0), on ? D_0002B300 : D_0002B314);
        }
        D_00030958.unk1 = on;
        break;
    }
    return old;
}

u8 func_00021700(u8 on) {
    u8 old = D_00030958.unk2;

    if (old != on) {
        D_000308BC->PlayAnimSequence((paf::PhWidget *) D_000308BC->FindWidget(D_0002B328), on ? D_0002B338 : D_0002B34C);
    }
    D_00030958.unk2 = on;
    return old;
}

struct VStrSlot {
    Str_0000F020 str;
    VStrSlot() {}
    ~VStrSlot() {}
};
extern VStrSlot D_0001AA14[3];
extern const char D_0002B2C4[];
extern const char D_0002B2F0[];

static inline bool StrEq(const Str_0000F020 &a, const u16 *s) {
    bool eq = false;
    if (a.buf[0] == s[0] && sce_paf_private_wcscmp(a.buf, s) == 0) {
        eq = true;
    }
    return eq;
}

static inline bool StrNe(const Str_0000F020 &a, const u16 *s) {
    return !StrEq(a, s);
}

Str_0000F020 func_00021790(const u16 *s) {
    Str_0000F020 old;

    switch (InputDevice_PspPad_GetKeyAssign()) {
    case 1:
        old = D_0001AA14[0].str;
        if (StrNe(old, s)) {
            paf::PhWidget *w = (paf::PhWidget *) D_000308BC->FindWidget(D_0002B2C4);
            paf::PhText *text = paf::WidgetCast<paf::PhText>(w);
            if (text != 0) {
                text->ReleaseSurface();
                Str_0000F020 tmp;
                tmp = s;
                text->vfuncB0(&tmp, 0);
            }
        }
        D_0001AA14[0].str = s;
        break;
    case 0:
        old = D_0001AA14[1].str;
        if (StrNe(old, s)) {
            paf::PhWidget *w = (paf::PhWidget *) D_000308BC->FindWidget(D_0002B2F0);
            paf::PhText *text = paf::WidgetCast<paf::PhText>(w);
            if (text != 0) {
                text->ReleaseSurface();
                Str_0000F020 tmp;
                tmp = s;
                text->vfuncB0(&tmp, 0);
            }
        }
        D_0001AA14[1].str = s;
        break;
    }
    return old;
}

Str_0000F020 func_000219C0(const u16 *s) {
    Str_0000F020 old;

    switch (InputDevice_PspPad_GetKeyAssign()) {
    case 1:
        old = D_0001AA14[1].str;
        if (StrNe(old, s)) {
            paf::PhWidget *w = (paf::PhWidget *) D_000308BC->FindWidget(D_0002B2F0);
            paf::PhText *text = paf::WidgetCast<paf::PhText>(w);
            if (text != 0) {
                text->ReleaseSurface();
                Str_0000F020 tmp;
                tmp = s;
                text->vfuncB0(&tmp, 0);
            }
        }
        D_0001AA14[1].str = s;
        break;
    case 0:
        old = D_0001AA14[0].str;
        if (StrNe(old, s)) {
            paf::PhWidget *w = (paf::PhWidget *) D_000308BC->FindWidget(D_0002B2C4);
            paf::PhText *text = paf::WidgetCast<paf::PhText>(w);
            if (text != 0) {
                text->ReleaseSurface();
                Str_0000F020 tmp;
                tmp = s;
                text->vfuncB0(&tmp, 0);
            }
        }
        D_0001AA14[0].str = s;
        break;
    }
    return old;
}

extern const char D_0002B328[];

Str_0000F020 func_00021BF0(const u16 *s) {
    Str_0000F020 old(D_0001AA14[2].str);

    if (StrNe(old, s)) {
        paf::PhWidget *w = (paf::PhWidget *) D_000308BC->FindWidget(D_0002B328);
        paf::PhText *text = paf::WidgetCast<paf::PhText>(w);
        if (text != 0) {
            text->ReleaseSurface();
            Str_0000F020 tmp;
            tmp = s;
            text->vfuncB0(&tmp, 0);
        }
    }
    D_0001AA14[2].str = s;
    return old;
}
#endif

#if FW_VERSION < 150
void func_00012B90(s32 kind) {
    paf::PhWidget *root = (paf::PhWidget *) D_000308BC->PageRoot(D_0002B360);

    if (root != 0) {
        switch (kind) {
        case 0:
            D_000308BC->PlayAnimSequence(root, D_0002B370);
            break;
        case 1:
            D_000308BC->PlayAnimSequence(root, D_00018DAC);
            break;
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* show the button names in the language `lang` */
extern "C" void func_00017BC4(s32 lang) {
    paf::PhWidget *root = D_000308BC->PageRoot(D_0002B360);

    if (root != 0) {
        switch (lang) {
        case 0:
            D_000308BC->PlayAnimSequence(root, "anim_btnnavi_jp");
            break;
        case 1:
            D_000308BC->PlayAnimSequence(root, "anim_btnnavi_en");
            break;
        case 2:
            D_000308BC->PlayAnimSequence(root, "anim_btnnavi_fr");
            break;
        case 3:
            D_000308BC->PlayAnimSequence(root, "anim_btnnavi_es");
            break;
        case 4:
            D_000308BC->PlayAnimSequence(root, "anim_btnnavi_de");
            break;
        case 5:
            D_000308BC->PlayAnimSequence(root, "anim_btnnavi_it");
            break;
        case 6:
            D_000308BC->PlayAnimSequence(root, "anim_btnnavi_nl");
            break;
        case 7:
            D_000308BC->PlayAnimSequence(root, "anim_btnnavi_pt");
            break;
        case 8:
            D_000308BC->PlayAnimSequence(root, "anim_btnnavi_ru");
            break;
        }
    }
}

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B424);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B438);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B448);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B458);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B46C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B484);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001ED04);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001ED10);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B4B0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B4C0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B4D0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001ED54);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001ED5C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B4F8);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001ED74);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001ED7C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001ED88);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0001ED90);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B528);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_00018E7C);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B534);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_00018EA0);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B544);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B558);

INCLUDE_RODATA("nonmatchings/vshmain_d2", D_0002B584);
#endif

#if FW_VERSION < 201
const u16 *func_00021E30(u16 key) {
    switch (key) {
    case 0x65:
        if (InputDevice_PspPad_GetKeyAssign() == 0) {
            return (const u16 *) scePaf_BB3CBD19(D_000308B4, D_0002B424, -1);
        } else {
            return (const u16 *) scePaf_BB3CBD19(D_000308B4, D_0002B438, -1);
        }
    case 0x62:
        if (InputDevice_PspPad_GetKeyAssign() == 0) {
            return (const u16 *) scePaf_BB3CBD19(D_000308B4, D_0002B438, -1);
        } else {
            return (const u16 *) scePaf_BB3CBD19(D_000308B4, D_0002B424, -1);
        }
    }
    return D_0002AD80;
}

void func_00021ED8(paf::PhWidget *w, s32 b, s32 c, paf::PhWidget *target) {
    w->LookAt(target, vec4(0.0f, 0.0f, 0.0f, 0.0f), 0, vec4(0.0f, 0.0f, 0.0f, 0.0f));
}

extern const char D_0002B448[];
extern const char D_0002B458[];
extern const char D_0002B46C[];
#endif

#if FW_VERSION == 100
void func_00021F24(u32 n) {
    paf::PhScene *scene = D_000308B8->PageRoot(D_0002AE48);
    paf::PhWidget *camera;
    paf::PhWidget *target;
    char anim[0x40];

    if (scene == 0) {
        return;
    }
    camera = scene->GetCamera(0);
    target = (paf::PhWidget *) D_000308B8->FindWidget(D_0002B448);
    if (n == 0) {
        camera->KillTimerCB(100);
        return;
    }
    if (n >= 100) {
        return;
    }
    sce_paf_private_snprintf(anim, sizeof(anim), D_0002B458, n);
    D_000308B8->PlayAnimSequence(camera, anim);
    sce_paf_private_snprintf(anim, sizeof(anim), D_0002B46C, n);
    D_000308B8->PlayAnimSequence(target, anim);
    camera->SetInterval(100, 33.3333f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00021ED8, target);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00021F24(u32 n) {
    if (D_000308B8 == 0) {
        return;
    }
    paf::PhScene *scene = D_000308B8->PageRoot(D_0002AE48);
    paf::PhWidget *camera;
    paf::PhWidget *target;
    char anim[0x40];

    if (scene == 0) {
        return;
    }
    camera = scene->GetCamera(0);
    target = D_000308B8->FindWidget(D_0002B448);
    if (n == 0) {
        camera->KillTimerCB(100);
        return;
    }
    if (n >= 100) {
        return;
    }
    sce_paf_private_snprintf(anim, sizeof(anim), D_0002B458, n);
    D_000308B8->PlayAnimSequence(camera, anim);
    sce_paf_private_snprintf(anim, sizeof(anim), D_0002B46C, n);
    D_000308B8->PlayAnimSequence(target, anim);
    camera->SetInterval(100, 33.3333f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00021ED8, target);
}
#else
void func_00021F24(u32 n) {
    if (D_000308B8 == 0) {
        return;
    }
    paf::PhScene *scene = D_000308B8->PageRoot(D_0002AE48);
    paf::PhWidget *camera;
    paf::PhWidget *target;
    char anim[0x40];

    if (scene == 0) {
        return;
    }
    camera = scene->GetCamera(0);
    target = D_000308B8->FindWidget(D_0002B448);
    if (n == 0) {
        camera->KillTimerCB(100);
        return;
    }
    if (n >= 100) {
        return;
    }
    sce_paf_private_snprintf(anim, sizeof(anim), D_0002B458, n);
    D_000308B8->PlayAnimSequence(camera, anim);
    sce_paf_private_snprintf(anim, sizeof(anim), D_0002B46C, n);
    D_000308B8->PlayAnimSequence(target, anim);
    camera->SetInterval(100, 33.3333f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00021ED8, target);
}
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00017ED8(u8 on) {
    if (D_00020F08 == 0) {
        return;
    }
    if (on) {
        SetCameraFlags(D_00020F08, true);
        SetCameraFlags(D_00020F0C, true);
    } else {
        SetCameraFlags(D_00020F08, false);
        SetCameraFlags(D_00020F0C, false);
    }
    func_0001542C();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

void func_00017F64(s32 arg0) {
    if (D_00020F00 == NULL) {

    } else {
        D_00020F00->vfunc6C(6, arg0);
    }
    if (D_00020F0C != NULL) {
        D_00020F0C->vfunc6C(6, arg0);
    }
    if (D_00020F14 != NULL) {
        D_00020F14->vfunc6C(6, arg0);
    }
    if (D_00020F1C != NULL) {
        D_00020F1C->vfunc6C(6, arg0);
    }
    if (D_00020F20 != NULL) {
        D_00020F20->vfunc6C(6, arg0);
    }
    if (D_00020F24 != NULL) {
        D_00020F24->vfunc6C(6, arg0);
    }
    if (D_00020F28 != NULL) {
        D_00020F28->vfunc6C(6, arg0);
    }
}
#endif

#if FW_VERSION == 102
/* show or hide a digit pair */
extern "C" void func_0001523C(bool on) {
    if (on) {
        SetCameraFlags(D_0001DF70, true);
        SetCameraFlags(D_0001DF74, true);
    } else {
        SetCameraFlags(D_0001DF70, false);
        SetCameraFlags(D_0001DF74, false);
    }
    func_0001296C();
}
#endif

#if FW_VERSION == 103
extern "C" void func_0001523C(u8 on) {
    if (D_0001DF68 == 0) {
        return;
    }
    if (on) {
        SetCameraFlags(D_0001DF68, true);
        SetCameraFlags(D_0001DF6C, true);
    } else {
        SetCameraFlags(D_0001DF68, false);
        SetCameraFlags(D_0001DF6C, false);
    }
    func_0001296C();
}
#endif

#if FW_VERSION == 102
/* show or hide a digit pair */
extern "C" void func_000152D0(bool on) {
    if (on) {
        SetCameraFlags(D_0001DF68, true);
        SetCameraFlags(D_0001DF6C, true);
    } else {
        SetCameraFlags(D_0001DF68, false);
        SetCameraFlags(D_0001DF6C, false);
    }
    func_0001296C();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00015364(s32 arg0) {
    if (D_0001DF60 == NULL) {

    } else {
        D_0001DF60->vfunc6C(6, arg0);
    }
    if (D_0001DF6C != NULL) {
        D_0001DF6C->vfunc6C(6, arg0);
    }
    if (D_0001DF74 != NULL) {
        D_0001DF74->vfunc6C(6, arg0);
    }
    if (D_0001DF7C != NULL) {
        D_0001DF7C->vfunc6C(6, arg0);
    }
    if (D_0001DF80 != NULL) {
        D_0001DF80->vfunc6C(6, arg0);
    }
    if (D_0001DF84 != NULL) {
        D_0001DF84->vfunc6C(6, arg0);
    }
    if (D_0001DF88 != NULL) {
        D_0001DF88->vfunc6C(6, arg0);
    }
}
#endif

#if FW_VERSION < 201
void func_000220D0(paf::View *view) {
    D_000308B8 = view;
    view->SetEventHandler(D_000301E0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" u8 D_00020EF9, D_00020EFA;
/* apply the current theme and the saved brightness */
extern "C" void func_000180C8(void) {
    if (D_0001A9F0 == 0) {
        ((void (*)(void)) func_000109A8)();
    } else {
        func_000111F4(0, 0);
    }
    func_00020B98(D_00020EFA, 0.0f);
    func_00020B08(D_00020EF9, 0.0f);
}
#endif

#if FW_VERSION < 150
void func_00012E3C(void) {
    if (D_0001A9F0 == 0) {
        func_000109A8(0, 0);
    } else {
        ((void (*)(void))func_000111F4)();
    }
    func_00020C5C(0, 0.0f);
}
#endif

#if FW_VERSION < 201
void func_00012E88(void) {

}

void func_0002216C(paf::View *view) {
    D_000308BC = view;
    view->SetEventHandler(D_00030204);
}

extern "C" {
extern const char D_0002B240[], D_00018840[], D_00018848[], D_0002B4F8[];
extern const char D_0002B484[], D_00018CF4[], D_0002ADF4[], D_0002B360[];
extern const char D_0002B4B0[], D_0002B4C0[], D_0002B4D0[];
void func_000104F4(paf::PhWidget *, paf::PhTimer *, int, void *);
void func_00010714(paf::PhWidget *, paf::PhTimer *, int, void *);
}
#endif

#if FW_VERSION == 100
void func_00012EB8(void) {
    if (D_0001A9EC == 0) {
        D_000308BC->PageOpen(D_0002B240, 0, 0);
        D_0001A9FC = 1;
        paf::PhWidget *w1 = D_000308BC->FindWidget(D_00018840);
        paf::PhWidget *w2 = D_000308BC->FindWidget(D_00018848);
        if (w1 != 0) {
            w1->vfunc74(0x17, vec4(0.0f, 0.0f, 1.0f, 0.25f));
        }
        if (w2 != 0) {
            w2->vfunc74(0x17, vec4(0.0f, 0.0f, 1.0f, 0.25f));
            w2->vfunc6C(6, 9);
        }
        paf::PhWidget *w3 = D_000308BC->FindWidget(D_0002B4F8);
        if (w3 != 0) {
            w3->SetInterval(100, 1000.0f, func_000104F4, 0);
            func_000104F4(w3, 0, 0, 0);
        }
        paf::PhWidget *w4 = D_000308BC->FindWidget(D_00018840);
        if (w4 != 0) {
            w4->SetInterval(100, 1000.0f, func_00010714, 0);
            func_00010714(w4, 0, 0, 0);
        }
    } else {
        D_0001A9FC = 0;
    }
    D_0001AA00 = 0;
    D_000308BC->PageOpen(D_0002B484, 0, 0);
    paf::PhWidget *w = D_000308BC->FindWidget(D_00018CF4);
    if (w != 0) {
        SetCameraFlags(w, false);
    }
    paf::PhWidget *w5 = D_000308BC->FindWidget(D_0002ADF4);
    if (w5 != 0) {
        w5->vfunc6C(6, 9);
        SetCameraFlags(w5, false);
    }
    D_000308BC->PageOpen(D_0002B360, 0, 0);
    w = D_000308BC->FindWidget(D_0002B360);
    if (w != 0) {
        w->SetVisible(1, 0.0f);
    }
    w = D_000308BC->FindWidget(D_0002B4B0);
    if (w != 0) {
        w->vfunc6C(6, 9);
    }
    w = D_000308BC->FindWidget(D_0002B4C0);
    if (w != 0) {
        w->vfunc6C(6, 9);
    }
    w = D_000308BC->FindWidget(D_0002B4D0);
    if (w != 0) {
        w->vfunc6C(6, 9);
    }
    func_00020E2C(0, 0.0f);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_000121C4(void);
extern "C" void func_000122A4(void);
/* the memory stick came or went */
extern "C" void func_00015544(void *a, paf::PhEvent *ev) {
    if (*(u16 *)&ev->type == 0x400) {
        s32 cur = ev->unkC;
        s32 old = ev->unk10;
        if (old != 1 && cur == 1) {
            func_000121C4();
        } else if (old == 1 && cur != 1) {
            func_000122A4();
        }
    }
}

#if FW_VERSION == 102
extern const char D_0001BE3C[], D_0001BE44[], D_0001BE5C[], D_0001BE64[], D_0001BE70[], D_0001BE78[], D_0001BDEC[], D_0001BDF8[];
extern paf::PhWidget *D_0001DF5C, *D_0001DF60, *D_0001DF64, *D_0001DF68, *D_0001DF6C, *D_0001DF70, *D_0001DF74, *D_0001DF78, *D_0001DF7C, *D_0001DF80, *D_0001DF84, *D_0001DF88;
extern "C" s32 D_0001DF30;
/* open the information bar: clock, battery, hold and memory stick icons */
extern "C" void func_000155B8(void) {
    if (D_0001A9EC == 0) {
        D_000308BC->PageOpen(D_0002B240, 0, 0);
        D_0001DF30 = 1;
        D_0001DF5C = D_000308BC->FindWidget(D_0001BE3C);
        D_0001DF60 = D_000308BC->FindWidget(D_0001BE44);
        D_0001DF64 = D_000308BC->FindWidget(D_0002B4F8);
        D_0001DF68 = D_000308BC->FindWidget(D_0001BE5C);
        D_0001DF6C = D_000308BC->FindWidget(D_0001BE64);
        D_0001DF70 = D_000308BC->FindWidget(D_0001BE70);
        D_0001DF74 = D_000308BC->FindWidget(D_0001BE78);
        D_0001DF5C->vfunc74(0x17, vec4(0.0f, 0.0f, 1.0f, 0.25f));
        D_0001DF60->vfunc74(0x17, vec4(0.0f, 0.0f, 1.0f, 0.25f));
        D_0001DF64->SetInterval(100, 1000.0f, func_00012430, 0);
        D_0001DF64->SetCallBack(0x2000C, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000129AC, 0);
        func_00012430(D_0001DF64, 0, 0, 0);
        D_0001DF5C->SetInterval(100, 1000.0f, func_000129C8, 0);
        func_000129C8(D_0001DF5C, 0, 0, 0);
        SetCameraFlags(D_0001DF68, false);
        SetCameraFlags(D_0001DF6C, false);
        SetCameraFlags(D_0001DF70, false);
        SetCameraFlags(D_0001DF74, false);
    } else {
        D_0001DF30 = 0;
    }
    D_0001AA00 = 0;
    D_000308BC->PageOpen(D_0002B484, 0, 0);
    D_000308BC->PageRoot(D_0002B484)->SetCallBack(0x80004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_00015544, 0);
    D_0001DF78 = D_000308BC->FindWidget(D_0001BDEC);
    if (D_0001DF78 != 0) {
        SetCameraFlags(D_0001DF78, false);
    }
    D_0001DF7C = D_000308BC->FindWidget(D_0001BDF8);
    if (D_0001DF7C != 0) {
        SetCameraFlags(D_0001DF7C, false);
    }
    D_000308BC->PageOpen(D_0002B360, 0, 0);
    paf::PhWidget *w = D_000308BC->FindWidget(D_0002B360);
    if (w != 0) {
        w->SetVisible(1, 0.0f);
    }
    D_0001DF80 = D_000308BC->FindWidget(D_0002B4B0);
    D_0001DF84 = D_000308BC->FindWidget(D_0002B4C0);
    D_0001DF88 = D_000308BC->FindWidget(D_0002B4D0);
    func_00015364(9);
    func_00020E2C(0, 0.0f);
}
#else
extern const char D_0001BE3C[], D_0001BE44[], D_0001BE5C[], D_0001BE64[], D_0001BE70[], D_0001BE78[], D_0001BDEC[], D_0001BDF8[];
extern paf::PhWidget *D_0001DF5C, *D_0001DF60, *D_0001DF64, *D_0001DF68, *D_0001DF6C, *D_0001DF70, *D_0001DF74, *D_0001DF78, *D_0001DF7C, *D_0001DF80, *D_0001DF84, *D_0001DF88;
extern "C" s32 D_0001DF30;
/* open the information bar: clock, battery, hold and memory stick icons */
extern "C" void func_000155B8(void) {
    if (D_0001A9EC == 0) {
        D_000308BC->PageOpen(D_0002B240, 0, 0);
        D_0001DF30 = 1;
        D_0001DF5C = D_000308BC->FindWidget(D_0001BE3C);
        D_0001DF60 = D_000308BC->FindWidget(D_0001BE44);
        D_0001DF64 = D_000308BC->FindWidget(D_0002B4F8);
        D_0001DF68 = D_000308BC->FindWidget(D_0001BE5C);
        D_0001DF6C = D_000308BC->FindWidget(D_0001BE64);
        D_0001DF70 = D_000308BC->FindWidget(D_0001BE70);
        D_0001DF74 = D_000308BC->FindWidget(D_0001BE78);
        D_0001DF5C->vfunc74(0x17, vec4(0.0f, 0.0f, 1.0f, 0.25f));
        D_0001DF60->vfunc74(0x17, vec4(0.0f, 0.0f, 1.0f, 0.25f));
        D_0001DF64->SetInterval(100, 1000.0f, func_00012430, 0);
        D_0001DF64->SetCallBack(0x2000C, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000129AC, 0);
        func_00012430(D_0001DF64, 0, 0, 0);
        D_0001DF5C->SetInterval(100, 1000.0f, func_00012C18, 0);
        func_00012C18(D_0001DF5C, 0, 0, 0);
        D_0001DF70->SetInterval(100, 1000.0f, func_00012E9C, 0);
        func_00012E9C(D_0001DF70, 0, 0, 0);
        SetCameraFlags(D_0001DF68, false);
        SetCameraFlags(D_0001DF6C, false);
    } else {
        D_0001DF30 = 0;
    }
    D_0001AA00 = 0;
    D_000308BC->PageOpen(D_0002B484, 0, 0);
    D_000308BC->PageRoot(D_0002B484)->SetCallBack(0x80004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_00015544, 0);
    D_0001DF78 = D_000308BC->FindWidget(D_0001BDEC);
    if (D_0001DF78 != 0) {
        SetCameraFlags(D_0001DF78, false);
    }
    D_0001DF7C = D_000308BC->FindWidget(D_0001BDF8);
    if (D_0001DF7C != 0) {
        SetCameraFlags(D_0001DF7C, false);
    }
    D_000308BC->PageOpen(D_0002B360, 0, 0);
    paf::PhWidget *w = D_000308BC->FindWidget(D_0002B360);
    if (w != 0) {
        w->SetVisible(1, 0.0f);
    }
    D_0001DF80 = D_000308BC->FindWidget(D_0002B4B0);
    D_0001DF84 = D_000308BC->FindWidget(D_0002B4C0);
    D_0001DF88 = D_000308BC->FindWidget(D_0002B4D0);
    func_00015364(9);
    func_00020E2C(0, 0.0f);
}
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" u8 D_00020EF8;
struct VmEv18158 {
    s32 unk0;
    u16 id;
    u16 unk6;
    s32 unk8;
    s32 value;
};
extern "C" void func_00017238(void);
extern "C" void func_000172F8(void);
extern "C" void func_00018158(void *a, VmEv18158 *ev) {
    if (ev->id == 0x400) {
        s32 on = ev->value;
        if (on == 1) {
            if (!D_00020EF8) {
                func_00017238();
                D_00020EF8 = on;
            }
        } else if (D_00020EF8) {
            func_000172F8();
            D_00020EF8 = 0;
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

extern const char D_0001ED54[], D_0001ED5C[], D_0001ED74[], D_0001ED7C[], D_0001ED88[], D_0001ED90[], D_0001ED04[], D_0001ED10[];
extern paf::PhWidget *D_00020EFC, *D_00020F00, *D_00020F04, *D_00020F08, *D_00020F0C, *D_00020F10, *D_00020F14, *D_00020F18, *D_00020F1C, *D_00020F20, *D_00020F24, *D_00020F28;
extern "C" s32 D_00020EC4;
/* open the information bar: clock, battery, hold and memory stick icons */
extern "C" void func_000181D8(void) {
    if (D_0001A9EC == 0) {
        D_000308BC->PageOpen(D_0002B240, 0, 0);
        D_00020EC4 = 1;
        D_00020EFC = D_000308BC->FindWidget(D_0001ED54);
        D_00020F00 = D_000308BC->FindWidget(D_0001ED5C);
        D_00020F04 = D_000308BC->FindWidget(D_0002B4F8);
        D_00020F08 = D_000308BC->FindWidget(D_0001ED74);
        D_00020F0C = D_000308BC->FindWidget(D_0001ED7C);
        D_00020F10 = D_000308BC->FindWidget(D_0001ED88);
        D_00020F14 = D_000308BC->FindWidget(D_0001ED90);
        D_00020EFC->vfunc74(0x17, vec4(0.0f, 0.0f, 1.0f, 0.25f));
        D_00020F00->vfunc74(0x17, vec4(0.0f, 0.0f, 1.0f, 0.25f));
        D_00020F04->SetInterval(100, 1000.0f, func_00014EF0, 0);
        D_00020F04->SetCallBack(0x2000C, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_0001546C, 0);
        func_00014EF0(D_00020F04, 0, 0, 0);
        D_00020EFC->SetInterval(100, 1000.0f, func_00015488, 0);
        func_00015488(D_00020EFC, 0, 0, 0);
        D_00020F10->SetInterval(100, 1000.0f, func_0001571C, 0);
        func_0001571C(D_00020F10, 0, 0, 0);
        SetCameraFlags(D_00020F08, false);
        SetCameraFlags(D_00020F0C, false);
    } else {
        D_00020EC4 = 0;
    }
    D_0001AA00 = 0;
    D_000308BC->PageOpen(D_0002B484, 0, 0);
    D_000308BC->PageRoot(D_0002B484)->SetCallBack(0x80004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_00018158, 0);
    D_00020F18 = D_000308BC->FindWidget(D_0001ED04);
    if (D_00020F18 != 0) {
        SetCameraFlags(D_00020F18, false);
    }
    D_00020F1C = D_000308BC->FindWidget(D_0001ED10);
    if (D_00020F1C != 0) {
        SetCameraFlags(D_00020F1C, false);
    }
    D_000308BC->PageOpen(D_0002B360, 0, 0);
    paf::PhWidget *w = D_000308BC->FindWidget(D_0002B360);
    if (w != 0) {
        w->SetVisible(1, 0.0f);
    }
    D_00020F20 = D_000308BC->FindWidget(D_0002B4B0);
    D_00020F24 = D_000308BC->FindWidget(D_0002B4C0);
    D_00020F28 = D_000308BC->FindWidget(D_0002B4D0);
    func_00017BC4(paf::Framework::Instance()->language);
    func_00017F64(9);
    func_00020E2C(D_00020EFB, 0.0f);
}
#endif

#if FW_VERSION < 201
void func_000131F4(void) {

}

extern "C" {
extern paf::EventFunctionEntry D_0001AA38[];
extern u8 D_0001A740[];
extern const char D_0002B528[], D_00018E7C[], D_0002B534[], D_00018EA0[];
extern const char D_0002B544[], D_0002B558[], D_0002B584[];
void func_00012E3C(void);
void func_00012E88(void);
}
#endif

#if FW_VERSION == 100
void func_000131FC(paf::View *view) {
    D_000308B4 = view;
    view->SetEventHandler(D_0001AA38);
    view->SetInterface(1, D_0001A740);
    {
        paf::View::Argument a = view->GetArg(D_0002B528);
        D_0001A9EC = (int) a;
        ((Str_00003E3C *) a.str)->~Str_00003E3C();
    }
    paf::SetFormatStringCallback((const wchar_t *(*)(wchar_t)) func_00021E30);
    if (D_0001A9EC == 0) {
        paf::View::InitParam param;
        param.name = D_00018E7C;
        param.module = D_0002B534;
        param.callbacks.unk0 = (void *) func_000220D0;
        param.callbacks.unk4 = (void *) func_00012E3C;
        param.callbacks.unk8 = (void *) func_00012E88;
        param.rco = D_00018EA0;
        param.unk34 = 0xFD;
        param.unk3C = (s32) D_000308B4->unk1B4;
        param.unk4C = 0xC;
        paf::View::Load(param, 0);
    } else {
        paf::PhAppear::ShadowRender()->SetStyle(6, 3);
    }
    {
        paf::View::InitParam param;
        param.name = D_0002B544;
        param.module = D_0002B534;
        param.callbacks.unk0 = (void *) func_0002216C;
        param.callbacks.unk4 = (void *) func_00012EB8;
        param.callbacks.unk8 = (void *) func_000131F4;
        param.rco = D_0002B558;
        param.unk34 = 2;
        param.unk3C = (s32) D_000308B4->unk1B4;
        if (D_0001A9EC == 0) {
            param.unk4C = 0xC;
        } else {
            param.unk4C = 4;
        }
        paf::View::Load(param, 0);
    }
    VmMode *m = (VmMode *)&D_0001A9F0;
    {
        paf::View::Argument a = view->GetArg(D_0002B584);
        m->mode = (VmThemeId) (int) a;
        ((Str_00003E3C *) a.str)->~Str_00003E3C();
    }
    func_0001F5B0();
    m->sub = VM_THEME_0;
    D_0001AA04 = 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION == 103
extern s32 D_0001E1E4, D_0001E1EC, D_0001E1F0;
extern "C" void func_000155B8(void);
#else
extern s32 D_00020ED4, D_00020ED8;
extern "C" void func_000180C8(void);
extern "C" void func_000181D8(void);
#endif

void func_000131FC(paf::View *view) {
    D_000308B4 = view;
    view->SetEventHandler(D_0001AA38);
    view->SetInterface(1, D_0001A740);
    {
        paf::View::Argument a = view->GetArg(D_0002B528);
        D_0001A9EC = (int) a;
        ((Str_00003E3C *) a.str)->~Str_00003E3C();
    }
    paf::SetFormatStringCallback((const wchar_t *(*)(wchar_t)) func_00021E30);
    if (D_0001A9EC == 0) {
        paf::View::InitParam param;
        param.name = D_00018E7C;
        param.module = D_0002B534;
        param.callbacks.unk0 = (void *) func_000220D0;
#if FW_VERSION == 103
        param.callbacks.unk4 = (void *) func_00012E3C;
#else
        param.callbacks.unk4 = (void *) func_000180C8;
#endif
        param.callbacks.unk8 = (void *) func_00012E88;
        param.rco = D_00018EA0;
        param.unk34 = 0xFD;
        param.unk3C = (s32) D_000308B4->unk1B4;
        param.unk4C = 0xC;
        paf::View::Load(param, 0);
    } else {
        paf::PhAppear::ShadowRender()->SetStyle(6, 3);
    }
    {
        paf::View::InitParam param;
        param.name = D_0002B544;
        param.module = D_0002B534;
        param.callbacks.unk0 = (void *) func_0002216C;
#if FW_VERSION == 103
        param.callbacks.unk4 = (void *) func_000155B8;
#else
        param.callbacks.unk4 = (void *) func_000181D8;
#endif
        param.callbacks.unk8 = (void *) func_000131F4;
        param.rco = D_0002B558;
        param.unk34 = 2;
        param.unk3C = (s32) D_000308B4->unk1B4;
        if (D_0001A9EC == 0) {
            param.unk4C = 0xC;
        } else {
            param.unk4C = 4;
        }
        paf::View::Load(param, 0);
    }
    VmMode *m = (VmMode *)&D_0001A9F0;
    {
        paf::View::Argument a = view->GetArg(D_0002B584);
        m->mode = (VmThemeId) (int) a;
        ((Str_00003E3C *) a.str)->~Str_00003E3C();
    }
    func_0001F5B0();
    m->sub = VM_THEME_0;
#if FW_VERSION == 103
    D_0001E1E4 = 0;
    D_0001E1EC = -1;
    D_0001E1F0 = -1;
    D_0001E20C = -1;
#else
    D_00020ECC = 0;
    D_00020ED4 = -1;
    D_00020ED8 = -1;
    D_00020EF4 = -1;
#endif
}
#endif

#if FW_VERSION == 102
void func_00012EB8(void);

extern bool D_0001DF40;
extern bool D_0001DF41;

void func_000131FC(paf::View *view) {
    D_000308B4 = view;
    view->SetEventHandler(D_0001AA38);
    view->SetInterface(1, D_0001A740);
    {
        paf::View::Argument a = view->GetArg(D_0002B528);
        D_0001A9EC = (int) a;
        ((Str_00003E3C *) a.str)->~Str_00003E3C();
    }
    paf::SetFormatStringCallback((const wchar_t *(*)(wchar_t)) func_00021E30);
    if (D_0001A9EC == 0) {
        paf::View::InitParam param;
        param.name = D_00018E7C;
        param.module = D_0002B534;
        param.callbacks.unk0 = (void *) func_000220D0;
        param.callbacks.unk4 = (void *) func_00012E3C;
        param.callbacks.unk8 = (void *) func_00012E88;
        param.rco = D_00018EA0;
        param.unk34 = 0xFD;
        param.unk3C = (s32) D_000308B4->unk1B4;
        param.unk4C = 0xC;
        paf::View::Load(param, 0);
    } else {
        paf::PhAppear::ShadowRender()->SetStyle(6, 3);
    }
    {
        paf::View::InitParam param;
        param.name = D_0002B544;
        param.module = D_0002B534;
        param.callbacks.unk0 = (void *) func_0002216C;
        param.callbacks.unk4 = (void *) func_00012EB8;
        param.callbacks.unk8 = (void *) func_000131F4;
        param.rco = D_0002B558;
        param.unk34 = 2;
        param.unk3C = (s32) D_000308B4->unk1B4;
        if (D_0001A9EC == 0) {
            param.unk4C = 0xC;
        } else {
            param.unk4C = 4;
        }
        paf::View::Load(param, 0);
    }
    VmMode *m = (VmMode *)&D_0001A9F0;
    {
        paf::View::Argument a = view->GetArg(D_0002B584);
        m->mode = (VmThemeId) (int) a;
        ((Str_00003E3C *) a.str)->~Str_00003E3C();
    }
    func_0001F5B0();
    m->sub = VM_THEME_0;
    D_0001AA04 = 0;
    D_0001DF40 = true;
    D_0001DF41 = true;
}
#endif

#if FW_VERSION < 201
void func_0001349C(void) {

}
#endif

/* file-scope state of this TU; the date and the strings are constructed (and the strings destroyed) by its static initialization */

#if FW_VERSION >= 102 && FW_VERSION < 150
paf::DateTime D_0001DF44;
s32 D_0001DF54;
s32 D_0001DF58;
#endif

#if FW_VERSION == 103
s32 D_0001E20C;
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
paf::PhWidget *D_0001DF5C;
paf::PhWidget *D_0001DF60;
paf::PhWidget *D_0001DF64;
paf::PhWidget *D_0001DF68;
paf::PhWidget *D_0001DF6C;
paf::PhWidget *D_0001DF70;
paf::PhWidget *D_0001DF74;
paf::PhWidget *D_0001DF78;
paf::PhWidget *D_0001DF7C;
paf::PhWidget *D_0001DF80;
paf::PhWidget *D_0001DF84;
paf::PhWidget *D_0001DF88;
VmBarFlags D_00030958;
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
paf::DateTime D_00020EDC;
s32 D_00020EEC;
s32 D_00020EF0;
s32 D_00020EF4;
u8 D_00020EF8;
u8 D_00020EF9;
u8 D_00020EFA;
u8 D_00020EFB;
paf::PhWidget *D_00020EFC;
paf::PhWidget *D_00020F00;
paf::PhWidget *D_00020F04;
paf::PhWidget *D_00020F08;
paf::PhWidget *D_00020F0C;
paf::PhWidget *D_00020F10;
paf::PhWidget *D_00020F14;
paf::PhWidget *D_00020F18;
paf::PhWidget *D_00020F1C;
paf::PhWidget *D_00020F20;
paf::PhWidget *D_00020F24;
paf::PhWidget *D_00020F28;
VmBarFlags D_00030958;
#endif

#if FW_VERSION < 201
VStrSlot D_0001AA14[3];
#endif
