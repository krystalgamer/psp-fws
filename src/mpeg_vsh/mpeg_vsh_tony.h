#ifndef MPEG_H
#define MPEG_H
#ifndef NULL
#define NULL ((void *)0)
#endif


typedef unsigned int size_t;

extern const char D_00007C60[];
#define _CTYPE(c) ((D_00007C60 + 1)[(int)(c)])
#define abs func_0000732C
#define toupper func_00007340
#define tolower func_0000736C
#define __ctype_flags func_00007398
#define __ctype_ptr func_000073AC
#ifndef func_000065DC
#define memchr func_000065DC
#endif
#ifndef func_00006614
#define memmove func_00006614
#endif
#ifndef func_00006688
#define memcmp func_00006688
#endif
#ifndef func_000066C8
#define memcpy func_000066C8
#endif
#ifndef func_00009168
#define memset func_00009168
#endif
#define bcmp func_00006728
#define bcopy func_00006768
#define bzero func_0000678C
#define strcat func_000067B4
#ifndef func_00006854
#define strchr func_00006854
#endif
#define strcmp func_00006884
#define strcasecmp func_000067A4
#define strcspn func_0000684C
#define index func_00006854
#ifndef func_00006D5C
#define strrchr func_00006A48
#endif
#ifndef func_00006A90
#define strlen func_00006A90
#endif
#define strncat func_00006AC4
#define strncmp func_000069CC
#define strncasecmp func_00006A64
#define strncpy func_00006B28
#define strpbrk func_00006D04
#define rindex func_00006D5C
#define strspn func_00006C44
#define strstr func_00006CB0
#define strtok_r func_00006E74
#define strtol func_00006F48
#define strtoul func_00006FB8
#define strcpy func_00007140
#define strtok func_000072D8



int abs(int x);
char toupper(char c);
char tolower(char c);
char __ctype_flags(int c);
void *memchr(const void *s, int c, int n);
void *memmove(void *dst, const void *src, int n);
int memcmp(const void *a, const void *b, int n);
void *memset(void *dst, int c, int n);
int bcmp(const void *a, const void *b, int n);
void bcopy(const void *src, void *dst, int n);
void bzero(void *p, int n);
char *strcat(char *dst, const char *src);
int strcasecmp(const char *s1, const char *s2);
int strcspn(const char *s, const char *reject);
int strlen(const char *s);
char *strncat(char *dst, const char *src, int n);
int strncmp(const char *s1, const char *s2, int n);
int strncasecmp(const char *s1, const char *s2, int n);
char *strncpy(char *dst, const char *src, int n);
char *strpbrk(const char *s, const char *accept);
int strspn(const char *s, const char *accept);
char *strstr(const char *s, const char *find);
char *strtok_r(char *s, const char *delim, char **last);
long strtol(const char *s, char **endptr, int base);
unsigned long strtoul(const char *s, char **endptr, int base);
char *strcpy(char *dst, const char *src);
char *strtok(char *s, const char *delim);



typedef struct {
	int size;
	char name[32];
	unsigned int attr;
	int initCount;
	int currentCount;
	int maxCount;
	int numWaitThreads;
} SceKernelSemaInfo;
int sceKernelDeleteSema(int id);
int sceKernelSignalSema(int id, int n);
int sceKernelPollSema(int id, int n);
int sceKernelReferSemaStatus(int id, SceKernelSemaInfo *info);
void sceKernelDcacheWritebackInvalidateRange(const void *p, unsigned int size);

int sceVideocodecGetEDRAM(void *ctx, int type);
int sceVideocodecInit(void *ctx, int type);
int sceVideocodecSetMemory(void *ctx, int type);

int sceAudiocodecCheckNeedMem(void *ctx, int codec);
int sceAudiocodecInit(void *ctx, int codec);
int sceAudiocodecGetEDRAM(void *ctx, int codec);
int sceAudiocodecReleaseEDRAM(void *ctx);
int func_00005D1C(int id);
int func_000079D8(int id);
int func_00007A08(int id, unsigned int timeout);
int func_00005DB8(int id);
int func_00007A68(int id);
int func_00007A94(int id, int *count);


typedef struct {
	int unk0;
	int unk4;
	int unk8;
	int unkC;
	int unk10;
	int unk14;
	int unk18;
	int unk1C;
	int unk20;
	int unk24;
} VideoInfo;

typedef struct {
	int unk0;
	int unk4;
	int unk8;
	int unkC;
	int info;
	int edram;
	int unk18;
	int unk1C;
	int unk20;
	void *unk24;
	int unk28;
	void *unk2C;
	void *unk30;
	int unk34;
	int unk38;
	int unk3C;
	int unk40;
	int unk44;
	int unk48;
	int unk4C;
	int unk50;
} VideoCtx;
extern VideoInfo *D_00007BC4;
extern VideoCtx D_00007C00;
extern VideoInfo D_00007C80;
extern int D_00007F04;

int func_00005FC8(void);
int func_00005CA8(int *out);
int func_00007BF0(VideoCtx *ctx, VideoInfo *info, void *buf0, void *buf1, int a4, int *edram, int a6, int a7, int a8, int a9, int a10);
void func_00005E54(void);
int func_00005E78(int *out);
int func_000060C0(void);


typedef struct {
	char c[2];
} AudioParam2;

typedef struct {
	char c[4];
} AudioParam4;

typedef struct {
	int unk0;
	int unk4;
	int unk8;
	int edram;
	int neededMem;
	int unk14;
	int unk18;
	int unk1C;
	int unk20;
	int unk24;
	AudioParam2 p28;
	char pad2A[2];
	AudioParam4 p2C;
	int unk30;
	int unk34[14];
} AudioCtx;
extern int D_00007F08;
extern const AudioParam2 D_00007A84[];
extern const AudioParam4 D_00007A88[];

int func_000063E8(void);
int func_00006158(int *needed, int type);
int func_00008958(AudioCtx *ctx, int edram, unsigned int size, AudioParam2 *p2, AudioParam4 *p4);
void func_00006314(void);
int func_0000634C(int *needed, int type);
int func_00006508(void);
#define SCE_MPEG_ERROR_INVALID_VALUE	0x806101FE
#define SCE_MPEG_ERROR_UNMATCHED_VERSION	0x80610002
#define SCE_MPEG_ERROR_OUT_OF_MEMORY	0x80610022
#define SCE_MPEG_ERROR_ALREADY_USED	0x80618005
#define SCE_MPEG_ERROR_INTERNAL	0x80618006


typedef struct SceMpegRingbuffer {
	int iPackNum;
	int iRead;
	int iWrite;
	int iDataPackNum;
	int iPackSize;
	void *pBuf;
	int (*callback)(void *pBuf, int iPackNum, void *data);
	void *pCallbackData;
	void *pPack;
	int iSemaRB;
	struct SceMpeg *mp;
} SceMpegRingbuffer;

typedef struct SceMpegAu {
	unsigned int ptsMSB;
	unsigned int pts;
	unsigned int dtsMSB;
	unsigned int dts;
	void *pEsBuf;
	int iEsSize;
} SceMpegAu;


typedef struct {
	unsigned int a, b, c, d;
} AuTs;

typedef struct MpegStream {
	unsigned int id;
	unsigned int mask;
	struct StreamEntry *pair;
	void *unkC;
	int unk10;
	int unk14;
	int unk18;
	short unk1C;
	short unk1E;
	int unk20;
	int unk24;
	int unk28;
	int unk2C;
	int unk30;
	int unk34;
	int unk38;
	unsigned char hdr[4];
} MpegStream;

/* a stream's list of access units; -1 marks an unused pointer */
typedef struct StreamEntry {
	struct AuNode2 *tail;
	struct AuNode2 *head;
	MpegStream *stream;
	int num;
} StreamEntry;

typedef struct StreamEntry64 {
	int unk[16];
} StreamEntry64;

typedef struct AuNode {
	int addr;
	int unk4;
	struct AuNode *next;
	int size;
} AuNode;

typedef struct AuList {
	int num;
	AuNode nodes[100];
} AuList;

/* the addresses of the eight parts of a decoded picture; the order of the loads in
   func_00001874 and sceMpegAvcCsc shows that they are separate fields, not an array */
typedef struct CscBufs {
	int p0;
	int p1;
	int p2;
	int p3;
	int p4;
	int p5;
	int p6;
	int p7;
} CscBufs;

typedef struct Buf694 {
	CscBufs bufs;
	int unk20;
#if FW_VERSION >= 150
	int unk24;
	int unk28;
#endif
} Buf694;

typedef struct CscAvcParam {
	unsigned int width;
	unsigned int height;
	int unk8;
	int unkC;
	CscBufs bufs;
} CscAvcParam;

int sceMpegBaseCscAvc(void *dst, int unk, int width, CscAvcParam *param);

typedef struct MpegSys {
	char magic[8];
	char version[4];
	int unkC;
	SceMpegRingbuffer *rb;
	struct MpegPackNode *pack;	/* one entry per packet of the ring buffer */
	StreamEntry *streams;
	StreamEntry64 *streams64;
	void *unk20;
	int curList;
	AuList lists[1];
	int sema;
	int unk670;
	int unk674;
	int mode;
	int unk67C;
	unsigned char flag[2];
	short pad682;
	int val[2];
	VideoCtx *video;
	VideoInfo *info;
	struct Buf694 *buf694;
	void *buf698;
	int unk69C;
	int edram;
	int unk6A4;
	int ddr;
	int unk6AC;
	int unk6B0;
	int unk6B4;
	int unk6B8;
	int unk6BC;
	int unk6C0;
	AudioCtx *unk6C4;
	int unk6C8;
} MpegSys;

typedef struct SceMpeg {
	MpegSys *sys;
} SceMpeg;

typedef struct {
	int unk0;
	int unk4;
} StreamTypeInfo;

extern int D_00007F0C;
extern const int D_00009B88[];
void *func_00001310(unsigned int id, MpegSys *sys, int kind);
int func_0000744C(int *type, int *ch, unsigned int id);
unsigned int func_00009224(int type, int ch);
unsigned int func_00009504(int type);
int func_00000BD0(SceMpeg *mp, int type, int ch, int esBuf, MpegStream *stream);
int sceMpegbase_0530BE4E(int mode);

typedef struct {
	unsigned int id;
	unsigned int mask;
} StreamID;

extern const StreamID D_00009CC4[];
extern const u8 D_00009BC8[];	/* PES header: size in bits of the optional fields selected by the four flags after ESCR_flag */

int func_000015FC(SceMpeg *mp, SceMpegRingbuffer *rb, int num, int *out);
int func_00003B90(SceMpegRingbuffer *rb, int num, int avail);
int func_000036DC(SceMpegRingbuffer *rb, int num);
void func_00003794(SceMpegRingbuffer *rb, int *pos, int addr);

/* one PES packet in the ring buffer (func_00002040); time stamps are -1 when absent */
typedef struct SceMpegAuInfo {
	u32 streamId;	/* stream id << 24 | sub stream header (private stream 1, padding) */
	u32 packetSize;	/* PES_packet_length */
	u32 scrambling;	/* PES_scrambling_control */
	u32 ptsMSB;
	u32 pts;
	u32 dtsMSB;
	u32 dts;
	u8 *data;	/* 0x1C: payload */
	s32 size;	/* 0x20: payload size */
	u8 *packet;	/* 0x24: start code of the packet */
	u32 unk28;
} SceMpegAuInfo;

typedef struct AuNode2 {
	struct AuNode2 *next;
	struct AuNode2 *prev;
	SceMpegAuInfo info;
} AuNode2;

/* the access units of one packet of the ring buffer */
typedef struct MpegPackNode {
	AuNode2 node[2];
} MpegPackNode;

int func_00002040(void *addr);
int func_000022B4(StreamEntry *l, int start, int count, SceMpegAuInfo *dst, int *out);
int func_00001474(StreamEntry *l, int count, int *out);

int func_00005A28(SceMpeg *mp, int h);

int sceMpegBaseCscInit(int width);
int func_000052E4(AuNode *node, int addr, int unk4, AuNode *next, int size);
int func_000048BC(SceMpegRingbuffer *rb, unsigned char *a, unsigned char *b);

typedef struct BitReader {
	unsigned int bits;
	int pos;
	unsigned char *base;
	unsigned char *p;
	int avail;
	unsigned char *start;
	unsigned char *end;
	int unk1C;
} BitReader;

void func_00003A8C(BitReader *br, int n);

typedef struct PackHeader {
	int unk[6];
} PackHeader;

/* one packet as the parser fills it: the header, then the access unit */
typedef struct MpegPacket {
	PackHeader ph;
	SceMpegAuInfo info;
} MpegPacket;

static __inline__ void BitFill(BitReader *br, int n)
{
	br->bits <<= n;
	br->avail -= n;
	while (br->avail < 25) {
		br->bits |= *br->p++ << (24 - br->avail);
		if (br->p >= br->end)
			br->p = br->start;
		br->avail += 8;
	}
	br->pos += n;
}

int func_000019B0(BitReader *br, PackHeader *ph);
int func_00001F38(BitReader *br, SceMpegAuInfo *info);
int func_000029AC(BitReader *br, SceMpegAuInfo *info);

int func_00004D30(SceMpeg *mp, MpegStream *stream, int type, SceMpegAu *au);
#endif
