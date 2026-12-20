/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" {
s32 func_00013858(void *);
s32 _ZN14Class_0005E7184OpenEPKc(s32, s32);
s32 _ZN14Class_0005F7C84LoadEv(s32);
void _ZN14Class_0005E7185CloseEv(s32);
s32 _ZN14Class_0005E7186GetU16Ei(s32, s32);
s32 _ZN14Class_0005F8005StartEi(s32, s32);
s32 _ZN14Class_0005F8007StartExEiPi(s32, s32, s32);
void _ZN14Class_0005E548C1Eiii(s32, s32, s32, s32);
void _ZN17Class_0005E538_b2C1Eiiiii(s32, s32, s32, s32, s32, s32);
void _ZN14Class_0005F638C1Eiiiiii(s32, s32, s32, s32, s32, s32, s32);
void _ZN14Class_0005CFA0D1Ev(s32);
s32 func_0001B66C(s32, s32);
}

extern const s32 D_0005F4FC[];

struct SemaLock39DD0 {
    s32 *s;
    SemaLock39DD0(s32 *sema) : s(sema) {
        if (s != 0) {
            sceKernelWaitSema(*s, 1, 0);
        }
    }
    ~SemaLock39DD0() {
        if (s != 0) {
            sceKernelSignalSema(*s, 1);
        }
    }
};

struct Root39DD0 {
    u8 pad0[0x4];
    s32 type;
    u8 pad8[0x8];
    const char *f10;
    char f14[0x44];
    s32 f58;
    u8 pad5C[0x28];
    s32 *sema;

    const char *getPath() const {
        return f10 != 0 ? f10 : f14;
    }
};

struct DelObj39DD0 {
    virtual void v0();
    virtual void v4();
};

struct Tag39DD0 {
    void **vt;
    s32 f04;
    s32 size;
    s32 f0C;
    s32 enc;
    u8 *data;

    void Destroy() {
        ((void (*)(Tag39DD0 *))vt[1])(this);
    }
};

struct Parser39DD0 {
    void **vt;
    u8 pad04[0x14];
    s32 enc1;   // 0x18 (sp+0x28)
    s32 enc2;   // 0x1C (sp+0x2C)
    u8 pad20[0x8];
    s32 frames; // 0x28 (sp+0x38)
    s32 codec;  // 0x2C (sp+0x3C)
    s32 f30;    // 0x30 (sp+0x40)
    u8 pad34[0xC];

    Parser39DD0() { _ZN14Class_0005F7C8C1Ev(this); }
    ~Parser39DD0() { _ZN14Class_0005F7C8D1Ev((s32 **)this); }
    s32 Open(const char *p) { return _ZN14Class_0005E7184OpenEPKc((s32)this, (s32)p); }
    s32 Load() { return _ZN14Class_0005F7C84LoadEv((s32)this); }
    void Close() { _ZN14Class_0005E7185CloseEv((s32)this); }
    s32 GetU16(s32 off) { return _ZN14Class_0005E7186GetU16Ei((s32)this, off); }
    s32 Read(s32 off, void *buf, s32 len) {
        return ((s32 (*)(Parser39DD0 *, s32, void *, s32))vt[0x28 / 4])(this, off, buf, len);
    }
    Tag39DD0 *Start(s32 id) { return (Tag39DD0 *)_ZN14Class_0005F8005StartEi((s32)this, id); }
    Tag39DD0 *StartEx(s32 id, s32 *outOff) { return (Tag39DD0 *)_ZN14Class_0005F8007StartExEiPi((s32)this, id, (s32)outOff); }
};

struct Path39DD0 {
    u8 buf[0x410];
    Path39DD0(const char *base) { func_0001B518(this, (s32)base); }
    ~Path39DD0() { _ZN14Class_0005CFA0D1Ev((s32)this); }
    const char *append(const char *s) { return (const char *)func_0001B66C((s32)this, (s32)s); }
};

struct IoStat39DD0 {
    u32 st_mode;
    u32 st_attr;
    s32 st_size_lo;
    s32 st_size_hi;
    u16 ctime[8];
    u16 atime[8];
    u16 mtime[8];
    u32 priv[6];
};

struct Obj39DD0 {
    u8 pad0[0xC];
    void *parent;
    const char *f10;
    char f14[0x48];
    s32 f5C;
    DelObj39DD0 *f60;
    DelObj39DD0 *f64;
    DelObj39DD0 *f68;
    DelObj39DD0 *f6C;
    DelObj39DD0 *f70;
    DelObj39DD0 *f74;
    DelObj39DD0 *f78;
    s32 f7C;
    s32 f80;
    s32 f84;
    s32 f88;
    s32 f8C;

    const char *getPath() const {
        return f10 != 0 ? f10 : f14;
    }
};


static inline bool IsUmdRoot39DD0(Root39DD0 *node) {
    return node->f58 == 0x80;
}
static inline Root39DD0 *CastRoot39DD0(Obj39DD0 *self) {
    Root39DD0 *r = (self->parent != 0) ? (Root39DD0 *)func_00013858(self->parent) : (Root39DD0 *)self;
    if (r != 0 && r->type == 1 && IsUmdRoot39DD0(r)) {
        return r;
    }
    return 0;
}

extern "C" s32 func_00039DD0(Obj39DD0 *self) {
    Root39DD0 *root = CastRoot39DD0(self);
    if (root == 0) {
        return 0x8000FFFF;
    }
    SemaLock39DD0 lock(root->sema);

    if (self->f60 != 0) { self->f60->v4(); self->f60 = 0; }
    if (self->f64 != 0) { self->f64->v4(); self->f64 = 0; }
    if (self->f68 != 0) { self->f68->v4(); self->f68 = 0; }
    if (self->f6C != 0) { self->f6C->v4(); self->f6C = 0; }
    if (self->f70 != 0) { self->f70->v4(); self->f70 = 0; }
    if (self->f74 != 0) { self->f74->v4(); self->f74 = 0; }
    if (self->f78 != 0) { self->f78->v4(); self->f78 = 0; }

    self->f5C = -1;
    self->f84 = -1;
    self->f80 = -1;
    self->f7C = -1;
    self->f8C = 0;

    Parser39DD0 parser;
    s32 ret = parser.Open(self->getPath());
    if (ret >= 0) {
        ret = parser.Load();
        if (ret >= 0) {
            parser.GetU16(0x34E);

            char titleBuf[0x202];
            s32 titleEnc = 0;
            s32 titleLen = -1;
            s32 e2 = parser.enc2;
            if ((e2 >> 8) != 0) {
                sce_paf_private_memset(titleBuf, 0, 0x202);
                ret = parser.Read(0x120, titleBuf, 0x200);
                if (ret >= 0) {
                    titleEnc = e2;
                    for (titleLen = 0; titleLen < 0x200; titleLen += 2) {
                        if (titleBuf[titleLen] == 0 && titleBuf[titleLen + 1] == 0) {
                            break;
                        }
                    }
                }
            }
            if (titleLen < 0) {
                s32 e1 = parser.enc1;
                if ((e1 >> 8) != 0) {
                    sce_paf_private_memset(titleBuf, 0, 0x202);
                    ret = parser.Read(0x20, titleBuf, 0x100);
                    if (ret >= 0) {
                        titleEnc = e1;
                        for (titleLen = 0; titleLen < 0x100; titleLen++) {
                            if (titleBuf[titleLen] == 0) {
                                break;
                            }
                        }
                    }
                }
            }
            if (titleLen > 0) {
                void *obj = operator new(0x1C);
                _ZN14Class_0005E548C1Eiii((s32)obj, (s32)titleBuf, titleLen, titleEnc >> 8);
                self->f60 = (DelObj39DD0 *)obj;
            }

            {
                Tag39DD0 *t1 = parser.Start(1);
                if (t1 != 0) {
                    s32 enc = t1->enc >> 8;
                    if (enc != 0) {
                        s32 size = t1->size;
                        if (size >= 0x10) {
                            char *str = (char *)(t1->data + 0xC);
                            if (str != 0 && (str[0] != 0 || str[1] != 0)) {
                                void *obj = operator new(0x1C);
                                _ZN14Class_0005E548C1Eiii((s32)obj, (s32)str, size - 0xC, enc);
                                self->f64 = (DelObj39DD0 *)obj;
                            }
                        }
                    }
                    if (t1 != 0) t1->Destroy();
                }
            }

            {
                Tag39DD0 *t3 = parser.Start(3);
                if (t3 != 0) {
                    s32 enc = t3->enc >> 8;
                    if (enc != 0) {
                        s32 size = t3->size;
                        if (size >= 0x10) {
                            char *str = (char *)(t3->data + 0xC);
                            if (str != 0) {
                                void *obj = operator new(0x1C);
                                _ZN14Class_0005E548C1Eiii((s32)obj, (s32)str, size - 0xC, enc);
                                self->f68 = (DelObj39DD0 *)obj;
                            }
                        }
                    }
                    if (t3 != 0) t3->Destroy();
                }
            }

            {
                Tag39DD0 *t17 = parser.Start(0x17);
                if (t17 != 0) {
                    s32 enc = t17->enc >> 8;
                    if (enc != 0) {
                        s32 size = t17->size;
                        if (size >= 0x10) {
                            char *str = (char *)(t17->data + 0xC);
                            if (str != 0 && (str[0] != 0 || str[1] != 0)) {
                                void *obj = operator new(0x1C);
                                _ZN14Class_0005E548C1Eiii((s32)obj, (s32)str, size - 0xC, enc);
                                self->f6C = (DelObj39DD0 *)obj;
                            }
                        }
                    }
                    if (t17 != 0) t17->Destroy();
                }
            }

            char dirBuf[0x402];
            sce_paf_private_memset(dirBuf, 0, 0x402);
            {
                Tag39DD0 *t4b = parser.Start(0x4B);
                if (t4b != 0) {
                    if (t4b->size >= 0x10) {
                        char *str = (char *)(t4b->data + 0xC);
                        if (str != 0 && (str[0] != 0 || str[1] != 0)) {
                            sce_paf_private_strncpy(dirBuf, str, 0x400);
                            u8 *p = (u8 *)dirBuf;
                            while (*p != 0) {
                                u8 c = *p;
                                if (c == '\\') {
                                    if (p[1] == 0) {
                                        *p = 0;
                                        break;
                                    }
                                    *p = '/';
                                    p++;
                                } else if ((u8)(c + 0x7F) < 0x1F || (u8)(c + 0x20) < 0x10) {
                                    p += 2;
                                } else {
                                    p++;
                                }
                            }
                            if (root != 0) {
                                const char *bp = root->getPath();
                                Path39DD0 path(bp);
                                const char *full = path.append(dirBuf);
                                void *obj = operator new(0x24);
                                s32 len = sce_paf_private_strlen(full);
                                _ZN17Class_0005E538_b2C1Eiiiii((s32)obj, (s32)full, len, 0x90, 0, -1);
                                self->f78 = (DelObj39DD0 *)obj;
                            }
                        }
                    }
                    if (t4b != 0) t4b->Destroy();
                }
            }

            char coverBuf[0x402];
            sce_paf_private_memset(coverBuf, 0, 0x402);
            {
                Tag39DD0 *t41 = parser.Start(0x41);
                if (t41 != 0) {
                    if ((t41->enc >> 8) != 0 && t41->size >= 0x10) {
                        char *str = (char *)(t41->data + 0xC);
                        if (str != 0 && (str[0] != 0 || str[1] != 0)) {
                            sce_paf_private_strncpy(coverBuf, str, 0x400);
                            s32 hasSlash = 0;
                            u8 *p = (u8 *)coverBuf;
                            while (*p != 0) {
                                u8 c = *p;
                                if (c == '\\') {
                                    hasSlash = 1;
                                    *p = '/';
                                    p++;
                                } else if ((u8)(c + 0x7F) < 0x1F || (u8)(c + 0x20) < 0x10) {
                                    p += 2;
                                } else {
                                    p++;
                                }
                            }
                            if (root != 0) {
                                const char *bp = root->getPath();
                                Path39DD0 path(bp);
                                if (hasSlash == 0) {
                                    path.append(dirBuf);
                                }
                                const char *full = path.append(coverBuf);
                                void *obj = operator new(0x24);
                                s32 len = sce_paf_private_strlen(full);
                                _ZN17Class_0005E538_b2C1Eiiiii((s32)obj, (s32)full, len, 0x90, 0, -1);
                                self->f70 = (DelObj39DD0 *)obj;
                            }
                        }
                    }
                    if (t41 != 0) t41->Destroy();
                } else {
                    s32 off = 0;
                    Tag39DD0 *t71 = (Tag39DD0 *)_ZN14Class_0005F8007StartExEiPi((s32)&parser, 0x71, (s32)&off);
                    if (t71 != 0) {
                        s32 size = t71->size;
                        if (size >= 0x10 && t71->data[0xA] == 0) {
                            const char *p = self->getPath();
                            if (p != 0) {
                                void *obj = operator new(0x24);
                                s32 len = sce_paf_private_strlen(p);
                                _ZN17Class_0005E538_b2C1Eiiiii((s32)obj, (s32)p, len, 0x90, off + 0xC, size - 0xC);
                                self->f70 = (DelObj39DD0 *)obj;
                            }
                        }
                        if (t71 != 0) t71->Destroy();
                    }
                }
            }

            s32 codec = parser.codec;
            self->f8C = parser.f30;
            s32 mode = (codec >> 1) & 7;
            switch (mode) {
            case 0:
                self->f80 = D_0005F4FC[(codec >> 4) & 7];
                self->f5C = 0;
                break;
            case 1: {
                Tag39DD0 *t52 = parser.Start(0x52);
                s32 err = 0;
                if (t52 != 0) {
                    if (t52->size >= 0x10 && t52->data != 0) {
                        u8 fmt = t52->data[0xC];
                        switch (fmt) {
                        case 0: {
                            self->f5C = 0;
                            s32 v = ((t52->data[0xE] << 8) | t52->data[0xF]) & 0x3FF;
                            switch (v) {
                            case 0xC0:  self->f80 = 0x101D0; break;
                            case 0x130: self->f80 = 0x19A28; break;
                            case 0x180: self->f80 = 0x203A0; break;
                            default:    self->f80 = -1; break;
                            }
                            break;
                        }
                        case 1: {
                            self->f5C = 1;
                            s32 bytes = ((((t52->data[0xE] << 8) | t52->data[0xF]) & 0x3FF) + 1) * 8;
                            if (bytes == 0xC0) {
                                self->f80 = 0x7D00;
                            } else {
                                self->f80 = ((bytes * 352800) / 2048000) * 1000;
                            }
                            break;
                        }
                        default:
                            err = 0x8000FFFF;
                            break;
                        }
                    } else {
                        err = 0x8000FFFF;
                    }
                    if (t52 != 0) t52->Destroy();
                } else {
                    err = 0x8000FFFF;
                }
                if (err < 0) {
                    return err;
                }
                break;
            }
            default:
                return 0x8000FFFF;
            }
        }
        switch (self->f5C) {
        case 0:
            self->f84 = (parser.frames * 1024) / 44100;
            break;
        case 1:
            self->f84 = (parser.frames * 2048) / 44100;
            break;
        default:
            self->f84 = -1;
            break;
        }
        parser.Close();
    }

    IoStat39DD0 st;
    if (sceIoGetstat(self->getPath(), &st) >= 0) {
        self->f7C = st.st_size_lo;
        void *obj = operator new(0x24);
        _ZN14Class_0005F638C1Eiiiiii((s32)obj, st.mtime[0], st.mtime[1], st.mtime[2], st.mtime[3], st.mtime[4], st.mtime[5]);
        self->f74 = (DelObj39DD0 *)obj;
    }
    return ret;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005E860);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005E878);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005E920);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005EA10);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005EA94);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005EB24);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005EB3C);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005EBC0);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005EC80);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005ECF8);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005ED88);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005EDE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005EE54);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005EEC0);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005EF44);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005F034);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005F0C4);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005F1B4);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005F22C);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005F2D4);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005F358);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005F3DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005F454);

INCLUDE_RODATA("nonmatchings/music_plugin_00039DD0", D_0005F4FC);
#endif
