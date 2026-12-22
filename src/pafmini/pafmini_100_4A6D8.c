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
};

extern "C" void func_0004A7D4(Text_4A7D4 *self) {
    float scale = self->f54;
    if (0.0f < scale) {
        if (self->f184 & 1) {
            u32 maxW = (u32)func_000EFB84(self->f120 / scale);
            s16 attr = self->f142;
            u32 pos = 0;
            u32 maxLineW = 0;
            u32 flags = (u8)attr;
            u32 lineW = (attr & 0x10) ? 0 : maxW;
            self->f134 = 0.0f;

            s32 lineIdx = 0;
            do {
                if (self->dq.size() < (u32)(lineIdx + 1)) {
                    func_0004C958((PafDequeRef *)&self->dq, lineIdx + 1, (PafDequeOwner *)self);
                }
                u32 outW;
                u32 nextPos = func_00065BF0(self->dq.at(lineIdx), pos, lineW, &outW);
                if (nextPos == pos && pos != 0 && self->str.at(pos - 1) != 0x0A) {
                    break;
                }
                lineIdx++;
                self->f134 += self->f154;
                if (maxLineW < outW) {
                    maxLineW = outW;
                }
                if (nextPos == pos) {
                    break;
                }
                if (self->f188 != 0) {
                    break;
                }
                pos = nextPos;
            } while (pos <= self->str.size());

            func_0004C958((PafDequeRef *)&self->dq, lineIdx, (PafDequeOwner *)self);
            self->f130 = (float)maxLineW * 0.015625f * scale;
            if (self->dq.size() >= 2) {
                self->f134 += (float)(self->dq.size() - 1) * self->f78;
            }
            if (flags & 0x10) {
                maxW = (maxLineW + 0x3F) >> 6;
            }
            if (flags & 0x20) {
                for (u32 i = 0; self->f188 == 0 && i < self->dq.size(); i++) {
                    func_00066680(self->dq.at(i), maxW, 1);
                }
            } else {
                u32 first = (u32)sce_paf_private_floorf(self->f14C);
                u32 vis = (u32)func_000EFB84(self->f150);
                u32 endLine = first + vis;
                if (endLine > self->dq.size()) {
                    endLine = self->dq.size();
                }
                for (u32 i = 0; self->f188 == 0 && i < self->dq.size(); i++) {
                    func_00066680(self->dq.at(i), maxW, ((float)i >= self->f14C) & (i < endLine));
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
};
extern "C" void func_0004B354(Obj_4B354 *self, const vec4 *pos, s32);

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
};

extern "C" s32 func_0004AC28(Text_4AC28 *self, s32 unused, const vec4 *inCol) {
    if (self->f0C == 0) {
        return -1;
    }

    vec4 col;
    col = *inCol;
    col.w *= self->f10;

    if (self->f144 != 0 && col.w >= 0.03f && self->f154 > 0.0f) {
        u16 align = self->f140;
        u32 startLine = (u32)sce_paf_private_floorf(self->f14C);
        float frac = self->f14C - (float)startLine;
        u32 endLine = (u32)func_000EFB84(self->f14C + self->f150);
        if (endLine > self->f144) {
            endLine = self->f144;
        }

        vec4 pos = self->f20;
        switch (align & 0xF) {
        case 2:
            pos.x -= self->f120;
            break;
        case 3:
            if (self->f120 > self->f130) {
                pos.x -= func_000BF80C(self->f130 * 0.5f);
                break;
            }
        case 0:
            pos.x -= func_000BF80C(self->f120 * 0.5f);
            break;
        }

        switch (align & 0xF0) {
        case 0:
            pos.y += func_000BF80C(self->f124 * 0.5f);
            break;
        case 0x20:
            pos.y += self->f124;
            break;
        case 0x40:
            if (startLine < endLine) {
                pos.y += (float)(endLine - startLine - 1) * (self->f154 + self->f40.f38);
            }
        case 0x30:
            pos.y += func_000BF80C(self->f40.getAscent());
            break;
        }

        switch (align & 0xF00) {
        case 0x100:
            pos.z -= self->f128 * 0.5f;
            break;
        case 0x200:
            pos.z += self->f128 * 0.5f;
            break;
        }

        float baseY = pos.y;
        s32 hasCaretPos = 0;
        float bottomY = baseY - self->f124;
        float scrollOff = 0.0f;
        if (startLine < self->f144) {
            scrollOff = frac * self->f154;
        }

        ((void (*)(s32))func_0005558C)(self->f08);

        u32 i;
        float yOff = 0.0f;
        for (i = startLine; i < endLine; i++) {
            float y = baseY + scrollOff + yOff;
            pos.y = y;
            float alpha;
            if (y < bottomY + self->f154) {
                alpha = (y - bottomY) / self->f154;
            } else if (y > baseY) {
                alpha = 1.0f - (y - baseY) / self->f154;
            } else {
                alpha = 1.0f;
            }
            Line_4AC28 *ln = self->dq.at(i);
            ln->f60 = alpha;
            if (self->extra.size() != 0) {
                func_0004FFCC(ln, &pos, &self->f40, col.w);
            }
            yOff -= self->f154 + self->f40.f38;
        }

        if (self->fE0 != 0) {
            if (self->f30 != 0) {
                ((void (*)(s32))func_0005558C)(self->f30);
            }
            float yOff2 = 0.0f;
            for (i = startLine; i < endLine; i++) {
                pos.y = baseY + scrollOff + yOff2;
                func_0004FD48(self->dq.at(i), &pos, &self->f40, col.w);
                yOff2 -= self->f154 + self->f40.f38;
            }
        }
        if (self->fE0 != 0 && self->f30 != 0) {
            ((void (*)(s32))func_0005558C)(self->f08);
        }

        vec4 caretPos;
        float yOff3 = 0.0f;
        for (i = startLine; i < endLine; i++) {
            pos.y = baseY + scrollOff + yOff3;
            if (func_0004FAC4(self->dq.at(i), &pos, &col, &self->f40) == 0) {
                if (func_0004BE34((struct Unk_func_0004BE34_0 *)self) != 0) {
                    self->f184 |= 0x8001;
                }
            }
            if (self->extra.size() != 0) {
                func_00050088(self->dq.at(i), &pos, &self->f40, col.w);
            }
            yOff3 -= self->f154 + self->f40.f38;
            if (i == self->f15C) {
                hasCaretPos = 1;
                caretPos = pos;
            }
        }

        if (self->f160 != 0) {
            if (self->fB0 != 0) {
                if (hasCaretPos != 0 && func_0004BE34((struct Unk_func_0004BE34_0 *)self) != 0) {
                    func_0004B354((Obj_4B354 *)self, &caretPos, self->f158);
                }
            }
        }
    }

    if (self->f184 & 0x8000) {
        if (D_0010FA50 != 0) {
            func_00050C88(D_0010FA50, self);
        }
        self->f184 &= ~0x8000;
    }

    return 0;
}

extern u8 D_000D7B58[];
extern "C" void sceGumPushMatrix(void);
extern "C" void sceGumTranslate(const V3_4B354 *);
extern "C" void sceGumScale(const V3_4B354 *);
extern "C" void sceGumPopMatrix(void);

extern "C" void func_0004B354(Obj_4B354 *self, const vec4 *pos, s32) {
    if ((u32)D_0010FA54 < (u32)D_0010EDE8) {
        V3_4B354 t;
        V3_4B354 s;
        t.x = pos->x + self->f168 - 1.0f;
        t.y = pos->y;
        t.z = pos->z;
        s.x = 2.0f;
        s.y = self->f154;
        s.z = 1.0f;
        func_000F6390(self->f164);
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
