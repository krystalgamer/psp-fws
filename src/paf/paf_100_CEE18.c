/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

struct N88 { N88 *a; N88 *b; };
struct Nd { Nd *a; Nd *b; s32 v; };
struct Hd { Nd *h; s32 c; };

#if FW_VERSION == 100
s32 func_000CEE18(struct PafDequeOwner *p, s32 idx, s32 a) {
    PafDequeRef *d = &p->dq;
    if ((unsigned) idx >= p->dq.count) {
        func_000D1098(d, idx + 1, p);
    }
    func_000D4884((struct Unk_func_000D4884_0 *)(d->blocks[idx >> 3] + (idx & 7) * 0x70), (struct Unk_func_000D4884_1 *)a);
    return 0;
}

extern "C" float func_0010A634(float);
extern "C" float sce_paf_private_floorf(float);
extern "C" u32 func_00079CAC(void *, u32, u32, u32 *);
extern "C" void func_0007A73C(void *, u32, s32);

struct WStr_CEF {
    u16 *p;
    u32 len;
    inline const u16 &at(u32 i) const { return p[i]; }
    inline u32 size() const { return len; }
};

struct Deq_CEF {
    u32 count;
    u32 unk4;
    u8 **blocks;
    inline void *at(s32 idx) {
        return (void *)(blocks[idx >> 3] + (idx & 7) * 0x70);
    }
    inline u32 size() const { return count; }
};

struct Text_CEF14 {
    u8 pad00[0x34];
    WStr_CEF str;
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
    Deq_CEF dq;
    u8 pad178[0xC];
    u32 f184;
    u8 f188;
    void Layout();
};

void Text_CEF14::Layout() {
    float scale = this->f54;
    if (0.0f < scale) {
        if (this->f184 & 1) {
            u32 maxW = (u32)func_0010A634(this->f120 / scale);
            s16 attr = this->f142;
            u32 pos = 0;
            u32 maxLineW = 0;
            u32 flags = (u8)attr;
            u32 lineW = (attr & 0x10) ? 0 : maxW;
            this->f134 = 0.0f;

            s32 lineIdx = 0;
            do {
                if (this->dq.size() < (u32)(lineIdx + 1)) {
                    func_000D1098((PafDequeRef *)&this->dq, lineIdx + 1, (PafDequeOwner *)this);
                }
                u32 outW;
                u32 nextPos = func_00079CAC(this->dq.at(lineIdx), pos, lineW, &outW);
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

            func_000D1098((PafDequeRef *)&this->dq, lineIdx, (PafDequeOwner *)this);
            this->f130 = (float)maxLineW * 0.015625f * scale;
            if (this->dq.size() >= 2) {
                this->f134 += (float)(this->dq.size() - 1) * this->f78;
            }
            if (flags & 0x10) {
                maxW = (maxLineW + 0x3F) >> 6;
            }
            if (flags & 0x20) {
                for (u32 i = 0; this->f188 == 0 && i < this->dq.size(); i++) {
                    func_0007A73C(this->dq.at(i), maxW, 1);
                }
            } else {
                u32 first = (u32)sce_paf_private_floorf(this->f14C);
                u32 vis = (u32)func_0010A634(this->f150);
                u32 endLine = first + vis;
                if (endLine > this->dq.size()) {
                    endLine = this->dq.size();
                }
                for (u32 i = 0; this->f188 == 0 && i < this->dq.size(); i++) {
                    func_0007A73C(this->dq.at(i), maxW, ((float)i >= this->f14C) & (i < endLine));
                }
            }
        }
    }
}

extern "C" {
void func_000D53C8(void *, void *);
float func_0014DE90(float);
void func_000D470C(void *, const vec4 *, const void *, float);
s32 func_000D4488(void *, const vec4 *, const void *, float);
s32 func_000D4204(void *, const vec4 *, const vec4 *, const void *);
void func_000D47C8(void *, const vec4 *, const void *, float);
}

struct V3_CFA94 {
    float x, y, z;
};
struct Obj_CFA94 {
    u8 pad00[0x154];
    float f154;
    u8 pad158[0xC];
    s32 f164;
    float f168;
    void DrawCaret(const vec4 *pos, s32);
};

struct Style_CF368 {
    u8 pad00[0x14];
    float f14;
    s32 f18;
    u8 pad1C[0x1C];
    float f38;
    inline float getAscent() const {
        return (float)f18 * 0.015625f * f14;
    }
};

struct Line_CF368 {
    u8 pad00[0x60];
    float f60;
    u8 pad64[0xC];
};

struct Deq_CF368 {
    u32 count;
    u32 unk4;
    u8 **blocks;
    inline Line_CF368 *at(u32 idx) {
        return (Line_CF368 *)(blocks[(s32)idx >> 3] + (idx & 7) * 0x70);
    }
    inline u32 size() const { return count; }
};

struct Extra_CF368 {
    u32 f00;
    u32 f04;
    inline u32 size() const { return f04; }
};

struct Text_CF368 {
    u8 pad00[0x8];
    s32 f08;
    u8 f0C;
    u8 pad0D[0x3];
    float f10;
    u8 pad14[0xC];
    vec4 f20;
    s32 f30;
    u8 pad34[0xC];
    Style_CF368 f40;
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
    Deq_CF368 dq;
    Extra_CF368 extra;
    u8 pad180[0x4];
    u32 f184;
    s32 Render(s32 unused, const vec4 *inCol);
};

s32 Text_CF368::Render(s32 unused, const vec4 *inCol) {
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
        u32 endLine = (u32)func_0010A634(this->f14C + this->f150);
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
                pos.x -= func_0014DE90(this->f130 * 0.5f);
                break;
            }
        case 0:
            pos.x -= func_0014DE90(this->f120 * 0.5f);
            break;
        }

        switch (align & 0xF0) {
        case 0:
            pos.y += func_0014DE90(this->f124 * 0.5f);
            break;
        case 0x20:
            pos.y += this->f124;
            break;
        case 0x40:
            if (startLine < endLine) {
                pos.y += (float)(endLine - startLine - 1) * (this->f154 + this->f40.f38);
            }
        case 0x30:
            pos.y += func_0014DE90(this->f40.getAscent());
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

        ((void (*)(s32))func_00069608)(this->f08);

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
            Line_CF368 *ln = this->dq.at(i);
            ln->f60 = alpha;
            if (this->extra.size() != 0) {
                func_000D470C(ln, &pos, &this->f40, col.w);
            }
            yOff -= this->f154 + this->f40.f38;
        }

        if (this->fE0 != 0) {
            if (this->f30 != 0) {
                ((void (*)(s32))func_00069608)(this->f30);
            }
            float yOff2 = 0.0f;
            for (i = startLine; i < endLine; i++) {
                pos.y = baseY + scrollOff + yOff2;
                func_000D4488(this->dq.at(i), &pos, &this->f40, col.w);
                yOff2 -= this->f154 + this->f40.f38;
            }
        }
        if (this->fE0 != 0 && this->f30 != 0) {
            ((void (*)(s32))func_00069608)(this->f08);
        }

        vec4 caretPos;
        float yOff3 = 0.0f;
        for (i = startLine; i < endLine; i++) {
            pos.y = baseY + scrollOff + yOff3;
            if (func_000D4204(this->dq.at(i), &pos, &col, &this->f40) == 0) {
                if (func_000D0574((struct Unk_func_000D0574_0 *)this) != 0) {
                    this->f184 |= 0x8001;
                }
            }
            if (this->extra.size() != 0) {
                func_000D47C8(this->dq.at(i), &pos, &this->f40, col.w);
            }
            yOff3 -= this->f154 + this->f40.f38;
            if (i == this->f15C) {
                hasCaretPos = 1;
                caretPos = pos;
            }
        }

        if (this->f160 != 0) {
            if (this->fB0 != 0) {
                if (hasCaretPos != 0 && func_000D0574((struct Unk_func_000D0574_0 *)this) != 0) {
                    ((Obj_CFA94 *)this)->DrawCaret( &caretPos, this->f158);
                }
            }
        }
    }

    if (this->f184 & 0x8000) {
        if (D_001397E4 != 0) {
            func_000D53C8(D_001397E4, this);
        }
        this->f184 &= ~0x8000;
    }

    return 0;
}

extern u8 D_001996F8[];
extern u32 D_00138918;
extern "C" void sceGumPushMatrix(void);
extern "C" void sceGumTranslate(const V3_CFA94 *);
extern "C" void sceGumScale(const V3_CFA94 *);
extern "C" void sceGumPopMatrix(void);

void Obj_CFA94::DrawCaret(const vec4 *pos, s32) {
    if ((u32)D_001397E8 < (u32)D_00138918) {
        V3_CFA94 t;
        V3_CFA94 s;
        t.x = pos->x + this->f168 - 1.0f;
        t.y = pos->y;
        t.z = pos->z;
        s.x = 2.0f;
        s.y = this->f154;
        s.z = 1.0f;
        func_0011C16C(this->f164);
        sceGuDisable(9);
        sceGumPushMatrix();
        sceGumTranslate(&t);
        sceGumScale(&s);
        sceGumDrawArray(4, 0x1E0, 4, 0, (s32)D_001996F8);
        sceGumPopMatrix();
    }
}

extern "C" s32 func_000D0CD4(s32);

void func_000CFB7C(void *arg0, float fparg0) {
    float var_f12;

    var_f12 = fparg0;
    if (var_f12 < 0.0f) {
        var_f12 = 0.0f;
    }
    if (((struct PafSTextObj *) arg0)->unk14C == var_f12) {

    } else {
        ((struct PafSTextObj *) arg0)->unk14C = var_f12;
        func_000D0CD4((s32) arg0);
    }
}

int paf::PhSText::SetColumnOffset(float off) {
    /* typed fields change the code (one lhu for both flags, other scheduling): offsets as in the asm */
    if (*(float *) ((u8 *) this + 0x148 + PAF_P4_150) != off) {
        *(float *) ((u8 *) this + 0x148 + PAF_P4_150) = off;
        func_000CDBF8((PhText100_CDBF8 *)this, (*((u8 *) this + 0x7C) != 0 || *((u8 *) this + 0x7D) != 0) ? 1 : 2);
    }
}

s32 func_000CFC48(void *arg0, u32 arg1) {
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
            func_000D0D3C((PhText_D0D3C *) arg0);
        }
        D_001397E8 = 0;
        var_a2 = 0;
    }
    return var_a2;
}

#endif
