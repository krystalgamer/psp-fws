#ifndef ADHOCCTL_H
#define ADHOCCTL_H
#ifndef NULL
#define NULL ((void *)0)
#endif


typedef unsigned int SceUInt;
typedef unsigned long long SceUInt64;
#define toupper func_000048CC
#define tolower func_000048F8
#define __ctype_flags func_00004924
#define __ctype_ptr func_00004938
#ifndef func_00004944
#define memchr func_00004944
#endif
#ifndef func_0000497C
#define memmove func_0000497C
#endif
#ifndef func_00004A90
#define memcmp func_000049F0
#endif
#define bcmp func_00004A90
#define bcopy func_00004AD0
#define bzero func_00004AF4
#define strcmp func_00004FB4
#define index func_00004D28
#ifndef func_00004BCC
#define strrchr func_00004BCC
#endif
#ifndef func_00004C14
#define strncmp func_00004C14
#endif
#ifndef func_00004CAC
#define strncpy func_00004CAC
#endif
#ifndef func_00004D28
#define strchr func_00004D28
#endif
#ifndef func_00004D58
#define strcpy func_00004D58
#endif
#ifndef func_00004D90
#define strlen func_00004D90
#endif




extern const char D_00006360[];
#define _ctype_ D_00006360
#define _U 01
#define _L 02
#define _N 04
#define WLAN_ATTACH(p, ret, i, fail) \
	for (;;) { \
		(i)++; \
		(ret) = sceWlanDevAttach(); \
		if ((ret) == 0 || (ret) == 0x80410D0F) \
			break; \
		if ((ret) < 0 && (ret) != 0x80410D0E) \
			goto fail; \
		if ((i) >= (p)->unk20) { \
			(ret) = 0x80410B05; \
			goto fail; \
		} \
		sceKernelDelayThread(1000000); \
	}
#define WLAN_ATTACH_RET(p, ret, i) \
	for (;;) { \
		(i)++; \
		(ret) = sceWlanDevAttach(); \
		if ((ret) == 0 || (ret) == 0x80410D0F) \
			break; \
		if ((ret) < 0 && (ret) != 0x80410D0E) \
			return (ret); \
		if ((i) >= (p)->unk20) \
			return 0x80410B05; \
		sceKernelDelayThread(1000000); \
	}
#define ERROR_FACILITY(e) (((e) >> 16) & 0xFFF)
#define isalnum(c) ((_ctype_ + 1)[(unsigned char)(c)] & (_U | _L | _N))

void *memchr(const void *s, int c, int n);
void *memmove(void *dst, const void *src, int n);
int memcmp(const void *a, const void *b, int n);
#if FW_VERSION > 152
#define memcpy func_00004A30
#define memset func_00004A64
#endif
int bcmp(const void *a, const void *b, int n);
void bcopy(const void *src, void *dst, int n);
void bzero(void *p, int n);
int strcmp(const char *s1, const char *s2);
int strncmp(const char *s1, const char *s2, int n);
char *strncpy(char *dst, const char *src, int n);
int strlen(const char *s);
char toupper(char c);
char tolower(char c);
char __ctype_flags(int c);
#define ERR_ALREADY_CONNECTED	0x80410B01
#define ERR_INVALID_ARG		0x80410B04
#define ERR_ID_NOT_FOUND	0x80410B06
#define ERR_ALREADY_INITIALIZED	0x80410B07
#define ERR_NOT_INITIALIZED	0x80410B08
#define ERR_DISCONNECTED	0x80410B09
#define ERR_NOT_ENTER_GAMEMODE	0x80410B0C
#define ERR_BUSY		0x80410B10
#define ERR_HANDLER_MAX		0x80410B80





struct SceNetAdhocctlAdhocId {
	int type;
	unsigned char data[9];
	unsigned char padding[3];
};

struct SceNetAdhocctlGroupName {
	unsigned char data[8];
};

struct SceNetAdhocctlNickname {
	char data[128];
};

struct SceNetAdhocctlBSSId {
	unsigned char data[6];
	unsigned char padding[2];
};

struct SceNetAdhocctlScanInfo {
	struct SceNetAdhocctlScanInfo *next;
	int channel;
	struct SceNetAdhocctlGroupName group_name;
	struct SceNetEtherAddr bssid;
	unsigned char padding[2];
#if FW_VERSION >= 150
	int mode;
#endif
};

struct SceNetAdhocctlParameter {
	int channel;
	struct SceNetAdhocctlGroupName group_name;
	struct SceNetAdhocctlNickname nickname;
	struct SceNetEtherAddr bssid;
};

typedef void (*sceNetAdhocctlHandler)(int event, int error_code, void *arg);


struct bss_desc {
	struct SceNetEtherAddr bssid;	
	unsigned char channel;		
	unsigned char ssid_len;		
	union {
		char ssid[32];
		struct {
			char prefix[4];		
			char id[10];		
			char sep[3];		
			struct SceNetAdhocctlGroupName group_name;
			char rest[7];
		} s;
	} u;				
	int unk28;			
	int unk2C;			
	unsigned char unk30[0xE];	
	unsigned short unk3E;		
	unsigned char unk40[0x10];	
};

struct bss_req {
	struct bss_desc desc;
	unsigned char unk50[0x10];
	int unk60;
};

struct scan_entry {
	struct scan_entry *next;
	struct bss_desc desc;
};

struct scan_req {
	int type;			
	unsigned char unk4[6];		
	unsigned char channels[14];	
	unsigned char ssid_len;
	char ssid[32] __attribute__((aligned(4)));
	int unk3C;			
	int unk40;			
	int unk44;			
	int unk48;			
};

struct auth_param {
	int unk0;
	int unk4;
	int unk8;
	int unkC;
	int unk10;
};

struct wlan_conf {
	unsigned char unk0[0x11];
	unsigned char unk11;
	unsigned char unk12[2];
	int unk14;
};

struct gm_bss {
	struct gm_bss *next;		
	struct SceNetEtherAddr bssid;	
	unsigned char channel;		
	unsigned char unkB[0x21];	
	int unk2C;			
	unsigned char unk30[0x1E];	
	unsigned char unk4E;		
	unsigned char unk4F;		
	unsigned char unk50;		
	unsigned char unk51;		
	unsigned char unk52;		
};

struct gm_channel {
	int used;
	int count;
	unsigned int bits;
};


struct gm_param {
	unsigned char unk0[6];
	unsigned char mcastaddr[6];
	unsigned char ssidlen;
	unsigned char channel;
	char ssid[32];
	unsigned short keysize;
	unsigned char enckey[16];
	unsigned short maxpdu;
	unsigned char pwrsave;
	unsigned char mystaid;
	unsigned char max;
	unsigned char ifstype;
	unsigned char ifs0;
	unsigned char ifsslot;
	unsigned char bcastdisable;
	unsigned short aggregation;
	unsigned short unk4C;
	unsigned short beacon;
};

struct adhocctl_ctx {
	SceUID evf;			
	SceUID thid;			
#if !(FW_VERSION >= 150 && FW_VERSION < 201)
	SceUID sema;			/* not in 1.50-1.52 */
#endif
	int state;			
	int channel;			
	int unk14;			
	int unk18;			
	int busy;			
	int unk20;			
#if FW_VERSION > 100 && FW_VERSION < 201
	int unk24;			/* 1.02-1.52 */
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
	int unk28_150;
#endif
	struct SceNetAdhocctlGroupName group_name;	
	struct scan_entry scan[20];	
	struct SceNetAdhocctlScanInfo join_info;	
	struct SceNetAdhocctlAdhocId adhoc_id;	
};
#if FW_VERSION == 100
typedef char chk_adhocctl_ctx[(sizeof(struct adhocctl_ctx) == 0x6E4) ? 1 : -1];
#endif

struct gm_request {
	int num;			
	struct SceNetEtherAddr macs[16];	
	struct gm_param param;		
	int timeout;			
	int flags;			
};

struct gm_info {
	int num;
	struct SceNetEtherAddr macs[16];
};

struct handler {
	int id;
	sceNetAdhocctlHandler func;
	void *arg;
};

extern int D_000062B0;
extern struct gm_request D_00006AD8;
extern struct handler D_00006B94[2];
extern const unsigned char D_00006140[3] __attribute__((aligned(4)));
extern struct gm_channel D_00006BAC[3];
extern char D_00006BD4[0x400];
extern unsigned char D_00006FD4[0xA80];
#if FW_VERSION == 150
extern const unsigned char D_000059F0[3] __attribute__((aligned(4)));
extern struct gm_channel D_000063B0[3];
extern char D_000063D8[0x400];
extern unsigned char D_000067D8[0xA80];
#endif
#if FW_VERSION >= 151 && FW_VERSION < 201
extern const unsigned char D_000059F0[3] __attribute__((aligned(4)));
extern struct gm_channel D_000062F0[3];
extern char D_00006318[0x400];
extern unsigned char D_00006718[0xA80];
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
extern struct handler D_0000638C[2];	/* 1.50: D_00006B94 */
extern struct handler D_000063A4;	/* 1.50: notify_handler (D_00007060) */
#endif
extern struct handler D_00007060;
#if FW_VERSION >= 102 && FW_VERSION < 150
extern struct handler s_sys_handler;	/* the thread allocates %hi registers by symbol-name hash: an address name does not match */
#endif
#if FW_VERSION == 103
extern int D_00007030;
extern char D_00007034[0x400];
#endif
extern const struct gm_param D_00006144[];
extern const char D_000066F0[];	
extern const char D_000066F4[];	
extern const char D_00006704[];	
extern const char D_0000670C[];	
extern const char D_00006284[];	
extern const unsigned char D_00006714[3];
extern int D_00007090;
extern struct gm_channel D_0000706C[3];
extern unsigned char D_00007494[0xA80];


int func_000017A8(SceSize stacksize, int prio, const struct SceNetAdhocctlAdhocId *adhoc_id);
int func_000018F8(void);
int func_000019B8(int *buflen, struct SceNetAdhocctlScanInfo *buf);
int func_00001BE8(const struct SceNetAdhocctlGroupName *group_name);
int func_00001C5C(const struct SceNetAdhocctlGroupName *group_name);
int func_00001CD0(const struct SceNetAdhocctlScanInfo *scan_info);
int func_00002D28(const struct SceNetAdhocctlGroupName *group_name, int num, const struct SceNetEtherAddr *macs, const struct gm_param *param, int timeout, int flags);
int func_00002E3C(const struct SceNetAdhocctlGroupName *group_name, const struct SceNetEtherAddr *host, const struct gm_param *param, int timeout, int flags);
int func_00002F2C(void);
int func_000020A8(void);
int func_000020F0(void);
int func_00002138(sceNetAdhocctlHandler handler, void *arg, int *id);
int func_0000220C(int id);
int _sce_pspnet_adhocctl_get_state(int *state);
int func_0000247C(sceNetAdhocctlHandler handler, void *arg);
int func_00002520(void);
int func_00002590(int event, int error);
int func_00002614(SceSize args, void *argp);


int func_000008C0(struct adhocctl_ctx *p);
int func_00000B40(struct adhocctl_ctx *p);
int func_000013A0(struct adhocctl_ctx *p);
int func_00000E50(struct adhocctl_ctx *p);
int func_00001154(struct adhocctl_ctx *p);
#if FW_VERSION == 102
int func_000014B4(struct adhocctl_ctx *p);
#else
void func_000014B4(struct adhocctl_ctx *p);
#endif
int func_00001520(struct adhocctl_ctx *p, char *ssid, int *channel);
int func_000015E4(struct adhocctl_ctx *p, char *ssid);
int func_00001634(struct adhocctl_ctx *p, char *ssid, int mode, const unsigned char *group_name);


int func_00002C84(struct adhocctl_ctx *p);
int func_00003978(struct adhocctl_ctx *p);


int func_00002F7C(struct adhocctl_ctx *p, struct gm_request *gm);
int func_0000378C(struct adhocctl_ctx *p, struct gm_request *gm);
void func_00004730(struct adhocctl_ctx *p, struct gm_request *gm);
int func_000042E4(int value);
int func_000042A0(struct gm_request *gm, unsigned char *channel, unsigned char *slot);


int func_000047FC(struct gm_request *gm, SceUInt64 start, int id, void *data, int len);
int func_00004BB4(struct gm_request *gm, SceUInt64 start, int id, unsigned char *buf, int len);


int sceNetAdhocPtpListen(const struct SceNetEtherAddr *addr, unsigned short port, int bufsize, unsigned int delay, int count, int backlog, int flag);
int sceNetAdhocPtpOpen(const struct SceNetEtherAddr *saddr, unsigned short sport, const struct SceNetEtherAddr *daddr, unsigned short dport, int bufsize, unsigned int delay, int count, int flag);
int sceNetAdhocPtpConnect(int id, unsigned int timeout, int flag);
int sceNetConfig80211EnterGameMode(const char *ifname, struct gm_param *param, const struct SceNetEtherAddr *host, int *unk);
int sceNetGetLocalEtherAddr(struct SceNetEtherAddr *addr);
int sceNetAdhocAuth_lib_6CE209A3(void);
int sceWlanDrv_lib_56F467CA(unsigned short *param);
int sceWlanDrv_lib_2D0FAE4E(unsigned short *param);
int sceNetAdhocPtpAccept(int id, struct SceNetEtherAddr *mac, unsigned short *port, unsigned int timeout, int flag);
int sceNetAdhocPtpSend(int id, const void *data, int *len, unsigned int timeout, int flag);
int sceNetAdhocPtpFlush(int id, unsigned int timeout, int flag);
int sceNetAdhocPtpClose(int id, int flag);
int sceNetConfig80211GetConf(const char *ifname, struct wlan_conf *conf);
int sceNetConfig80211SetConf(const char *ifname, struct wlan_conf *conf);
int sceWlanDrv_lib_5BAA1FE5(int);
int sceNetAdhocPtpRecv(int id, void *buf, int *len, unsigned int timeout, int flag);
int sceWlanGetSwitchState(void);
int sceWlanDevAttach(void);
int sceWlanDevDetach(void);
int sceNetConfigUpInterface(const char *ifname);
int sceNetConfig80211ScanRequest(const char *ifname, struct scan_req *req, int *size, struct scan_entry *buf, int *unk);
int sceNetConfig80211ScanCreateRequest(const char *ifname, const char *ssid, int ssid_len, int channel);
int sceNetConfig80211CreateRequest(const char *ifname, struct bss_req *req, int *unk);
int sceNetConfig80211JoinRequest(const char *ifname, struct bss_req *req, int *unk);
int sceNetConfig80211LeaveRequest(const char *ifname, int *unk);
int sceNetAdhocAuth_lib_89F2A732(const char *ifname, int a1, int a2, struct auth_param *param, int a4, const char *nickname);
int sceNetAdhocAuth_lib_2E6AA271(void);
int sceNetConfigGetIfEvent(const char *ifname, int *event, int *data);
int sceNetAdhocAuthInit(void);
int sceNetAdhocAuthTerm(void);
int sceNetAdhocAuth_lib_BD144DA6(int *buflen, void *buf);
int sceNetAdhocAuth_lib_1F9A90B8(const struct SceNetAdhocctlNickname *nickname, int *buflen, void *buf);
int sceNetAdhocAuth_lib_76F26AB0(const struct SceNetEtherAddr *addr, struct SceNetAdhocctlNickname *nickname);
SceUID sceKernelCreateThread(const char *name, void *entry, int prio, int stack, SceUInt attr, void *opt);
int sceKernelDeleteThread(SceUID thid);
int sceKernelStartThread(SceUID thid, SceSize arglen, void *argp);
int sceKernelTerminateThread(SceUID thid);
int sceKernelDelayThread(SceUInt delay);
SceUID sceKernelCreateSema(const char *name, SceUInt attr, int init, int max, void *opt);
int sceKernelSignalSema(SceUID semaid, int signal);
SceUID sceKernelCreateEventFlag(const char *name, int attr, int bits, void *opt);
int sceKernelDeleteEventFlag(int evid);
int sceKernelSetEventFlag(SceUID evid, unsigned int bits);
int sceKernelClearEventFlag(SceUID evid, unsigned int bits);
int sceKernelPollEventFlag(int evid, unsigned int bits, unsigned int wait, unsigned int *outBits);
int sceKernelWaitEventFlag(int evid, unsigned int bits, unsigned int wait, unsigned int *outBits, SceUInt *timeout);
SceUInt64 sceKernelGetSystemTimeWide(void);
int sceNetConfig80211GetBssDesc(const char *ifname, struct bss_desc *desc);
int sceUtilityGetSystemParamString(int id, char *str, int len);
int sceUtilityGetSystemParamInt(int id, int *value);


extern struct handler D_00007060;

#if !(FW_VERSION >= 150 && FW_VERSION < 201)
static inline void notify(int event, int error)
{
	struct adhocctl_ctx *p = &D_000063F4;
	int i;

	sceKernelWaitSema(p->sema, 1, NULL);
	for (i = 0; i < 2; i++) {
		if (D_00006B94[i].func != NULL)
			D_00006B94[i].func(event, error, D_00006B94[i].arg);
	}
#if FW_VERSION >= 102 && FW_VERSION < 150
	if (s_sys_handler.func != NULL)
		s_sys_handler.func(event, error, s_sys_handler.arg);
#else
	if (D_00007060.func != NULL)
		D_00007060.func(event, error, D_00007060.arg);
#endif
	sceKernelSignalSema(p->sema, 1);
}
#endif

static inline int find_bss(struct adhocctl_ctx *p, const struct SceNetEtherAddr *bssid)
{
	int i;

	if (p == NULL || bssid == NULL)
		return 0x80410B0A;
	for (i = 0; i < 20; i++) {
		if (memcmp(&p->scan[i].desc.bssid, bssid, sizeof(*bssid)) == 0)
			return i;
	}
	return 0x80410B0A;
}

static inline int get_timeout(struct gm_request *gm, SceUInt64 start, unsigned int *tmo)
{
	SceUInt64 now;

	if (gm->timeout == 0) {
		*tmo = 0;
		return 0;
	}
	now = sceKernelGetSystemTimeWide();
	if (now - start < (unsigned int)gm->timeout) {
		*tmo = gm->timeout - (now - start);
		return 0;
	}
	return 0x80410B05;
}

static inline unsigned short ntohs16(unsigned short x)
{
	return __builtin_allegrex_wsbh(x);
}

static inline unsigned int ntohl32(unsigned int x)
{
	return __builtin_allegrex_wsbw(x);
}
#endif
