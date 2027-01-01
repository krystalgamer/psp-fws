/* ATOK/IME library structures shared by the paf and pafmini copies (field names by offset; roles from the code). */
#ifndef PAF_IME_H
#define PAF_IME_H

/* file callbacks supplied by the host */
struct ImeFileOps {
    s32 (*open)(s32 id, s32 mode);
    void (*close)(s32 fd);
    s32 (*seek)(s32 fd, s32 off, s32 whence);
    s32 (*read)(s32 fd, u8 *buf, u32 len);
};

/* one index entry of a dictionary file */
struct ImeDictIndex {
    u32 offset;
    u32 unk4;
    u32 unk8;
};

/* dictionary image in memory */
struct ImeDictImage {
    u8 unk0;
    u8 flags;
    u8 unk2[0x0E];
    struct ImeDictIndex index[1];
};

/* 8-byte header in front of a dictionary table */
struct ImeDictTableHdr {
    u16 id;
    u16 count;
    u32 unk4;
};

/* word that may follow another one */
struct ImeNextWord {
    u16 score;
    u16 no;
};

/* entry of a word list */
struct ImeListWord {
    u8 unk0;
    u8 cost;
    u8 key[2];
    u32 entryOff;
};

struct ImeDictNode {
    u32 childOff : 24;
    u32 key : 8;
};

struct ImeDictRowCache {
    u32 key;
    u32 count;
    u32 lo;
    u32 hi;
    u32 row[0x50];
};

struct ImeDictListCache {
    u32 key;
    u32 count;
    u32 lo;
    u32 hi;
    struct ImeListWord item[0x28];
};

struct ImeDictByteCache {
    u32 base;
    u32 lo;
    u32 hi;
    u8 data[0x14];
};

struct ImeDictWordCache {
    u32 base;
    s32 pos;
    u32 lo;
    u32 hi;
    u32 data[0x3C];
};

/* a dictionary: either an image in memory (fd == -1) or an open file with caches */
struct ImeDictFile {
    struct ImeDictImage *image;
    s32 fd;
    s32 unk8;
    struct ImeFileOps file;
    u32 size;
    struct ImeDictIndex index[0x262];
    u16 indexCount;
    u16 unk1CBA;
    struct ImeDictRowCache rowCache; /* 0x1CBC */
    struct ImeDictListCache listCache; /* 0x1E0C */
    struct ImeDictByteCache byteCache; /* 0x1F5C */
    struct ImeDictWordCache wordCache; /* 0x1F7C */
    u32 headKey; /* 0x207C */
    u32 head[3];
};

/* file header of a prediction dictionary */
struct ImeDictFileHead {
    u8 endian; /* 0x80: big endian */
    u8 flags;
    u8 unk2[0x0C];
    u16 indexCount;
    u8 unk10[0x0C];
};

/* learning-data ring buffer */
struct ImeRing {
    u32 size;
    u32 head;
    u32 tail;
};

struct ImeRingEntry {
    u8 prevLen;
    u8 key[3];
    u8 tag[2];
    u8 valLen;
    u8 flags;
    u8 data[1];
};

/* inflection state of one candidate word */
struct ImeMorph {
    u8 unk00;
    u8 unk01;
    u8 unk02;
    u8 unk03;
    u8 unk04;
    u8 unk05;
    u8 unk06;
    u8 unk07;
    u8 unk08;
    u8 unk09;
    u8 unk0A;
    u8 unk0B;
    u8 unk0C;
    s8 unk0D;
    u8 unk0E;
    u8 unk0F;
};

/* entry of the learned-word index (PafImeEngine::unk368) */
struct ImeIndexEntry {
    u8 unk00;
    u8 unk01;
    u8 unk02;
    u8 unk03;
    u8 unk04;
    u8 unk05[2];
    u8 unk07;
    u8 unk08;
    u8 unk09[3];
    u8 unk0C[4]; /* attribute bytes */
    u8 unk10;
    u8 unk11;
    s8 unk12;
    u8 unk13[5];
    u8 unk18;
    u8 unk19[4];
    u8 unk1D;
    u8 first; /* range in PafImeEngine::morphs, may wrap around */
    u8 last;
    u8 hasRange;
    u8 unk21;
    u8 unk22;
    u8 unk23;
};

/* one part (stem or ending) of a candidate word */
struct ImeWordPart {
    u16 score;
    u16 unk02;
    u8 unk04[3];
    u8 len;
    u8 text[0x34];
    u8 *entry; /* length byte + reading in the dictionary buffer */
};

struct ImeWord {
    struct ImeWordPart part[2];
    u8 readingLen;
    u8 partCount;
    u16 key;
};

/* neighbour candidate: the first 20 bytes of an ImeIndexEntry, its number over the last two */
struct ImeLink {
    u8 unk00;
    u8 unk01;
    u8 unk02;
    u8 unk03;
    union {
        struct {
            u8 unk04;
            u8 unk05;
        };
        u16 unk04_w;
    };
    u8 unk06;
    u8 unk07;
    u8 unk08[4];
    u8 unk0C;
    u8 unk0D[5];
    s16 no;
};

/* conversion work area */
struct ImeWork {
    u8 entry[2 * 0x32][0x41]; /* [part * 50 + word]: buffers behind ImeWordPart::entry */
    u8 unk1964[2][0x41]; /* same for match */
    u8 unk19E6[0x208E];
    struct ImeDictFile *dict; /* 0x3A74 */
    struct ImeWord match; /* 0x3A78 */
    u8 unk3AFC[0x100];
    u16 order[0x32]; /* 0x3BFC */
    u16 count;
    u16 unk3C62;
    struct ImeWord words[0x32]; /* 0x3C64 */
};

/* one predicted word, as strings */
struct ImePrediction {
    u8 reading[0x11];
    u8 text[0x33];
};

/* fuzzy-match rule: allowed preceding rows, replacement character, penalty */
struct ImeFuzzyRule {
    u32 mask;
    u8 ch;
    u8 unk05;
    s16 cost;
};

/* one part of the search result, as strings */
struct ImeResultPart {
    u16 score;
    u16 unk02;
    u8 reading[0x14];
    u8 text[0x34];
};

/* search result handed back to the engine */
struct ImeResult {
    u8 entry[2][0x42]; /* length byte + reading + text */
    u8 unk084[4];
    u8 partCount;
    u8 unk089[3];
    struct ImeResultPart part[2]; /* 0x8C */
    u8 unk124;
    u8 unk125;
    s16 unk126;
    s16 unk128;
    s16 unk12A;
    u8 unk12C[4];
    u8 reading[1]; /* 0x130, NUL-terminated */
};

/* dictionary search context */
/* text accepted by the user, handed to the learning ring */
struct ImeCommit {
    s32 keyLen;
    s32 textLen;
    s32 stemKeyLen;
    s32 stemTextLen;
    u32 group;
    u8 *key;
    u8 *text;
};

struct ImeSearch {
    u32 workSize;
    struct ImeWork *work;
    u32 ringSize;
    struct ImeRing *ring;
    u32 resultSize;
    struct ImeResult *result;
};

/* the text typed so far */
struct ImeInput {
    s16 unk0;
    u8 unk2;
    u8 cursor;
    u8 len;
    u8 text[20];
};

/* double-array trie node: child = base + code[ch]; check holds the parent or, on terminal nodes, flags */
struct ImeTrieNode {
    s16 base;
    s16 check;
};

/* one trie segment in the dictionary file */
struct ImeTrieSegment {
    s32 offset;
    s16 size;
    s16 unk6;
};

/* first key of a trie segment; prefix < 0x10 = characters shared with the last full (5 character) key */
struct ImeTrieKey {
    u8 prefix;
    u8 text[4];
};

/* header of the trie dictionary file */
struct PafImeDict {
    u8 flags;
    u8 unk1[3];
    s32 unk4;
    s32 codeOff; /* file offsets of the tables */
    s32 unkC;
    s32 keyOff;
    s32 segOff;
    s16 unk18;
    s16 unk1A;
    u8 pad1C[0x08];
    s16 unk24;
    s16 unk26;
    u8 pad28[0x04];
    s16 unk2C; /* number of segments */
    u8 pad2E[0x02];
    u16 unk30;
    u8 endChar; /* terminator appended to a reading */
    u8 pad33;
    u8 unk34[4];
    s32 unk38;
};

/* word dictionary: records in memory (fd == -2) or in a file behind a read buffer, with the search position */
/* file access callbacks supplied by the caller */
struct ImeWordDict {
    u32 wideIndex; /* index holds 32-bit offsets */
    u8 *base;
    u32 cap;
    u32 count;
    u32 size;
    s16 *index; /* first record by leading character, -1 = none */
    u32 curOff;
    s16 curIdx;
    s16 unk1E;
    s16 targetIdx;
    u8 pad22[0x02];
    u8 *attrs; /* 4 attribute bytes per character from 0xB1 on */
    u8 *leadSlots; /* index slot by leading character */
    u8 savedKey[0x10];
    u8 *savedKeyPtr;
    s16 savedKeyLen;
    s16 savedCmp;
    struct ImeFileOps file;
    s32 fileId;
    s32 fd;
    u8 *buf;
    s32 bufCap;
    u8 *attrBuf;
    u8 *leadBuf;
    u32 fileOff;
    u32 bufStart;
    u32 bufLen;
};
typedef char chk_ImeWordDict[(sizeof(struct ImeWordDict) == 0x78) ? 1 : -1];

/* header of a word dictionary file */
struct ImeDictHeader {
    u32 magic; /* "DATA" */
    u32 fileSize;
    u32 unk08;
    u8 pad0C[0x44];
    u32 count;
    u8 pad54[0x58];
    u32 unkAC;
    u32 attrOff;
    u32 attrSize;
    u32 indexOff;
    u32 indexSize;
    u32 wordOff;
    u32 wordSize;
};

/* file backed resource, either opened (fd) or in memory (fd == -2) */
struct ImeFile {
    s32 id;
    s32 fd;
    s32 base;
    s32 size;
    s32 pos;
};

struct ImeDictParam {
    s32 fileId; /* -1 = in memory */
    s32 size;
    u8 *data;
    struct ImeFileOps *file;
};

struct ImeBufParam {
    u32 size;
    u8 *data;
};

struct ImePredictRange {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct ImeInitParam {
    s32 fileId;
    s32 size;
    u8 *data;
    struct ImeFileOps *file;
    s32 dictCount;
    struct ImeDictParam *dicts;
    struct ImeBufParam bufs[2];
    s32 userSize;
    u8 *userData;
    s32 workSize;
    u8 *work;
    struct ImePredictRange range;
    struct ImeFileOps *unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
};

struct ImePredictParam {
    struct ImePredictRange range;
    struct ImeFileOps file;
    s32 unk1C;
};

/* set-up block of the prediction object */
struct PafImeInitED {
    u32 unk0;
    struct PafImeDictObj *unk4;
    s32 workSize;
    u8 *work;
    s32 unk10;
    u8 *unk14;
    s32 unk18;
    s32 unk1C;
};

/* search modes tried in order, -1 terminated */
struct ImeModeList {
    s16 mode[4];
};

/* one segment (bunsetsu) of the converted text */
/* one clause of the converted text */
struct ImeClause {
    u8 outLen;
    u8 keyLen;
    u16 flags;
    u16 unk4;
    u8 pad6[0x06];
};

struct ImeSegment {
    u8 len;
    u8 rest;
    u16 flags;
    u16 attr;
    u8 form[4];
    s16 textPos; /* into segText */
};

/* one entry of the candidate list given to the caller */
struct ImeCandText {
    u8 reading[0x1F];
    u8 word[0x3D];
    u8 attr;
    u8 no[2]; /* big endian */
    u8 unk5F[5];
};

#endif
