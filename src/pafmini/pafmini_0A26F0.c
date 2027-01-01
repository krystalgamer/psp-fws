/* lang: c */
/* compiler[150]: 1.5.1 */
/* compiler[151,152]: 1.8.3 */ /* .comment at 1.51/1.52: 201 objects from psp-gcc 1.8.0.internal */
/* cst: unmerged */
/* cflags: -O2 -ffunction-sections */
/* libfont (1.50-1.52; plain C, the pafmini copy of paf_117408.c) */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"

#define PAFMINI_LIBFONT_OWN

#include "pafmini_decls.h"

#include "libfont.h"
void *sce_paf_private_memcpy(void *d, const void *s, int n);
s32 func_0009EE28(FontLib *lib, s32 *err);
FontHandle *func_000A04BC(FontLib *lib, s32 index, const char *name, void *addr, u32 size, s32 mode, s32 *err);
FontHandle *func_000A05D8(FontLib *lib);
s32 func_000A061C(FontFile *file);
char *func_000A08A8(FontLib *lib, s32 index, s32 *err);
FontFile *func_000A092C(FontLib *lib, s32 index, const char *name, void *addr, u32 size, s32 mode, s32 *err);
s32 func_000A0D64(FontFile *file);
s32 func_000A0E04(PgfHeader *header);
s32 func_000A1250(FontFile *file);
s32 func_000A1450(FontFile *file);
s32 func_000A1A7C(FontHandle *font, u16 charCode, s32 shadow);
s32 func_000A1EB8(FontHandle *font, u16 charCode);
s32 func_000A2358(u8 *src, s32 srcW, s32 srcH, SceFontGlyphImage *img, s32 clipX, s32 clipY, u32 clipW, u32 clipH);
s32 func_000A26A8(u8 *src, s32 srcW, s32 srcH, SceFontGlyphImage *img, s32 clipX, s32 clipY, u32 clipW, u32 clipH);
s32 func_000A28B0(FontHandle *font);
s32 func_000A2964(FontHandle *font);
s32 func_000A2A20(FontHandle *font, s32 *hasDim, s32 *hasXAdjust, s32 *hasYAdjust, s32 *hasAdvance, s32 *packing, s32 *size, void *slot, s32 found);
s32 func_000A2D4C(FontHandle *font, s32 *width, s32 *height, s32 *left, s32 *top, s32 *packing, s32 *size, void *slot, s32 found);
s32 func_000A2F60(FontHandle *font, void *buf, s32 size, void *slot, s32 found);
s32 func_000A3080(FontHandle *font, s32 size, u8 hasDim, u8 hasXAdjust, u8 hasYAdjust, u8 hasAdvance, s32 *bitPos, void *slot, s32 found);
s32 func_000A3380(u8 *src, u8 *dst, s32 w, s32 h, u32 packing, s32 pos);
void func_000A3640(SceFontMetricsF *dst, const SceFontMetrics26 *src);
s32 func_000A3738(u8 *buf, s32 pos, s32 n);
u32 func_000A3794(u8 *buf, s32 pos, u32 n);
s32 func_000A0774(FontHandle *font);
s32 func_000A07F0(FontLib *lib);
s32 func_000A0854(FontLib *lib);
s32 func_000A2B70(FontLib *lib, SceFontStyle *list, s32 count);
s32 func_000A3AEC(void *path, u32 size, u32 *hRes, u32 *vRes);
s32 func_000A3D74(u32 *hReg);
s32 func_000A3DF0(u32 hReg, s32 index, SceFontStyle *style);
s32 func_000A4078(void);
s32 func_00089714(s32 hReg);
s32 func_000A380C(u8 bigEndian);
void func_000A3880(u8 flag, u8 *out, u32 val);
void func_000A38F4(u8 flag, u8 *out, u16 val);
void func_000A3954(u8 bigEndian, void *out, u32 val, u32 size);
s32 func_000A39D4(float a, float b);
u32 func_000A3A0C(const SceFontStyle *style);
void func_000CCCF0(void *data, s32 len, u8 *digest);
u32 func_000A41B4(SceFontCacheKey *key);
FontMemStream *func_000A41FC(FontLib *lib, s32 mode, const char *path, void *addr, u32 size, s32 *err);
s32 func_000A4430(FontLib *lib, s32 mode, FontMemStream *stream);
u32 func_000A44C8(FontLib *lib, s32 mode, FontMemStream *stream, void *buf, u32 size, u32 count, s32 *err);
s32 func_000A4600(FontLib *lib, s32 mode, FontMemStream *stream, u32 offset);
void *func_000A8584(s32 mode, FontMemStream *stream);
s32 sce_paf_private_strncmp(const char *a, const char *b, u32 n);

extern u8 D_000FC76C[64]; /* directory of the listed fonts */
char *sce_paf_private_strncat(char *d, const char *s, u32 n);

/* sceFontNewLib */
FontLib *func_0009EA14(const SceFontNewLibParams *param, s32 *err) {
    u32 hRes = 0;
    u32 vRes = 0;
    FontLib *lib;
    u32 i;

    if (D_000FC76C[0] == 0) {
        func_000A3AEC(D_000FC76C, sizeof(D_000FC76C), &hRes, &vRes);
        sce_paf_private_strncat((char *) D_000FC76C, "/", 1);
    }
    *err = 0;
    if (param->alloc == NULL || param->free == NULL) {
        *err = SCE_FONT_ERROR_ARG;
        return NULL;
    }
    lib = param->alloc(param->userData, sizeof(FontLib));
    if (lib == NULL) {
        *err = SCE_FONT_ERROR_OUT_OF_MEMORY;
        return NULL;
    }
    lib->param = *param;
    if (lib->param.numFonts < 0 || lib->param.numFonts > 9) {
        lib->param.numFonts = 9;
    }
    lib->hRes = (hRes != 0) ? (float) hRes : 128.0f;
    lib->vRes = (vRes != 0) ? (float) vRes : 128.0f;
    lib->altCharCode = '_';
    lib->handles = lib->param.alloc(lib->param.userData, lib->param.numFonts * sizeof(FontHandle));
    if (lib->handles == NULL) {
        lib->param.free(param->userData, lib);
        *err = SCE_FONT_ERROR_OUT_OF_MEMORY;
        return NULL;
    }
    lib->files = lib->param.alloc(lib->param.userData, lib->param.numFonts * sizeof(FontFile));
    if (lib->files == NULL) {
        lib->param.free(param->userData, lib->handles);
        lib->param.free(param->userData, lib);
        *err = SCE_FONT_ERROR_OUT_OF_MEMORY;
        return NULL;
    }
    lib->numListed = -1;
    lib->numOpenFiles = 0;
    lib->numOpenHandles = 0;
    lib->fontList = NULL;
    func_0009EE28(lib, err);
    if (lib->numListed > 0) {
        lib->fontList = lib->param.alloc(lib->param.userData, lib->numListed * sizeof(SceFontStyle));
        if (lib->fontList == NULL) {
            *err = SCE_FONT_ERROR_OUT_OF_MEMORY;
            return NULL;
        }
        *err = func_000A2B70(lib, lib->fontList, lib->numListed);
    }
    for (i = 0; i < lib->param.numFonts; i++) {
        lib->handles[i].file = NULL;
        lib->handles[i].used = 0;
        lib->files[i].used = 0;
        lib->files[i].refCount = 0;
        lib->files[i].fontIndex = 0;
        lib->files[i].dimTable = NULL;
        lib->files[i].xAdjustTable = NULL;
        lib->files[i].yAdjustTable = NULL;
        lib->files[i].advanceTable = NULL;
        lib->files[i].shadowMap = NULL;
        lib->files[i].charMap = NULL;
        lib->files[i].charPointers = NULL;
    }
    return lib;
}

/* sceFontDoneLib */
s32 func_0009ED0C(FontLib *lib) {
    if (lib == NULL) {
        return SCE_FONT_ERROR_INVALID_LIBID;
    }
    func_000A07F0(lib);
    if (lib->fontList != NULL) {
        lib->param.free(lib->param.userData, lib->fontList);
    }
    return func_000A0854(lib);
}

/* sceFontSetResolution */
s32 func_000A2A50(FontLib *lib, float hRes, float vRes) {
    if (lib == NULL) {
        return SCE_FONT_ERROR_INVALID_LIBID;
    }
    if (hRes <= 0.0) {
        return SCE_FONT_ERROR_ARG;
    }
    if (vRes <= 0.0) {
        return SCE_FONT_ERROR_ARG;
    }
    lib->hRes = hRes;
    lib->vRes = vRes;
    return 0;
}

/* sceFontGetNumFontList */
s32 func_0009EE28(FontLib *lib, s32 *err) {
    s32 num = 0;

    *err = 0;
    if (lib == NULL) {
        *err = SCE_FONT_ERROR_INVALID_LIBID;
    } else if (lib->numListed >= 0) {
        num = lib->numListed;
    } else {
        lib->numListed = func_000A4078();
        num = lib->numListed;
    }
    return num;
}

/* sceFontGetFontList */
s32 func_000A2B70(FontLib *lib, SceFontStyle *list, s32 count) {
    s32 err;
    s32 num;
    s32 i;
    u32 hReg;

    if (lib == NULL) {
        return SCE_FONT_ERROR_INVALID_LIBID;
    }
    if (list == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    num = func_0009EE28(lib, &err);
    if (err != 0) {
        return err;
    }
    if (num < count) {
        count = num;
    }
    if (func_000A3D74(&hReg) != 0) {
        return SCE_FONT_ERROR_NO_FONT_LIST;
    }
    for (i = 0; i < count; i++) {
        if (func_000A3DF0(hReg, i, list) != 0) {
            func_00089714(hReg);
            return SCE_FONT_ERROR_NO_FONT_LIST;
        }
        list++;
    }
    if (func_00089714(hReg) != 0) {
        return SCE_FONT_ERROR_NO_FONT_LIST;
    }
    return 0;
}

s32 func_0009EF90(FontLib *lib, SceFontStyle *style, s32 *err) {
    float my_fabs(float x) {
        if (x < 0.0f) return -x;
        return x;
    }

    s32 bestIdx = -1;
    float targetH = 0.0f;
    float targetV = 0.0f;

    *err = 0;
    if (lib == 0) {
        *err = 0x80460002;
        return 0;
    }
    if (style == 0) {
        *err = 0x80460002;
        return 0;
    }

    s32 count = func_0009EE28(lib, err);
    if (*err != 0) {
        return 0;
    }

    u32 mask = func_000A3A0C(style);
    float bestDiff = 4294967296.0f;

    if (mask & 1) {
        if (mask & 4) targetH = style->hRes * style->fontH;
        else targetH = lib->hRes * style->fontH;
    } else {
        mask &= ~4;
    }

    if (mask & 2) {
        if (mask & 8) targetV = style->hRes * style->fontH;
        else targetV = lib->vRes * style->fontH;
    } else {
        mask &= ~8;
    }

    if (mask == 0) {
        return 0;
    }

    s32 i;
    for (i = 0; i < count; i++) {
        SceFontStyle *ents = lib->fontList;
        if (ents == 0) {
            *err = 0x8046000D;
            return 0;
        }
        SceFontStyle *e = &ents[i];
        if ((mask & 0x10) && !func_000A39D4(style->weight, e->weight)) continue;
        if ((mask & 0x20) && style->familyCode != e->familyCode) continue;
        if ((mask & 0x40) && style->style != e->style) continue;
        if ((mask & 0x80) && style->subStyle != e->subStyle) continue;
        if ((mask & 0x100) && style->languageCode != e->languageCode) continue;
        if ((mask & 0x200) && style->regionCode != e->regionCode) continue;
        if ((mask & 0x400) && style->countryCode != e->countryCode) continue;
        if ((mask & 0x800) && sce_paf_private_strncmp(style->fontName, e->fontName, 0x40) != 0) continue;
        if ((mask & 0x1000) && sce_paf_private_strncmp(style->fontFileName, e->fontFileName, 0x40) != 0) continue;

        if (mask & 1) {
            if (func_000A39D4(targetH, e->hRes * e->fontH)) {
                return i;
            }
            float d = my_fabs(targetH - e->hRes * e->fontH);
            if (d < bestDiff) {
                bestDiff = d;
                bestIdx = i;
            }
        }
        if (mask & 2) {
            if (func_000A39D4(targetV, e->vRes * e->fontV)) {
                return i;
            }
            float d = my_fabs(targetV - e->vRes * e->fontV);
            if (d < bestDiff) {
                bestDiff = d;
                bestIdx = i;
            }
        }
    }

    if (mask & 3) {
        return bestIdx;
    }
    return 0;
}

s32 func_0009F2E4(FontLib *lib, SceFontStyle *req, s32 *err) {
    float reqH = 0.0f;
    float reqV = 0.0f;
    s32 count;
    s32 i;
    u32 mask;
    SceFontStyle *st;
    *err = 0;
    if (lib == NULL) {
        *err = SCE_FONT_ERROR_INVALID_LIBID;
        return 0;
    }
    if (req == NULL) {
        *err = SCE_FONT_ERROR_ARG;
        return 0;
    }
    count = func_0009EE28(lib, err);
    if (*err != 0) {
        return 0;
    }
    mask = func_000A3A0C(req);
    if (mask & 0x1) {
        if (mask & 0x4) {
            reqH = req->hRes * req->fontH;
        } else {
            reqH = lib->hRes * req->fontH;
        }
    } else {
        mask &= ~0x4;
    }
    if (mask & 0x2) {
        if (mask & 0x8) {
            reqV = req->hRes * req->fontH;
        } else {
            reqV = lib->vRes * req->fontH;
        }
    } else {
        mask &= ~0x8;
    }
    if (mask == 0) {
        return 0;
    }
    for (i = 0; i < count; i++) {
        if (lib->fontList == NULL) {
            *err = SCE_FONT_ERROR_NO_FONT_LIST;
            return -1;
        }
        st = &lib->fontList[i];
        if ((mask & 0x10) && func_000A39D4(req->weight, st->weight) == 0) continue;
        if ((mask & 0x20) && req->familyCode != st->familyCode) continue;
        if ((mask & 0x40) && req->style != st->style) continue;
        if ((mask & 0x80) && req->subStyle != st->subStyle) continue;
        if ((mask & 0x100) && req->languageCode != st->languageCode) continue;
        if ((mask & 0x200) && req->regionCode != st->regionCode) continue;
        if ((mask & 0x400) && req->countryCode != st->countryCode) continue;
        if ((mask & 0x800) && sce_paf_private_strncmp(req->fontName, st->fontName, 0x40) != 0) continue;
        if ((mask & 0x1000) && sce_paf_private_strncmp(req->fontFileName, st->fontFileName, 0x40) != 0) continue;
        if ((mask & 0x1) == 0) {
        } else if (func_000A39D4(reqH, st->hRes * st->fontH) == 0) {
            continue;
        }
        if (mask & 0x2) {
            if (func_000A39D4(reqV, st->vRes * st->fontV) == 0) continue;
        }
        return i;
    }
    return -1;
}

#if FW_VERSION >= 151 && FW_VERSION < 200
s32 func_000A15E8(FontLib *lib, SceFontStyle *req, s32 *err) {
    *err = 0;
    if (lib == NULL) {
        *err = SCE_FONT_ERROR_INVALID_LIBID;
    } else if (req == NULL) {
        *err = SCE_FONT_ERROR_ARG;
    }
    return 0;
}

s32 func_000A1614(FontLib *lib, SceFontStyle *out, s32 index) {
    s32 err;
    s32 count;
    if (lib == NULL) {
        return SCE_FONT_ERROR_INVALID_LIBID;
    }
    if (out == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    if (index < 0) {
        return SCE_FONT_ERROR_ARG;
    }
    count = func_0009EE28(lib, &err);
    if (index >= count) {
        return err != 0 ? err : SCE_FONT_ERROR_ARG;
    }
    if (err != 0) {
        return err;
    }
    *out = lib->fontList[index];
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_0009F5BC(FontLib *lib, SceFontStyle *req, s32 *err);

s32 func_0009F5BC(FontLib *lib, SceFontStyle *req, s32 *err) {
    *err = 0;
    if (lib == NULL) *err = SCE_FONT_ERROR_INVALID_LIBID;
    else if (req == NULL) *err = SCE_FONT_ERROR_ARG;
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_0009F5E8(FontLib *lib, SceFontStyle *out, s32 index) {
    s32 err;
    if (lib == NULL) return SCE_FONT_ERROR_INVALID_LIBID;
    if (out == NULL) return SCE_FONT_ERROR_ARG;
    if (index < 0) return SCE_FONT_ERROR_ARG;
    if (index >= func_0009EE28(lib, &err)) {
        if (err != 0) return err;
        return SCE_FONT_ERROR_ARG;
    }
    if (err != 0) return err;
    *out = lib->fontList[index];
    return 0;
}
#endif

FontHandle *func_0009F6D8(FontLib *lib, s32 index, s32 mode, s32 *err);

FontHandle *func_0009F6D8(FontLib *lib, s32 index, s32 mode, s32 *err) {
    *err = 0;
    switch (mode) {
    case FONT_OPEN_LIST_MEMORY:
        break;
    case FONT_OPEN_LIST:
    default:
        mode = FONT_OPEN_LIST;
        break;
    }
    if (index < 0) {
        *err = SCE_FONT_ERROR_ARG;
        return NULL;
    }
    if (index >= func_0009EE28(lib, err)) {
        if (*err == 0) {
            *err = SCE_FONT_ERROR_ARG;
        }
        return NULL;
    }
    if (*err != 0) {
        return NULL;
    }
    return func_000A04BC(lib, index, NULL, NULL, 0, mode, err);
}

FontHandle *func_0009F7AC(FontLib *lib, const char *name, s32 mode, s32 *err);

FontHandle *func_0009F7AC(FontLib *lib, const char *name, s32 mode, s32 *err) {
    s32 openMode;
    switch (mode) {
    case 0:
    default:
        openMode = FONT_OPEN_USER_FILE;
        break;
    case 1:
        openMode = FONT_OPEN_USER_FILE_MEMORY;
        break;
    }
    if (openMode == FONT_OPEN_USER_FILE) {
        if (lib->param.open == NULL || lib->param.close == NULL || lib->param.read == NULL || lib->param.seek == NULL) {
            *err = SCE_FONT_ERROR_ARG;
            return NULL;
        }
    }
    if (name == NULL) {
        *err = SCE_FONT_ERROR_ARG;
        return NULL;
    }
    return func_000A04BC(lib, 0, name, NULL, 0, openMode, err);
}

FontHandle *func_0009F84C(FontLib *lib, void *addr, u32 size, s32 *err);

FontHandle *func_0009F84C(FontLib *lib, void *addr, u32 size, s32 *err) {
    if (addr == NULL) {
        *err = SCE_FONT_ERROR_ARG;
        return NULL;
    }
    if (size == 0) {
        *err = SCE_FONT_ERROR_ARG;
        return NULL;
    }
    return func_000A04BC(lib, 0, NULL, addr, size, FONT_OPEN_ADDRESS, err);
}

s32 func_0009F8B8(FontHandle *font);

s32 func_0009F8B8(FontHandle *font) {
    s32 ret = SCE_FONT_ERROR_ARG;
    if (font != NULL) {
        if (font->used != 0) {
            font->used = 0;
            font->file->lib->numOpenHandles--;
            func_000A061C(font->file);
            func_000A0774((struct PafFontSlotBuf *)font);
        }
        ret = 0;
    }
    return ret;
}

s32 func_0009F91C(FontHandle *font, SceFontInfo *info) {
    FontFile *file;
    PgfHeader *header;
    if (font == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    if (info == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    file = font->file;
    if (file == NULL) {
        return SCE_FONT_ERROR_INVALID_FONT_DATA;
    }
    header = &file->header;
    info->max26.width = header->maxWidth;
    info->max26.height = header->maxHeight;
    info->max26.ascender = header->maxAscender;
    info->max26.descender = header->maxDescender;
    info->max26.bearingHX = header->maxLeftXAdjust;
    info->max26.bearingHY = header->maxBaseYAdjust;
    info->max26.bearingVX = header->minCenterXAdjust;
    info->max26.bearingVY = header->maxTopYAdjust;
    info->max26.advanceH = header->maxAdvanceH;
    info->max26.advanceV = header->maxAdvanceV;
    func_000A3640(&info->maxF, &info->max26);
    info->maxGlyphWidth = header->maxGlyphWidth;
    info->numGlyphs = header->charPointerLength;
    info->maxGlyphHeight = header->maxGlyphHeight;
    info->fontStyle.fontH = (float)header->hSize * (1.0f / 64.0f);
    info->fontStyle.fontV = (float)header->vSize * (1.0f / 64.0f);
    info->fontStyle.hRes = (float)header->hRes * (1.0f / 64.0f);
    info->fontStyle.vRes = (float)header->vRes * (1.0f / 64.0f);
    info->bpp = header->bpp;
    info->numShadowGlyphs = 0;
    switch (font->file->openMode) {
    case FONT_OPEN_USER_FILE:
    case FONT_OPEN_USER_FILE_MEMORY:
    case FONT_OPEN_ADDRESS:
        info->fontStyle.weight = 0.0f;
        info->fontStyle.familyCode = 0;
        info->fontStyle.style = 0;
        info->fontStyle.subStyle = 0;
        info->fontStyle.languageCode = 0;
        info->fontStyle.regionCode = 0;
        info->fontStyle.countryCode = 0;
        info->fontStyle.fontName[0] = 0;
        info->fontStyle.fontFileName[0] = 0;
        info->fontStyle.attributes = 0;
        info->fontStyle.expire = 0;
        break;
    case FONT_OPEN_LIST:
    case FONT_OPEN_LIST_MEMORY: {
        FontLib *lib = font->file->lib;
        s32 index = font->file->fontIndex;
        SceFontStyle *st;
        if (index >= lib->numListed) {
            return SCE_FONT_ERROR_ARG;
        }
        st = &lib->fontList[index];
        info->fontStyle.weight = st->weight;
        info->fontStyle.familyCode = st->familyCode;
        info->fontStyle.style = st->style;
        info->fontStyle.subStyle = st->subStyle;
        info->fontStyle.languageCode = st->languageCode;
        info->fontStyle.regionCode = st->regionCode;
        info->fontStyle.countryCode = st->countryCode;
        sce_paf_private_memcpy(info->fontStyle.fontName, st->fontName, 0x40);
        sce_paf_private_memcpy(info->fontStyle.fontFileName, st->fontFileName, 0x40);
        info->fontStyle.attributes = st->attributes;
        info->fontStyle.expire = st->expire;
        break;
    }
    }
    return 0;
}

s32 func_0009FBC8(FontHandle *font, u16 charCode, SceFontCharInfo *info);

s32 func_0009FBC8(FontHandle *font, u16 charCode, SceFontCharInfo *info) {
    s32 ret;
    if (font == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    if (info == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    ret = func_000A1A7C(font, charCode, 0);
    if (ret != 0) {
        return ret;
    }
    *info = font->glyph;
    return 0;
}

s32 func_0009FC78(FontHandle *font, u16 charCode, SceFontCharInfo *info);

s32 func_0009FC78(FontHandle *font, u16 charCode, SceFontCharInfo *info) {
    s32 ret;
    if (font == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    if (info == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    ret = func_000A1EB8(font, charCode);
    if (ret != 0) {
        return ret;
    }
    *info = font->glyph;
    return 0;
}

s32 func_0009FD28(FontHandle *font, u16 charCode, SceFontImageRect *rect);

s32 func_0009FD28(FontHandle *font, u16 charCode, SceFontImageRect *rect) {
    s32 ret;
    if (font == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    if (rect == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    ret = func_000A1A7C(font, charCode, 0);
    if (ret != 0) {
        return ret;
    }
    rect->width = font->glyph.bitmapWidth;
    rect->height = font->glyph.bitmapHeight;
    return 0;
}

s32 func_0009FD9C(FontHandle *font, u16 charCode, SceFontImageRect *rect);

s32 func_0009FD9C(FontHandle *font, u16 charCode, SceFontImageRect *rect) {
    s32 ret;
    if (font == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    if (rect == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    ret = func_000A1EB8(font, charCode);
    if (ret != 0) {
        return ret;
    }
    rect->width = font->glyph.bitmapWidth;
    rect->height = font->glyph.bitmapHeight;
    return 0;
}

s32 func_0009FE0C(FontHandle *font, u16 charCode, SceFontGlyphImage *img) {
    s32 ret;
    if (font == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    if (img == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    ret = func_000A1A7C(font, charCode, 0);
    if (ret != 0) {
        return ret;
    }
    if (font->glyph.bitmapWidth == 0 || font->glyph.bitmapHeight == 0) {
        return 0;
    }
    if (font->image == NULL) {
        return SCE_FONT_ERROR_OUT_OF_MEMORY;
    }
    switch (img->pixelFormat) {
    case SCE_FONT_PIXELFORMAT_4:
        func_000A2358(font->image, font->glyph.bitmapWidth, font->glyph.bitmapHeight, img, 0, 0, img->bufWidth, img->bufHeight);
        break;
    case SCE_FONT_PIXELFORMAT_4_REV:
        break;
    case SCE_FONT_PIXELFORMAT_8:
        func_000A26A8(font->image, font->glyph.bitmapWidth, font->glyph.bitmapHeight, img, 0, 0, img->bufWidth, img->bufHeight);
        break;
    case SCE_FONT_PIXELFORMAT_24:
        break;
    case SCE_FONT_PIXELFORMAT_32:
        break;
    }
    return 0;
}

s32 func_0009FF10(FontHandle *font, u16 charCode, SceFontGlyphImage *img) {
    s32 ret;
    if (font == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    if (img == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    ret = func_000A1EB8(font, charCode);
    if (ret != 0) {
        return ret;
    }
    if (font->glyph.bitmapWidth == 0 || font->glyph.bitmapHeight == 0) {
        return 0;
    }
    if (font->image == NULL) {
        return SCE_FONT_ERROR_OUT_OF_MEMORY;
    }
    switch (img->pixelFormat) {
    case SCE_FONT_PIXELFORMAT_4:
        func_000A2358(font->image, font->glyph.bitmapWidth, font->glyph.bitmapHeight, img, 0, 0, img->bufWidth, img->bufHeight);
        break;
    case SCE_FONT_PIXELFORMAT_4_REV:
        break;
    case SCE_FONT_PIXELFORMAT_8:
        func_000A26A8(font->image, font->glyph.bitmapWidth, font->glyph.bitmapHeight, img, 0, 0, img->bufWidth, img->bufHeight);
        break;
    case SCE_FONT_PIXELFORMAT_24:
        break;
    case SCE_FONT_PIXELFORMAT_32:
        break;
    }
    return 0;
}

s32 func_000A0014(FontHandle *font, u16 charCode, SceFontGlyphImage *img, s32 clipX, s32 clipY, s32 clipW, s32 clipH) {
    s32 ret;
    if (font == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    if (img == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    if (clipW == 0 || clipH == 0) {
        return 0;
    }
    if (clipX + clipW == 0) {
        return 0;
    }
    if (clipY + clipH == 0) {
        return 0;
    }
    if (clipX >= img->bufWidth) {
        return 0;
    }
    if (clipY >= img->bufHeight) {
        return 0;
    }
    ret = func_000A1A7C(font, charCode, 0);
    if (ret != 0) {
        return ret;
    }
    if (font->glyph.bitmapWidth == 0 || font->glyph.bitmapHeight == 0) {
        return 0;
    }
    if (font->image == NULL) {
        return SCE_FONT_ERROR_OUT_OF_MEMORY;
    }
    switch (img->pixelFormat) {
    case SCE_FONT_PIXELFORMAT_4:
        func_000A2358(font->image, font->glyph.bitmapWidth, font->glyph.bitmapHeight, img, clipX, clipY, clipW, clipH);
        break;
    case SCE_FONT_PIXELFORMAT_4_REV:
        break;
    case SCE_FONT_PIXELFORMAT_8:
        func_000A26A8(font->image, font->glyph.bitmapWidth, font->glyph.bitmapHeight, img, clipX, clipY, clipW, clipH);
        break;
    case SCE_FONT_PIXELFORMAT_24:
        break;
    case SCE_FONT_PIXELFORMAT_32:
        break;
    }
    return 0;
}

s32 func_000A0198(FontHandle *font, u16 charCode, SceFontGlyphImage *img, s32 clipX, s32 clipY, s32 clipW, s32 clipH) {
    s32 ret;
    if (font == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    if (img == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    if (clipW == 0 || clipH == 0) {
        return 0;
    }
    if (clipX + clipW == 0) {
        return 0;
    }
    if (clipY + clipH == 0) {
        return 0;
    }
    if (clipX >= img->bufWidth) {
        return 0;
    }
    if (clipY >= img->bufHeight) {
        return 0;
    }
    ret = func_000A1EB8(font, charCode);
    if (ret != 0) {
        return ret;
    }
    if (font->glyph.bitmapWidth == 0 || font->glyph.bitmapHeight == 0) {
        return 0;
    }
    if (font->image == NULL) {
        return SCE_FONT_ERROR_OUT_OF_MEMORY;
    }
    switch (img->pixelFormat) {
    case SCE_FONT_PIXELFORMAT_4:
        func_000A2358(font->image, font->glyph.bitmapWidth, font->glyph.bitmapHeight, img, clipX, clipY, clipW, clipH);
        break;
    case SCE_FONT_PIXELFORMAT_4_REV:
        break;
    case SCE_FONT_PIXELFORMAT_8:
        func_000A26A8(font->image, font->glyph.bitmapWidth, font->glyph.bitmapHeight, img, clipX, clipY, clipW, clipH);
        break;
    case SCE_FONT_PIXELFORMAT_24:
        break;
    case SCE_FONT_PIXELFORMAT_32:
        break;
    }
    return 0;
}

float func_000373B0(FontLib *lib, s32 *err, float pixels) {
    *err = 0;
    if (lib == NULL) {
        *err = SCE_FONT_ERROR_INVALID_LIBID;
        return 0.0f;
    }
    if (func_000A39D4(lib->hRes, 0.0f) != 0) {
        *err = SCE_FONT_ERROR_RESOLUTION;
        return 0.0f;
    }
    return pixels * 72.0f / lib->hRes;
}

float func_0003743C(FontLib *lib, s32 *err, float pixels) {
    *err = 0;
    if (lib == NULL) {
        *err = SCE_FONT_ERROR_INVALID_LIBID;
        return 0.0f;
    }
    if (func_000A39D4(lib->vRes, 0.0f) != 0) {
        *err = SCE_FONT_ERROR_RESOLUTION;
        return 0.0f;
    }
    return pixels * 72.0f / lib->vRes;
}

float func_000374C8(FontLib *lib, s32 *err, float points) {
    *err = 0;
    if (lib == NULL) {
        *err = SCE_FONT_ERROR_INVALID_LIBID;
        return 0.0f;
    }
    return points * lib->hRes * (1.0f / 72.0f);
}

float func_000374FC(FontLib *lib, s32 *err, float points) {
    *err = 0;
    if (lib == NULL) {
        *err = SCE_FONT_ERROR_INVALID_LIBID;
        return 0.0f;
    }
    return points * lib->vRes * (1.0f / 72.0f);
}

s32 func_000A049C(FontLib *lib, u16 charCode);

s32 func_000A049C(FontLib *lib, u16 charCode) {
    if (lib == NULL) return SCE_FONT_ERROR_INVALID_LIBID;
    lib->altCharCode = charCode;
    return 0;
}

FontHandle *func_000A04BC(FontLib *lib, s32 index, const char *name, void *addr, u32 size, s32 mode, s32 *err);

FontHandle *func_000A04BC(FontLib *lib, s32 index, const char *name, void *addr, u32 size, s32 mode, s32 *err) {
    FontHandle *font;
    *err = 0;
    if (lib == NULL) {
        *err = SCE_FONT_ERROR_INVALID_LIBID;
        return NULL;
    }
    if (lib->numOpenHandles >= (u32)lib->param.numFonts) {
        *err = SCE_FONT_ERROR_TOO_MANY_OPEN;
        return NULL;
    }
    font = func_000A05D8(lib);
    font->packed = NULL;
    font->image = NULL;
    font->file = func_000A092C(lib, index, name, addr, size, mode, err);
    if (*err != 0 || font->file == NULL) {
        func_000A0774((struct PafFontSlotBuf *)font);
        return NULL;
    }
    font->used = 1;
    return font;
}

FontHandle *func_000A05D8(FontLib *lib);

FontHandle *func_000A05D8(FontLib *lib) {
    s32 i;
    for (i = 0; i < lib->param.numFonts; i++) {
        if (lib->handles[i].used == 0) {
            lib->numOpenHandles++;
            return &lib->handles[i];
        }
    }
    return NULL;
}

s32 func_000A061C(FontFile *file) {
    if (file->used == 0) {
        return 0;
    }
    if (--file->refCount != 0) {
        return 0;
    }
    switch (file->openMode) {
    case 1:
    case 3:
    case 4:
        func_000A1450(file);
        file->charPointers = NULL;
        file->charMap = NULL;
        file->shadowMap = NULL;
        file->dimTable = NULL;
        file->xAdjustTable = NULL;
        file->yAdjustTable = NULL;
        file->advanceTable = NULL;
        break;
    case 0:
    case 2:
    default:
        if (file->charPointers != NULL) {
            file->lib->param.free(file->lib->param.userData, file->charPointers);
            file->charPointers = NULL;
        }
        if (file->charMap != NULL) {
            file->lib->param.free(file->lib->param.userData, file->charMap);
            file->charMap = NULL;
        }
        if (file->shadowMap != NULL) {
            file->lib->param.free(file->lib->param.userData, file->shadowMap);
            file->shadowMap = NULL;
        }
        if (file->dimTable != NULL) {
            file->lib->param.free(file->lib->param.userData, file->dimTable);
            file->dimTable = NULL;
        }
        if (file->xAdjustTable != NULL) {
            file->lib->param.free(file->lib->param.userData, file->xAdjustTable);
            file->xAdjustTable = NULL;
        }
        if (file->yAdjustTable != NULL) {
            file->lib->param.free(file->lib->param.userData, file->yAdjustTable);
            file->yAdjustTable = NULL;
        }
        if (file->advanceTable != NULL) {
            file->lib->param.free(file->lib->param.userData, file->advanceTable);
            file->advanceTable = NULL;
        }
        break;
    }
    if (func_000A4430(file->lib, file->openMode, file->stream) != 0) {
        return SCE_FONT_ERROR_FILECLOSE;
    }
    file->used = 0;
    file->lib->numOpenFiles--;
    return 0;
}

/* sceFontFlush: frees the glyph buffers of a handle */
s32 func_000A0774(FontHandle *font) {
    if (font->packed != NULL) {
        font->file->lib->param.free(font->file->lib->param.userData, font->packed);
    }
    font->packed = NULL;
    if (font->image != NULL) {
        font->file->lib->param.free(font->file->lib->param.userData, font->image);
    }
    font->image = NULL;
    return 0;
}

/* closes all handles */
s32 func_000A07F0(FontLib *lib) {
    s32 i;

    for (i = 0; i < lib->param.numFonts; i++) {
        func_0009F8B8(&lib->handles[i]);
    }
    return 0;
}

s32 func_000A0854(FontLib *lib);

s32 func_000A0854(FontLib *lib) {
    lib->param.free(lib->param.userData, lib->handles);
    lib->param.free(lib->param.userData, lib->files);
    lib->param.free(lib->param.userData, lib);
    return 0;
}

void *sce_paf_private_memcpy(void *d, const void *s, int n);
int sce_paf_private_strlen(const char *s);
char *sce_paf_private_strncpy(char *d, const char *s, int n);
char *sce_paf_private_strncat(char *d, const char *s, u32 n);

s32 func_0009EE28(FontLib *lib, s32 *err);
FontHandle *func_000A04BC(FontLib *lib, s32 index, const char *name, void *addr, u32 size, s32 mode, s32 *err);
FontHandle *func_000A05D8(FontLib *lib);
s32 func_000A061C(FontFile *file);
char *func_000A08A8(FontLib *lib, s32 index, s32 *err);
FontFile *func_000A092C(FontLib *lib, s32 index, const char *name, void *addr, u32 size, s32 mode, s32 *err);
s32 func_000A0D64(FontFile *file);
s32 func_000A0E04(PgfHeader *header);
s32 func_000A1250(FontFile *file);
s32 func_000A1450(FontFile *file);
s32 func_000A1A7C(FontHandle *font, u16 charCode, s32 shadow);
s32 func_000A1EB8(FontHandle *font, u16 charCode);
s32 func_000A2358(u8 *src, s32 srcW, s32 srcH, SceFontGlyphImage *img, s32 clipX, s32 clipY, u32 clipW, u32 clipH);
s32 func_000A26A8(u8 *src, s32 srcW, s32 srcH, SceFontGlyphImage *img, s32 clipX, s32 clipY, u32 clipW, u32 clipH);
s32 func_000A28B0(FontHandle *font);
s32 func_000A2964(FontHandle *font);
s32 func_000A2A20(FontHandle *font, s32 *hasDim, s32 *hasXAdjust, s32 *hasYAdjust, s32 *hasAdvance, s32 *packing, s32 *size, void *slot, s32 found);
s32 func_000A2D4C(FontHandle *font, s32 *width, s32 *height, s32 *left, s32 *top, s32 *packing, s32 *size, void *slot, s32 found);
s32 func_000A2F60(FontHandle *font, void *buf, s32 size, void *slot, s32 found);
s32 func_000A3080(FontHandle *font, s32 size, u8 hasDim, u8 hasXAdjust, u8 hasYAdjust, u8 hasAdvance, s32 *bitPos, void *slot, s32 found);
s32 func_000A3380(u8 *src, u8 *dst, s32 w, s32 h, u32 packing, s32 pos);
void func_000A3640(SceFontMetricsF *dst, const SceFontMetrics26 *src);
s32 func_000A3738(u8 *buf, s32 pos, s32 n);
u32 func_000A3794(u8 *buf, s32 pos, u32 n);
void func_000A3954(u8 bigEndian, void *out, u32 val, u32 size);
s32 func_000A39D4(float a, float b);
u32 func_000A3A0C(const SceFontStyle *style);
u32 func_000A41B4(SceFontCacheKey *key);
FontMemStream *func_000A41FC(FontLib *lib, s32 mode, const char *path, void *addr, u32 size, s32 *err);
s32 func_000A4430(FontLib *lib, s32 mode, FontMemStream *stream);
u32 func_000A44C8(FontLib *lib, s32 mode, FontMemStream *stream, void *buf, u32 size, u32 count, s32 *err);
s32 func_000A4600(FontLib *lib, s32 mode, FontMemStream *stream, u32 offset);

/* sceFontFindOptimumFont */

/* sceFontFindFont: always font 0 */

/* sceFontGetFontInfoByIndexNumber */

/* sceFontOpen */

/* sceFontOpenUserFile */

/* sceFontOpenUserMemory */

/* sceFontClose */

/* sceFontGetFontInfo */

/* sceFontGetCharInfo */

/* sceFontGetShadowInfo */

/* sceFontGetCharImageRect */

/* sceFontGetShadowImageRect */

/* sceFontGetCharGlyphImage */

/* sceFontGetShadowGlyphImage */

/* sceFontGetCharGlyphImage_Clip */

/* sceFontGetShadowGlyphImage_Clip */

/* sceFontPixelToPointH */

/* sceFontPixelToPointV */

/* sceFontPointToPixelH */

/* sceFontPointToPixelV */

/* sceFontSetAltCharacterCode */

/* opens a font and puts it into a free handle */

/* first free handle */

/* releases a font file; the last user closes it */

/* sceFontFlush: frees the glyph buffers of a handle */

/* closes all handles */

/* frees the library */

/* file name of a listed font */

/* finds the open file of a font, or opens it */

/* reads the PGF header */

/* converts the header to the byte order of the CPU */
#define SWAP(field) func_000A3954(header->bigEndian, &header->field, header->field, sizeof(header->field))

#undef SWAP

/* reads the four metric tables */

/* converts the metric tables to the byte order of the CPU */

/* reads the shadow map, the character map and the glyph pointers */

/* loads the shadow image that follows the current character */

/* loads the metrics and the image of a character, or its shadow */

/* loads the metrics of a character and the image of its shadow */

/* blends a 4 bit glyph */

/* adds an 8 bit glyph to an 8 bit image with sub-pixel x position.
   Both slips are in the original: the right edge is compared with the height, and the
   left edge test uses `top` */

/* file offset of the current character, 0 if the font does not have it */

/* clears the current character */

/* reads the bit packed header of a character: size, position, which metrics come from the tables, the
   packing of the image and the size of the data */

/* reads the header of a shadow image */

/* reads the packed shadow image */

/* reads the packed character and its metrics; `bitPos` is where the image starts */

/* unpacks a run length encoded 4 bit image, by rows (1) or by columns (2) */

/* 26.6 fixed point to float */

/* signed bit field */

/* unsigned bit field, least significant bit first */

/* 1 if data with byte order `bigEndian` has to be swapped */

char *func_000A08A8(FontLib *lib, s32 index, s32 *err) {
    *err = 0;
    if (index < 0 || index >= func_0009EE28(lib, err)) {
        if (*err != 0) return "";
        index = 0;
    }
    return lib->fontList[index].fontFileName;
}

FontFile *func_000A092C(FontLib *lib, s32 index, const char *name, void *addr, u32 size, s32 mode, s32 *err) {
    char path[0x80];
    FontFile *file = NULL;
    FontMemStream *stream;
    s32 i, j;
    s32 ret;

    *err = 0;
    if (lib->numOpenHandles >= (u32)lib->param.numFonts) {
        *err = SCE_FONT_ERROR_TOO_MANY_OPEN;
        return NULL;
    }

    switch (mode) {
    case FONT_OPEN_ADDRESS:
        if (addr == NULL || size == 0) {
            *err = SCE_FONT_ERROR_ARG;
            return NULL;
        }
        break;
    case FONT_OPEN_USER_FILE:
    case FONT_OPEN_USER_FILE_MEMORY:
        if (name == NULL) {
            *err = SCE_FONT_ERROR_ARG;
            return NULL;
        }
        break;
    case FONT_OPEN_LIST:
    case FONT_OPEN_LIST_MEMORY:
    default:
        if (index < 0) {
            *err = SCE_FONT_ERROR_ARG;
            return NULL;
        }
        if (index >= func_0009EE28(lib, err)) {
            if (*err == 0) {
                *err = SCE_FONT_ERROR_ARG;
            }
            return NULL;
        }
        break;
    }

    if (*err != 0) {
        return NULL;
    }

    for (i = 0; i < lib->param.numFonts; i++) {
        s32 matched;
        if (lib->files[i].used == 0) continue;
        if (mode != lib->files[i].openMode) continue;
        matched = 0;
        switch (mode) {
        case FONT_OPEN_ADDRESS:
            if (lib->files[i].stream->addr == addr) matched = 1;
            break;
        case FONT_OPEN_USER_FILE:
        case FONT_OPEN_USER_FILE_MEMORY:
            if (sce_paf_private_strncmp(name, lib->files[i].fileName, 0x40) == 0) matched = 1;
            break;
        case FONT_OPEN_LIST:
        case FONT_OPEN_LIST_MEMORY:
        default:
            if (index == lib->files[i].fontIndex) matched = 1;
            break;
        }
        if (matched) {
            if (lib->files[i].refCount != 0xFF) {
                lib->files[i].refCount++;
                return &lib->files[i];
            }
        }
    }

    for (j = 0; j < lib->param.numFonts; j++) {
        if (lib->files[j].used == 0) {
            file = &lib->files[j];
            break;
        }
    }
    if (file == NULL) {
        *err = SCE_FONT_ERROR_TOO_MANY_OPEN;
        return NULL;
    }

    switch (mode) {
    case FONT_OPEN_USER_FILE:
    case FONT_OPEN_USER_FILE_MEMORY:
        sce_paf_private_strncpy(path, name, 0x40);
        break;
    case FONT_OPEN_ADDRESS:
        break;
    case FONT_OPEN_LIST:
    case FONT_OPEN_LIST_MEMORY:
    default: {
        u32 dirLen = sce_paf_private_strlen((char *) D_000FC76C);
        u32 nameLen = sce_paf_private_strlen(func_000A08A8(lib, index, err));
        if (dirLen + nameLen >= 0x40) {
            *err = SCE_FONT_ERROR_INVALID_NAME;
            return NULL;
        }
        if (*err != 0) return NULL;
        sce_paf_private_strncpy(path, (char *) D_000FC76C, 0x3F);
        path[0x7F] = 0;
        sce_paf_private_strncat(path, func_000A08A8(lib, index, err), 0x3F);
        if (*err != 0) return NULL;
        break;
    }
    }

    path[0x7F] = 0;
    stream = func_000A41FC(lib, mode, path, addr, size, err);
    if (*err != 0) {
        *err = SCE_FONT_ERROR_FILEOPEN;
        return NULL;
    }

    file->cacheEnabled = 1;
    file->openMode = mode;
    switch (mode) {
    case FONT_OPEN_USER_FILE_MEMORY:
        sce_paf_private_strncpy(file->fileName, name, 0x40);
        file->fontIndex = 0;
        file->cacheEnabled = 0;
        break;
    case FONT_OPEN_USER_FILE:
        sce_paf_private_strncpy(file->fileName, name, 0x40);
        file->fontIndex = 0;
        break;
    case FONT_OPEN_ADDRESS:
        file->fileName[0] = 0;
        file->fontIndex = 0;
        file->cacheEnabled = 0;
        break;
    case FONT_OPEN_LIST_MEMORY:
        file->fileName[0] = 0;
        file->fontIndex = index;
        file->cacheEnabled = 0;
        break;
    case FONT_OPEN_LIST:
    default:
        file->fileName[0] = 0;
        file->fontIndex = index;
        break;
    }

    file->stream = stream;
    file->lib = lib;
    file->revision = 0;
    file->unk4E = 0;
    file->dimTable = NULL;
    file->xAdjustTable = NULL;
    file->yAdjustTable = NULL;
    file->advanceTable = NULL;
    file->shadowMap = NULL;
    file->charMap = NULL;
    file->charPointers = NULL;
    file->glyphDataOffset = 0;

    ret = func_000A0D64(file);
    if (ret != 0) {
        *err = ret;
        return NULL;
    }
    file->revision = file->header.revision;
    ret = func_000A1250(file);
    if (ret != 0) {
        *err = ret;
        return NULL;
    }
    ret = func_000A53EC(file);
    if (ret != 0) {
        *err = ret;
        return NULL;
    }
    file->used = 1;
    file->refCount++;
    file->unk4E = 1;
    lib->numOpenFiles++;
    return file;
}

s32 func_000A0D64(FontFile *file) {
    PgfHeader header;
    s32 err;
    if (func_000A4600(file->lib, file->openMode, file->stream, 0) != 0) {
        return SCE_FONT_ERROR_FILESEEK;
    }
    if (func_000A44C8(file->lib, file->openMode, file->stream, &header, sizeof(PgfHeader), 1, &err) == 0) {
        return SCE_FONT_ERROR_FILEREAD;
    }
    if (err != 0) {
        return SCE_FONT_ERROR_FILEREAD;
    }
    func_000A0E04(&header);
    sce_paf_private_memcpy(&file->header, &header, sizeof(PgfHeader));
    return 0;
}

s32 func_000A0E04(PgfHeader *header);
#define SWAP(field) func_000A3954(header->bigEndian, &header->field, header->field, sizeof(header->field))

s32 func_000A0E04(PgfHeader *header) {
    SWAP(bigEndian);
    SWAP(unk01);
    SWAP(headerSize);
    SWAP(revision);
    SWAP(version);
    SWAP(unk0C);
    SWAP(unk0D);
    SWAP(unk0E);
    SWAP(charMapLength);
    SWAP(charPointerLength);
    SWAP(charMapBpe);
    SWAP(charPointerBpe);
    SWAP(bpp);
    SWAP(hSize);
    SWAP(vSize);
    SWAP(hRes);
    SWAP(vRes);
    SWAP(unk34);
    SWAP(firstGlyph);
    SWAP(lastGlyph);
    SWAP(maxLeftXAdjust);
    SWAP(maxBaseYAdjust);
    SWAP(minCenterXAdjust);
    SWAP(maxTopYAdjust);
    SWAP(maxAdvanceH);
    SWAP(maxAdvanceV);
    SWAP(maxWidth);
    SWAP(maxHeight);
    SWAP(maxGlyphWidth);
    SWAP(maxGlyphHeight);
    SWAP(charPointerScale);
    SWAP(dimTableLength);
    SWAP(xAdjustTableLength);
    SWAP(yAdjustTableLength);
    SWAP(advanceTableLength);
    SWAP(charMapAlign);
    SWAP(charPointerAlign);
    SWAP(maxAscender);
    SWAP(maxDescender);
    SWAP(unkBC);
    SWAP(unkC0);
    SWAP(unkC4);
    SWAP(unkC8);
    SWAP(unkCC);
    SWAP(unkD0);
    SWAP(shadowMapLength);
    SWAP(shadowMapBpe);
    SWAP(shadowMapAlign);
    SWAP(unk175);
    SWAP(unk178);
    SWAP(unk17C);
    SWAP(unk180);
    SWAP(unk184);
    return 0;
}

s32 func_000A1250(FontFile *file) {
    s32 err;
    if (func_000A4600(file->lib, file->openMode, file->stream, sizeof(PgfHeader)) != 0) {
        return SCE_FONT_ERROR_FILESEEK;
    }
    switch (file->openMode) {
    case 1:
    case 3:
    case 4: {
        u8 *p = (u8 *)func_000A8584(file->openMode, file->stream);
        file->dimTable = (PgfMetric *)p;
        p += file->header.dimTableLength * sizeof(PgfMetric);
        file->xAdjustTable = (PgfMetric *)p;
        p += file->header.xAdjustTableLength * sizeof(PgfMetric);
        file->yAdjustTable = (PgfMetric *)p;
        p += file->header.yAdjustTableLength * sizeof(PgfMetric);
        file->advanceTable = (PgfMetric *)p;
        break;
    }
    case 0:
    case 2:
    default:
        file->dimTable = file->lib->param.alloc(file->lib->param.userData, file->header.dimTableLength * sizeof(PgfMetric));
        file->xAdjustTable = file->lib->param.alloc(file->lib->param.userData, file->header.xAdjustTableLength * sizeof(PgfMetric));
        file->yAdjustTable = file->lib->param.alloc(file->lib->param.userData, file->header.yAdjustTableLength * sizeof(PgfMetric));
        file->advanceTable = file->lib->param.alloc(file->lib->param.userData, file->header.advanceTableLength * sizeof(PgfMetric));
        if (file->dimTable == NULL || file->xAdjustTable == NULL || file->yAdjustTable == NULL || file->advanceTable == NULL) {
            return SCE_FONT_ERROR_OUT_OF_MEMORY;
        }
        if (func_000A44C8(file->lib, file->openMode, file->stream, file->dimTable, sizeof(PgfMetric), file->header.dimTableLength, &err) < file->header.dimTableLength) {
            return SCE_FONT_ERROR_FILEREAD;
        }
        if (err != 0) {
            return SCE_FONT_ERROR_FILEREAD;
        }
        if (func_000A44C8(file->lib, file->openMode, file->stream, file->xAdjustTable, sizeof(PgfMetric), file->header.xAdjustTableLength, &err) < file->header.xAdjustTableLength) {
            return SCE_FONT_ERROR_FILEREAD;
        }
        if (err != 0) {
            return SCE_FONT_ERROR_FILEREAD;
        }
        if (func_000A44C8(file->lib, file->openMode, file->stream, file->yAdjustTable, sizeof(PgfMetric), file->header.yAdjustTableLength, &err) < file->header.yAdjustTableLength) {
            return SCE_FONT_ERROR_FILEREAD;
        }
        if (err != 0) {
            return SCE_FONT_ERROR_FILEREAD;
        }
        if (func_000A44C8(file->lib, file->openMode, file->stream, file->advanceTable, sizeof(PgfMetric), file->header.advanceTableLength, &err) < file->header.advanceTableLength) {
            return SCE_FONT_ERROR_FILEREAD;
        }
        if (err != 0) {
            return SCE_FONT_ERROR_FILEREAD;
        }
        break;
    }
    func_000A1450(file);
    return 0;
}

s32 func_000A1450(FontFile *file);

s32 func_000A1450(FontFile *file) {
    s32 i;
    for (i = 0; i < file->header.dimTableLength; i++) {
        func_000A3954(file->header.bigEndian, &file->dimTable[i].x, file->dimTable[i].x, 4);
        func_000A3954(file->header.bigEndian, &file->dimTable[i].y, file->dimTable[i].y, 4);
    }
    for (i = 0; i < file->header.xAdjustTableLength; i++) {
        func_000A3954(file->header.bigEndian, &file->xAdjustTable[i].x, file->xAdjustTable[i].x, 4);
        func_000A3954(file->header.bigEndian, &file->xAdjustTable[i].y, file->xAdjustTable[i].y, 4);
    }
    for (i = 0; i < file->header.yAdjustTableLength; i++) {
        func_000A3954(file->header.bigEndian, &file->yAdjustTable[i].x, file->yAdjustTable[i].x, 4);
        func_000A3954(file->header.bigEndian, &file->yAdjustTable[i].y, file->yAdjustTable[i].y, 4);
    }
    for (i = 0; i < file->header.advanceTableLength; i++) {
        func_000A3954(file->header.bigEndian, &file->advanceTable[i].x, file->advanceTable[i].x, 4);
        func_000A3954(file->header.bigEndian, &file->advanceTable[i].y, file->advanceTable[i].y, 4);
    }
    return 0;
}

s32 func_000A53EC(FontFile *file) {
    s32 err;
    s32 ret;
    s32 shadowSize;
    s32 mapSize;
    s32 pointerSize;
    file->shadowMap = NULL;
    file->charMap = NULL;
    file->charPointers = NULL;
    if (func_000A4600(file->lib, file->openMode, file->stream,
                      sizeof(PgfHeader) + (file->header.dimTableLength + file->header.xAdjustTableLength + file->header.yAdjustTableLength + file->header.advanceTableLength) * sizeof(PgfMetric)) != 0) {
        return SCE_FONT_ERROR_FILESEEK;
    }
    if (file->revision >= 2) {
        shadowSize = (file->header.shadowMapLength * file->header.shadowMapBpe + 7) >> 3;
        shadowSize = ((shadowSize + file->header.shadowMapAlign - 1) / file->header.shadowMapAlign) * file->header.shadowMapAlign;
    } else {
        file->header.shadowMapLength = 0;
        shadowSize = 0;
    }
    mapSize = (file->header.charMapLength * file->header.charMapBpe + 7) >> 3;
    mapSize = ((mapSize + file->header.charMapAlign - 1) / file->header.charMapAlign) * file->header.charMapAlign;
    pointerSize = (file->header.charPointerLength * file->header.charPointerBpe + 7) >> 3;
    pointerSize = ((pointerSize + file->header.charPointerAlign - 1) / file->header.charPointerAlign) * file->header.charPointerAlign;
    switch (file->openMode) {
    case 1:
    case 3:
    case 4: {
        u8 *p = (u8 *)func_000A8584(file->openMode, file->stream);
        file->shadowMap = p;
        p += shadowSize;
        file->charMap = p;
        p += mapSize;
        file->charPointers = p;
        break;
    }
    case 0:
    case 2:
    default:
        file->shadowMap = file->lib->param.alloc(file->lib->param.userData, shadowSize);
        if (file->shadowMap == NULL) {
            return SCE_FONT_ERROR_OUT_OF_MEMORY;
        }
        if (shadowSize > 0) {
            if (func_000A44C8(file->lib, file->openMode, file->stream, file->shadowMap, shadowSize, 1, &err) == 0) {
                ret = SCE_FONT_ERROR_FILEREAD;
                goto cleanup;
            }
        }
        if (err != 0) {
            ret = SCE_FONT_ERROR_FILEREAD;
            goto cleanup;
        }
        file->charMap = file->lib->param.alloc(file->lib->param.userData, mapSize);
        if (file->charMap == NULL) {
            ret = SCE_FONT_ERROR_OUT_OF_MEMORY;
            goto cleanup;
        }
        if (func_000A44C8(file->lib, file->openMode, file->stream, file->charMap, mapSize, 1, &err) == 0) {
            ret = SCE_FONT_ERROR_FILEREAD;
            goto cleanup;
        }
        if (err != 0) {
            ret = SCE_FONT_ERROR_FILEREAD;
            goto cleanup;
        }
        file->charPointers = file->lib->param.alloc(file->lib->param.userData, pointerSize);
        if (file->charPointers == NULL) {
            ret = SCE_FONT_ERROR_OUT_OF_MEMORY;
            goto cleanup;
        }
        if (func_000A44C8(file->lib, file->openMode, file->stream, file->charPointers, pointerSize, 1, &err) == 0) {
            ret = SCE_FONT_ERROR_FILEREAD;
            goto cleanup;
        }
        if (err != 0) {
            ret = SCE_FONT_ERROR_FILEREAD;
            goto cleanup;
        }
        break;
    }
    file->glyphDataOffset = (file->header.dimTableLength + file->header.xAdjustTableLength + file->header.yAdjustTableLength + file->header.advanceTableLength) * sizeof(PgfMetric) + mapSize + pointerSize + shadowSize + sizeof(PgfHeader);
    return 0;
cleanup:
    if (file->shadowMap != NULL) {
        file->lib->param.free(file->lib->param.userData, file->shadowMap);
        file->shadowMap = NULL;
    }
    if (file->charMap != NULL) {
        file->lib->param.free(file->lib->param.userData, file->charMap);
        file->charMap = NULL;
    }
    if (file->charPointers != NULL) {
        file->lib->param.free(file->lib->param.userData, file->charPointers);
        file->charPointers = NULL;
    }
    return ret;
}

s32 func_000A1904(FontHandle *font, void *slot, s32 found) {
    s32 width;
    s32 height;
    s32 left;
    s32 top;
    s32 packing;
    s32 size;
    s32 err = func_000A2D4C(font, &width, &height, &left, &top, &packing, &size, slot, found);
    if (err != 0) {
        return err;
    }
    if (font->packed != NULL) {
        font->file->lib->param.free(font->file->lib->param.userData, font->packed);
    }
    font->packed = font->file->lib->param.alloc(font->file->lib->param.userData, size);
    if (font->packed == NULL) {
        return SCE_FONT_ERROR_OUT_OF_MEMORY;
    }
    if (font->image != NULL) {
        font->file->lib->param.free(font->file->lib->param.userData, font->image);
    }
    font->image = font->file->lib->param.alloc(font->file->lib->param.userData, width * height);
    if (font->image == NULL) {
        return SCE_FONT_ERROR_OUT_OF_MEMORY;
    }
    err = func_000A2F60(font, font->packed, size, slot, found);
    if (err != 0) {
        return err;
    }
    font->glyph.bitmapLeft = left;
    font->glyph.bitmapTop = top;
    font->glyph.bitmapWidth = width;
    font->glyph.bitmapHeight = height;
    return func_000A3380(font->packed, font->image, width, height, packing, 0);
}

extern u8 D_000FB5E0[];
extern u8 D_000FB5E4[];
#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000A1A7C(FontHandle *font, u16 charCode, s32 shadow) {
    void *slot = NULL;
    s32 found = 0;
    s32 offset, headerSize, err;
    s32 hasDim, hasXAdjust, hasYAdjust, hasAdvance, packing, size, bitPos;
    SceFontCacheKey key;

    font->charCode = charCode;
#if FW_VERSION == 150
    if (font->file->revision < 2) headerSize = 6; else headerSize = 8;
#else
    headerSize = 6;
    if (font->file->revision >= 2) headerSize = 8;
#endif
    offset = func_000A28B0(font);
    if (offset == 0) {
        if (charCode >= 0x20) {
            font->charCode = font->file->lib->altCharCode;
            offset = func_000A28B0(font);
        }
        if (offset == 0) {
            func_000A2964(font);
            return 0;
        }
    }
    if (font->file->cacheEnabled != 0 && font->file->lib->param.cache != NULL) {
        s32 hash;
        font->file->lib->param.cache->lock(font->file->lib->param.cache->instance);
        key.font = (void *)font->file->fontIndex;
        key.hSize = font->file->header.hSize;
        key.charCode = font->charCode;
        key.shadow = shadow;
        hash = func_000A41B4(&key);
        slot = font->file->lib->param.cache->find(font->file->lib->param.cache->instance, hash, &key, &found);
        if (found == 0) {
            if (font->file->lib->param.cache->writeKey(font->file->lib->param.cache->instance, slot, &key) < 0) {
                slot = NULL;
            }
        }
    }
    if (slot == NULL || found == 0) {
        if (func_000A4600(font->file->lib, font->file->openMode, font->file->stream, offset) != 0) {
            goto seek_error;
        }
    }
    err = func_000A2A20(font, &hasDim, &hasXAdjust, &hasYAdjust, &hasAdvance, &packing, &size, slot, found);
    if (err != 0) {
        goto error;
    }
    if (font->packed != NULL) {
        font->file->lib->param.free(font->file->lib->param.userData, font->packed);
        font->packed = NULL;
    }
    if (font->image != NULL) {
        font->file->lib->param.free(font->file->lib->param.userData, font->image);
        font->image = NULL;
    }
    if (shadow == 0) goto character;
    if (slot == NULL || found == 0) {
        if (func_000A4600(font->file->lib, font->file->openMode, font->file->stream, offset + size) != 0) {
            goto seek_error;
        }
    }
    err = func_000A1904(font, slot, found);
    if (err == 0) {
        goto done;
    }
error:
    if (font->file->cacheEnabled != 0 && font->file->lib->param.cache != NULL) {
        font->file->lib->param.cache->unlock(font->file->lib->param.cache->instance);
    }
    return err;
done:
    if (font->file->cacheEnabled != 0 && font->file->lib->param.cache != NULL) {
        font->file->lib->param.cache->unlock(font->file->lib->param.cache->instance);
    }
    return 0;
seek_error:
    if (font->file->cacheEnabled != 0 && font->file->lib->param.cache != NULL) {
        font->file->lib->param.cache->unlock(font->file->lib->param.cache->instance);
    }
    return SCE_FONT_ERROR_FILESEEK;
character:
    font->packed = font->file->lib->param.alloc(font->file->lib->param.userData, size - headerSize);
    if (font->packed == NULL) {
        goto memory_error;
    }
    font->image = font->file->lib->param.alloc(font->file->lib->param.userData, font->glyph.bitmapWidth * font->glyph.bitmapHeight);
    if (font->image == NULL) {
        goto memory_error;
    }
    bitPos = 0;
    err = func_000A3080(font, size - headerSize, hasDim, hasXAdjust, hasYAdjust, hasAdvance, &bitPos, slot, found);
    if (err != 0) {
        goto error;
    }
    err = func_000A3380(font->packed, font->image, font->glyph.bitmapWidth, font->glyph.bitmapHeight, packing, bitPos);
    if (err != 0) {
        goto error;
    }
    if (slot != NULL && found == 0) {
        font->file->lib->param.cache->writeShadowHeader(font->file->lib->param.cache->instance, slot, D_000FB5E0, 0);
        font->file->lib->param.cache->writeShadowBody(font->file->lib->param.cache->instance, slot, D_000FB5E0, 0);
    }
    goto done;
memory_error:
    if (font->file->cacheEnabled != 0 && font->file->lib->param.cache != NULL) {
        font->file->lib->param.cache->unlock(font->file->lib->param.cache->instance);
    }
    return SCE_FONT_ERROR_OUT_OF_MEMORY;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0A26F0", func_000A1A7C);
#endif

s32 func_000A1EB8(FontHandle *font, u16 charCode) {
    void *slot = NULL;
    s32 found = 0;
    s32 offset, err;
    s32 hasDim, hasXAdjust, hasYAdjust, hasAdvance, packing, size, bitPos;
    FontFile *file;
    u16 shadow, shadowId;
    SceFontCacheKey key;
    SceFontMetrics26 metrics;
    u8 flags[2];

    if (font->file->revision < 2) {
        return 0;
    }
    font->charCode = charCode;
    offset = func_000A28B0(font);
    if (offset == 0) {
        if (charCode >= 0x20) {
            u32 altCharCode = font->file->lib->altCharCode;
            font->charCode = altCharCode;
            charCode = altCharCode;
            offset = func_000A28B0(font);
        }
        if (offset == 0) {
            func_000A2964(font);
            return 0;
        }
    }
    if (font->file->cacheEnabled != 0 && font->file->lib->param.cache != NULL) {
        s32 hash;
        font->file->lib->param.cache->lock(font->file->lib->param.cache->instance);
        key.font = (void *)font->file->fontIndex;
        key.hSize = font->file->header.hSize;
        key.charCode = font->charCode;
        key.shadow = 1;
        hash = func_000A41B4(&key);
        slot = font->file->lib->param.cache->find(font->file->lib->param.cache->instance, hash, &key, &found);
        if (found == 0) {
            if (font->file->lib->param.cache->writeKey(font->file->lib->param.cache->instance, slot, &key) < 0) {
                slot = NULL;
            }
        }
    }
    if (slot == NULL || found == 0) {
        if (func_000A4600(font->file->lib, font->file->openMode, font->file->stream, offset) != 0) {
            goto seek_error;
        }
    }
    err = func_000A2A20(font, &hasDim, &hasXAdjust, &hasYAdjust, &hasAdvance, &packing, &size, slot, found);
    if (err != 0) {
        if (font->file->cacheEnabled != 0 && font->file->lib->param.cache != NULL) {
            font->file->lib->param.cache->unlock(font->file->lib->param.cache->instance);
        }
        return err;
    }
    if (font->packed != NULL) {
        font->file->lib->param.free(font->file->lib->param.userData, font->packed);
    }
    font->packed = font->file->lib->param.alloc(font->file->lib->param.userData, size - 8);
    if (font->packed == NULL) {
        if (font->file->cacheEnabled != 0 && font->file->lib->param.cache != NULL) {
            font->file->lib->param.cache->unlock(font->file->lib->param.cache->instance);
        }
        return SCE_FONT_ERROR_OUT_OF_MEMORY;
    }
    bitPos = 0;
    err = func_000A3080(font, size - 8, hasDim, hasXAdjust, hasYAdjust, hasAdvance, &bitPos, slot, found);
    if (err != 0) {
        if (font->file->cacheEnabled != 0 && font->file->lib->param.cache != NULL) {
            font->file->lib->param.cache->unlock(font->file->lib->param.cache->instance);
        }
        return err;
    }
    file = font->file;
    shadow = font->glyph.shadowId;
    if (shadow >= file->header.shadowMapLength) {
        return SCE_FONT_ERROR_INVALID_FONT_DATA;
    }
    shadow = func_000A3794(file->shadowMap, shadow * file->header.shadowMapBpe, file->header.shadowMapBpe);
    if (shadow == charCode) {
        err = func_000A1904(font, slot, found);
        if (font->file->cacheEnabled != 0 && font->file->lib->param.cache != NULL) {
            font->file->lib->param.cache->unlock(font->file->lib->param.cache->instance);
        }
        return err;
    }
    metrics = font->glyph.metrics;
    flags[0] = font->glyph.shadowFlags;
    flags[1] = font->glyph.pad39;
    shadowId = font->glyph.shadowId;
    if (slot != NULL && found == 0) {
        font->file->lib->param.cache->writeShadowHeader(font->file->lib->param.cache->instance, slot, D_000FB5E4, 0);
        font->file->lib->param.cache->writeShadowBody(font->file->lib->param.cache->instance, slot, D_000FB5E4, 0);
    }
    if (font->file->cacheEnabled != 0 && font->file->lib->param.cache != NULL) {
        font->file->lib->param.cache->unlock(font->file->lib->param.cache->instance);
    }
    func_000A1A7C(font, shadow, 1);
    font->glyph.metrics = metrics;
    font->glyph.shadowFlags = flags[0];
    font->glyph.pad39 = flags[1];
    font->glyph.shadowId = shadowId;
    goto done;
seek_error:
    if (font->file->cacheEnabled != 0 && font->file->lib->param.cache != NULL) {
        font->file->lib->param.cache->unlock(font->file->lib->param.cache->instance);
    }
    return SCE_FONT_ERROR_FILESEEK;
done:
    return 0;
}
#undef D_000FB5E0
#undef D_000FB5E4

#if FW_VERSION == 150
s32 func_000A2358(u8 *src, s32 srcW, s32 srcH, SceFontGlyphImage *img, s32 clipX, s32 clipY, u32 clipW, u32 clipH) {
    u32 hi, lo, c;
    s32 y0, x0, frac;
    u8 *d;
    u8 *dst;
    u8 *line = src;
    s32 bottom, top, left, right;
    s32 row, col;
    s32 nibble;     /* 1: the right pixel of the byte */
    s32 xByte;
    s32 done;
    y0 = img->yPos64 >> 6;
    x0 = img->xPos64 >> 6;
    d = img->buffer;
    d += y0 * img->bytesPerLine + (img->xPos64 >> 7);
    dst = d;
    frac = img->xPos64 % 64;
    if (frac < 0) {
        frac += 64;
    }
    bottom = clipY + clipH;
    top = clipY < 0 ? 0 : clipY;
    if (img->bufHeight < (u32) bottom) {
        bottom = img->bufHeight;
    }
    left = clipX < 0 ? 0 : clipX;
    right = clipX + clipW > img->bufHeight ? img->bufWidth : clipX + clipW;
    for (row = 0; row < srcH; row++) {
        u8 *s;
        done = 0;
        s = line;
        d = dst;
        nibble = x0 % 2;
        if (nibble < 0) {
            nibble = -nibble;
        }
        xByte = x0 >> 1;
        if (y0 + row >= top && y0 + row < bottom) {
            for (col = 0; done == 0 && col < srcW; col++) {
                if (xByte >= 0 && x0 + col >= left && x0 + col < right) {
                    if (nibble) {               /* identical arms: reproduces the original source */
                        c = *s++;
                        hi = (frac * c) >> 6;
                    } else {
                        c = *s++;
                        hi = (frac * c) >> 6;
                    }
                    switch (nibble) {
                    case 0:
                    default:
                        lo = (*d & 0xF) + (c - hi);
                        if (lo >= 16) {
                            lo = 15;
                        }
                        *d = (*d & ~0xF) | lo;
                        hi += (*d & 0xF0u) >> 4;
                        if (hi >= 16) {
                            hi = 15;
                        }
                        *d = (*d & 0xF) | (hi << 4);
                        break;
                    case 1:
                        lo = ((*d & 0xF0u) >> 4) + (c - hi);
                        if (lo >= 16) {
                            lo = 15;
                        }
                        *d = (*d & 0xF) | (lo << 4);
                        d++;
                        if (xByte + 1 < img->bytesPerLine) {
                            hi += *d & 0xF;
                            if (hi >= 16) {
                                hi = 15;
                            }
                            *d = (*d & ~0xF) | hi;
                        }
                        xByte++;
                        break;
                    }
                } else if (x0 + col >= right) {
                    break;
                } else {
                    c = *s++;
                    hi = (frac * c) >> 6;
                    switch (nibble) {
                    case 0:
                        break;
                    case 1:
                        d++;
                        if (x0 + col + 1 >= img->bufWidth) {
                            done = 1;
                        } else {
                            if (xByte + 1 >= 0 && xByte + 1 < img->bytesPerLine) {
                                hi += *d & 0xF;
                                if (hi >= 16) {
                                    hi = 15;
                                }
                                *d = (*d & ~0xF) | hi;
                            }
                            xByte++;
                        }
                        break;
                    }
                }
                nibble ^= 1;
            }
        } else if (y0 + row >= bottom) {
            break;
        }
        line += srcW;
        dst += img->bytesPerLine;
    }
    return 0;
}
#else
s32 func_000A2358(u8 *src, s32 srcW, s32 srcH, SceFontGlyphImage *img, s32 clipX, s32 clipY, u32 clipW, u32 clipH) {
    u32 hi, lo, c;
    s32 y0, x0, frac;
    u8 *d;
    u8 *dst;
    u8 *line;
    s32 bottom, left, top, right;
    s32 row, col;
    s32 nibble;     /* 1: the right pixel of the byte */
    s32 xByte;
    s32 done;
    y0 = img->yPos64 >> 6;
    x0 = img->xPos64 >> 6;
    d = img->buffer;
    d += y0 * img->bytesPerLine + (img->xPos64 >> 7);
    dst = d;
    top = clipY < 0 ? 0 : clipY;
    line = src;
    frac = img->xPos64 % 64;
    if (frac < 0) {
        frac += 64;
    }
    bottom = clipY + clipH;
    if (img->bufHeight < (u32) bottom) {
        bottom = img->bufHeight;
    }
    left = clipX < 0 ? 0 : clipX;
    right = clipX + clipW > img->bufHeight ? img->bufWidth : clipX + clipW;
    for (row = 0; row < srcH; row++) {
        done = 0;
        src = line;
        d = dst;
        nibble = x0 % 2;
        if (nibble < 0) {
            nibble = -nibble;
        }
        xByte = x0 >> 1;
        if (y0 + row >= top && y0 + row < bottom) {
            for (col = 0; done == 0 && col < srcW; col++) {
                if (xByte >= 0 && x0 + col >= left && x0 + col < right) {
                    c = *src++;
                    hi = (frac * c) >> 6;
                    switch (nibble) {
                    case 0:
                    default:
                        lo = (*d & 0xF) + (c - hi);
                        if (lo >= 16) {
                            lo = 15;
                        }
                        *d = (*d & ~0xF) | lo;
                        hi += (*d & 0xF0u) >> 4;
                        if (hi >= 16) {
                            hi = 15;
                        }
                        *d = (*d & 0xF) | (hi << 4);
                        break;
                    case 1:
                        lo = ((*d & 0xF0u) >> 4) + (c - hi);
                        if (lo >= 16) {
                            lo = 15;
                        }
                        *d = (*d & 0xF) | (lo << 4);
                        d++;
                        if (xByte + 1 < img->bytesPerLine) {
                            hi += *d & 0xF;
                            if (hi >= 16) {
                                hi = 15;
                            }
                            *d = (*d & ~0xF) | hi;
                        }
                        xByte++;
                        break;
                    }
                } else if (x0 + col >= right) {
                    break;
                } else {
                    c = *src++;
                    hi = (frac * c) >> 6;
                    switch (nibble) {
                    case 0:
                        break;
                    case 1:
                        d++;
                        if (x0 + col + 1 >= img->bufWidth) {
                            done = 1;
                        } else {
                            if (xByte + 1 >= 0 && xByte + 1 < img->bytesPerLine) {
                                hi += *d & 0xF;
                                if (hi >= 16) {
                                    hi = 15;
                                }
                                *d = (*d & ~0xF) | hi;
                            }
                            xByte++;
                        }
                        break;
                    }
                }
                nibble ^= 1;
            }
        } else if (y0 + row >= bottom) {
            break;
        }
        line += srcW;
        dst += img->bytesPerLine;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000A26A8(u8 *src, s32 srcW, s32 srcH, SceFontGlyphImage *img, s32 clipX, s32 clipY, u32 clipW, u32 clipH);

s32 func_000A26A8(u8 *src, s32 srcW, s32 srcH, SceFontGlyphImage *img, s32 clipX, s32 clipY, u32 clipW, u32 clipH) {
    u8 *line = src;
    u32 hi, c;
    s32 y0 = img->yPos64 >> 6;
    s32 frac = img->xPos64 % 64;
    s32 x0 = img->xPos64 >> 6;
    u8 *d = img->buffer;
    u8 *dst;
    s32 bottom, top, right;
    s32 row, col;
    d += y0 * img->bytesPerLine + x0;
#if FW_VERSION == 150
    dst = d;
    if (frac < 0) {
        frac += 64;
    }
#else
    if (frac < 0) {
        frac += 64;
    }
    dst = d;
#endif
    bottom = clipY + clipH;
    top = clipY < 0 ? 0 : clipY;
    if (img->bufHeight < (u32) bottom) {
        bottom = img->bufHeight;
    }
    right = clipX + clipW > img->bufHeight ? img->bufWidth : clipX + clipW;
    for (row = 0; row < srcH; row++) {
        src = line;
        d = dst;
        if (y0 + row >= top && y0 + row < bottom) {
            for (col = 0; col < srcW; col++) {
                if (x0 + col >= top && x0 + col < right) {
                    u32 v;
                    c = *src++;
                    c |= c << 4;
                    hi = (frac * c) >> 6;
                    v = *d + (c - hi);
                    if (v > 0xFF) {
                        v = 0xFF;
                    }
                    *d++ = v;
                    if (x0 + col + 1 < img->bufWidth) {
                        hi += *d;
                        if (hi > 0xFF) {
                            hi = 0xFF;
                        }
                        *d = hi;
                    }
                } else if (x0 + col >= right) {
                    break;
                } else if (x0 + col + 1 >= img->bufWidth) {
                    break;
                } else {
                    c = *src++;
                    d++;
                    c |= c << 4;
                    hi = (frac * c) >> 6;
                    if (x0 + col + 1 >= 0 && x0 + col + 1 < img->bufWidth) {
                        hi += *d;
                        if (hi > 0xFF) {
                            hi = 0xFF;
                        }
                        *d = hi;
                    }
                }
            }
        } else if (y0 + row >= bottom) {
            break;
        }
        line += srcW;
        dst += img->bytesPerLine;
    }
    return 0;
}
#endif

s32 func_000A28B0(FontHandle *font);

s32 func_000A28B0(FontHandle *font) {
    u32 index;
    u32 pointer;
    if (font->charCode < font->file->header.firstGlyph || font->charCode > font->file->header.lastGlyph) {
        return 0;
    }
    index = func_000A3794(font->file->charMap, (font->charCode - font->file->header.firstGlyph) * font->file->header.charMapBpe, font->file->header.charMapBpe);
    if (index == (1 << font->file->header.charMapBpe) - 1) {
        return 0;
    }
    pointer = func_000A3794(font->file->charPointers, index * font->file->header.charPointerBpe, font->file->header.charPointerBpe);
    return font->file->glyphDataOffset + pointer * font->file->header.charPointerScale;
}

s32 func_000A2964(FontHandle *font);

s32 func_000A2964(FontHandle *font) {
    SceFontCharInfo *glyph = &font->glyph;
    glyph->bitmapWidth = 0;
    glyph->bitmapHeight = 0;
    glyph->bitmapLeft = 0;
    glyph->bitmapTop = 0;
    glyph->metrics.width = 0;
    glyph->metrics.height = 0;
    glyph->metrics.bearingHX = 0;
    glyph->metrics.bearingHY = 0;
    glyph->metrics.bearingVX = 0;
    glyph->metrics.bearingVY = 0;
    glyph->metrics.advanceH = 0;
    glyph->metrics.advanceV = 0;
    glyph->metrics.ascender = 0;
    glyph->metrics.descender = 0;
    glyph->shadowId = 0;
    glyph->pad39 = 0;
    glyph->shadowFlags = 0;
    if (font->packed != NULL) {
        font->file->lib->param.free(font->file->lib->param.userData, font->packed);
        font->packed = NULL;
    }
    if (font->image != NULL) {
        font->file->lib->param.free(font->file->lib->param.userData, font->image);
        font->image = NULL;
    }
    return 0;
}

s32 func_000A2A20(FontHandle *font, s32 *hasDim, s32 *hasXAdjust, s32 *hasYAdjust, s32 *hasAdvance, s32 *packing, s32 *size, void *slot, s32 found) {
    u8 buf6[6];
    u8 buf8[8];
    s32 err;
    u8 *buf;
    s32 len;
    SceFontCharInfo *glyph = &font->glyph;
    s32 cached;
    s32 vSize, width, height, left, top, vPacking, dim, xAdjust, yAdjust, advance;
    s32 flag5, flag3, flag0, shadowId;

    if (font->file->revision < 2) {
        buf = buf6;
        len = 6;
    } else {
        buf = buf8;
        len = 8;
    }

    cached = 0;
    if (slot != NULL && found != 0) {
        if (font->file->lib->param.cache->readCharHeader(font->file->lib->param.cache->instance, slot, buf) >= 0) {
            cached = 1;
        }
    }
    if (!cached) {
        if (func_000A44C8(font->file->lib, font->file->openMode, font->file->stream, buf, len, 1, &err) == 0) {
            return SCE_FONT_ERROR_FILEREAD;
        }
        if (err != 0) {
            return SCE_FONT_ERROR_FILEREAD;
        }
        if (slot != NULL && found == 0) {
            font->file->lib->param.cache->writeCharHeader(font->file->lib->param.cache->instance, slot, buf, len);
        }
    }

    vSize = func_000A3794(buf, 0, 14);
    width = func_000A3794(buf, 14, 7);
    height = func_000A3794(buf, 21, 7);
    left = func_000A3738(buf, 28, 7);
    top = func_000A3738(buf, 35, 7);
    vPacking = func_000A3794(buf, 42, 2);
    dim = func_000A3794(buf, 44, 1);
    xAdjust = func_000A3794(buf, 45, 1);
    yAdjust = func_000A3794(buf, 46, 1);
    advance = func_000A3794(buf, 47, 1);

    if (font->file->revision >= 2) {
        flag5 = func_000A3794(buf, 48, 2);
        flag3 = func_000A3794(buf, 50, 2);
        flag0 = func_000A3794(buf, 52, 3);
        shadowId = func_000A3794(buf, 55, 9);
    } else {
        shadowId = 0;
        flag0 = 0;
        flag3 = 0;
        flag5 = 0;
    }

    glyph->bitmapWidth = width;
    glyph->bitmapHeight = height;
    glyph->bitmapLeft = left;
    glyph->bitmapTop = top;
    *hasDim = dim;
    *hasXAdjust = xAdjust;
    *hasYAdjust = yAdjust;
    *hasAdvance = advance;
    *packing = vPacking;
    *size = vSize;

    if (font->file->revision < 2) {
        glyph->shadowFlags = 0;
        glyph->shadowId = 0;
    } else {
        glyph->shadowId = shadowId;
        glyph->shadowFlags = (flag5 << 5) | (flag3 << 3) | flag0;
    }
    glyph->pad39 = 0;
    return 0;
}

s32 func_000A2D4C(FontHandle *font, s32 *width, s32 *height, s32 *left, s32 *top, s32 *packing, s32 *size, void *slot, s32 found) {
    u8 buf[6];
    s32 err;
    SceFontCharInfo *glyph = &font->glyph;
    s32 cached;
    s32 vSize, vWidth, vHeight, vLeft, vTop, vPacking;

    if (font->file->revision < 2) {
        *size = 0;
        *packing = 0;
        *top = 0;
        *left = 0;
        *height = 0;
        *width = 0;
        return 0;
    }

    cached = 0;
    if (slot != NULL && found != 0) {
        if (font->file->lib->param.cache->readShadowHeader(font->file->lib->param.cache->instance, slot, buf) >= 0) {
            cached = 1;
        }
    }
    if (!cached) {
        if (func_000A44C8(font->file->lib, font->file->openMode, font->file->stream, buf, 6, 1, &err) == 0) {
            return SCE_FONT_ERROR_FILEREAD;
        }
        if (err != 0) {
            return SCE_FONT_ERROR_FILEREAD;
        }
        if (slot != NULL && found == 0) {
            font->file->lib->param.cache->writeShadowHeader(font->file->lib->param.cache->instance, slot, buf, 6);
        }
    }

    vSize = func_000A3794(buf, 0, 14);
    vWidth = func_000A3794(buf, 14, 7);
    vHeight = func_000A3794(buf, 21, 7);
    vLeft = func_000A3738(buf, 28, 7);
    vTop = func_000A3738(buf, 35, 7);
    vPacking = func_000A3794(buf, 42, 2);

    glyph->bitmapWidth = *width = vWidth;
    glyph->bitmapHeight = *height = vHeight;
    glyph->bitmapLeft = *left = vLeft;
    glyph->bitmapTop = *top = vTop;
    *packing = vPacking;
    *size = vSize;
    return 0;
}

s32 func_000A2F60(FontHandle *font, void *buf, s32 size, void *slot, s32 found);

s32 func_000A2F60(FontHandle *font, void *buf, s32 size, void *slot, s32 found) {
    s32 err;
    s32 cached;
    if (font->file->revision < 2) {
        return 0;
    }
    cached = 0;
    if (slot != NULL && found != 0) {
        if (font->file->lib->param.cache->readShadowBody(font->file->lib->param.cache->instance, slot, buf) >= 0) {
            cached = 1;
        }
    }
    if (!cached) {
        if (func_000A44C8(font->file->lib, font->file->openMode, font->file->stream, buf, size, 1, &err) == 0) {
            return SCE_FONT_ERROR_FILEREAD;
        }
        if (err != 0) {
            return SCE_FONT_ERROR_FILEREAD;
        }
        if (slot != NULL && found == 0) {
            font->file->lib->param.cache->writeShadowBody(font->file->lib->param.cache->instance, slot, buf, size);
        }
    }
    return 0;
}

s32 func_000A3080(FontHandle *font, s32 size, u8 hasDim, u8 hasXAdjust, u8 hasYAdjust, u8 hasAdvance, s32 *bitPos, void *slot, s32 found);

s32 func_000A3080(FontHandle *font, s32 size, u8 hasDim, u8 hasXAdjust, u8 hasYAdjust, u8 hasAdvance, s32 *bitPos, void *slot, s32 found) {
    s32 err;
    s32 pos;
    u8 *buf;
    s32 cached = 0;
    if (slot != NULL && found != 0) {
        if (font->file->lib->param.cache->readCharBody(font->file->lib->param.cache->instance, slot, font->packed) >= 0) {
            cached = 1;
        }
    }
    if (!cached) {
        if (func_000A44C8(font->file->lib, font->file->openMode, font->file->stream, font->packed, size, 1, &err) == 0) {
            return SCE_FONT_ERROR_FILEREAD;
        }
        if (err != 0) {
            return SCE_FONT_ERROR_FILEREAD;
        }
        if (slot != NULL && found == 0) {
            font->file->lib->param.cache->writeCharBody(font->file->lib->param.cache->instance, slot, font->packed, size);
        }
    }
    buf = font->packed;
    if (hasDim != 0) {
        PgfMetric *metric;
        s32 index = func_000A3794(buf, 0, 8);
        pos = 8;
        metric = font->file->dimTable;
        font->glyph.metrics.width = metric[index].x;
        font->glyph.metrics.height = metric[index].y;
    } else {
        font->glyph.metrics.width = func_000A3794(buf, 0, 32);
        font->glyph.metrics.height = func_000A3794(buf, 32, 32);
        pos = 64;
    }
    if (hasXAdjust != 0) {
        PgfMetric *metric;
        s32 index = func_000A3794(buf, pos, 8);
        pos += 8;
        metric = font->file->xAdjustTable;
        font->glyph.metrics.bearingHX = metric[index].x;
        font->glyph.metrics.bearingVX = metric[index].y;
    } else {
        font->glyph.metrics.bearingHX = func_000A3794(buf, pos, 32);
        pos += 32;
        font->glyph.metrics.bearingVX = func_000A3794(buf, pos, 32);
        pos += 32;
    }
    if (hasYAdjust != 0) {
        PgfMetric *metric;
        s32 index = func_000A3794(buf, pos, 8);
        pos += 8;
        metric = font->file->yAdjustTable;
        font->glyph.metrics.bearingHY = metric[index].x;
        font->glyph.metrics.bearingVY = metric[index].y;
    } else {
        pos += 32;
        font->glyph.metrics.bearingHY = func_000A3794(buf, pos, 32);
        pos += 32;
        font->glyph.metrics.bearingVY = func_000A3794(buf, pos, 32);
    }
    if (hasAdvance != 0) {
        PgfMetric *metric;
        s32 index = func_000A3794(buf, pos, 8);
        pos += 8;
        metric = font->file->advanceTable;
        font->glyph.metrics.advanceH = metric[index].x;
        font->glyph.metrics.advanceV = metric[index].y;
    } else {
        pos += 32;
        font->glyph.metrics.advanceH = func_000A3794(buf, pos, 32);
        pos += 32;
        font->glyph.metrics.advanceV = func_000A3794(buf, pos, 32);
    }
    *bitPos = pos;
    font->glyph.metrics.ascender = font->glyph.metrics.bearingHY;
    font->glyph.metrics.descender = font->glyph.metrics.bearingHY - font->glyph.metrics.height;
    return 0;
}

s32 func_000A3380(u8 *src, u8 *image, s32 w, s32 h, u32 packing, s32 bitPos);

s32 func_000A3380(u8 *src, u8 *image, s32 w, s32 h, u32 packing, s32 bitPos) {
    u8 *dst;
    if (w == 0 || h == 0) {
        return 0;
    }
    dst = image;
    if (dst == NULL) {
        return 0;
    }
    switch (packing) {
        case 0:
            break;
        case 1: {
            s32 done = 0;
            s32 x = 0;
            s32 y = 0;
            s32 pos = bitPos;
            while (!done) {
                s32 n = func_000A3794(src, pos, 4);
                u32 v;
                pos += 4;
                if (n & 8) {
                    n = 16 - n;
                    while (n-- > 0) {
                        v = func_000A3794(src, pos, 4);
                        pos += 4;
                        *dst++ = v;
                        if (++x == w) {
                            x = 0;
                            if (++y == h) {
                                done = 1;
                                break;
                            }
                        }
                    }
                } else {
                    v = func_000A3794(src, pos, 4);
                    pos += 4;
                    n += 1;
                    while (n-- > 0) {
                        *dst++ = v;
                        if (++x == w) {
                            x = 0;
                            if (++y == h) {
                                done = 1;
                                break;
                            }
                        }
                    }
                }
            }
            break;
        }
        case 2: {
            s32 done = 0;
            s32 x = 0;
            s32 y = 0;
            u8 *col = dst;
            s32 pos = bitPos;
            while (!done) {
                s32 n = func_000A3794(src, pos, 4);
                u32 v;
                pos += 4;
                if (n & 8) {
                    n = 16 - n;
                    while (n-- > 0) {
                        v = func_000A3794(src, pos, 4);
                        pos += 4;
                        *dst = v;
                        dst += w;
                        if (++y == h) {
                            col++;
                            x++;
                            y = 0;
                            dst = col;
                            if (x == w) {
                                done = 1;
                                break;
                            }
                        }
                    }
                } else {
                    v = func_000A3794(src, pos, 4);
                    pos += 4;
                    n += 1;
                    while (n-- > 0) {
                        *dst = v;
                        dst += w;
                        if (++y == h) {
                            col++;
                            x++;
                            y = 0;
                            dst = col;
                            if (x == w) {
                                done = 1;
                                break;
                            }
                        }
                    }
                }
            }
            break;
        }
    }
    return 0;
}

void func_000A3640(SceFontMetricsF *dst, const SceFontMetrics26 *src) {
    dst->width = (float) src->width * (1.0f / 64.0f);
    dst->height = (float) src->height * (1.0f / 64.0f);
    dst->ascender = (float) src->ascender * (1.0f / 64.0f);
    dst->descender = (float) src->descender * (1.0f / 64.0f);
    dst->bearingHX = (float) src->bearingHX * (1.0f / 64.0f);
    dst->bearingHY = (float) src->bearingHY * (1.0f / 64.0f);
    dst->bearingVX = (float) src->bearingVX * (1.0f / 64.0f);
    dst->bearingVY = (float) src->bearingVY * (1.0f / 64.0f);
    dst->advanceH = (float) src->advanceH * (1.0f / 64.0f);
    dst->advanceV = (float) src->advanceV * (1.0f / 64.0f);
}

s32 func_000A3738(u8 *buf, s32 pos, s32 n);

s32 func_000A3738(u8 *buf, s32 pos, s32 n) {
    u32 r;
    s32 res;
    if (n == 0) {
        return 0;
    }
    r = func_000A3794(buf, pos, n);
    res = r;
    if (r & (1 << (n - 1))) {
        res = -(1 << n) | r;
    }
    return res;
}

u32 func_000A3794(u8 *buf, s32 pos, u32 n);

u32 func_000A3794(u8 *buf, s32 pos, u32 n) {
    u32 val = 0;
    u32 ret = 0;
    if (n <= 32) {
        if (n != 0) {
            s32 i;
            buf += (u32) pos >> 3;
            pos &= 7;
            for (i = 0; (s32) n > 0;) {
                if ((*buf >> pos) & 1) val |= 1 << i;
                i++;
                if (pos++ >= 7) { pos = 0; buf++; }
                n--;
            }
            ret = val;
        }
    }
    return ret;
}

s32 func_000A380C(u8 bigEndian);

s32 func_000A380C(u8 bigEndian) {
    u32 x = 0x01234567;
    u8 *p = (u8 *)&x;
    if (p[0] == 0x67 && p[1] == 0x45) return bigEndian == 0;
    if (p[0] == 0x01 && p[1] == 0x23) return bigEndian == 1;
    return 0;
}

void func_000A3880(u8 flag, u8 *out, u32 val) {
    u8 *b = (u8 *) &val;
    if (func_000A380C(flag)) {
        out[3] = b[3];
        out[2] = b[2];
        out[1] = b[1];
        out[0] = b[0];
    } else {
        out[3] = val >> 24;
        out[2] = val >> 16;
        out[1] = val >> 8;
        out[0] = b[0];
    }
}

void func_000A38F4(u8 flag, u8 *out, u16 val) {
    u16 tmp = val;
    u8 *b = (u8 *) &tmp;
    if (func_000A380C(flag)) {
        out[1] = b[1];
        out[0] = b[0];
    } else {
        out[0] = b[0];
        out[1] = val >> 8;
    }
}

void func_00088F94(u8 *out, u8 val) {
    *out = val;
}

void func_000A3954(u8 bigEndian, void *out, u32 val, u32 size) {
    switch (size) {
    case 1:
        func_00088F94(out, val);
        break;
    case 2:
        func_000A38F4(bigEndian, out, val);
        break;
    case 4:
        func_000A3880(bigEndian, out, val);
        break;
    }
}

/* 1 if a and b are equal within 0.1 % */
s32 func_000A39D4(float a, float b) {
    if (a < b) {
        if (a / b > 0.999f) {
            return 1;
        }
        return 0;
    } else {
        if (b / a > 0.999f) {
            return 1;
        }
        return 0;
    }
}

/* mask of the style members that are set */
u32 func_000A3A0C(const SceFontStyle *style) {
    u32 mask = 0;

    if (style == NULL) {
        return 0;
    }
    if (style->fontH > 0.0f) mask |= 0x1;
    if (style->fontV > 0.0f) mask |= 0x2;
    if (style->hRes > 0.0f) mask |= 0x4;
    if (style->vRes > 0.0f) mask |= 0x8;
    if (style->weight > 0.0f) mask |= 0x10;
    if (style->familyCode != 0) mask |= 0x20;
    if (style->style != 0) mask |= 0x40;
    if (style->subStyle != 0) mask |= 0x80;
    if (style->languageCode != 0) mask |= 0x100;
    if (style->regionCode != 0) mask |= 0x200;
    if (style->countryCode != 0) mask |= 0x400;
    if (style->fontName[0] != 0) mask |= 0x800;
    if (style->fontFileName[0] != 0) mask |= 0x1000;
    return mask;
}

/* font directory and default resolution from the registry */
s32 func_000A3AEC(void *path, u32 size, u32 *hRes, u32 *vRes) {
    SceRegParam reg;
    char cat[0x101];
    char key[0x101];
    char resCat[0x101];
    char resKey[0x101];
    u32 hReg;
    u32 hCat;
    u32 hKey;
    u32 type;
    u32 keySize;
    u32 hResKey;
    u32 resType;
    u32 resSize;

    sce_paf_private_memset(&reg, 0, sizeof(reg));
    reg.regtype = 1;
    sce_paf_private_strcpy(reg.name, "");
    reg.namelen = 0;
    reg.unk108 = 0;
    reg.unk10C = 0;
    if (sceRegOpenRegistry(&reg, 2, &hReg) != 0) {
        return 0;
    }

    sce_paf_private_memset(cat, 0, sizeof(cat));
    sce_paf_private_strcpy(cat, "/DATA/FONT");
    if (sceRegOpenCategory(hReg, cat, 2, &hCat) != 0) {
        sceRegCloseRegistry(hReg);
        return 0;
    }
    sce_paf_private_memset(key, 0, sizeof(key));
    sce_paf_private_strcpy(key, "path_name");
    if (sceRegGetKeyInfo(hCat, key, &hKey, &type, &keySize) != 0) {
        sceRegCloseCategory(hCat);
        sceRegCloseRegistry(hReg);
        return 0;
    }
    if (size < keySize) {
        sceRegCloseCategory(hCat);
        sceRegCloseRegistry(hReg);
        return 0;
    }
    if (sceRegGetKeyValue(hCat, hKey, path, keySize) != 0) {
        sceRegCloseCategory(hCat);
        sceRegCloseRegistry(hReg);
        return 0;
    }
    sceRegCloseCategory(hCat);

    sce_paf_private_memset(resCat, 0, sizeof(resCat));
    sce_paf_private_strcpy(resCat, "/SYSPROFILE/RESOLUTION");
    if (sceRegOpenCategory(hReg, resCat, 2, &hCat) != 0) {
        goto close_reg;
    }
    sce_paf_private_memset(resKey, 0, sizeof(resKey));
    sce_paf_private_strcpy(resKey, "horizontal");
    if (sceRegGetKeyInfo(hCat, resKey, &hResKey, &resType, &resSize) != 0) {
        goto close_cat;
    }
    if (size < resSize) {
        goto close_cat;
    }
    if (sceRegGetKeyValue(hCat, hResKey, hRes, resSize) != 0) {
        *hRes = 0;
        goto close_cat;
    }
    *hRes >>= 6;

    sce_paf_private_memset(resKey, 0, sizeof(resKey));
    sce_paf_private_strcpy(resKey, "vertical");
    if (sceRegGetKeyInfo(hCat, resKey, &hResKey, &resType, &resSize) != 0) {
        *hRes = 0;
        goto close_cat;
    }
    if (size < resSize) {
        goto close_cat;
    }
    if (sceRegGetKeyValue(hCat, hResKey, vRes, resSize) == 0) {
        *vRes >>= 6;
        sceRegCloseCategory(hCat);
        sceRegCloseRegistry(hReg);
        return 1;
    }
    *vRes = 0;
close_cat:
    sceRegCloseCategory(hCat);
close_reg:
    sceRegCloseRegistry(hReg);
    return 0;
}

s32 func_000A3D74(u32 *hReg) {
    SceRegParam reg;

    sce_paf_private_memset(&reg, 0, sizeof(reg));
    reg.regtype = 1;
    sce_paf_private_strcpy(reg.name, "");
    reg.namelen = 0;
    reg.unk108 = 0;
    reg.unk10C = 0;
    return (sceRegOpenRegistry(&reg, 2, hReg) != 0) ? SCE_FONT_ERROR_NO_FONT_LIST : 0;
}

/* names of the registry keys in D_000FC7AC */
INCLUDE_RODATA("nonmatchings/pafmini_0A26F0", D_00107EAC);
INCLUDE_RODATA("nonmatchings/pafmini_0A26F0", D_00107EB4);
INCLUDE_RODATA("nonmatchings/pafmini_0A26F0", D_00107EBC);
INCLUDE_RODATA("nonmatchings/pafmini_0A26F0", D_00107ECC);
INCLUDE_RODATA("nonmatchings/pafmini_0A26F0", D_00107EDC);
INCLUDE_RODATA("nonmatchings/pafmini_0A26F0", D_00107EE4);
INCLUDE_RODATA("nonmatchings/pafmini_0A26F0", D_00107EF0);
INCLUDE_RODATA("nonmatchings/pafmini_0A26F0", D_00107EF8);
INCLUDE_RODATA("nonmatchings/pafmini_0A26F0", D_00107F04);
INCLUDE_RODATA("nonmatchings/pafmini_0A26F0", D_00107F14);
INCLUDE_RODATA("nonmatchings/pafmini_0A26F0", D_00107F20);
INCLUDE_RODATA("nonmatchings/pafmini_0A26F0", D_00107F30);
INCLUDE_RODATA("nonmatchings/pafmini_0A26F0", D_00107F3C);
INCLUDE_RODATA("nonmatchings/pafmini_0A26F0", D_00107F48);
INCLUDE_RODATA("nonmatchings/pafmini_0A26F0", D_00107F5C);

/* how a registry value is stored in the style */
enum {
    FONT_REG_FLOAT = 0,
    FONT_REG_STRING = 1,
    FONT_REG_FLOAT2 = 2,
    FONT_REG_U16 = 3
};

struct FontRegKey {
    s32 kind;
    const char *name;
    void *dst;
};
extern struct FontRegKey D_000FC7AC[15];
extern SceFontStyle D_000FD368; /* filled through D_000FC7AC */

s32 func_000A3DF0(u32 hReg, s32 index, SceFontStyle *style) {
    char cat[0x101];
    char key[0x101];
    u32 hCat;
    u32 hKey;
    u32 type;
    u32 size;
    u32 val0;
    u32 val2;
    u32 val3;
    s32 i;

    sce_paf_private_memset(cat, 0, sizeof(cat));
    sce_paf_private_sprintf(cat, "/DATA/FONT/PROPERTY/INFO%d", index);
    if (sceRegOpenCategory(hReg, cat, 2, &hCat) != 0) {
        sceRegCloseRegistry(hReg);
        return SCE_FONT_ERROR_NO_FONT_LIST;
    }
    for (i = 0; i < 15; i++) {
        s32 ret;

        sce_paf_private_memset(key, 0, sizeof(key));
        sce_paf_private_strcpy(key, D_000FC7AC[i].name);
        ret = sceRegGetKeyInfo(hCat, key, &hKey, &type, &size);
        if (ret != 0) {
            sceRegCloseCategory(hCat);
            return SCE_FONT_ERROR_NO_FONT_LIST;
        }
        switch (D_000FC7AC[i].kind) {
        case FONT_REG_FLOAT:
            if (size > 4) {
                sceRegCloseCategory(hCat);
                return SCE_FONT_ERROR_NO_FONT_LIST;
            }
            ret = sceRegGetKeyValue(hCat, hKey, &val0, size);
            *(float *) D_000FC7AC[i].dst = (float) val0 * (1.0f / 64.0f);
            break;
        case FONT_REG_STRING:
            if (size > 0x40) {
                sceRegCloseCategory(hCat);
                return SCE_FONT_ERROR_NO_FONT_LIST;
            }
            ret = sceRegGetKeyValue(hCat, hKey, D_000FC7AC[i].dst, size);
            break;
        case FONT_REG_FLOAT2:
            if (size > 4) {
                sceRegCloseCategory(hCat);
                return SCE_FONT_ERROR_NO_FONT_LIST;
            }
            ret = sceRegGetKeyValue(hCat, hKey, &val2, size);
            *(float *) D_000FC7AC[i].dst = (float) val2 * (1.0f / 64.0f);
            break;
        case FONT_REG_U16:
            if (size > 4) {
                sceRegCloseCategory(hCat);
                return SCE_FONT_ERROR_NO_FONT_LIST;
            }
            ret = sceRegGetKeyValue(hCat, hKey, &val3, size);
            *(u16 *) D_000FC7AC[i].dst = (u16) val3;
            break;
        }
        if (ret != 0) {
            sceRegCloseCategory(hCat);
            return SCE_FONT_ERROR_NO_FONT_LIST;
        }
    }
    *style = D_000FD368;
    sceRegCloseCategory(hCat);
    return 0;
}

s32 func_00089714(s32 hReg) {
    sceRegCloseRegistry(hReg);
    return 0;
}

/* number of fonts listed in the registry */
s32 func_000A4078(void) {
    SceRegParam reg;
    char cat[0x101];
    char key[0x101];
    u32 hReg;
    u32 hCat;
    u32 hKey;
    u32 type;
    u32 size;
    s32 num;

    sce_paf_private_memset(&reg, 0, sizeof(reg));
    reg.regtype = 1;
    sce_paf_private_strcpy(reg.name, "");
    reg.namelen = 0;
    reg.unk108 = 0;
    reg.unk10C = 0;
    if (sceRegOpenRegistry(&reg, 2, &hReg) != 0) {
        return 0;
    }
    sce_paf_private_memset(cat, 0, sizeof(cat));
    sce_paf_private_strcpy(cat, "/DATA/FONT");
    if (sceRegOpenCategory(hReg, cat, 2, &hCat) != 0) {
        sceRegCloseRegistry(hReg);
        return 0;
    }
    sce_paf_private_memset(key, 0, sizeof(key));
    sce_paf_private_strcpy(key, "num_fonts");
    if (sceRegGetKeyInfo(hCat, key, &hKey, &type, &size) != 0) {
        sceRegCloseCategory(hCat);
        sceRegCloseRegistry(hReg);
        return 0;
    }
    if (size > 4) {
        sceRegCloseCategory(hCat);
        sceRegCloseRegistry(hReg);
        return 0;
    }
    if (__builtin_expect(sceRegGetKeyValue(hCat, hKey, &num, size) == 0, 0)) {
        sceRegCloseCategory(hCat);
        sceRegCloseRegistry(hReg);
        return num;
    }
    sceRegCloseCategory(hCat);
    sceRegCloseRegistry(hReg);
    return 0;
}

u32 func_000A41B4(SceFontCacheKey *key) {
    u8 digest[32];

    func_000CCCF0(key, sizeof(SceFontCacheKey), digest);
    return digest[0] << 24 | digest[2] << 16 | digest[4] << 8 | digest[6];
}

/* opens a font; for the *_MEMORY modes the whole file is read behind the stream header */
FontMemStream *func_000A41FC(FontLib *lib, s32 mode, const char *path, void *addr, u32 size, s32 *err) {
    SceFontIoStat st;
    FontMemStream *stream;

    switch (mode) {
    case FONT_OPEN_ADDRESS: {
        FontMemStream *mem = lib->param.alloc(lib->param.userData, sizeof(FontMemStream));
        if (mem == NULL) {
            *err = SCE_FONT_ERROR_FILEOPEN;
            return NULL;
        }
        mem->addr = addr;
        mem->size = size;
        mem->pos = 0;
        return mem;
    }
    case FONT_OPEN_USER_FILE:
        if (lib->param.open == NULL) {
            *err = SCE_FONT_ERROR_FILEOPEN;
            return NULL;
        }
        stream = lib->param.open(lib->param.userData, path, err);
        break;
    case FONT_OPEN_LIST_MEMORY:
    case FONT_OPEN_USER_FILE_MEMORY: {
        FontMemStream *mem;
        s32 fd;
        s32 opened = 0;

        *err = 0;
        if (sceIoGetstat(path, &st) != 0) {
            *err = SCE_FONT_ERROR_FILEOPEN;
            return NULL;
        }
        mem = lib->param.alloc(lib->param.userData, (u32) st.size + sizeof(FontMemStream));
        if (mem == NULL) {
            *err = SCE_FONT_ERROR_FILEOPEN;
            return NULL;
        }
        fd = sceIoOpen((void *) path, 1, 0);
        if (fd < 0) {
            *err = SCE_FONT_ERROR_FILEOPEN;
            stream = NULL;
        } else {
            stream = (FontMemStream *) fd;
            opened = 1;
        }
        if (*err == 0) {
            u32 n = sceIoRead((s32) stream, mem + 1, (u32) st.size);
            if (n < st.size) {
                *err = SCE_FONT_ERROR_FILEOPEN;
            } else {
                *err = 0;
            }
        }
        if (opened != 0) {
            if (sceIoClose((s32) stream) < 0) {
                *err = SCE_FONT_ERROR_FILEOPEN;
            }
        }
        if (*err != 0) {
            lib->param.free(lib->param.userData, mem);
            *err = SCE_FONT_ERROR_FILEOPEN;
            return NULL;
        }
        mem->addr = mem + 1;
        mem->size = st.size;
        mem->pos = 0;
        return mem;
    }
    case FONT_OPEN_LIST:
    default: {
        s32 fd = sceIoOpen((void *) path, 1, 0);
        if (fd < 0) {
            *err = SCE_FONT_ERROR_FILEOPEN;
            stream = NULL;
        } else {
            *err = 0;
            stream = (FontMemStream *) fd;
        }
        break;
    }
    }
    return stream;
}

s32 func_000A4430(FontLib *lib, s32 mode, FontMemStream *stream) {
    s32 ret;

    switch (mode) {
    case FONT_OPEN_LIST_MEMORY:
    case FONT_OPEN_USER_FILE_MEMORY:
    case FONT_OPEN_ADDRESS:
        lib->param.free(lib->param.userData, stream);
        ret = 0;
        break;
    case FONT_OPEN_LIST:
    default:
        ret = (sceIoClose((s32) stream) < 0) ? SCE_FONT_ERROR_FILECLOSE : 0;
        break;
    case FONT_OPEN_USER_FILE:
        if (lib->param.close == NULL) {
            return SCE_FONT_ERROR_FILECLOSE;
        }
        ret = lib->param.close(lib->param.userData, stream);
        break;
    }
    return ret;
}

u32 func_000A44C8(FontLib *lib, s32 mode, FontMemStream *stream, void *buf, u32 size, u32 count, s32 *err) {
    u32 ret;

    switch (mode) {
    case FONT_OPEN_LIST_MEMORY:
    case FONT_OPEN_USER_FILE_MEMORY:
    case FONT_OPEN_ADDRESS: {
        u32 n = size * count;
        if (stream->size < stream->pos + n) {
            *err = SCE_FONT_ERROR_FILEREAD;
            ret = 0;
        } else {
            sce_paf_private_memcpy(buf, (u8 *) stream->addr + stream->pos, n);
            *err = 0;
            ret = count;
            stream->pos += n;
        }
        break;
    }
    case FONT_OPEN_LIST:
    default: {
        u32 n = size * count;
        u32 done = sceIoRead((s32) stream, buf, n);
        if (done < n) {
            *err = SCE_FONT_ERROR_FILEREAD;
            ret = 0;
        } else {
            ret = done / size;
            *err = 0;
        }
        break;
    }
    case FONT_OPEN_USER_FILE:
        if (lib->param.read == NULL) {
            *err = SCE_FONT_ERROR_FILEREAD;
            ret = 0;
        } else {
            ret = lib->param.read(lib->param.userData, stream, buf, size, count, err);
        }
        break;
    }
    return ret;
}

s32 func_000A4600(FontLib *lib, s32 mode, FontMemStream *stream, u32 offset) {
    s32 ret;

    switch (mode) {
    case FONT_OPEN_LIST_MEMORY:
    case FONT_OPEN_USER_FILE_MEMORY:
    case FONT_OPEN_ADDRESS:
        if (offset <= stream->size) {
            stream->pos = offset;
            ret = 0;
        } else {
            ret = SCE_FONT_ERROR_FILESEEK;
        }
        break;
    case FONT_OPEN_LIST:
    default:
        ret = (sceIoLseek((s32) stream, offset, 0) < 0) ? SCE_FONT_ERROR_FILESEEK : 0;
        break;
    case FONT_OPEN_USER_FILE:
        if (lib->param.seek == NULL) {
            return SCE_FONT_ERROR_FILESEEK;
        }
        ret = lib->param.seek(lib->param.userData, stream, offset);
        break;
    }
    return ret;
}

/* current read address of a font in memory */
void *func_000A8584(s32 mode, FontMemStream *stream) {
    switch (mode) {
    case FONT_OPEN_LIST_MEMORY:
    case FONT_OPEN_USER_FILE_MEMORY:
    case FONT_OPEN_ADDRESS:
        return (u8 *) stream->addr + stream->pos;
    case FONT_OPEN_LIST:
    case FONT_OPEN_USER_FILE:
    default:
        return NULL;
    }
}
