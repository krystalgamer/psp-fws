/* Types of Sony's PGF font library (libfont), linked into paf and pafmini. The public structures follow
   the SDK's libfont.h; the library, file and handle contexts are recovered from the 1.00 code. */
#ifndef LIBFONT_H
#define LIBFONT_H

#include "common.h"

#define SCE_FONT_ERROR_OUT_OF_MEMORY      0x80460001
#define SCE_FONT_ERROR_INVALID_LIBID      0x80460002
#define SCE_FONT_ERROR_ARG                0x80460003
#define SCE_FONT_ERROR_INVALID_NAME       0x80460004
#define SCE_FONT_ERROR_FILEOPEN           0x80460005
#define SCE_FONT_ERROR_FILECLOSE          0x80460006
#define SCE_FONT_ERROR_FILEREAD           0x80460007
#define SCE_FONT_ERROR_FILESEEK           0x80460008
#define SCE_FONT_ERROR_TOO_MANY_OPEN      0x80460009
#define SCE_FONT_ERROR_INVALID_FONT_DATA  0x8046000B
#define SCE_FONT_ERROR_NO_FONT_LIST       0x8046000D
#define SCE_FONT_ERROR_RESOLUTION         0x8046000E

typedef struct SceFontStyle {
    float fontH;
    float fontV;
    float hRes;
    float vRes;
    float weight;
    u16 familyCode;
    u16 style;
    u16 subStyle;
    u16 languageCode;
    u16 regionCode;
    u16 countryCode;
    u8 fontName[64];
    u8 fontFileName[64];
    u32 attributes;
    u32 expire;
} SceFontStyle;

/* the ten metrics of a font or of a glyph, as 26.6 fixed point and as float */
typedef struct SceFontMetrics26 {
    u32 width;
    u32 height;
    s32 ascender;
    s32 descender;
    s32 bearingHX;
    s32 bearingHY;
    s32 bearingVX;
    s32 bearingVY;
    s32 advanceH;
    s32 advanceV;
} SceFontMetrics26;

typedef struct SceFontMetricsF {
    float width;
    float height;
    float ascender;
    float descender;
    float bearingHX;
    float bearingHY;
    float bearingVX;
    float bearingVY;
    float advanceH;
    float advanceV;
} SceFontMetricsF;

typedef struct SceFontInfo {
    SceFontMetrics26 max26;
    SceFontMetricsF maxF;
    u16 maxGlyphWidth;
    u16 maxGlyphHeight;
    u32 numGlyphs;
    u32 numShadowGlyphs;
    SceFontStyle fontStyle;
    u8 bpp;
} SceFontInfo;

typedef struct SceFontCharInfo {
    s32 bitmapWidth;
    s32 bitmapHeight;
    s32 bitmapLeft;
    s32 bitmapTop;
    SceFontMetrics26 metrics;
    u8 shadowFlags;
    u8 pad39;
    u16 shadowId;
} SceFontCharInfo;

typedef struct SceFontImageRect {
    u16 width;
    u16 height;
} SceFontImageRect;

/* pixel formats of SceFontGlyphImage */
enum {
    SCE_FONT_PIXELFORMAT_4 = 0,
    SCE_FONT_PIXELFORMAT_4_REV = 1,
    SCE_FONT_PIXELFORMAT_8 = 2,
    SCE_FONT_PIXELFORMAT_24 = 3,
    SCE_FONT_PIXELFORMAT_32 = 4
};

typedef struct SceFontGlyphImage {
    s32 pixelFormat;
    s32 xPos64;
    s32 yPos64;
    u16 bufWidth;
    u16 bufHeight;
    u16 bytesPerLine;
    u16 pad12;
    u8 *buffer;
} SceFontGlyphImage;

/* glyph cache supplied by the application */
typedef struct SceFontCacheKey {
    void *font;
    u32 hSize;
    s32 charCode;
    s32 shadow;
} SceFontCacheKey;

typedef struct SceFontCacheSystem {
    void *instance;
    s32 (*lock)(void *);
    void (*unlock)(void *);
    void *(*find)(void *, u32 hash, SceFontCacheKey *key, s32 *found);
    s32 (*writeKey)(void *, void *slot, SceFontCacheKey *key);
    s32 (*writeCharHeader)(void *, void *slot, void *data, s32 size);
    s32 (*writeCharBody)(void *, void *slot, void *data, s32 size);
    s32 (*writeShadowHeader)(void *, void *slot, void *data, s32 size);
    s32 (*writeShadowBody)(void *, void *slot, void *data, s32 size);
    s32 (*readCharHeader)(void *, void *slot, void *data);
    s32 (*readCharBody)(void *, void *slot, void *data);
    s32 (*readShadowHeader)(void *, void *slot, void *data);
    s32 (*readShadowBody)(void *, void *slot, void *data);
} SceFontCacheSystem;

/* header of a .pgf file, as stored in the file */
typedef struct PgfHeader {
    u8 bigEndian;
    u8 unk01;
    u16 headerSize;
    char magic[4];
    u16 revision;
    u16 version;
    u8 unk0C;
    u8 unk0D;
    u8 unk0E;
    u8 pad0F;
    u32 charMapLength;
    u32 charPointerLength;
    s32 charMapBpe;
    s32 charPointerBpe;
    u8 charMapAlign;
    u8 charPointerAlign;
    u8 bpp;
    u8 pad23;
    u32 hSize;
    u32 vSize;
    u32 hRes;
    u32 vRes;
    u8 unk34;
    char fontName[64];
    char fontType[64];
    u8 padB5;
    u16 firstGlyph;
    u16 lastGlyph;
    u8 padBA[2];
    u32 unkBC;
    u32 unkC0;
    u32 unkC4;
    u32 unkC8;
    u32 unkCC;
    u32 unkD0;
    s32 maxAscender;
    s32 maxDescender;
    s32 maxLeftXAdjust;
    s32 maxBaseYAdjust;
    s32 minCenterXAdjust;
    s32 maxTopYAdjust;
    s32 maxAdvanceH;
    s32 maxAdvanceV;
    u32 maxWidth;
    u32 maxHeight;
    u16 maxGlyphWidth;
    u16 maxGlyphHeight;
    u16 charPointerScale;
    u8 dimTableLength;
    u8 xAdjustTableLength;
    u8 yAdjustTableLength;
    u8 advanceTableLength;
    u8 pad106[0x66];
    u32 shadowMapLength;
    u32 shadowMapBpe;
    u8 shadowMapAlign;
    u8 unk175;
    u8 pad176[2];
    u32 unk178;
    u32 unk17C;
    u32 unk180;
    u32 unk184;
} PgfHeader;

/* entry of the four metric tables behind the header */
typedef struct PgfMetric {
    s32 x;
    s32 y;
} PgfMetric;

/* a font in memory; for the other open modes FontFile.stream holds the handle of the open file */
typedef struct FontMemStream {
    u32 size;
    u32 pos;
    void *addr;
} FontMemStream;

struct FontLib;

typedef struct FontFile {
    char fileName[0x40];
    u32 openMode;
    s32 fontIndex;
    struct FontLib *lib;
    u8 used;
    u8 refCount;
    u8 unk4E;
    u8 pad4F;
    FontMemStream *stream;
    u32 revision;
    PgfHeader header;
    PgfMetric *dimTable;
    PgfMetric *xAdjustTable;
    PgfMetric *yAdjustTable;
    PgfMetric *advanceTable;
    u8 *shadowMap;
    u8 *charMap;
    u8 *charPointers;
    s32 glyphDataOffset;
#if defined(PAF_LIBFONT_OWN) || defined(PAFMINI_LIBFONT_OWN)
    s32 cacheEnabled;
#endif
} FontFile;

typedef struct FontHandle {
    u8 used;
    u8 pad01;
    u16 charCode;
    FontFile *file;
    u8 *packed;
    u8 *image;
    SceFontCharInfo glyph;
} FontHandle;

/* parameters of sceFontNewLib */
typedef struct SceFontNewLibParams {
    void *userData;
    s32 numFonts;
    SceFontCacheSystem *cache;
    void *(*alloc)(void *userData, u32 size);
    void (*free)(void *userData, void *p);
    void *(*open)(void *userData, const char *name, s32 *err);
    s32 (*close)(void *userData, void *stream);
    u32 (*read)(void *userData, void *stream, void *buf, u32 size, u32 count, s32 *err);
    s32 (*seek)(void *userData, void *stream, u32 offset);
    s32 (*error)(void *userData, void *stream);
    s32 (*ioFinish)(void *userData);
} SceFontNewLibParams;

typedef struct FontLib {
    SceFontNewLibParams param;
    FontHandle *handles;
    FontFile *files;
    u16 numOpenHandles;
    u16 numOpenFiles;
    float hRes;
    float vRes;
    s32 numListed;
    SceFontStyle *fontList;
    u16 altCharCode;
} FontLib;

/* how a font was opened: from the font list, by the user's callbacks or at an address; the *_MEMORY modes
   read the whole file first */
enum {
    FONT_OPEN_LIST = 0,
    FONT_OPEN_LIST_MEMORY = 1,
    FONT_OPEN_USER_FILE = 2,
    FONT_OPEN_USER_FILE_MEMORY = 3,
    FONT_OPEN_ADDRESS = 4
};

#if defined(PAF_LIBFONT_OWN) || defined(PAFMINI_LIBFONT_OWN)
/* registry and file calls of the font list */
typedef struct SceRegParam {
    u32 regtype;
    char name[256];
    u32 namelen;
    u32 unk108;
    u32 unk10C;
} SceRegParam;

s32 sceRegOpenRegistry(SceRegParam *param, s32 mode, u32 *hReg);
s32 sceRegCloseRegistry(u32 hReg);
s32 sceRegOpenCategory(u32 hReg, const char *name, s32 mode, u32 *hCat);
s32 sceRegCloseCategory(u32 hCat);
s32 sceRegGetKeyInfo(u32 hCat, const char *name, u32 *hKey, u32 *type, u32 *size);
s32 sceRegGetKeyValue(u32 hCat, u32 hKey, void *buf, u32 size);

typedef struct SceFontIoStat {
    u32 mode;
    u32 attr;
    s64 size;
    u8 unk10[0x50];
} SceFontIoStat;

s32 sceIoGetstat(const char *path, SceFontIoStat *stat);
#ifdef PAF_LIBFONT_OWN
s32 sceIoRead(s32 fd, void *buf, u32 size);
#endif
s64 sceIoLseek(s32 fd, s64 offset, s32 whence);
#endif

typedef char chk_SceFontStyle[sizeof(SceFontStyle) == 0xA8 ? 1 : -1];
typedef char chk_SceFontInfo[sizeof(SceFontInfo) == 0x108 ? 1 : -1];
typedef char chk_SceFontCharInfo[sizeof(SceFontCharInfo) == 0x3C ? 1 : -1];
typedef char chk_PgfHeader[sizeof(PgfHeader) == 0x188 ? 1 : -1];
#if defined(PAF_LIBFONT_OWN) || defined(PAFMINI_LIBFONT_OWN)
typedef char chk_FontFile[sizeof(FontFile) == 0x204 ? 1 : -1];
#else
typedef char chk_FontFile[sizeof(FontFile) == 0x200 ? 1 : -1];
#endif
typedef char chk_FontHandle[sizeof(FontHandle) == 0x4C ? 1 : -1];
typedef char chk_FontLib[sizeof(FontLib) == 0x4C ? 1 : -1];

#endif
