/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
Class_0005F588::~Class_0005F588() {
    if (unk60) {
        delete unk60;
        unk60 = 0;
    }
    if (unk64) {
        delete unk64;
        unk64 = 0;
    }
    if (unk68) {
        delete unk68;
        unk68 = 0;
    }
    if (unk6C) {
        delete unk6C;
        unk6C = 0;
    }
    if (unk70) {
        delete unk70;
        unk70 = 0;
    }
    if (unk74) {
        delete unk74;
        unk74 = 0;
    }
    if (unk78) {
        delete unk78;
        unk78 = 0;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005E860);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005E878);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005E920);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005EA10);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005EA94);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005EB24);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005EB3C);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005EBC0);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005EC80);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005ECF8);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005ED88);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005EDE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005EE54);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005EEC0);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005EF44);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005F034);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005F0C4);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005F1B4);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005F22C);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005F2D4);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005F358);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005F3DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005F454);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005F4FC);
#endif

#if FW_VERSION < 201
extern "C" {
s32 func_00013858(void *);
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
#if FW_VERSION < 150
    char f14[0x44];
#else
    char f14[0x48];
#endif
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

static inline s32 parser_read_at(Class_0005F7C8 &p, s32 off, void *buf, s32 len) {
    return ((s32 (*)(Class_0005F7C8 *, s32, void *, s32))(*(void ***)&p)[0x28 / 4])(&p, off, buf, len);
}

struct Path39DD0 {
    Class_0005CFA0 path;
    Path39DD0(const char *base) : path((s32)base) {}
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
#if FW_VERSION < 150
    char f14[0x48];
#else
    char f14[0x4C];
#endif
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
    s32 Method_39DD0();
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
#endif

#if FW_VERSION == 100
s32 Obj39DD0::Method_39DD0() {
    Root39DD0 *root = CastRoot39DD0(this);
    if (root == 0) {
        return 0x8000FFFF;
    }
    SemaLock39DD0 lock(root->sema);

    if (this->f60 != 0) { this->f60->v4(); this->f60 = 0; }
    if (this->f64 != 0) { this->f64->v4(); this->f64 = 0; }
    if (this->f68 != 0) { this->f68->v4(); this->f68 = 0; }
    if (this->f6C != 0) { this->f6C->v4(); this->f6C = 0; }
    if (this->f70 != 0) { this->f70->v4(); this->f70 = 0; }
    if (this->f74 != 0) { this->f74->v4(); this->f74 = 0; }
    if (this->f78 != 0) { this->f78->v4(); this->f78 = 0; }

    this->f5C = -1;
    this->f84 = -1;
    this->f80 = -1;
    this->f7C = -1;
    this->f8C = 0;

    Class_0005F7C8 parser;
    s32 ret = parser.Open(this->getPath());
    if (ret >= 0) {
        ret = parser.Load();
        if (ret >= 0) {
            parser.GetU16(0x34E);

            char titleBuf[0x202];
            s32 titleEnc = 0;
            s32 titleLen = -1;
            s32 e2 = parser.unk1C;
            if ((e2 >> 8) != 0) {
                sce_paf_private_memset(titleBuf, 0, 0x202);
                ret = parser_read_at(parser, 0x120, titleBuf, 0x200);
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
                s32 e1 = parser.unk18;
                if ((e1 >> 8) != 0) {
                    sce_paf_private_memset(titleBuf, 0, 0x202);
                    ret = parser_read_at(parser, 0x20, titleBuf, 0x100);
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
                new (obj) Class_0005E548((s32)titleBuf, titleLen, titleEnc >> 8);
                this->f60 = (DelObj39DD0 *)obj;
            }

            {
                Tag39DD0 *t1 = (Tag39DD0 *)parser.Start(1);
                if (t1 != 0) {
                    s32 enc = t1->enc >> 8;
                    if (enc != 0) {
                        s32 size = t1->size;
                        if (size >= 0x10) {
                            char *str = (char *) &t1->data[0xC];
                            if (str != 0 && (str[0] != 0 || str[1] != 0)) {
                                void *obj = operator new(0x1C);
                                new (obj) Class_0005E548((s32)str, size - 0xC, enc);
                                this->f64 = (DelObj39DD0 *)obj;
                            }
                        }
                    }
                    if (t1 != 0) t1->Destroy();
                }
            }

            {
                Tag39DD0 *t3 = (Tag39DD0 *)parser.Start(3);
                if (t3 != 0) {
                    s32 enc = t3->enc >> 8;
                    if (enc != 0) {
                        s32 size = t3->size;
                        if (size >= 0x10) {
                            char *str = (char *) &t3->data[0xC];
                            if (str != 0) {
                                void *obj = operator new(0x1C);
                                new (obj) Class_0005E548((s32)str, size - 0xC, enc);
                                this->f68 = (DelObj39DD0 *)obj;
                            }
                        }
                    }
                    if (t3 != 0) t3->Destroy();
                }
            }

            {
                Tag39DD0 *t17 = (Tag39DD0 *)parser.Start(0x17);
                if (t17 != 0) {
                    s32 enc = t17->enc >> 8;
                    if (enc != 0) {
                        s32 size = t17->size;
                        if (size >= 0x10) {
                            char *str = (char *) &t17->data[0xC];
                            if (str != 0 && (str[0] != 0 || str[1] != 0)) {
                                void *obj = operator new(0x1C);
                                new (obj) Class_0005E548((s32)str, size - 0xC, enc);
                                this->f6C = (DelObj39DD0 *)obj;
                            }
                        }
                    }
                    if (t17 != 0) t17->Destroy();
                }
            }

            u8 dirBuf[0x402];
            sce_paf_private_memset(dirBuf, 0, 0x402);
            {
                Tag39DD0 *t4b = (Tag39DD0 *)parser.Start(0x4B);
                if (t4b != 0) {
                    if (t4b->size >= 0x10) {
                        char *str = (char *) &t4b->data[0xC];
                        if (str != 0 && (str[0] != 0 || str[1] != 0)) {
                            sce_paf_private_strncpy((char *)dirBuf, str, 0x400);
                            u8 *p = dirBuf;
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
                                const char *full = path.append((const char *)dirBuf);
                                void *obj = operator new(0x24);
                                s32 len = sce_paf_private_strlen(full);
                                new (obj) Class_0005E538_b2((s32)full, len, 0x90, 0, -1);
                                this->f78 = (DelObj39DD0 *)obj;
                            }
                        }
                    }
                    if (t4b != 0) t4b->Destroy();
                }
            }

            u8 coverBuf[0x402];
            sce_paf_private_memset(coverBuf, 0, 0x402);
            {
                Tag39DD0 *t41 = (Tag39DD0 *)parser.Start(0x41);
                if (t41 != 0) {
                    if ((t41->enc >> 8) != 0 && t41->size >= 0x10) {
                        char *str = (char *) &t41->data[0xC];
                        if (str != 0 && (str[0] != 0 || str[1] != 0)) {
                            sce_paf_private_strncpy((char *)coverBuf, str, 0x400);
                            s32 hasSlash = 0;
                            u8 *p = coverBuf;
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
                                    path.append((const char *)dirBuf);
                                }
                                const char *full = path.append((const char *)coverBuf);
                                void *obj = operator new(0x24);
                                s32 len = sce_paf_private_strlen(full);
                                new (obj) Class_0005E538_b2((s32)full, len, 0x90, 0, -1);
                                this->f70 = (DelObj39DD0 *)obj;
                            }
                        }
                    }
                    if (t41 != 0) t41->Destroy();
                } else {
                    s32 off = 0;
                    Tag39DD0 *t71 = (Tag39DD0 *)((Class_0005F800 *)&parser)->Class_0005F800::StartEx(0x71, &off);
                    if (t71 != 0) {
                        s32 size = t71->size;
#if FW_VERSION == 100
                        if (size >= 0x10 && t71->data[0xA] == 0) {
#else
                        if (size >= 0x10 && t71->data[9] == 0) {
#endif
                            const char *p = this->getPath();
                            if (p != 0) {
                                void *obj = operator new(0x24);
                                s32 len = sce_paf_private_strlen(p);
                                new (obj) Class_0005E538_b2((s32)p, len, 0x90, off + 0xC, size - 0xC);
                                this->f70 = (DelObj39DD0 *)obj;
                            }
                        }
                        if (t71 != 0) t71->Destroy();
                    }
                }
            }

            s32 codec = parser.unk2C;
            this->f8C = parser.unk30;
            s32 mode = (codec >> 1) & 7;
            switch (mode) {
            case 0:
                this->f80 = D_0005F4FC[(codec >> 4) & 7];
                this->f5C = 0;
                break;
            case 1: {
                Tag39DD0 *t52 = (Tag39DD0 *)parser.Start(0x52);
                s32 err = 0;
                if (t52 != 0) {
                    if (t52->size >= 0x10 && t52->data != 0) {
                        u8 fmt = t52->data[0xC];
                        switch (fmt) {
                        case 0: {
                            this->f5C = 0;
                            s32 v = ((t52->data[0xE] << 8) | t52->data[0xF]) & 0x3FF;
                            switch (v) {
                            case 0xC0:  this->f80 = 0x101D0; break;
                            case 0x130: this->f80 = 0x19A28; break;
                            case 0x180: this->f80 = 0x203A0; break;
                            default:    this->f80 = -1; break;
                            }
                            break;
                        }
                        case 1: {
                            this->f5C = 1;
                            s32 bytes = ((((t52->data[0xE] << 8) | t52->data[0xF]) & 0x3FF) + 1) * 8;
                            if (bytes == 0xC0) {
                                this->f80 = 0x7D00;
                            } else {
                                this->f80 = ((bytes * 352800) / 2048000) * 1000;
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
        switch (this->f5C) {
        case 0:
            this->f84 = (parser.unk28 * 1024) / 44100;
            break;
        case 1:
            this->f84 = (parser.unk28 * 2048) / 44100;
            break;
        default:
            this->f84 = -1;
            break;
        }
        parser.Close();
    }

    IoStat39DD0 st;
    if (sceIoGetstat(this->getPath(), &st) >= 0) {
        this->f7C = st.st_size_lo;
        void *obj = operator new(0x24);
        new (obj) Class_0005F638(st.mtime[0], st.mtime[1], st.mtime[2], st.mtime[3], st.mtime[4], st.mtime[5]);
        this->f74 = (DelObj39DD0 *)obj;
    }
    return ret;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005E860);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005E878);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005E920);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005EA10);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005EA94);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005EB24);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005EB3C);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005EBC0);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005EC80);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005ECF8);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005ED88);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005EDE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005EE54);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005EEC0);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005EF44);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005F034);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005F0C4);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005F1B4);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005F22C);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005F2D4);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005F358);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005F3DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005F454);

INCLUDE_RODATA("nonmatchings/music_plugin_00039A8C", D_0005F4FC);
#endif

#if FW_VERSION < 201
extern "C" void *func_0003A9E8(u8 *, s32);
extern "C" void *func_0003AA4C(u8 *, s32);
extern "C" void *func_0003AAB0(u8 *, s32);
extern "C" void *func_0003AB14(u8 *, s32);
extern "C" void *func_0003AB78(u8 *, s32);
extern "C" void *func_0003ADC0(s32 *, s32);
extern "C" void *func_0003AD54(u8 *, s32);
extern "C" void *func_0003ACE8(u8 *, s32);
extern "C" void *func_0003AE4C(u8 *, s32);
extern "C" void *func_0003ABD8(u8 *, s32);
extern "C" void *func_0003AEB0(u8 *, s32);
#endif

#if FW_VERSION == 103
s32 Obj39DD0::Method_39DD0() {
    Root39DD0 *root = CastRoot39DD0(this);
    if (root == 0) {
        return 0x8000FFFF;
    }
    SemaLock39DD0 lock(root->sema);

    if (this->f60 != 0) { this->f60->v4(); this->f60 = 0; }
    if (this->f64 != 0) { this->f64->v4(); this->f64 = 0; }
    if (this->f68 != 0) { this->f68->v4(); this->f68 = 0; }
    if (this->f6C != 0) { this->f6C->v4(); this->f6C = 0; }
    if (this->f70 != 0) { this->f70->v4(); this->f70 = 0; }
    if (this->f74 != 0) { this->f74->v4(); this->f74 = 0; }
    if (this->f78 != 0) { this->f78->v4(); this->f78 = 0; }

    this->f5C = -1;
    this->f84 = -1;
    this->f80 = -1;
    this->f7C = -1;
    this->f8C = 0;

    Class_0005F7C8 parser;
    s32 ret = parser.Open(this->getPath());
    if (ret >= 0) {
        ret = parser.Load();
        if (ret >= 0) {
            parser.GetU16(0x34E);

            char titleBuf[0x202];
            s32 titleEnc = 0;
            s32 titleLen = -1;
            s32 e2 = parser.unk1C;
            if ((e2 >> 8) != 0) {
                sce_paf_private_memset(titleBuf, 0, 0x202);
                ret = parser_read_at(parser, 0x120, titleBuf, 0x200);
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
                s32 e1 = parser.unk18;
                if ((e1 >> 8) != 0) {
                    sce_paf_private_memset(titleBuf, 0, 0x202);
                    ret = parser_read_at(parser, 0x20, titleBuf, 0x100);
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
                new (obj) Class_0005E548((s32)titleBuf, titleLen, titleEnc >> 8);
                this->f60 = (DelObj39DD0 *)obj;
            }

            {
                Tag39DD0 *t1 = (Tag39DD0 *)parser.Start(1);
                if (t1 != 0) {
                    s32 enc = t1->enc >> 8;
                    if (enc != 0) {
                        s32 size = t1->size;
                        if (size >= 0x10) {
                            char *str = (char *) &t1->data[0xC];
                            if (str != 0 && (str[0] != 0 || str[1] != 0)) {
                                void *obj = operator new(0x1C);
                                new (obj) Class_0005E548((s32)str, size - 0xC, enc);
                                this->f64 = (DelObj39DD0 *)obj;
                            }
                        }
                    }
                    if (t1 != 0) t1->Destroy();
                }
            }

            {
                Tag39DD0 *t3 = (Tag39DD0 *)parser.Start(3);
                if (t3 != 0) {
                    s32 enc = t3->enc >> 8;
                    if (enc != 0) {
                        s32 size = t3->size;
                        if (size >= 0x10) {
                            char *str = (char *) &t3->data[0xC];
                            if (str != 0) {
                                void *obj = operator new(0x1C);
                                new (obj) Class_0005E548((s32)str, size - 0xC, enc);
                                this->f68 = (DelObj39DD0 *)obj;
                            }
                        }
                    }
                    if (t3 != 0) t3->Destroy();
                }
            }

            {
                Tag39DD0 *t17 = (Tag39DD0 *)parser.Start(0x17);
                if (t17 != 0) {
                    s32 enc = t17->enc >> 8;
                    if (enc != 0) {
                        s32 size = t17->size;
                        if (size >= 0x10) {
                            char *str = (char *) &t17->data[0xC];
                            if (str != 0 && (str[0] != 0 || str[1] != 0)) {
                                void *obj = operator new(0x1C);
                                new (obj) Class_0005E548((s32)str, size - 0xC, enc);
                                this->f6C = (DelObj39DD0 *)obj;
                            }
                        }
                    }
                    if (t17 != 0) t17->Destroy();
                }
            }

            u8 dirBuf[0x402];
            sce_paf_private_memset(dirBuf, 0, 0x402);
            {
                Tag39DD0 *t4b = (Tag39DD0 *)parser.Start(0x4B);
                if (t4b != 0) {
                    if (t4b->size >= 0x10) {
                        char *str = (char *) &t4b->data[0xC];
                        if (str != 0 && (str[0] != 0 || str[1] != 0)) {
                            sce_paf_private_strncpy((char *)dirBuf, str, 0x400);
                            u8 *p = dirBuf;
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
                                const char *full = path.append((const char *)dirBuf);
                                void *obj = operator new(0x24);
                                s32 len = sce_paf_private_strlen(full);
                                new (obj) Class_0005E538_b2((s32)full, len, 0x90, 0, -1);
                                this->f78 = (DelObj39DD0 *)obj;
                            }
                        }
                    }
                    if (t4b != 0) t4b->Destroy();
                }
            }

            u8 coverBuf[0x402];
            sce_paf_private_memset(coverBuf, 0, 0x402);
            {
                Tag39DD0 *t41 = (Tag39DD0 *)parser.Start(0x41);
                if (t41 != 0) {
                    if ((t41->enc >> 8) != 0 && t41->size >= 0x10) {
                        char *str = (char *) &t41->data[0xC];
                        if (str != 0 && (str[0] != 0 || str[1] != 0)) {
                            sce_paf_private_strncpy((char *)coverBuf, str, 0x400);
                            s32 hasSlash = 0;
                            u8 *p = coverBuf;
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
                                    path.append((const char *)dirBuf);
                                }
                                const char *full = path.append((const char *)coverBuf);
                                void *obj = operator new(0x24);
                                s32 len = sce_paf_private_strlen(full);
                                new (obj) Class_0005E538_b2((s32)full, len, 0x90, 0, -1);
                                this->f70 = (DelObj39DD0 *)obj;
                            }
                        }
                    }
                    if (t41 != 0) t41->Destroy();
                } else {
                    s32 off = 0;
                    Tag39DD0 *t71 = (Tag39DD0 *)((Class_0005F800 *)&parser)->Class_0005F800::StartEx(0x71, &off);
                    if (t71 != 0) {
                        s32 size = t71->size;
#if FW_VERSION == 100
                        if (size >= 0x10 && t71->data[0xA] == 0) {
#else
                        if (size >= 0x10 && t71->data[9] == 0) {
#endif
                            const char *p = this->getPath();
                            if (p != 0) {
                                void *obj = operator new(0x24);
                                s32 len = sce_paf_private_strlen(p);
                                new (obj) Class_0005E538_b2((s32)p, len, 0x90, off + 0xC, size - 0xC);
                                this->f70 = (DelObj39DD0 *)obj;
                            }
                        }
                        if (t71 != 0) t71->Destroy();
                    }
                }
            }

            s32 codec = parser.unk2C;
            this->f8C = parser.unk30;
            s32 mode = (codec >> 1) & 7;
            switch (mode) {
            case 0:
                this->f80 = D_0005F4FC[(codec >> 4) & 7];
                this->f5C = 0;
                break;
            case 1: {
                Tag39DD0 *t52 = (Tag39DD0 *)parser.Start(0x52);
                s32 err = 0;
                if (t52 != 0) {
                    if (t52->size >= 0x10 && t52->data != 0) {
                        u8 fmt = t52->data[0xC];
                        switch (fmt) {
                        case 0: {
                            this->f5C = 0;
                            s32 v = ((t52->data[0xE] << 8) | t52->data[0xF]) & 0x3FF;
                            switch (v) {
                            case 0xC0:  this->f80 = 0x101D0; break;
                            case 0x130: this->f80 = 0x19A28; break;
                            case 0x180: this->f80 = 0x203A0; break;
                            default:    this->f80 = -1; break;
                            }
                            break;
                        }
                        case 1: {
                            this->f5C = 1;
                            s32 bytes = ((((t52->data[0xE] << 8) | t52->data[0xF]) & 0x3FF) + 1) * 8;
                            if (bytes == 0xC0) {
                                this->f80 = 0x7D00;
                            } else {
                                this->f80 = ((bytes * 352800) / 2048000) * 1000;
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
        switch (this->f5C) {
        case 0:
            this->f84 = (parser.unk28 * 1024) / 44100;
            break;
        case 1:
            this->f84 = (parser.unk28 * 2048) / 44100;
            break;
        default:
            this->f84 = -1;
            break;
        }
        parser.Close();
    }

    IoStat39DD0 st;
    if (sceIoGetstat(this->getPath(), &st) >= 0) {
        this->f7C = st.st_size_lo;
        void *obj = operator new(0x24);
        new (obj) Class_0005F638(st.mtime[0], st.mtime[1], st.mtime[2], st.mtime[3], st.mtime[4], st.mtime[5]);
        this->f74 = (DelObj39DD0 *)obj;
    }
    return ret;
}
#endif

#if FW_VERSION < 201
extern "C" void func_00031E7C(void *, s64);
extern "C" void func_000322B4(void *, s32);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Obj39DD0::Method_39DD0() {
    Root39DD0 *root = CastRoot39DD0(this);
    if (root == 0) {
        return 0x8000FFFF;
    }
    SemaLock39DD0 lock(root->sema);

    if (f60 != 0) { f60->v4(); f60 = 0; }
    if (f64 != 0) { f64->v4(); f64 = 0; }
    if (f68 != 0) { f68->v4(); f68 = 0; }
    if (f6C != 0) { f6C->v4(); f6C = 0; }
    if (f70 != 0) { f70->v4(); f70 = 0; }
    if (f74 != 0) { f74->v4(); f74 = 0; }
    if (f78 != 0) { f78->v4(); f78 = 0; }

    f5C = -1;
    f84 = -1;
    f80 = -1;
    f7C = -1;
    f8C = 0;

    Class_0005F7C8 parser;
    s32 ret = parser.Open(getPath());
    if (ret >= 0) {
        ret = parser.Load();
        if (ret >= 0) {
            parser.GetU16(0x34E);

            char titleBuf[0x202];
            s32 titleEnc = 0;
            s32 titleLen = -1;
            s32 e2 = parser.unk1C;
            if ((e2 >> 8) != 0) {
                sce_paf_private_memset(titleBuf, 0, 0x202);
                ret = parser_read_at(parser, 0x120, titleBuf, 0x200);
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
                s32 e1 = parser.unk18;
                if ((e1 >> 8) != 0) {
                    sce_paf_private_memset(titleBuf, 0, 0x202);
                    ret = parser_read_at(parser, 0x20, titleBuf, 0x100);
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
                new (obj) Class_0005E548((s32)titleBuf, titleLen, titleEnc >> 8);
                f60 = (DelObj39DD0 *)obj;
            }

            {
                Tag39DD0 *t1 = (Tag39DD0 *)parser.Start(1);
                if (t1 != 0) {
                    s32 enc = t1->enc >> 8;
                    if (enc != 0) {
                        s32 size = t1->size;
                        if (size >= 0x10) {
                            char *str = (char *) &t1->data[0xC];
                            if (str != 0 && (str[0] != 0 || str[1] != 0)) {
                                void *obj = operator new(0x1C);
                                new (obj) Class_0005E548((s32)str, size - 0xC, enc);
                                f64 = (DelObj39DD0 *)obj;
                            }
                        }
                    }
                    if (t1 != 0) t1->Destroy();
                }
            }

            {
                Tag39DD0 *t3 = (Tag39DD0 *)parser.Start(3);
                if (t3 != 0) {
                    s32 enc = t3->enc >> 8;
                    if (enc != 0) {
                        s32 size = t3->size;
                        if (size >= 0x10) {
                            char *str = (char *) &t3->data[0xC];
                            if (str != 0) {
                                void *obj = operator new(0x1C);
                                new (obj) Class_0005E548((s32)str, size - 0xC, enc);
                                f68 = (DelObj39DD0 *)obj;
                            }
                        }
                    }
                    if (t3 != 0) t3->Destroy();
                }
            }

            {
                Tag39DD0 *t17 = (Tag39DD0 *)parser.Start(0x17);
                if (t17 != 0) {
                    s32 enc = t17->enc >> 8;
                    if (enc != 0) {
                        s32 size = t17->size;
                        if (size >= 0x10) {
                            char *str = (char *) &t17->data[0xC];
                            if (str != 0 && (str[0] != 0 || str[1] != 0)) {
                                void *obj = operator new(0x1C);
                                new (obj) Class_0005E548((s32)str, size - 0xC, enc);
                                f6C = (DelObj39DD0 *)obj;
                            }
                        }
                    }
                    if (t17 != 0) t17->Destroy();
                }
            }

            u8 dirBuf[0x402];
            sce_paf_private_memset(dirBuf, 0, 0x402);
            {
                Tag39DD0 *t4b = (Tag39DD0 *)parser.Start(0x4B);
                if (t4b != 0) {
                    if (t4b->size >= 0x10) {
                        char *str = (char *) &t4b->data[0xC];
                        if (str != 0 && (str[0] != 0 || str[1] != 0)) {
                            sce_paf_private_strncpy((char *)dirBuf, str, 0x400);
                            u8 *p = dirBuf;
                            while (*p != 0) {
                                u8 c = *p;
                                if (c == '\\') {
                                    if (p[1] == 0) {
                                        *p = 0;
                                        break;
                                    }
                                    *p = '/';
                                }
                                p++;
                            }
                            if (root != 0) {
                                const char *bp = root->getPath();
                                Path39DD0 path(bp);
                                const char *full = path.append((const char *)dirBuf);
                                void *obj = operator new(0x24);
                                s32 len = sce_paf_private_strlen(full);
                                new (obj) Class_0005E538_b2((s32)full, len, 1, 0, -1);
                                f78 = (DelObj39DD0 *)obj;
                            }
                        }
                    }
                    if (t4b != 0) t4b->Destroy();
                }
            }

            u8 coverBuf[0x402];
            sce_paf_private_memset(coverBuf, 0, 0x402);
            {
                Tag39DD0 *t41 = (Tag39DD0 *)parser.Start(0x41);
                if (t41 != 0) {
                    s32 enc = t41->enc >> 8;
                    if (enc != 0 && t41->size >= 0x10) {
                        char *str = (char *) &t41->data[0xC];
                        if (str != 0) {
                        u8 encoding = enc;
                        if (str[0] != 0 || str[1] != 0) {
                            sce_paf_private_strncpy((char *)coverBuf, str, 0x400);
                            s32 hasSlash = 0;
                            u8 *p = coverBuf;
                            while (*p != 0) {
                                u8 c = *p;
                                if (c == '\\') {
                                    hasSlash = 1;
                                    *p = '/';
                                    p++;
                                } else {
                                    if (encoding == 0x90 && ((u8)(c + 0x7F) < 0x1F || (u8)(c + 0x20) < 0x10)) {
                                        p += 2;
                                    } else {
                                        p++;
                                    }
                                }
                            }
                            if (root != 0) {
                                const char *bp = root->getPath();
                                Path39DD0 path(bp);
                                if (hasSlash == 0) {
                                    path.append((const char *)dirBuf);
                                }
                                const char *full = path.append((const char *)coverBuf);
                                void *obj = operator new(0x24);
                                s32 len = sce_paf_private_strlen(full);
                                new (obj) Class_0005E538_b2((s32)full, len, encoding, 0, -1);
                                f70 = (DelObj39DD0 *)obj;
                            }
                        }
                        }
                    }
                    if (t41 != 0) t41->Destroy();
                } else {
                    s32 off = 0;
                    Tag39DD0 *t71 = (Tag39DD0 *)((Class_0005F800 *)&parser)->Class_0005F800::StartEx(0x71, &off);
                    if (t71 != 0) {
                        s32 size = t71->size;
                        if (size >= 0x10 && t71->data[9] == 0) {
                            const char *p = getPath();
                            if (p != 0) {
                                void *obj = operator new(0x24);
                                s32 len = sce_paf_private_strlen(p);
                                new (obj) Class_0005E538_b2((s32)p, len, 0xF0, off + 0xC, size - 0xC);
                                f70 = (DelObj39DD0 *)obj;
                            }
                        }
                        if (t71 != 0) t71->Destroy();
                    }
                }
            }

            s32 codec = parser.unk2C;
            f8C = parser.unk30;
            s32 mode = (codec >> 1) & 7;
            switch (mode) {
            case 0:
                f80 = D_0005F4FC[(codec >> 4) & 7];
                f5C = 0;
                break;
            case 1: {
                Tag39DD0 *t52 = (Tag39DD0 *)parser.Start(0x52);
                s32 err = 0;
                if (t52 != 0) {
                    if (t52->size >= 0x10 && t52->data != 0) {
                        u8 fmt = t52->data[0xC];
                        switch (fmt) {
                        case 0: {
                            f5C = 0;
                            s32 v = ((t52->data[0xE] << 8) | t52->data[0xF]) & 0x3FF;
                            switch (v) {
                            case 0xC0:  f80 = 0x101D0; break;
                            case 0x130: f80 = 0x19A28; break;
                            case 0x180: f80 = 0x203A0; break;
                            default:    f80 = -1; break;
                            }
                            break;
                        }
                        case 1: {
                            f5C = 1;
                            s32 bytes = ((((t52->data[0xE] << 8) | t52->data[0xF]) & 0x3FF) + 1) * 8;
                            if (bytes == 0xC0) {
                                f80 = 0x7D00;
                            } else {
                                f80 = ((bytes * 352800) / 2048000) * 1000;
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
        switch (f5C) {
        case 0:
            f84 = (parser.unk28 * 1024) / 44100;
            break;
        case 1:
            f84 = (parser.unk28 * 2048) / 44100;
            break;
        default:
            f84 = -1;
            break;
        }
        parser.Close();
    }

    IoStat39DD0 st;
    if (sceIoGetstat(getPath(), &st) >= 0) {
        f7C = st.st_size_lo;
        void *obj = operator new(0x24);
        new (obj) Class_0005F638(st.mtime[0], st.mtime[1], st.mtime[2], st.mtime[3], st.mtime[4], st.mtime[5]);
        f74 = (DelObj39DD0 *)obj;
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* cover picture of a track given by its path: the file named in the tags, or the picture stored in the track itself */
extern "C" Class_0005E538_b2 *func_0003C528(Root39DD0 *dev, const char *file) {
    if (dev == 0) {
        return 0;
    }
    if (file == 0) {
        return 0;
    }
    Class_0005F7C8 parser;
    Class_0005E538_b2 *ret = 0;
    if (parser.Open(file) >= 0) {
        s32 r = parser.Load();
        parser.Close();
        if (r >= 0) {
            u8 dirBuf[0x402];
            sce_paf_private_memset(dirBuf, 0, 0x402);
            {
                Tag39DD0 *t4b = (Tag39DD0 *)parser.Start(0x4B);
                if (t4b != 0) {
                    if (t4b->size >= 0x10) {
                        char *str = (char *) &t4b->data[0xC];
                        if (str != 0 && (str[0] != 0 || str[1] != 0)) {
                            sce_paf_private_strncpy((char *)dirBuf, str, 0x400);
                            u8 *p = dirBuf;
                            while (*p != 0) {
                                u8 c = *p;
                                if (c == '\\') {
                                    if (p[1] == 0) {
                                        *p = 0;
                                        break;
                                    }
                                    *p = '/';
                                    p++;
#if FW_VERSION < 150
                                } else if ((u8)(c + 0x7F) < 0x1F || (u8)(c + 0x20) < 0x10) {
                                    p += 2;
#endif
                                } else {
                                    p++;
                                }
                            }
                        }
                    }
                    if (t4b != 0) t4b->Destroy();
                }
            }

            u8 coverBuf[0x402];
            sce_paf_private_memset(coverBuf, 0, 0x402);
            {
                Tag39DD0 *t41 = (Tag39DD0 *)parser.Start(0x41);
                if (t41 != 0) {
                    s32 enc = t41->enc >> 8;
                    if (enc != 0 && t41->size >= 0x10) {
                        char *str = (char *) &t41->data[0xC];
                        if (str != 0) {
                        u8 encoding = enc;
                        if (str[0] != 0 || str[1] != 0) {
                            sce_paf_private_strncpy((char *)coverBuf, str, 0x400);
                            s32 hasSlash = 0;
                            u8 *p = coverBuf;
                            while (*p != 0) {
                                u8 c = *p;
                                if (c == '\\') {
                                    hasSlash = 1;
                                    *p = '/';
                                    p++;
                                } else {
#if FW_VERSION < 150
                                    if ((u8)(c + 0x7F) < 0x1F || (u8)(c + 0x20) < 0x10) {
#else
                                    if (encoding == 0x90 && ((u8)(c + 0x7F) < 0x1F || (u8)(c + 0x20) < 0x10)) {
#endif
                                        p += 2;
                                    } else {
                                        p++;
                                    }
                                }
                            }
                            if (dev != 0) {
                                const char *bp = dev->getPath();
                                Path39DD0 path(bp);
                                if (hasSlash == 0) {
                                    path.append((const char *)dirBuf);
                                }
                                const char *full = path.append((const char *)coverBuf);
                                void *obj = operator new(0x24);
                                s32 len = sce_paf_private_strlen(full);
#if FW_VERSION < 150
                                new (obj) Class_0005E538_b2((s32)full, len, 0x90, 0, -1);
#else
                                new (obj) Class_0005E538_b2((s32)full, len, encoding, 0, -1);
#endif
                                ret = (Class_0005E538_b2 *)obj;
                            }
                        }
                        }
                    }
                    if (t41 != 0) t41->Destroy();
                } else {
                    s32 off = 0;
                    Tag39DD0 *t71 = (Tag39DD0 *)((Class_0005F800 *)&parser)->Class_0005F800::StartEx(0x71, &off);
                    if (t71 != 0) {
                        s32 size = t71->size;
                        if (size >= 0x10 && t71->data[9] == 0) {
                            void *obj = operator new(0x24);
                            s32 len = sce_paf_private_strlen(file);
#if FW_VERSION < 150
                            new (obj) Class_0005E538_b2((s32)file, len, 0x90, off + 0xC, size - 0xC);
#else
                            new (obj) Class_0005E538_b2((s32)file, len, 0xF0, off + 0xC, size - 0xC);
#endif
                            ret = (Class_0005E538_b2 *)obj;
                        }
                        if (t71 != 0) t71->Destroy();
                    }
                }
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 150
extern "C" void *func_0003A8FC(u8 *a0, s32 a1, s32 mode) {
    switch (mode) {
        case 1: return func_0003A9E8(a0, a1);
        case 2: return func_0003AA4C(a0, a1);
        case 3: return func_0003AAB0(a0, a1);
        case 4: return func_0003AB14(a0, a1);
        case 5: return func_0003AB78(a0, a1);
        case 8: return func_0003ADC0((s32 *)a0, a1);
        case 9: return func_0003AD54(a0, a1);
        case 10: return func_0003ACE8(a0, a1);
        case 12: return func_0003AE4C(a0, a1);
        case 13: return func_0003ABD8(a0, a1);
        case 14: return func_0003AEB0(a0, a1);
        default: return 0;
    }
}
#endif

#if FW_VERSION < 150
extern "C" void *func_0003A9E8(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x60) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x60));
    return r;
}
#endif

#if FW_VERSION == 150
extern "C" void *func_0003AA4C(u8 *, s32);
extern "C" void *func_0003AAB0(u8 *, s32);
extern "C" void *func_0003AB14(u8 *, s32);
extern "C" void *func_0003DB18(u8 *, s32);
extern "C" void *func_0003ACE8(u8 *, s32);
extern "C" void *func_0003DCEC(u8 *, s32);

extern "C" void *func_0003A8FC(u8 *a0, s32 a1, s32 mode) {
    switch (mode) {
        case 1: return func_0003AA4C(a0, a1);
        case 2: return func_0003AAB0(a0, a1);
        case 3: return func_0003AB14(a0, a1);
        case 4: return func_0003DB18(a0, a1);
        case 5: return func_0003AB78(a0, a1);
        case 8: return func_0003ADC0((s32 *)a0, a1);
        case 9: return func_0003ACE8(a0, a1);
        case 10: return func_0003DCEC(a0, a1);
        case 12: return func_0003AE4C(a0, a1);
        case 13: return func_0003ABD8(a0, a1);
        case 14: return func_0003AEB0(a0, a1);
        default: return 0;
    }
}
#endif

#if FW_VERSION == 152
extern "C" void *func_0003AA4C(u8 *, s32);
extern "C" void *func_0003AAB0(u8 *, s32);
extern "C" void *func_0003AB14(u8 *, s32);
extern "C" void *func_0003D73C(u8 *, s32);
extern "C" void *func_0003ACE8(u8 *, s32);
extern "C" void *func_0003D910(u8 *, s32);

extern "C" void *func_0003A8FC(u8 *a0, s32 a1, s32 mode) {
    switch (mode) {
        case 1: return func_0003AA4C(a0, a1);
        case 2: return func_0003AAB0(a0, a1);
        case 3: return func_0003AB14(a0, a1);
        case 4: return func_0003D73C(a0, a1);
        case 5: return func_0003AB78(a0, a1);
        case 8: return func_0003ADC0((s32 *)a0, a1);
        case 9: return func_0003ACE8(a0, a1);
        case 10: return func_0003D910(a0, a1);
        case 12: return func_0003AE4C(a0, a1);
        case 13: return func_0003ABD8(a0, a1);
        case 14: return func_0003AEB0(a0, a1);
        default: return 0;
    }
}
#endif

#if FW_VERSION < 201
extern "C" void *func_0003AA4C(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x64) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x64));
    return r;
}

extern "C" void *func_0003AAB0(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x68) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x68));
    return r;
}

extern "C" void *func_0003AB14(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x6C) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x6C));
    return r;
}
#endif

#if FW_VERSION < 150
extern "C" void *func_0003AB78(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (arg1 != 1) return r;
    r = operator new(24);
    s32 v = *(s32 *)(arg0 + 0x5C);
    func_00031E7C(r, (s64)v);
    return r;
}
#endif

#if FW_VERSION < 201
struct Track3ABD8 {
#if FW_VERSION < 150
    u8 pad0[0x84];
#else
    u8 pad0[0x88];
#endif
    s32 dur84;          /* 1.50 and later: +0x88 */

    __attribute__((always_inline)) inline void *FormatDuration(s32 type) {
        s32 sec = dur84;
        if (sec >= 0) {
            switch (type) {
            case 1: {
                void *r = operator new(0x18);
                func_00031E7C(r, (s64)dur84);
                return r;
            }
            case 2: {
                char buf[0x80];
                s32 h = sec / 3600;
                s32 rem = sec - h * 3600;
                s32 m = rem / 60;
                s32 s = rem - m * 60;
                sce_paf_private_sprintf(buf, "%02d:%02d:%02d", h, m, s);
                void *r = operator new(0x1C);
                new (r) Class_0005E548((s32)buf, 8, 1);
                return r;
            }
            }
        }
        return 0;
    }
    void *Method_3ABD8(s32 type);
};
#endif

#if FW_VERSION == 150
extern "C" void *func_0003DB18(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x70) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x70));
    return r;
}

extern "C" void *func_0003AB78(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (arg1 != 1) return r;
    r = operator new(24);
    s32 v = *(s32 *)(arg0 + 0x60);
    func_00031E7C(r, (s64)v);
    return r;
}
#endif

#if FW_VERSION == 152
extern "C" void *func_0003D73C(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x70) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x70));
    return r;
}

extern "C" void *func_0003AB78(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (arg1 != 1) return r;
    r = operator new(24);
    s32 v = *(s32 *)(arg0 + 0x60);
    func_00031E7C(r, (s64)v);
    return r;
}
#endif

#if FW_VERSION < 201
void *Track3ABD8::Method_3ABD8(s32 type) {
    if (this->dur84 < 0) {
        return 0;
    }
    return this->FormatDuration(type);
}
#endif

#if FW_VERSION == 150
extern "C" void *func_0003DCEC(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x84) < 0) return r;
    if (arg1 != 1) return r;
    r = operator new(24);
    func_00031E7C(r, (s64)*(s32 *)(arg0 + 0x84));
    return r;
}
#endif

#if FW_VERSION == 152
extern "C" void *func_0003D910(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x84) < 0) return r;
    if (arg1 != 1) return r;
    r = operator new(24);
    func_00031E7C(r, (s64)*(s32 *)(arg0 + 0x84));
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" void *func_0003ACE8(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x80) < 0) return r;
    if (arg1 != 1) return r;
    r = operator new(24);
    func_00031E7C(r, (s64)*(s32 *)(arg0 + 0x80));
    return r;
}
#endif

#if FW_VERSION < 150
extern "C" void *func_0003AD54(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x7C) < 0) return r;
    if (arg1 != 1) return r;
    r = operator new(24);
    func_00031E7C(r, (s64)*(s32 *)(arg0 + 0x7C));
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" void func_0003221C(void *, void *);
#endif

#if FW_VERSION < 150
extern "C" void *func_0003ADC0(s32 *arg0, s32 arg1) {
    s32 *r = 0;
    if (arg0[0x1C] != 0) {
        s32 *t = 0;
        if (arg1 == 6) {
            s32 *n = (s32 *)operator new(0x24);
            s32 *src = (s32 *)arg0[0x1C];
            func_0003221C(n, src);
            s32 d = src[7];
            s32 e = src[8];
            n[0] = (s32)&D_0005E538;
            n[7] = d;
            n[8] = e;
            t = n;
        }
        r = t;
    }
    return r;
}

extern "C" void *func_0003AE4C(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x74) == 0) return r;
    if (arg1 != 4) return r;
    r = new Class_0005F638(*(Class_0005F638 *)*(s32 *)(arg0 + 0x74));
    return r;
}

extern "C" void *func_0003AEB0(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x88) < 0) return r;
    if (arg1 != 1) return r;
    r = operator new(24);
    func_00031E7C(r, (s64)*(s32 *)(arg0 + 0x88));
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" {
char *sce_paf_private_strstr(const char *, const char *);
s32 func_0003E870(const char *);
s32 func_00033D30(const char *);
void func_000357DC(const char *, s32);
}

struct Sub78_3AF1C {
    u8 pad0[0xC];
    const char *strC;
    u8 pad10[4];
    s32 type14;
};

struct Obj3AF1C {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    u8 pad4[0xC];
    const char *path10;
#if FW_VERSION >= 150
    char pathBuf14[0x68];
#else
    char pathBuf14[0x64];
#endif
    Sub78_3AF1C *sub78;
    s32 Method_3AF1C();
};
#endif

#if FW_VERSION < 150
s32 Obj3AF1C::Method_3AF1C() {
    const char *path = this->path10;
    if (path == 0) {
        path = this->pathBuf14;
        if (path == 0) {
            return (s32)0x8000FFFF;
        }
    }
    if (func_0003E870(path) == 0) {
        return 0;
    }
    if (this->sub78 == 0) {
        this->v14();
    }
    Sub78_3AF1C *sub = this->sub78;
    if (sub != 0 && sub->type14 == 0x90) {
        const char *s = sub->strC;
        if (s != 0 && sce_paf_private_strstr(s, "/CONTROL/PACKAGES") != 0) {
            func_000357DC(s, 3);
        }
    }
    if (func_00033D30(path) < 0) {
        return (s32)0x80070005;
    }
    s32 r = sceIoRemove((void *)path);
    if (r < 0) {
        r = (s32)0x80004005;
    } else {
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION < 201
struct Path3B014 {
    u8 pad0[0x10];
    const char *u10;
    char u14[1];
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_0003B014(Path3B014 *obj) {
    s32 res = 0;
    Class_0005F7C8 reader;
    const char *p = (obj->u10 != NULL) ? obj->u10 : obj->u14;
    if (reader.Open(p) >= 0) {
        if (reader.Load() >= 0) {
            res = reader.GetU16(0x34E);
        }
        reader.Close();
    }
    if (res == 0) {
        const char *p2 = (obj->u10 != NULL) ? obj->u10 : obj->u14;
        Class_0005CFA0 f((s32) p2);
        const char *name = f.GetName();
        if (name != NULL && sce_paf_private_strncmp((s32) name, (s32) "A3D", 3) == 0) {
            res = sce_paf_private_strtol((s32) (name + 3), 0, 16);
        }
    }
    return res;
}

extern "C" const u32 D_0005F580_vtbl_hdr[2] = { 0, 0 };
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void *func_0003ADC0(s32 *arg0, s32 arg1) {
    s32 *r = 0;
    if (arg0[0x1D] != 0) {
        s32 *t = 0;
        if (arg1 == 6) {
            s32 *n = (s32 *)operator new(0x24);
            s32 *src = (s32 *)arg0[0x1D];
            func_0003221C(n, src);
            s32 d = src[7];
            s32 e = src[8];
            n[0] = (s32)&D_0005E538;
            n[7] = d;
            n[8] = e;
            t = n;
        }
        r = t;
    }
    return r;
}

extern "C" void *func_0003AE4C(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x78) == 0) return r;
    if (arg1 != 4) return r;
    r = new Class_0005F638(*(Class_0005F638 *)*(s32 *)(arg0 + 0x78));
    return r;
}

extern "C" void *func_0003AEB0(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x8C) < 0) return r;
    if (arg1 != 1) return r;
    r = operator new(24);
    func_00031E7C(r, (s64)*(s32 *)(arg0 + 0x8C));
    return r;
}

s32 Obj3AF1C::Method_3AF1C() {
    const char *path = this->path10;
    if (path == 0) {
        path = this->pathBuf14;
        if (path == 0) {
            return (s32)0x8000FFFF;
        }
    }
    if (func_0003E870(path) == 0) {
        return 0;
    }
    if (this->sub78 == 0) {
        this->v14();
    }
    Sub78_3AF1C *sub = this->sub78;
    if (sub != 0) {
        const char *s = sub->strC;
        if (s != 0 && sce_paf_private_strstr(s, "/CONTROL/PACKAGES") != 0) {
            func_000357DC(s, 3);
        }
    }
    if (func_00033D30(path) < 0) {
        return (s32)0x80070005;
    }
    s32 r = sceIoRemove((void *)path);
    if (r < 0) {
        r = (s32)0x80004005;
    } else {
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0003B014(Path3B014 *obj) {
    s32 res = 0;
    Class_0005F7C8 reader;
    const char *p = (obj->u10 != NULL) ? obj->u10 : obj->u14;
    if (reader.Open(p) >= 0) {
        if (reader.Load() >= 0) {
            res = reader.GetU16(0x34E);
        }
        reader.Close();
    }
    if (res == 0) {
        const char *p2 = (obj->u10 != NULL) ? obj->u10 : obj->u14;
        Class_0005CFA0 f((s32) p2);
        const char *name = f.GetName();
        if (name != NULL && sce_paf_private_strncmp((s32) name, (s32) "A3D", 3) == 0) {
            res = sce_paf_private_strtol((s32) (name + 3), 0, 16);
        }
    }
    return res;
}
#endif

#if FW_VERSION < 201
Class_0005F600::Class_0005F600() {
    this->buf5C = 0;
    this->unk60 = -1;
    this->unk64 = 0;
    this->buf68 = 0;
    this->unk6C = -1;
    this->unk70 = 0;
    this->buf74 = 0;
    this->unk78 = -1;
    this->unk7C = 0;
    this->buf80 = 0;
    this->unk84 = -1;
    this->unk88 = 0;
    this->buf8C = 0;
    this->unk90 = -1;
    this->unk94 = 0;
    this->unk98 = -1;
    this->unk9C = -1;
    this->unkA0 = -1;
    this->unkA4 = -1;
    this->unkB8 = -1;
    this->unkBC = -1;
    this->unk58 = 1;
    this->unkA8 = 0;
    this->unkAA = 0;
    this->unkAC = 0;
    this->unkAE = 0;
    this->unkB0 = 0;
    this->unkB2 = 0;
    this->unkB4 = 0;
}

Class_0005F600::~Class_0005F600() {
    if (this->buf5C) {
        delete[] this->buf5C;
        this->buf5C = 0;
    }
    if (this->buf68) {
        delete[] this->buf68;
        this->buf68 = 0;
    }
    if (this->buf74) {
        delete[] this->buf74;
        this->buf74 = 0;
    }
    if (this->buf80) {
        delete[] this->buf80;
        this->buf80 = 0;
    }
    if (this->buf8C) {
        delete[] this->buf8C;
        this->buf8C = 0;
    }
}
#endif

/* the header words of the next object's first vtable (1.03: 8-byte aligned) */

#if FW_VERSION == 103
extern "C" const u32 D_0005F580_vtbl_hdr[3] = { 0, 0, 0 };
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" const u32 D_0005F580_vtbl_hdr[2] = { 0, 0 };
#endif
