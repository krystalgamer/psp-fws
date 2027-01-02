/* cst: unmerged */
/* lang: c++ */
/* cflags[100,103,150,152]: -O2 */
/* cflags: -O2 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_00043798", D_0005FA90);

INCLUDE_RODATA("nonmatchings/music_plugin_00043798", D_0005FAC0);

Class_0005FB00::Class_0005FB00()
    : speed(0), startMs(-1), endMs(-1), duration(-1), curTime(-1.0f), unk54(0), reader(0), unk5C(0), seeked(1) {}

Class_0005FB00::Class_0005FB00(s32 arg)
    : Class_00060C48(arg), speed(0), startMs(-1), endMs(-1), duration(-1), curTime(-1.0f), unk54(0), reader(0), unk5C(0), seeked(1) {}

Class_0005FB00::~Class_0005FB00() {
    if (reader != 0) {
        delete reader;
#if FW_VERSION >= 150
        if (unk5C == reader) {
            unk5C = 0;
        }
#endif
        reader = 0;
    }
    if (unk5C != 0) {
        delete unk5C;
#if FW_VERSION >= 150
        unk5C = 0;
#else
        reader = 0;
#endif
    }
}
#endif

#if FW_VERSION < 201
struct Sub4392C {
    virtual ~Sub4392C();
    u8 pad4[0x418C];
};
struct Self4392C {
    u8 pad0[0x14];
    Class_0005E098 lock14;
    s32 unk1C;
    s32 state20;
    u8 pad24[0x24];
    s32 unk48;
    volatile float unk4C;
    u8 pad50[0x8];
    Sub4392C *unk58;
    Sub4392C *unk5C;
    s32 Method_4392C(const char *path);
};
struct Alloc4392C {
    ~Alloc4392C() {}
};
struct Str4392C {
    MuBuf_00001290 b;
    s32 len;
    Str4392C(const char *s, const Alloc4392C &a = Alloc4392C()) {
        b.buf = &PRX_ZERO;
        len = 0;
        func_00001340((s32) this, (s32) s);
    }
};
extern "C" void func_0004D6E0(Sub4392C *, Str4392C *);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00059320(u32);

s32 Self4392C::Method_4392C(const char *path) {
    if (path == 0) {
        return 0xF1;
    }
    func_0002DC5C(&this->lock14);
    if (this->state20 != 2) {
        func_0002DC98(&this->lock14);
        return 0x21;
    }
    if (this->unk58 != 0) {
        const char **s = ((const char **(*)(Sub4392C *)) func_0004DA94)(this->unk58);
        s32 cmp;
        {
            Str4392C tmp(path);
            cmp = sce_paf_private_strcmp(*s, tmp.b.buf);
        }
        if (cmp == 0) {
            if (this->unk58 == this->unk5C) {
                this->unk5C = 0;
            }
            func_0002DC98(&this->lock14);
            func_00059320(20000);
            return 0;
        }
        delete this->unk58;
        if (this->unk5C == this->unk58) {
            this->unk5C = 0;
        }
        this->unk58 = 0;
    }
    this->unk4C = -1.0f;
    if (this->unk5C != 0) {
        const char **s = ((const char **(*)(Sub4392C *)) func_0004DA94)(this->unk5C);
        s32 cmp;
        {
            Str4392C tmp(path);
            cmp = sce_paf_private_strcmp(*s, tmp.b.buf);
        }
        if (cmp == 0) {
            this->unk58 = this->unk5C;
            this->unk5C = 0;
            func_0002DC98(&this->lock14);
            return 0;
        }
        delete this->unk5C;
        this->unk5C = 0;
    }
    Str4392C tmp(path);
    Sub4392C *obj = (Sub4392C *) operator new(0x4190);
    func_0004D6E0(obj, &tmp);
    this->unk58 = obj;
    if (obj == 0) {
        func_0002DC98(&this->lock14);
        return 4;
    }
    this->unk48 = -1;
    func_0002DC98(&this->lock14);
    return 0;
}
#endif


#if FW_VERSION < 150
s32 Self4392C::Method_4392C(const char *path) {
    if (path == 0) {
        return 0xF1;
    }
    func_0002DC5C(&this->lock14);
    if (this->state20 != 2) {
        func_0002DC98(&this->lock14);
        return 0x21;
    }
    if (this->unk58 != 0) {
        const char **s = ((const char **(*)(Sub4392C *)) func_0004DA94)(this->unk58);
        s32 cmp;
        {
            Str4392C tmp(path);
            cmp = sce_paf_private_strcmp(*s, tmp.b.buf);
        }
        if (cmp == 0) {
            func_0002DC98(&this->lock14);
            return 0;
        }
        delete this->unk58;
        this->unk58 = 0;
    }
    this->unk4C = -1.0f;
    if (this->unk5C != 0) {
        const char **s = ((const char **(*)(Sub4392C *)) func_0004DA94)(this->unk5C);
        s32 cmp;
        {
            Str4392C tmp(path);
            cmp = sce_paf_private_strcmp(*s, tmp.b.buf);
        }
        if (cmp == 0) {
            this->unk58 = this->unk5C;
            this->unk5C = 0;
            func_0002DC98(&this->lock14);
            return 0;
        }
        delete this->unk5C;
        this->unk5C = 0;
    }
    Str4392C tmp(path);
    Sub4392C *obj = (Sub4392C *) operator new(0x4190);
    func_0004D6E0(obj, &tmp);
    this->unk58 = obj;
    if (obj == 0) {
        func_0002DC98(&this->lock14);
        return 4;
    }
    this->unk48 = -1;
    func_0002DC98(&this->lock14);
    return 0;
}
#endif

#if FW_VERSION < 201
struct VStrAlloc43B24 {
    ~VStrAlloc43B24() {}
};

struct VStr43B24 {
    MuBuf_00001290 b;
    s32 len;
    VStr43B24(const char *s, const VStrAlloc43B24 &a = VStrAlloc43B24()) {
        b.buf = &PRX_ZERO;
        len = 0;
        func_00001340((s32) this, (s32) s);
    }
};

struct MuFile43B24 {
    virtual ~MuFile43B24();
    u8 pad4[0x4190 - 4];
    MuFile43B24(VStr43B24 &s);
};

struct Self43B24 {
    u8 pad0[0x14];
    Class_0005E098 lock;
    u8 pad1C[0x58 - 0x1C];
    MuFile43B24 *current;
    MuFile43B24 *file;
};
#endif

#if FW_VERSION < 150
extern "C" s32 func_00043B24(struct Self43B24 *obj, const char *path) {
    if (path == 0) {
        return 0xF1;
    }
    func_0002DC5C(&obj->lock);
    if (obj->file != 0) {
        func_0004DA78((s32) obj->file);
        if (obj->file != 0) {
            delete obj->file;
        }
        obj->file = 0;
    }
    VStr43B24 s(path);
    obj->file = new MuFile43B24(s);
    if (obj->file == 0) {
        func_0002DC98(&obj->lock);
        return 4;
    }
    s32 tmp20 = 0;
    u32 tmp24 = (u32) -1;
    if (func_0004DA5C((s32) obj->file) < 0) {
        func_0002DC98(&obj->lock);
        return 0x11;
    }
    if (func_0004DAB0((s32) obj->file, &tmp20, (s32 *) &tmp24) != 0) {
        func_0004DA78((s32) obj->file);
        func_0002DC98(&obj->lock);
        return 0;
    }
    s32 err;
    switch (tmp24) {
    case 0x1003: err = 0x14; break;
    case 0x1004: err = 0x13; break;
    case 0x1006: err = 0x51; break;
    default: err = -1; break;
    }
    func_0004DA78((s32) obj->file);
    func_0002DC98(&obj->lock);
    return err;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
static inline bool samePath(const char **a, const char **b) {
    s32 r = 0;
    if (**a == **b && sce_paf_private_strcmp(*a, *b) == 0) {
        r = 1;
    }
    return r;
}

extern "C" s32 func_00043B24(struct Self43B24 *obj, const char *path) {
    if (path == 0) {
        return 0xF1;
    }
    func_0002DC5C(&obj->lock);
    if (obj->file != 0) {
        const char **name = ((const char **(*)(MuFile43B24 *)) func_0004DA94)(obj->file);
        s32 cmp;
        {
            VStr43B24 tmp(path);
            cmp = sce_paf_private_strcmp(*name, tmp.b.buf);
        }
        if (cmp == 0) {
            func_0002DC98(&obj->lock);
            return 0;
        }
        if (samePath(((const char **(*)(MuFile43B24 *)) func_0004DA94)(obj->file),
                     ((const char **(*)(MuFile43B24 *)) func_0004DA94)(obj->current))) {
            obj->file = obj->current;
            func_0002DC98(&obj->lock);
            return 0;
        }
        func_0004DA78((s32) obj->file);
        if (obj->current == obj->file) {
            obj->file = 0;
        } else {
            if (obj->file != 0) {
                delete obj->file;
            }
            obj->file = 0;
        }
    }
    VStr43B24 s(path);
    obj->file = new MuFile43B24(s);
    if (obj->file == 0) {
        func_0002DC98(&obj->lock);
        return 4;
    }
    s32 tmp20 = 0;
    u32 tmp24 = (u32) -1;
    if (func_0004DA5C((s32) obj->file) < 0) {
        func_0002DC98(&obj->lock);
        return 0x11;
    }
    if (func_0004DAB0((s32) obj->file, &tmp20, (s32 *) &tmp24) != 0) {
        func_0004DA78((s32) obj->file);
        func_0002DC98(&obj->lock);
        return 0;
    }
    s32 err;
    switch (tmp24) {
    case 0x1003: err = 0x14; break;
    case 0x1004: err = 0x13; break;
    case 0x1006: err = 0x51; break;
    default: err = -1; break;
    }
    func_0004DA78((s32) obj->file);
    func_0002DC98(&obj->lock);
    return err;
}
#endif

#if FW_VERSION < 201
s32 func_00043CB0(s32 arg0, s32 *arg1) {
    *arg1 = 0;
    return 0;
}

void func_00043CBC(Class_0005FB00 *dec, s32 speed) {
    dec->speed = speed;
}

s32 func_00043CC4(Class_0005FB00 *dec) {
    return dec->speed;
}

extern "C" s32 func_00043CCC(Class_0005FB00 *dec, s32 ms) {
    func_0002DC5C(&dec->m10);
    if (dec->unk1C != 2) {
        func_0002DC98(&dec->m10);
        return 0x21;
    }
    dec->startMs = ms;
    dec->curTime = -1.0f;
    func_0002DC98(&dec->m10);
    return 0;
}

extern "C" s32 func_00043D48(Class_0005FB00 *dec, s32 ms) {
    func_0002DC5C(&dec->m10);
    if (dec->unk1C != 2) {
        func_0002DC98(&dec->m10);
        return 0x21;
    }
    dec->endMs = ms;
    dec->curTime = -1.0f;
    func_0002DC98(&dec->m10);
    return 0;
}

s32 func_00043DC4(Class_0005FB00 *dec) {
    return dec->startMs;
}

s32 func_00043DCC(Class_0005FB00 *dec) {
    return dec->endMs;
}

/* length of the song in ms, -1 if it is not known */
extern "C" s32 func_00043DD4(Class_0005FB00 *dec) {
    func_0002DC5C(&dec->m10);
    if (dec->duration >= 0) {
        func_0002DC98(&dec->m10);
        return dec->duration;
    }
    if (dec->reader == 0) {
        func_0002DC98(&dec->m10);
        return -1;
    }
    if (func_0004DA5C((s32) dec->reader) < 0) {
        func_0002DC98(&dec->m10);
        return -1;
    }
    u32 err = -1;
    if (dec->reader->GetDuration(&dec->duration, &err) == 0) {
        func_0004DA78((s32) dec->reader);
        func_0002DC98(&dec->m10);
        return -1;
    }
    func_0004DA78((s32) dec->reader);
    func_0002DC98(&dec->m10);
    return dec->duration;
}

extern "C" s32 func_00043E88(Class_0005FB00 *dec) {
    func_0002DC5C(&dec->m10);
    if (dec->unk1C != 2) {
        func_0002DC98(&dec->m10);
        return 0x21;
    }
    dec->curTime = -1.0f;
    func_0002DC98(&dec->m10);
    return 0;
}

extern "C" s32 func_00043EF4(MusicCommonObj *arg0) {
    s32 ret = 4;
    void *p = arg0->unk58;
    if (p != 0) {
        s32 r = ((s32 (*)(void *))func_0004DA5C)(p);
        ret = 0;
        if (r < 0) ret = 0x11;
    }
    return ret;
}

s32 func_00043F38(MusicCommonObj *arg0) {
    s32 ret = 4;
    void *p = arg0->unk58;
    if (p != 0) {
        func_0004DA78(p);
        ret = 0;
    }
    return ret;
}

struct Mp3Frame {
    s32 buf;
    s32 size;
    u32 rate;
    u32 samples;
    u8 chMode;
    u8 unk11;
    u16 delay;
    u16 padding;
    u8 unk16[0xA];
};
struct Mp3FrameOut {
    s32 buf;
    s32 size;
    s32 outSize;
    float outTime;
    float outDur;
    u32 outRate;
    s32 outCh;
    s32 outFlag; /* 0: normal speed, 1: other speed, 2: end */
    bool seeked;
    u16 delay;   /* samples to skip at the start and at the end of the frame */
    u16 padding;
};

/* read the next frame; at any other speed than 1 the frames in between are skipped */
s32 Class_0005FB00::Method_43F6C(Mp3FrameOut *out) {
    if (reader == 0) {
        return 4;
    }
    if (out == 0) {
        return 0xF1;
    }
    if (speed == 0) {
        return 0;
    }
    Mp3Frame frame;
    u32 err = -1;
    frame.buf = out->buf;
    frame.size = out->size;
    if (speed == 0) {
        return 0xF1;
    }
    s32 ok;

    if (curTime < 0.0f) {
        ok = reader->GetDuration(&duration, &err);
        if (ok == 0) {
            switch (err) {
            case 0x1003:
                return 0x14;
            case 0x1004:
                return 0x11;
            case 0x1006:
                return 0x51;
            default:
                return -1;
            }
        }
        if (duration < 0) {
            return 0x52;
        }
        if (speed > 0) {
            if (startMs < 0) {
                ok = reader->ReadFirst(&frame, &err);
                if (ok != 0) {
                    curTime = 0.0f;
                    step = (float)frame.samples * 1000.0f / (float)frame.rate;
                    out->seeked = 0;
                    seeked = 0;
                }
            } else {
                ok = reader->ReadAt(startMs, &frame, &err);
                if (ok != 0) {
                    curTime = (float)startMs;
                    step = (float)frame.samples * 1000.0f / (float)frame.rate;
                    out->seeked = 1;
                    seeked = 1;
                }
            }
        } else {
            if (endMs < 0) {
                u16 frameSamples = 0;
                u16 rate = 0;
                ok = reader->GetSampleRate(&rate, &err);
                if (ok == 0) {
                    switch (err) {
                    case 0x1003:
                        return 0x14;
                    case 0x1004:
                        return 0x13;
                    case 0x1006:
                        return 0x51;
                    default:
                        return -1;
                    }
                }
                ok = reader->GetFrameSamples(&frameSamples, &err);
                if (ok == 0) {
                    switch (err) {
                    case 0x1003:
                        return 0x14;
                    case 0x1004:
                        return 0x13;
                    case 0x1006:
                        return 0x51;
                    default:
                        return -1;
                    }
                }
                ok = reader->ReadAt((u32)((float)(u32)duration - (float)frameSamples * 2000.0f / (float)rate), &frame, &err);
                if (ok != 0) {
                    curTime = (float)(u32)duration - (float)frame.samples * 1000.0f / (float)frame.rate;
                    step = (float)frame.samples * 1000.0f / (float)frame.rate;
                    out->seeked = 1;
                    seeked = 1;
                }
            } else {
                if ((float)endMs > (float)duration * 1000.0f) {
                    out->outSize = 0;
                    out->outFlag = 2;
                    return 5;
                }
                ok = reader->ReadAt(endMs, &frame, &err);
                if (ok != 0) {
                    curTime = (float)endMs;
                    step = (float)frame.samples * 1000.0f / (float)frame.rate;
                    out->seeked = 1;
                    seeked = 1;
                }
            }
        }
    } else {
        if (speed > 0) {
            if (endMs >= 0 && (s32)curTime >= endMs) {
                out->outSize = 0;
                out->outFlag = 2;
                return 5;
            }
        } else {
            if ((s32)curTime <= startMs) {
                out->outSize = 0;
                out->outFlag = 2;
                return 5;
            }
        }

        if (speed == 1) {
            ok = reader->ReadNext(&frame, &err);
            if (ok != 0) {
                curTime += (float)(s32)step;
                out->seeked = 0;
                seeked = 0;

            }
        } else {
            s32 nextTime = -1;
            if (seeked) {
                if (speed > 0) {
                    nextTime = (s32)(curTime + step);
                    if (endMs >= 0 && nextTime >= endMs) {
                        out->outSize = 0;
                        out->outFlag = 2;
                        return 5;
                    }
                }
                if (speed < 0) {
                    nextTime = (s32)(curTime - step);
                    if (nextTime <= startMs) {
                        out->outSize = 0;
                        out->outFlag = 2;
                        return 5;
                    }
                }
                ok = reader->ReadNext(&frame, &err);
                if (ok != 0) {
                    curTime = (float)nextTime;
                    if (curTime < 0.0f) {
                        curTime = 0.0f;
                    }
                    out->seeked = 0;
                    seeked = 0;
                }
            } else {
                if (speed > 0) {
                    nextTime = (s32)(curTime + step * (float)(speed - 1));
                    if (endMs >= 0 && nextTime >= endMs) {
                        out->outSize = 0;
                        out->outFlag = 2;
                        return 5;
                    }
                }
                if (speed < 0) {
                    nextTime = (s32)(curTime + step * (float)(speed + 1));
                    if (nextTime <= startMs) {
                        out->outSize = 0;
                        out->outFlag = 2;
                        return 5;
                    }
                }
                ok = reader->ReadAt(nextTime, &frame, &err);
                if (ok != 0) {
                    curTime = (float)nextTime;
                    if (curTime < 0.0f) {
                        curTime = 0.0f;
                    }
                    out->seeked = 1;
                    seeked = 1;
                }
            }
        }
    }

    if (ok == 0) {
        if (err == 0x1007) {
            out->outSize = 0;
            out->outFlag = 2;
            return 5;
        }
        switch (err) {
        case 0x1003:
            return 0x14;
        case 0x1004:
            return 0x13;
        case 0x1008:
            return 0x51;
        case 0x100B:
            return 0x45;
        default:
            return -1;
        }
    }

    out->outRate = frame.rate;
    out->outSize = frame.size;
    out->outTime = curTime;
    out->outDur = (float)(frame.samples - frame.delay - frame.padding) * 1000.0f / (float)frame.rate;
    switch (frame.chMode) {
    case 0:
        out->outCh = 0;
        break;
    case 1:
        out->outCh = 1;
        break;
    case 2:
        out->outCh = 2;
        break;
    case 3:
        out->outCh = 2;
        break;
    default:
        return -1;
    }
    out->delay = frame.delay;
    out->padding = frame.padding;
    if (speed == 1) {
        out->outFlag = 0;
    } else {
        out->outFlag = 1;
    }
    return 0;
}
#endif
