/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* cst[100]: unmerged */
/* libfont, 1.00 only. This object was C, not C++: the 4 bit glyph blend func_000BCE0C only matches with cc1 (cc1plus
   makes it one instruction longer), and compiled as C++ this file differs in nine functions, four of them in length.
   The library is a plain C one in the SDK as well (sceFont* functions with a library or font handle), and the unit
   has no mangled symbol, vtable or static initializer. The SDK name of a function is given where its arguments and
   error checks identify it. */
#include "common.h"
#include "libfont.h"

void *sce_paf_private_memcpy(void *d, const void *s, int n);
int sce_paf_private_strlen(const char *s);
char *sce_paf_private_strncpy(char *d, const char *s, int n);
char *sce_paf_private_strncat(char *d, const char *s, u32 n);
s32 sce_paf_private_strncmp(const char *a, const char *b, u32 n);

extern char D_00138BB0[];           /* directory of the listed fonts */
extern const char D_001314E8[];     /* "" */
extern u8 D_0013B910[];
extern u8 D_0013B914[];
extern const float D_001316C0;      /* 1 / 64 */
extern const float D_001316C4;      /* 72 (points per inch) */
extern const float D_001316C8;
extern const float D_001316CC;      /* 1 / 72 */
extern const float D_001316D0;
extern const float D_001316D4;      /* 1 / 64 */

s32 func_000B98DC(FontLib *lib, s32 *err);
FontHandle *func_000BAF70(FontLib *lib, s32 index, const char *name, void *addr, u32 size, s32 mode, s32 *err);
FontHandle *func_000BB08C(FontLib *lib);
s32 func_000BB0D0(FontFile *file);
s32 func_000BB228(FontHandle *font);
char *func_000BB35C(FontLib *lib, s32 index, s32 *err);
FontFile *func_000BB3E0(FontLib *lib, s32 index, const char *name, void *addr, u32 size, s32 mode, s32 *err);
s32 func_000BB818(FontFile *file);
s32 func_000BB8B8(PgfHeader *header);
s32 func_000BBD04(FontFile *file);
s32 func_000BBF04(FontFile *file);
s32 func_000BC098(FontFile *file);
s32 func_000BC530(FontHandle *font, u16 charCode, s32 shadow);
s32 func_000BC96C(FontHandle *font, u16 charCode);
s32 func_000BCE0C(u8 *src, s32 srcW, s32 srcH, SceFontGlyphImage *img, s32 clipX, s32 clipY, u32 clipW, u32 clipH);
s32 func_000BD15C(u8 *src, s32 srcW, s32 srcH, SceFontGlyphImage *img, s32 clipX, s32 clipY, u32 clipW, u32 clipH);
s32 func_000BD364(FontHandle *font);
s32 func_000BD418(FontHandle *font);
s32 func_000BD4D4(FontHandle *font, s32 *hasDim, s32 *hasXAdjust, s32 *hasYAdjust, s32 *hasAdvance, s32 *packing, s32 *size, void *slot, s32 found);
s32 func_000BD800(FontHandle *font, s32 *width, s32 *height, s32 *left, s32 *top, s32 *packing, s32 *size, void *slot, s32 found);
s32 func_000BDA14(FontHandle *font, void *buf, s32 size, void *slot, s32 found);
s32 func_000BDB34(FontHandle *font, s32 size, u8 hasDim, u8 hasXAdjust, u8 hasYAdjust, u8 hasAdvance, s32 *bitPos, void *slot, s32 found);
s32 func_000BDE34(u8 *src, u8 *dst, s32 w, s32 h, u32 packing, s32 pos);
void func_000BE0F4(SceFontMetricsF *dst, const SceFontMetrics26 *src);
s32 func_000BE1EC(u8 *buf, s32 pos, s32 n);
u32 func_000BE248(u8 *buf, s32 pos, u32 n);
void func_000BE408(u8 bigEndian, void *out, u32 val, u32 size);
s32 func_000BE488(float a, float b);
u32 func_000BE4C0(const SceFontStyle *style);
u32 func_000BEC68(SceFontCacheKey *key);
FontMemStream *func_000BECB0(FontLib *lib, s32 mode, const char *path, void *addr, u32 size, s32 *err);
s32 func_000BEEE4(FontLib *lib, s32 mode, FontMemStream *stream);
u32 func_000BEF7C(FontLib *lib, s32 mode, FontMemStream *stream, void *buf, u32 size, u32 count, s32 *err);
s32 func_000BF0B4(FontLib *lib, s32 mode, FontMemStream *stream, u32 offset);

/* sceFontFindOptimumFont */
s32 func_000B9D98(FontLib *lib, SceFontStyle *req, s32 *err) {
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
    count = func_000B98DC(lib, err);
    if (*err != 0) {
        return 0;
    }
    mask = func_000BE4C0(req);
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
        if ((mask & 0x10) && func_000BE488(req->weight, st->weight) == 0) continue;
        if ((mask & 0x20) && req->familyCode != st->familyCode) continue;
        if ((mask & 0x40) && req->style != st->style) continue;
        if ((mask & 0x80) && req->subStyle != st->subStyle) continue;
        if ((mask & 0x100) && req->languageCode != st->languageCode) continue;
        if ((mask & 0x200) && req->regionCode != st->regionCode) continue;
        if ((mask & 0x400) && req->countryCode != st->countryCode) continue;
        if ((mask & 0x800) && sce_paf_private_strncmp(req->fontName, st->fontName, 0x40) != 0) continue;
        if ((mask & 0x1000) && sce_paf_private_strncmp(req->fontFileName, st->fontFileName, 0x40) != 0) continue;
        if ((mask & 0x1) == 0) {
        } else if (func_000BE488(reqH, st->hRes * st->fontH) == 0) {
            continue;
        }
        if (mask & 0x2) {
            if (func_000BE488(reqV, st->vRes * st->fontV) == 0) continue;
        }
        return i;
    }
    return -1;
}

/* sceFontFindFont: always font 0 */
s32 func_000BA070(FontLib *lib, SceFontStyle *req, s32 *err) {
    *err = 0;
    if (lib == NULL) *err = SCE_FONT_ERROR_INVALID_LIBID;
    else if (req == NULL) *err = SCE_FONT_ERROR_ARG;
    return 0;
}

/* sceFontGetFontInfoByIndexNumber */
s32 func_000BA09C(FontLib *lib, SceFontStyle *out, s32 index) {
    s32 err;
    if (lib == NULL) return SCE_FONT_ERROR_INVALID_LIBID;
    if (out == NULL) return SCE_FONT_ERROR_ARG;
    if (index < 0) return SCE_FONT_ERROR_ARG;
    if (index >= func_000B98DC(lib, &err)) {
        if (err != 0) return err;
        return SCE_FONT_ERROR_ARG;
    }
    if (err != 0) return err;
    *out = lib->fontList[index];
    return 0;
}

/* sceFontOpen */
FontHandle *func_000BA18C(FontLib *lib, s32 index, s32 mode, s32 *err) {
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
    if (index >= func_000B98DC(lib, err)) {
        if (*err == 0) {
            *err = SCE_FONT_ERROR_ARG;
        }
        return NULL;
    }
    if (*err != 0) {
        return NULL;
    }
    return func_000BAF70(lib, index, NULL, NULL, 0, mode, err);
}

/* sceFontOpenUserFile */
FontHandle *func_000BA260(FontLib *lib, const char *name, s32 mode, s32 *err) {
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
    return func_000BAF70(lib, 0, name, NULL, 0, openMode, err);
}

/* sceFontOpenUserMemory */
FontHandle *func_000BA300(FontLib *lib, void *addr, u32 size, s32 *err) {
    if (addr == NULL) {
        *err = SCE_FONT_ERROR_ARG;
        return NULL;
    }
    if (size == 0) {
        *err = SCE_FONT_ERROR_ARG;
        return NULL;
    }
    return func_000BAF70(lib, 0, NULL, addr, size, FONT_OPEN_ADDRESS, err);
}

/* sceFontClose */
s32 func_000BA36C(FontHandle *font) {
    s32 ret = SCE_FONT_ERROR_ARG;
    if (font != NULL) {
        if (font->used != 0) {
            font->used = 0;
            font->file->lib->numOpenHandles--;
            func_000BB0D0(font->file);
            func_000BB228(font);
        }
        ret = 0;
    }
    return ret;
}

/* sceFontGetFontInfo */
s32 func_000BA3D0(FontHandle *font, SceFontInfo *info) {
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
    func_000BE0F4(&info->maxF, &info->max26);
    info->maxGlyphWidth = header->maxGlyphWidth;
    info->numGlyphs = header->charPointerLength;
    info->maxGlyphHeight = header->maxGlyphHeight;
    info->fontStyle.fontH = (float)header->hSize * D_001316C0;
    info->fontStyle.fontV = (float)header->vSize * D_001316C0;
    info->fontStyle.hRes = (float)header->hRes * D_001316C0;
    info->fontStyle.vRes = (float)header->vRes * D_001316C0;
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

/* sceFontGetCharInfo */
s32 func_000BA67C(FontHandle *font, u16 charCode, SceFontCharInfo *info) {
    s32 ret;
    if (font == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    if (info == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    ret = func_000BC530(font, charCode, 0);
    if (ret != 0) {
        return ret;
    }
    *info = font->glyph;
    return 0;
}

/* sceFontGetShadowInfo */
s32 func_000BA72C(FontHandle *font, u16 charCode, SceFontCharInfo *info) {
    s32 ret;
    if (font == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    if (info == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    ret = func_000BC96C(font, charCode);
    if (ret != 0) {
        return ret;
    }
    *info = font->glyph;
    return 0;
}

/* sceFontGetCharImageRect */
s32 func_000BA7DC(FontHandle *font, u16 charCode, SceFontImageRect *rect) {
    s32 ret;
    if (font == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    if (rect == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    ret = func_000BC530(font, charCode, 0);
    if (ret != 0) {
        return ret;
    }
    rect->width = font->glyph.bitmapWidth;
    rect->height = font->glyph.bitmapHeight;
    return 0;
}

/* sceFontGetShadowImageRect */
s32 func_000BA850(FontHandle *font, u16 charCode, SceFontImageRect *rect) {
    s32 ret;
    if (font == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    if (rect == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    ret = func_000BC96C(font, charCode);
    if (ret != 0) {
        return ret;
    }
    rect->width = font->glyph.bitmapWidth;
    rect->height = font->glyph.bitmapHeight;
    return 0;
}

/* sceFontGetCharGlyphImage */
s32 func_000BA8C0(FontHandle *font, u16 charCode, SceFontGlyphImage *img) {
    s32 ret;
    if (font == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    if (img == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    ret = func_000BC530(font, charCode, 0);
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
        func_000BCE0C(font->image, font->glyph.bitmapWidth, font->glyph.bitmapHeight, img, 0, 0, img->bufWidth, img->bufHeight);
        break;
    case SCE_FONT_PIXELFORMAT_4_REV:
        break;
    case SCE_FONT_PIXELFORMAT_8:
        func_000BD15C(font->image, font->glyph.bitmapWidth, font->glyph.bitmapHeight, img, 0, 0, img->bufWidth, img->bufHeight);
        break;
    case SCE_FONT_PIXELFORMAT_24:
        break;
    case SCE_FONT_PIXELFORMAT_32:
        break;
    }
    return 0;
}

/* sceFontGetShadowGlyphImage */
s32 func_000BA9C4(FontHandle *font, u16 charCode, SceFontGlyphImage *img) {
    s32 ret;
    if (font == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    if (img == NULL) {
        return SCE_FONT_ERROR_ARG;
    }
    ret = func_000BC96C(font, charCode);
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
        func_000BCE0C(font->image, font->glyph.bitmapWidth, font->glyph.bitmapHeight, img, 0, 0, img->bufWidth, img->bufHeight);
        break;
    case SCE_FONT_PIXELFORMAT_4_REV:
        break;
    case SCE_FONT_PIXELFORMAT_8:
        func_000BD15C(font->image, font->glyph.bitmapWidth, font->glyph.bitmapHeight, img, 0, 0, img->bufWidth, img->bufHeight);
        break;
    case SCE_FONT_PIXELFORMAT_24:
        break;
    case SCE_FONT_PIXELFORMAT_32:
        break;
    }
    return 0;
}

/* sceFontGetCharGlyphImage_Clip */
s32 func_000BAAC8(FontHandle *font, u16 charCode, SceFontGlyphImage *img, s32 clipX, s32 clipY, s32 clipW, s32 clipH) {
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
    ret = func_000BC530(font, charCode, 0);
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
        func_000BCE0C(font->image, font->glyph.bitmapWidth, font->glyph.bitmapHeight, img, clipX, clipY, clipW, clipH);
        break;
    case SCE_FONT_PIXELFORMAT_4_REV:
        break;
    case SCE_FONT_PIXELFORMAT_8:
        func_000BD15C(font->image, font->glyph.bitmapWidth, font->glyph.bitmapHeight, img, clipX, clipY, clipW, clipH);
        break;
    case SCE_FONT_PIXELFORMAT_24:
        break;
    case SCE_FONT_PIXELFORMAT_32:
        break;
    }
    return 0;
}

/* sceFontGetShadowGlyphImage_Clip */
s32 func_000BAC4C(FontHandle *font, u16 charCode, SceFontGlyphImage *img, s32 clipX, s32 clipY, s32 clipW, s32 clipH) {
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
    ret = func_000BC96C(font, charCode);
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
        func_000BCE0C(font->image, font->glyph.bitmapWidth, font->glyph.bitmapHeight, img, clipX, clipY, clipW, clipH);
        break;
    case SCE_FONT_PIXELFORMAT_4_REV:
        break;
    case SCE_FONT_PIXELFORMAT_8:
        func_000BD15C(font->image, font->glyph.bitmapWidth, font->glyph.bitmapHeight, img, clipX, clipY, clipW, clipH);
        break;
    case SCE_FONT_PIXELFORMAT_24:
        break;
    case SCE_FONT_PIXELFORMAT_32:
        break;
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_001314E8);

/* sceFontPixelToPointH */
float func_000BBAAC(FontLib *lib, s32 *err, float pixels) {
    *err = 0;
    if (lib == NULL) {
        *err = SCE_FONT_ERROR_INVALID_LIBID;
        return 0.0f;
    }
    if (func_000BE488(lib->hRes, 0.0f) != 0) {
        *err = SCE_FONT_ERROR_RESOLUTION;
        return 0.0f;
    }
    return pixels * D_001316C4 / lib->hRes;
}

/* sceFontPixelToPointV */
float func_000BBB38(FontLib *lib, s32 *err, float pixels) {
    *err = 0;
    if (lib == NULL) {
        *err = SCE_FONT_ERROR_INVALID_LIBID;
        return 0.0f;
    }
    if (func_000BE488(lib->vRes, 0.0f) != 0) {
        *err = SCE_FONT_ERROR_RESOLUTION;
        return 0.0f;
    }
    return pixels * D_001316C8 / lib->vRes;
}

/* sceFontPointToPixelH */
float func_000BBBC4(FontLib *lib, s32 *err, float points) {
    *err = 0;
    if (lib == NULL) {
        *err = SCE_FONT_ERROR_INVALID_LIBID;
        return 0.0f;
    }
    return points * lib->hRes * D_001316CC;
}

/* sceFontPointToPixelV */
float func_000BBBF8(FontLib *lib, s32 *err, float points) {
    *err = 0;
    if (lib == NULL) {
        *err = SCE_FONT_ERROR_INVALID_LIBID;
        return 0.0f;
    }
    return points * lib->vRes * D_001316D0;
}

/* sceFontSetAltCharacterCode */
s32 func_000BAF50(FontLib *lib, u16 charCode) {
    if (lib == NULL) return SCE_FONT_ERROR_INVALID_LIBID;
    lib->altCharCode = charCode;
    return 0;
}

/* opens a font and puts it into a free handle */
FontHandle *func_000BAF70(FontLib *lib, s32 index, const char *name, void *addr, u32 size, s32 mode, s32 *err) {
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
    font = func_000BB08C(lib);
    font->packed = NULL;
    font->image = NULL;
    font->file = func_000BB3E0(lib, index, name, addr, size, mode, err);
    if (*err != 0 || font->file == NULL) {
        func_000BB228(font);
        return NULL;
    }
    font->used = 1;
    return font;
}

/* first free handle */
FontHandle *func_000BB08C(FontLib *lib) {
    s32 i;
    for (i = 0; i < lib->param.numFonts; i++) {
        if (lib->handles[i].used == 0) {
            lib->numOpenHandles++;
            return &lib->handles[i];
        }
    }
    return NULL;
}

/* releases a font file; the last user closes it */
s32 func_000BB0D0(FontFile *file) {
    if (file->used == 0) {
        return 0;
    }
    if (--file->refCount != 0) {
        return 0;
    }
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
    if (func_000BEEE4(file->lib, file->openMode, file->stream) != 0) {
        return SCE_FONT_ERROR_FILECLOSE;
    }
    file->used = 0;
    file->lib->numOpenFiles--;
    return 0;
}

/* sceFontFlush: frees the glyph buffers of a handle */
s32 func_000BB228(FontHandle *font) {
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
s32 func_000BB2A4(FontLib *lib) {
    s32 i;
    for (i = 0; i < lib->param.numFonts; i++) {
        func_000BA36C(&lib->handles[i]);
    }
    return 0;
}

/* frees the library */
s32 func_000BB308(FontLib *lib) {
    lib->param.free(lib->param.userData, lib->handles);
    lib->param.free(lib->param.userData, lib->files);
    lib->param.free(lib->param.userData, lib);
    return 0;
}

/* file name of a listed font */
char *func_000BB35C(FontLib *lib, s32 index, s32 *err) {
    *err = 0;
    if (index < 0 || index >= func_000B98DC(lib, err)) {
        if (*err != 0) return (char *)D_001314E8;
        index = 0;
    }
    return lib->fontList[index].fontFileName;
}

/* finds the open file of a font, or opens it */
FontFile *func_000BB3E0(FontLib *lib, s32 index, const char *name, void *addr, u32 size, s32 mode, s32 *err) {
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
        if (index >= func_000B98DC(lib, err)) {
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
        u32 dirLen = sce_paf_private_strlen(D_00138BB0);
        u32 nameLen = sce_paf_private_strlen(func_000BB35C(lib, index, err));
        if (dirLen + nameLen >= 0x40) {
            *err = SCE_FONT_ERROR_INVALID_NAME;
            return NULL;
        }
        if (*err != 0) return NULL;
        sce_paf_private_strncpy(path, D_00138BB0, 0x3F);
        path[0x7F] = 0;
        sce_paf_private_strncat(path, func_000BB35C(lib, index, err), 0x3F);
        if (*err != 0) return NULL;
        break;
    }
    }

    path[0x7F] = 0;
    stream = func_000BECB0(lib, mode, path, addr, size, err);
    if (*err != 0) {
        *err = SCE_FONT_ERROR_FILEOPEN;
        return NULL;
    }

    file->openMode = mode;
    switch (mode) {
    case FONT_OPEN_USER_FILE:
    case FONT_OPEN_USER_FILE_MEMORY:
        sce_paf_private_strncpy(file->fileName, name, 0x40);
        file->fontIndex = 0;
        break;
    case FONT_OPEN_ADDRESS:
        file->fileName[0] = 0;
        file->fontIndex = 0;
        break;
    case FONT_OPEN_LIST:
    case FONT_OPEN_LIST_MEMORY:
        file->fileName[0] = 0;
        file->fontIndex = index;
        break;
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

    ret = func_000BB818(file);
    if (ret != 0) {
        *err = ret;
        return NULL;
    }
    file->revision = file->header.revision;
    ret = func_000BBD04(file);
    if (ret != 0) {
        *err = ret;
        return NULL;
    }
    ret = func_000BC098(file);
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

INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_0013153C);
INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_00131548);
INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_00131554);
INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_0013156C);
INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_00131578);
INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_00131584);
INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_0013158C);
INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_00131594);
INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_001315A4);
INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_001315B4);
INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_001315BC);
INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_001315C8);
INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_001315D0);
INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_001315DC);
INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_001315EC);
INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_001315F8);
INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_00131608);
INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_00131614);
INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_00131620);
INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_00131634);
INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_00131640);
INCLUDE_RODATA("nonmatchings/paf_100_B9D98", D_0013165C);

/* reads the PGF header */
s32 func_000BB818(FontFile *file) {
    PgfHeader header;
    s32 err;
    if (func_000BF0B4(file->lib, file->openMode, file->stream, 0) != 0) {
        return SCE_FONT_ERROR_FILESEEK;
    }
    if (func_000BEF7C(file->lib, file->openMode, file->stream, &header, sizeof(PgfHeader), 1, &err) == 0) {
        return SCE_FONT_ERROR_FILEREAD;
    }
    if (err != 0) {
        return SCE_FONT_ERROR_FILEREAD;
    }
    func_000BB8B8(&header);
    sce_paf_private_memcpy(&file->header, &header, sizeof(PgfHeader));
    return 0;
}

/* converts the header to the byte order of the CPU */
#define SWAP(field) func_000BE408(header->bigEndian, &header->field, header->field, sizeof(header->field))
s32 func_000BB8B8(PgfHeader *header) {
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
#undef SWAP

/* reads the four metric tables */
s32 func_000BBD04(FontFile *file) {
    s32 err;
    if (func_000BF0B4(file->lib, file->openMode, file->stream, sizeof(PgfHeader)) != 0) {
        return SCE_FONT_ERROR_FILESEEK;
    }
    file->dimTable = file->lib->param.alloc(file->lib->param.userData, file->header.dimTableLength * sizeof(PgfMetric));
    file->xAdjustTable = file->lib->param.alloc(file->lib->param.userData, file->header.xAdjustTableLength * sizeof(PgfMetric));
    file->yAdjustTable = file->lib->param.alloc(file->lib->param.userData, file->header.yAdjustTableLength * sizeof(PgfMetric));
    file->advanceTable = file->lib->param.alloc(file->lib->param.userData, file->header.advanceTableLength * sizeof(PgfMetric));
    if (file->dimTable == NULL || file->xAdjustTable == NULL || file->yAdjustTable == NULL || file->advanceTable == NULL) {
        return SCE_FONT_ERROR_OUT_OF_MEMORY;
    }
    if (func_000BEF7C(file->lib, file->openMode, file->stream, file->dimTable, sizeof(PgfMetric), file->header.dimTableLength, &err) < file->header.dimTableLength) {
        return SCE_FONT_ERROR_FILEREAD;
    }
    if (err != 0) {
        return SCE_FONT_ERROR_FILEREAD;
    }
    if (func_000BEF7C(file->lib, file->openMode, file->stream, file->xAdjustTable, sizeof(PgfMetric), file->header.xAdjustTableLength, &err) < file->header.xAdjustTableLength) {
        return SCE_FONT_ERROR_FILEREAD;
    }
    if (err != 0) {
        return SCE_FONT_ERROR_FILEREAD;
    }
    if (func_000BEF7C(file->lib, file->openMode, file->stream, file->yAdjustTable, sizeof(PgfMetric), file->header.yAdjustTableLength, &err) < file->header.yAdjustTableLength) {
        return SCE_FONT_ERROR_FILEREAD;
    }
    if (err != 0) {
        return SCE_FONT_ERROR_FILEREAD;
    }
    if (func_000BEF7C(file->lib, file->openMode, file->stream, file->advanceTable, sizeof(PgfMetric), file->header.advanceTableLength, &err) < file->header.advanceTableLength) {
        return SCE_FONT_ERROR_FILEREAD;
    }
    if (err != 0) {
        return SCE_FONT_ERROR_FILEREAD;
    }
    func_000BBF04(file);
    return 0;
}

/* converts the metric tables to the byte order of the CPU */
s32 func_000BBF04(FontFile *file) {
    s32 i;
    for (i = 0; i < file->header.dimTableLength; i++) {
        func_000BE408(file->header.bigEndian, &file->dimTable[i].x, file->dimTable[i].x, 4);
        func_000BE408(file->header.bigEndian, &file->dimTable[i].y, file->dimTable[i].y, 4);
    }
    for (i = 0; i < file->header.xAdjustTableLength; i++) {
        func_000BE408(file->header.bigEndian, &file->xAdjustTable[i].x, file->xAdjustTable[i].x, 4);
        func_000BE408(file->header.bigEndian, &file->xAdjustTable[i].y, file->xAdjustTable[i].y, 4);
    }
    for (i = 0; i < file->header.yAdjustTableLength; i++) {
        func_000BE408(file->header.bigEndian, &file->yAdjustTable[i].x, file->yAdjustTable[i].x, 4);
        func_000BE408(file->header.bigEndian, &file->yAdjustTable[i].y, file->yAdjustTable[i].y, 4);
    }
    for (i = 0; i < file->header.advanceTableLength; i++) {
        func_000BE408(file->header.bigEndian, &file->advanceTable[i].x, file->advanceTable[i].x, 4);
        func_000BE408(file->header.bigEndian, &file->advanceTable[i].y, file->advanceTable[i].y, 4);
    }
    return 0;
}

/* reads the shadow map, the character map and the glyph pointers */
s32 func_000BC098(FontFile *file) {
    s32 err;
    s32 ret;
    s32 shadowSize;
    s32 mapSize;
    s32 pointerSize;
    file->shadowMap = NULL;
    file->charMap = NULL;
    file->charPointers = NULL;
    if (func_000BF0B4(file->lib, file->openMode, file->stream,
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
    file->shadowMap = file->lib->param.alloc(file->lib->param.userData, shadowSize);
    if (file->shadowMap == NULL) {
        return SCE_FONT_ERROR_OUT_OF_MEMORY;
    }
    if (shadowSize > 0) {
        if (func_000BEF7C(file->lib, file->openMode, file->stream, file->shadowMap, shadowSize, 1, &err) == 0) {
            ret = SCE_FONT_ERROR_FILEREAD;
            goto cleanup;
        }
    }
    if (err != 0) {
        ret = SCE_FONT_ERROR_FILEREAD;
        goto cleanup;
    }
    mapSize = (file->header.charMapLength * file->header.charMapBpe + 7) >> 3;
    mapSize = ((mapSize + file->header.charMapAlign - 1) / file->header.charMapAlign) * file->header.charMapAlign;
    file->charMap = file->lib->param.alloc(file->lib->param.userData, mapSize);
    if (file->charMap == NULL) {
        ret = SCE_FONT_ERROR_OUT_OF_MEMORY;
        goto cleanup;
    }
    if (func_000BEF7C(file->lib, file->openMode, file->stream, file->charMap, mapSize, 1, &err) == 0) {
        ret = SCE_FONT_ERROR_FILEREAD;
        goto cleanup;
    }
    if (err != 0) {
        ret = SCE_FONT_ERROR_FILEREAD;
        goto cleanup;
    }
    pointerSize = (file->header.charPointerLength * file->header.charPointerBpe + 7) >> 3;
    pointerSize = ((pointerSize + file->header.charPointerAlign - 1) / file->header.charPointerAlign) * file->header.charPointerAlign;
    file->charPointers = file->lib->param.alloc(file->lib->param.userData, pointerSize);
    if (file->charPointers == NULL) {
        ret = SCE_FONT_ERROR_OUT_OF_MEMORY;
        goto cleanup;
    }
    if (func_000BEF7C(file->lib, file->openMode, file->stream, file->charPointers, pointerSize, 1, &err) == 0) {
        ret = SCE_FONT_ERROR_FILEREAD;
        goto cleanup;
    }
    if (err != 0) {
        ret = SCE_FONT_ERROR_FILEREAD;
        goto cleanup;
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

/* loads the shadow image that follows the current character */
s32 func_000BC3B8(FontHandle *font, void *slot, s32 found) {
    s32 width;
    s32 height;
    s32 left;
    s32 top;
    s32 packing;
    s32 size;
    s32 err = func_000BD800(font, &width, &height, &left, &top, &packing, &size, slot, found);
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
    err = func_000BDA14(font, font->packed, size, slot, found);
    if (err != 0) {
        return err;
    }
    font->glyph.bitmapLeft = left;
    font->glyph.bitmapTop = top;
    font->glyph.bitmapWidth = width;
    font->glyph.bitmapHeight = height;
    return func_000BDE34(font->packed, font->image, width, height, packing, 0);
}

/* loads the metrics and the image of a character, or its shadow */
s32 func_000BC530(FontHandle *font, u16 charCode, s32 shadow) {
    void *slot = NULL;
    s32 found = 0;
    s32 offset, headerSize, err;
    s32 hasDim, hasXAdjust, hasYAdjust, hasAdvance, packing, size, bitPos;
    SceFontCacheKey key;

    font->charCode = charCode;
    if (font->file->revision < 2) headerSize = 6; else headerSize = 8;
    offset = func_000BD364(font);
    if (offset == 0) {
        if (charCode >= 0x20) {
            font->charCode = font->file->lib->altCharCode;
            offset = func_000BD364(font);
        }
        if (offset == 0) {
            func_000BD418(font);
            return 0;
        }
    }
    if (font->file->lib->param.cache != NULL) {
        s32 hash;
        font->file->lib->param.cache->lock(font->file->lib->param.cache->instance);
        key.font = (void *)font->file->fontIndex;
        key.hSize = font->file->header.hSize;
        key.charCode = font->charCode;
        key.shadow = shadow;
        hash = func_000BEC68(&key);
        slot = font->file->lib->param.cache->find(font->file->lib->param.cache->instance, hash, &key, &found);
        if (found == 0) {
            if (font->file->lib->param.cache->writeKey(font->file->lib->param.cache->instance, slot, &key) < 0) {
                slot = NULL;
            }
        }
    }
    if (slot == NULL || found == 0) {
        if (func_000BF0B4(font->file->lib, font->file->openMode, font->file->stream, offset) != 0) {
            goto seek_error;
        }
    }
    err = func_000BD4D4(font, &hasDim, &hasXAdjust, &hasYAdjust, &hasAdvance, &packing, &size, slot, found);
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
        if (func_000BF0B4(font->file->lib, font->file->openMode, font->file->stream, offset + size) != 0) {
            goto seek_error;
        }
    }
    err = func_000BC3B8(font, slot, found);
    if (err == 0) {
        goto done;
    }
error:
    if (font->file->lib->param.cache != NULL) {
        font->file->lib->param.cache->unlock(font->file->lib->param.cache->instance);
    }
    return err;
done:
    if (font->file->lib->param.cache != NULL) {
        font->file->lib->param.cache->unlock(font->file->lib->param.cache->instance);
    }
    return 0;
seek_error:
    if (font->file->lib->param.cache != NULL) {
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
    err = func_000BDB34(font, size - headerSize, hasDim, hasXAdjust, hasYAdjust, hasAdvance, &bitPos, slot, found);
    if (err != 0) {
        goto error;
    }
    err = func_000BDE34(font->packed, font->image, font->glyph.bitmapWidth, font->glyph.bitmapHeight, packing, bitPos);
    if (err != 0) {
        goto error;
    }
    if (slot != NULL && found == 0) {
        font->file->lib->param.cache->writeShadowHeader(font->file->lib->param.cache->instance, slot, D_0013B910, 0);
        font->file->lib->param.cache->writeShadowBody(font->file->lib->param.cache->instance, slot, D_0013B910, 0);
    }
    goto done;
memory_error:
    if (font->file->lib->param.cache != NULL) {
        font->file->lib->param.cache->unlock(font->file->lib->param.cache->instance);
    }
    return SCE_FONT_ERROR_OUT_OF_MEMORY;
}

/* loads the metrics of a character and the image of its shadow */
s32 func_000BC96C(FontHandle *font, u16 charCode) {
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
    offset = func_000BD364(font);
    if (offset == 0) {
        if (charCode >= 0x20) {
            u32 altCharCode = font->file->lib->altCharCode;
            font->charCode = altCharCode;
            charCode = altCharCode;
            offset = func_000BD364(font);
        }
        if (offset == 0) {
            func_000BD418(font);
            return 0;
        }
    }
    if (font->file->lib->param.cache != NULL) {
        s32 hash;
        font->file->lib->param.cache->lock(font->file->lib->param.cache->instance);
        key.font = (void *)font->file->fontIndex;
        key.hSize = font->file->header.hSize;
        key.charCode = font->charCode;
        key.shadow = 1;
        hash = func_000BEC68(&key);
        slot = font->file->lib->param.cache->find(font->file->lib->param.cache->instance, hash, &key, &found);
        if (found == 0) {
            if (font->file->lib->param.cache->writeKey(font->file->lib->param.cache->instance, slot, &key) < 0) {
                slot = NULL;
            }
        }
    }
    if (slot == NULL || found == 0) {
        if (func_000BF0B4(font->file->lib, font->file->openMode, font->file->stream, offset) != 0) {
            goto seek_error;
        }
    }
    err = func_000BD4D4(font, &hasDim, &hasXAdjust, &hasYAdjust, &hasAdvance, &packing, &size, slot, found);
    if (err != 0) {
        if (font->file->lib->param.cache != NULL) {
            font->file->lib->param.cache->unlock(font->file->lib->param.cache->instance);
        }
        return err;
    }
    if (font->packed != NULL) {
        font->file->lib->param.free(font->file->lib->param.userData, font->packed);
    }
    font->packed = font->file->lib->param.alloc(font->file->lib->param.userData, size - 8);
    if (font->packed == NULL) {
        if (font->file->lib->param.cache != NULL) {
            font->file->lib->param.cache->unlock(font->file->lib->param.cache->instance);
        }
        return SCE_FONT_ERROR_OUT_OF_MEMORY;
    }
    bitPos = 0;
    err = func_000BDB34(font, size - 8, hasDim, hasXAdjust, hasYAdjust, hasAdvance, &bitPos, slot, found);
    if (err != 0) {
        if (font->file->lib->param.cache != NULL) {
            font->file->lib->param.cache->unlock(font->file->lib->param.cache->instance);
        }
        return err;
    }
    file = font->file;
    shadow = font->glyph.shadowId;
    if (shadow >= file->header.shadowMapLength) {
        return SCE_FONT_ERROR_INVALID_FONT_DATA;
    }
    shadow = func_000BE248(file->shadowMap, shadow * file->header.shadowMapBpe, file->header.shadowMapBpe);
    if (shadow == charCode) {
        err = func_000BC3B8(font, slot, found);
        if (font->file->lib->param.cache != NULL) {
            font->file->lib->param.cache->unlock(font->file->lib->param.cache->instance);
        }
        return err;
    }
    metrics = font->glyph.metrics;
    flags[0] = font->glyph.shadowFlags;
    flags[1] = font->glyph.pad39;
    shadowId = font->glyph.shadowId;
    if (slot != NULL && found == 0) {
        font->file->lib->param.cache->writeShadowHeader(font->file->lib->param.cache->instance, slot, D_0013B914, 0);
        font->file->lib->param.cache->writeShadowBody(font->file->lib->param.cache->instance, slot, D_0013B914, 0);
    }
    if (font->file->lib->param.cache != NULL) {
        font->file->lib->param.cache->unlock(font->file->lib->param.cache->instance);
    }
    func_000BC530(font, shadow, 1);
    font->glyph.metrics = metrics;
    font->glyph.shadowFlags = flags[0];
    font->glyph.pad39 = flags[1];
    font->glyph.shadowId = shadowId;
    goto done;
seek_error:
    if (font->file->lib->param.cache != NULL) {
        font->file->lib->param.cache->unlock(font->file->lib->param.cache->instance);
    }
    return SCE_FONT_ERROR_FILESEEK;
done:
    return 0;
}

/* blends a 4 bit glyph */
s32 func_000BCE0C(u8 *src, s32 srcW, s32 srcH, SceFontGlyphImage *img, s32 clipX, s32 clipY, u32 clipW, u32 clipH) {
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

/* adds an 8 bit glyph to an 8 bit image with sub-pixel x position.
   Both slips are in the original: the right edge is compared with the height, and the
   left edge test uses `top` */
s32 func_000BD15C(u8 *src, s32 srcW, s32 srcH, SceFontGlyphImage *img, s32 clipX, s32 clipY, u32 clipW, u32 clipH) {
    u32 hi, c;
    s32 y0 = img->yPos64 >> 6;
    s32 frac = img->xPos64 % 64;
    s32 x0 = img->xPos64 >> 6;
    u8 *d = img->buffer;
    u8 *dst;
    s32 bottom, top, right;
    s32 row, col;
    d += y0 * img->bytesPerLine + x0;
    dst = d;
    if (frac < 0) {
        frac += 64;
    }
    bottom = clipY + clipH;
    top = clipY < 0 ? 0 : clipY;
    if (img->bufHeight < (u32) bottom) {
        bottom = img->bufHeight;
    }
    right = clipX + clipW > img->bufHeight ? img->bufWidth : clipX + clipW;
    for (row = 0; row < srcH; row++) {
        u8 *s = src;
        d = dst;
        if (y0 + row >= top && y0 + row < bottom) {
            for (col = 0; col < srcW; col++) {
                if (x0 + col >= top && x0 + col < right) {
                    u32 v;
                    c = *s++;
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
                    c = *s++;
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
        src += srcW;
        dst += img->bytesPerLine;
    }
    return 0;
}

/* file offset of the current character, 0 if the font does not have it */
s32 func_000BD364(FontHandle *font) {
    u32 index;
    u32 pointer;
    if (font->charCode < font->file->header.firstGlyph || font->charCode > font->file->header.lastGlyph) {
        return 0;
    }
    index = func_000BE248(font->file->charMap, (font->charCode - font->file->header.firstGlyph) * font->file->header.charMapBpe, font->file->header.charMapBpe);
    if (index == (1 << font->file->header.charMapBpe) - 1) {
        return 0;
    }
    pointer = func_000BE248(font->file->charPointers, index * font->file->header.charPointerBpe, font->file->header.charPointerBpe);
    return font->file->glyphDataOffset + pointer * font->file->header.charPointerScale;
}

/* clears the current character */
s32 func_000BD418(FontHandle *font) {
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

/* reads the bit packed header of a character: size, position, which metrics come from the tables, the
   packing of the image and the size of the data */
s32 func_000BD4D4(FontHandle *font, s32 *hasDim, s32 *hasXAdjust, s32 *hasYAdjust, s32 *hasAdvance, s32 *packing, s32 *size, void *slot, s32 found) {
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
        if (func_000BEF7C(font->file->lib, font->file->openMode, font->file->stream, buf, len, 1, &err) == 0) {
            return SCE_FONT_ERROR_FILEREAD;
        }
        if (err != 0) {
            return SCE_FONT_ERROR_FILEREAD;
        }
        if (slot != NULL && found == 0) {
            font->file->lib->param.cache->writeCharHeader(font->file->lib->param.cache->instance, slot, buf, len);
        }
    }

    vSize = func_000BE248(buf, 0, 14);
    width = func_000BE248(buf, 14, 7);
    height = func_000BE248(buf, 21, 7);
    left = func_000BE1EC(buf, 28, 7);
    top = func_000BE1EC(buf, 35, 7);
    vPacking = func_000BE248(buf, 42, 2);
    dim = func_000BE248(buf, 44, 1);
    xAdjust = func_000BE248(buf, 45, 1);
    yAdjust = func_000BE248(buf, 46, 1);
    advance = func_000BE248(buf, 47, 1);

    if (font->file->revision >= 2) {
        flag5 = func_000BE248(buf, 48, 2);
        flag3 = func_000BE248(buf, 50, 2);
        flag0 = func_000BE248(buf, 52, 3);
        shadowId = func_000BE248(buf, 55, 9);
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

/* reads the header of a shadow image */
s32 func_000BD800(FontHandle *font, s32 *width, s32 *height, s32 *left, s32 *top, s32 *packing, s32 *size, void *slot, s32 found) {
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
        if (func_000BEF7C(font->file->lib, font->file->openMode, font->file->stream, buf, 6, 1, &err) == 0) {
            return SCE_FONT_ERROR_FILEREAD;
        }
        if (err != 0) {
            return SCE_FONT_ERROR_FILEREAD;
        }
        if (slot != NULL && found == 0) {
            font->file->lib->param.cache->writeShadowHeader(font->file->lib->param.cache->instance, slot, buf, 6);
        }
    }

    vSize = func_000BE248(buf, 0, 14);
    vWidth = func_000BE248(buf, 14, 7);
    vHeight = func_000BE248(buf, 21, 7);
    vLeft = func_000BE1EC(buf, 28, 7);
    vTop = func_000BE1EC(buf, 35, 7);
    vPacking = func_000BE248(buf, 42, 2);

    glyph->bitmapWidth = *width = vWidth;
    glyph->bitmapHeight = *height = vHeight;
    glyph->bitmapLeft = *left = vLeft;
    glyph->bitmapTop = *top = vTop;
    *packing = vPacking;
    *size = vSize;
    return 0;
}

/* reads the packed shadow image */
s32 func_000BDA14(FontHandle *font, void *buf, s32 size, void *slot, s32 found) {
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
        if (func_000BEF7C(font->file->lib, font->file->openMode, font->file->stream, buf, size, 1, &err) == 0) {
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

/* reads the packed character and its metrics; `bitPos` is where the image starts */
s32 func_000BDB34(FontHandle *font, s32 size, u8 hasDim, u8 hasXAdjust, u8 hasYAdjust, u8 hasAdvance, s32 *bitPos, void *slot, s32 found) {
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
        if (func_000BEF7C(font->file->lib, font->file->openMode, font->file->stream, font->packed, size, 1, &err) == 0) {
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
        s32 index = func_000BE248(buf, 0, 8);
        pos = 8;
        metric = font->file->dimTable;
        font->glyph.metrics.width = metric[index].x;
        font->glyph.metrics.height = metric[index].y;
    } else {
        font->glyph.metrics.width = func_000BE248(buf, 0, 32);
        font->glyph.metrics.height = func_000BE248(buf, 32, 32);
        pos = 64;
    }
    if (hasXAdjust != 0) {
        PgfMetric *metric;
        s32 index = func_000BE248(buf, pos, 8);
        pos += 8;
        metric = font->file->xAdjustTable;
        font->glyph.metrics.bearingHX = metric[index].x;
        font->glyph.metrics.bearingVX = metric[index].y;
    } else {
        font->glyph.metrics.bearingHX = func_000BE248(buf, pos, 32);
        pos += 32;
        font->glyph.metrics.bearingVX = func_000BE248(buf, pos, 32);
        pos += 32;
    }
    if (hasYAdjust != 0) {
        PgfMetric *metric;
        s32 index = func_000BE248(buf, pos, 8);
        pos += 8;
        metric = font->file->yAdjustTable;
        font->glyph.metrics.bearingHY = metric[index].x;
        font->glyph.metrics.bearingVY = metric[index].y;
    } else {
        pos += 32;
        font->glyph.metrics.bearingHY = func_000BE248(buf, pos, 32);
        pos += 32;
        font->glyph.metrics.bearingVY = func_000BE248(buf, pos, 32);
    }
    if (hasAdvance != 0) {
        PgfMetric *metric;
        s32 index = func_000BE248(buf, pos, 8);
        pos += 8;
        metric = font->file->advanceTable;
        font->glyph.metrics.advanceH = metric[index].x;
        font->glyph.metrics.advanceV = metric[index].y;
    } else {
        pos += 32;
        font->glyph.metrics.advanceH = func_000BE248(buf, pos, 32);
        pos += 32;
        font->glyph.metrics.advanceV = func_000BE248(buf, pos, 32);
    }
    *bitPos = pos;
    font->glyph.metrics.ascender = font->glyph.metrics.bearingHY;
    font->glyph.metrics.descender = font->glyph.metrics.bearingHY - font->glyph.metrics.height;
    return 0;
}

/* unpacks a run length encoded 4 bit image, by rows (1) or by columns (2) */
s32 func_000BDE34(u8 *src, u8 *image, s32 w, s32 h, u32 packing, s32 bitPos) {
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
                s32 n = func_000BE248(src, pos, 4);
                u32 v;
                pos += 4;
                if (n & 8) {
                    n = 16 - n;
                    while (n-- > 0) {
                        v = func_000BE248(src, pos, 4);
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
                    v = func_000BE248(src, pos, 4);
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
                s32 n = func_000BE248(src, pos, 4);
                u32 v;
                pos += 4;
                if (n & 8) {
                    n = 16 - n;
                    while (n-- > 0) {
                        v = func_000BE248(src, pos, 4);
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
                    v = func_000BE248(src, pos, 4);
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

/* 26.6 fixed point to float */
void func_000BE0F4(SceFontMetricsF *dst, const SceFontMetrics26 *src) {
    dst->width = (float) src->width * D_001316D4;
    dst->height = (float) src->height * D_001316D4;
    dst->ascender = (float) src->ascender * D_001316D4;
    dst->descender = (float) src->descender * D_001316D4;
    dst->bearingHX = (float) src->bearingHX * D_001316D4;
    dst->bearingHY = (float) src->bearingHY * D_001316D4;
    dst->bearingVX = (float) src->bearingVX * D_001316D4;
    dst->bearingVY = (float) src->bearingVY * D_001316D4;
    dst->advanceH = (float) src->advanceH * D_001316D4;
    dst->advanceV = (float) src->advanceV * D_001316D4;
}

/* signed bit field */
s32 func_000BE1EC(u8 *buf, s32 pos, s32 n) {
    u32 r;
    s32 res;
    if (n == 0) {
        return 0;
    }
    r = func_000BE248(buf, pos, n);
    res = r;
    if (r & (1 << (n - 1))) {
        res = -(1 << n) | r;
    }
    return res;
}

/* unsigned bit field, least significant bit first */
u32 func_000BE248(u8 *buf, s32 pos, u32 n) {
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

/* 1 if data with byte order `bigEndian` has to be swapped */
s32 func_000BE2C0(u8 bigEndian) {
    u32 x = 0x01234567;
    u8 *p = (u8 *)&x;
    if (p[0] == 0x67 && p[1] == 0x45) return bigEndian == 0;
    if (p[0] == 0x01 && p[1] == 0x23) return bigEndian == 1;
    return 0;
}
