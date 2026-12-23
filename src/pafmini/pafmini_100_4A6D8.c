/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
s32 func_0004A6D8(struct PafDequeOwner *p, s32 idx, s32 a) {
    PafDequeRef *d = &p->dq;
    if ((unsigned) idx >= p->dq.count) {
        func_0004C958(d, idx + 1, p);
    }
    func_00050144((struct Unk_func_00050144_0 *)(d->blocks[idx >> 3] + (idx & 7) * 0x70), (struct Unk_func_00050144_1 *)a);
    return 0;
}

extern "C" float func_000EFB84(float);
extern "C" float sce_paf_private_floorf(float);
extern "C" u32 func_00065BF0(void *, u32, u32, u32 *);
extern "C" void func_00066680(void *, u32, s32);

struct WStr_4A7D4 {
    u16 *p;
    u32 len;
    inline const u16 &at(u32 i) const { return p[i]; }
    inline u32 size() const { return len; }
};

struct Deq_4A7D4 {
    u32 count;
    u32 unk4;
    u8 **blocks;
    inline void *at(s32 idx) {
        return (void *)(blocks[idx >> 3] + (idx & 7) * 0x70);
    }
    inline u32 size() const { return count; }
};

struct Text_4A7D4 {
    u8 pad00[0x34];
    WStr_4A7D4 str;
    u8 pad3C[0x18];
    float f54;
    u8 pad58[0x20];
    float f78;
    u8 pad7C[0xA4];
    float f120;
    u8 pad124[0xC];
    float f130;
    float f134;
    u8 pad138[0xA];
    s16 f142;
    u8 pad144[0x8];
    float f14C;
    float f150;
    float f154;
    u8 pad158[0x14];
    Deq_4A7D4 dq;
    u8 pad178[0xC];
    u32 f184;
    u8 f188;
    void Layout();
};

void Text_4A7D4::Layout() {
    float scale = this->f54;
    if (0.0f < scale) {
        if (this->f184 & 1) {
            u32 maxW = (u32)func_000EFB84(this->f120 / scale);
            s16 attr = this->f142;
            u32 pos = 0;
            u32 maxLineW = 0;
            u32 flags = (u8)attr;
            u32 lineW = (attr & 0x10) ? 0 : maxW;
            this->f134 = 0.0f;

            s32 lineIdx = 0;
            do {
                if (this->dq.size() < (u32)(lineIdx + 1)) {
                    func_0004C958((PafDequeRef *)&this->dq, lineIdx + 1, (PafDequeOwner *)this);
                }
                u32 outW;
                u32 nextPos = func_00065BF0(this->dq.at(lineIdx), pos, lineW, &outW);
                if (nextPos == pos && pos != 0 && this->str.at(pos - 1) != 0x0A) {
                    break;
                }
                lineIdx++;
                this->f134 += this->f154;
                if (maxLineW < outW) {
                    maxLineW = outW;
                }
                if (nextPos == pos) {
                    break;
                }
                if (this->f188 != 0) {
                    break;
                }
                pos = nextPos;
            } while (pos <= this->str.size());

            func_0004C958((PafDequeRef *)&this->dq, lineIdx, (PafDequeOwner *)this);
            this->f130 = (float)maxLineW * 0.015625f * scale;
            if (this->dq.size() >= 2) {
                this->f134 += (float)(this->dq.size() - 1) * this->f78;
            }
            if (flags & 0x10) {
                maxW = (maxLineW + 0x3F) >> 6;
            }
            if (flags & 0x20) {
                for (u32 i = 0; this->f188 == 0 && i < this->dq.size(); i++) {
                    func_00066680(this->dq.at(i), maxW, 1);
                }
            } else {
                u32 first = (u32)sce_paf_private_floorf(this->f14C);
                u32 vis = (u32)func_000EFB84(this->f150);
                u32 endLine = first + vis;
                if (endLine > this->dq.size()) {
                    endLine = this->dq.size();
                }
                for (u32 i = 0; this->f188 == 0 && i < this->dq.size(); i++) {
                    func_00066680(this->dq.at(i), maxW, ((float)i >= this->f14C) & (i < endLine));
                }
            }
        }
    }
}

extern "C" {
void func_00050C88(void *, void *);
float func_000BF80C(float);
void func_0004FFCC(void *, const vec4 *, const void *, float);
s32 func_0004FD48(void *, const vec4 *, const void *, float);
s32 func_0004FAC4(void *, const vec4 *, const vec4 *, const void *);
void func_00050088(void *, const vec4 *, const void *, float);
}

struct V3_4B354 {
    float x, y, z;
};
struct Obj_4B354 {
    u8 pad00[0x154];
    float f154;
    u8 pad158[0xC];
    s32 f164;
    float f168;
    void DrawCaret(const vec4 *pos, s32);
};

struct Style_4AC28 {
    u8 pad00[0x14];
    float f14;
    s32 f18;
    u8 pad1C[0x1C];
    float f38;
    inline float getAscent() const {
        return (float)f18 * 0.015625f * f14;
    }
};

struct Line_4AC28 {
    u8 pad00[0x60];
    float f60;
    u8 pad64[0xC];
};

struct Deq_4AC28 {
    u32 count;
    u32 unk4;
    u8 **blocks;
    inline Line_4AC28 *at(u32 idx) {
        return (Line_4AC28 *)(blocks[(s32)idx >> 3] + (idx & 7) * 0x70);
    }
    inline u32 size() const { return count; }
};

struct Extra_4AC28 {
    u32 f00;
    u32 f04;
    inline u32 size() const { return f04; }
};

struct Text_4AC28 {
    u8 pad00[0x8];
    s32 f08;
    u8 f0C;
    u8 pad0D[0x3];
    float f10;
    u8 pad14[0xC];
    vec4 f20;
    s32 f30;
    u8 pad34[0xC];
    Style_4AC28 f40;
    u8 pad7C[0x34];
    u8 fB0;
    u8 padB1[0x2F];
    u8 fE0;
    u8 padE1[0x3F];
    float f120;
    float f124;
    float f128;
    u8 pad12C[0x4];
    float f130;
    u8 pad134[0xC];
    u16 f140;
    u8 pad142[0x2];
    u32 f144;
    u8 pad148[0x4];
    float f14C;
    float f150;
    float f154;
    s32 f158;
    u32 f15C;
    u8 f160;
    u8 pad161[0xB];
    Deq_4AC28 dq;
    Extra_4AC28 extra;
    u8 pad180[0x4];
    u32 f184;
    s32 Render(s32 unused, const vec4 *inCol);
};

s32 Text_4AC28::Render(s32 unused, const vec4 *inCol) {
    if (this->f0C == 0) {
        return -1;
    }

    vec4 col;
    col = *inCol;
    col.w *= this->f10;

    if (this->f144 != 0 && col.w >= 0.03f && this->f154 > 0.0f) {
        u16 align = this->f140;
        u32 startLine = (u32)sce_paf_private_floorf(this->f14C);
        float frac = this->f14C - (float)startLine;
        u32 endLine = (u32)func_000EFB84(this->f14C + this->f150);
        if (endLine > this->f144) {
            endLine = this->f144;
        }

        vec4 pos = this->f20;
        switch (align & 0xF) {
        case 2:
            pos.x -= this->f120;
            break;
        case 3:
            if (this->f120 > this->f130) {
                pos.x -= func_000BF80C(this->f130 * 0.5f);
                break;
            }
        case 0:
            pos.x -= func_000BF80C(this->f120 * 0.5f);
            break;
        }

        switch (align & 0xF0) {
        case 0:
            pos.y += func_000BF80C(this->f124 * 0.5f);
            break;
        case 0x20:
            pos.y += this->f124;
            break;
        case 0x40:
            if (startLine < endLine) {
                pos.y += (float)(endLine - startLine - 1) * (this->f154 + this->f40.f38);
            }
        case 0x30:
            pos.y += func_000BF80C(this->f40.getAscent());
            break;
        }

        switch (align & 0xF00) {
        case 0x100:
            pos.z -= this->f128 * 0.5f;
            break;
        case 0x200:
            pos.z += this->f128 * 0.5f;
            break;
        }

        float baseY = pos.y;
        s32 hasCaretPos = 0;
        float bottomY = baseY - this->f124;
        float scrollOff = 0.0f;
        if (startLine < this->f144) {
            scrollOff = frac * this->f154;
        }

        ((void (*)(s32))func_0005558C)(this->f08);

        u32 i;
        float yOff = 0.0f;
        for (i = startLine; i < endLine; i++) {
            float y = baseY + scrollOff + yOff;
            pos.y = y;
            float alpha;
            if (y < bottomY + this->f154) {
                alpha = (y - bottomY) / this->f154;
            } else if (y > baseY) {
                alpha = 1.0f - (y - baseY) / this->f154;
            } else {
                alpha = 1.0f;
            }
            Line_4AC28 *ln = this->dq.at(i);
            ln->f60 = alpha;
            if (this->extra.size() != 0) {
                func_0004FFCC(ln, &pos, &this->f40, col.w);
            }
            yOff -= this->f154 + this->f40.f38;
        }

        if (this->fE0 != 0) {
            if (this->f30 != 0) {
                ((void (*)(s32))func_0005558C)(this->f30);
            }
            float yOff2 = 0.0f;
            for (i = startLine; i < endLine; i++) {
                pos.y = baseY + scrollOff + yOff2;
                func_0004FD48(this->dq.at(i), &pos, &this->f40, col.w);
                yOff2 -= this->f154 + this->f40.f38;
            }
        }
        if (this->fE0 != 0 && this->f30 != 0) {
            ((void (*)(s32))func_0005558C)(this->f08);
        }

        vec4 caretPos;
        float yOff3 = 0.0f;
        for (i = startLine; i < endLine; i++) {
            pos.y = baseY + scrollOff + yOff3;
            if (func_0004FAC4(this->dq.at(i), &pos, &col, &this->f40) == 0) {
                if (func_0004BE34((struct Unk_func_0004BE34_0 *)this) != 0) {
                    this->f184 |= 0x8001;
                }
            }
            if (this->extra.size() != 0) {
                func_00050088(this->dq.at(i), &pos, &this->f40, col.w);
            }
            yOff3 -= this->f154 + this->f40.f38;
            if (i == this->f15C) {
                hasCaretPos = 1;
                caretPos = pos;
            }
        }

        if (this->f160 != 0) {
            if (this->fB0 != 0) {
                if (hasCaretPos != 0 && func_0004BE34((struct Unk_func_0004BE34_0 *)this) != 0) {
                    ((Obj_4B354 *)this)->DrawCaret( &caretPos, this->f158);
                }
            }
        }
    }

    if (this->f184 & 0x8000) {
        if (D_0010FA50 != 0) {
            func_00050C88(D_0010FA50, this);
        }
        this->f184 &= ~0x8000;
    }

    return 0;
}

extern u8 D_000D7B58[];
extern "C" void sceGumPushMatrix(void);
extern "C" void sceGumTranslate(const V3_4B354 *);
extern "C" void sceGumScale(const V3_4B354 *);
extern "C" void sceGumPopMatrix(void);

void Obj_4B354::DrawCaret(const vec4 *pos, s32) {
    if ((u32)D_0010FA54 < (u32)D_0010EDE8) {
        V3_4B354 t;
        V3_4B354 s;
        t.x = pos->x + this->f168 - 1.0f;
        t.y = pos->y;
        t.z = pos->z;
        s.x = 2.0f;
        s.y = this->f154;
        s.z = 1.0f;
        func_000F6390(this->f164);
        sceGuDisable(9);
        sceGumPushMatrix();
        sceGumTranslate(&t);
        sceGumScale(&s);
        sceGumDrawArray(4, 0x1E0, 4, 0, (s32)D_000D7B58);
        sceGumPopMatrix();
    }
}

extern "C" void func_0004C594(char *);

extern "C" void func_0004B43C(char *p, float x) {
    if (x < 0.0f) x = 0.0f;
    if (*(float *)(p + 0x14C) != x) {
        *(float *)(p + 0x14C) = x;
        func_0004C594(p);
    }
}

int paf::PhSText::SetColumnOffset(float off) {
    /* typed fields change the code (one lhu for both flags, other scheduling): offsets as in the asm */
    if (*(float *) ((u8 *) this + 0x148 + PAF_P4_150) != off) {
        *(float *) ((u8 *) this + 0x148 + PAF_P4_150) = off;
        func_000494B8((PhText100_494B8 *)this, (*((u8 *) this + 0x7C) != 0 || *((u8 *) this + 0x7D) != 0) ? 1 : 2);
    }
}

s32 func_0004B508(void *arg0, u32 arg1) {
    s32 var_a2;

    var_a2 = -1;
    if (((struct PafSTextObj *) arg0)->unk38 >= arg1) {
        if (((struct PafSTextObj *) arg0)->unk158 != arg1) {
            goto block_3;
        }
        if (((struct PafSTextObj *) arg0)->unk184 & 0x20) {
block_3:
            ((struct PafSTextObj *) arg0)->unk158 = arg1;
            ((struct PafSTextObj *) arg0)->unk184 = ((struct PafSTextObj *) arg0)->unk184 & ~0x20;
            func_0004C5FC((PhText_4C5FC *) arg0);
        }
        D_0010FA54 = 0;
        var_a2 = 0;
    }
    return var_a2;
}

#endif
