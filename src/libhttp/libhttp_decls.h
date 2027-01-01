#ifndef LIBHTTP_DECLS_H
#define LIBHTTP_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct SceHttpHdrNode {
    s32 unk0;
    s32 unk4;
    void *next;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} SceHttpHdrNode;

typedef struct SceHttpParent {
    u8 pad0[0x24];
    s32 count;
} SceHttpParent;

typedef struct SceHttpConnObj {
    s32 unk0;
    s32 state;
    u8 pad8[0x1C];
    void *data;
    SceHttpParent *parent;
    s32 sockOrFlag;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 ssl;
    s32 bio;
    s32 ssl_v2;
    s32 bio_v2;
    u8 pad50[0x14];
    s32 unk64;
} SceHttpConnObj;

typedef struct SceHttpReqSub {
    u8 pad0[0x34];
    u8 *unk34;
} SceHttpReqSub;

typedef struct SceHttpReqObj {
    u8 pad0[0x3C];
    u32 unk3C;
    u8 pad40[0x38];
    u8 *unk78;
    u8 pad7C[8];
    u8 *unk84;
    u8 pad88[0x54];
    s32 unkDC;
    u8 padE0[0xA8];
    SceHttpReqSub *sub;
    SceHttpReqSub *sub2;
} SceHttpReqObj;

typedef struct SceHttpGlobal {
    s32 inited;
    s32 unk4;
    u32 maxMem;
    u32 curMem;
    struct SceHttpCacheEntry *head;
} SceHttpGlobal;

/* devkit 0.6.0 DWARF (tools/dwarf_types.py) */
struct SceNetInetFdSet;
struct SceNetInetInAddr;
struct SceNetInetSockaddr;
struct SceNetInetSockaddrIn;
struct SceNetInetTimeval;
struct SceUriElement;
struct _SceHttpAuth;
struct _SceHttpAuthList;
struct _SceHttpBasicResponseHeader;
struct _SceHttpConnection;
struct _SceHttpFreeList;
struct _SceHttpRecvBuf;
struct _SceHttpReqHeaderList;
struct _SceHttpRequest;
struct _SceHttpTemplate;
union SceNetApctlInfo;

typedef struct _SceHttpTemplate _SceHttpTemplate;

typedef int SceBool;

typedef enum {
    _SCE_HTTP_NO_PROXY = 0,
    _SCE_HTTP_USE_PROXY = 1,
} /* size 0x4 */ _SceHttpProxyStatus;

typedef struct _SceHttpReqHeaderList _SceHttpReqHeaderList;

struct _SceHttpReqHeaderList {
    unsigned char *field_name;
    unsigned char *field_value;
    struct _SceHttpReqHeaderList *next;
} /* size 0xC */;

typedef int (*sceHttpStatusCB)(int, int);

typedef int (*sceHttpSelectionCB)(int, int);

typedef int (*sceHttpPasswordCB)(int, const char *, char **, char **);

struct _SceHttpFreeList {
    void *free_target;
    struct _SceHttpFreeList *next;
} /* size 0x8 */;

typedef enum {
    SCE_HTTP_PROXY_AUTO = 0,
    SCE_HTTP_PROXY_MANUAL = 1,
} /* size 0x4 */ SceHttpProxyMode;

typedef struct _SceHttpConnection _SceHttpConnection;

typedef enum {
    _CONNECTION_TERM = 0,
    _CONNECTION_CONNECTING = 1,
    _CONNECTION_RESOLVING = 2,
    _CONNECTION_ALIVE = 3,
    _CONNECTION_IN_USE = 4,
    _CONNECTION_TERMINATING = 5,
} /* size 0x4 */ _SceHttpConnectionStatus;

typedef struct _SceHttpAuthList _SceHttpAuthList;

typedef struct _SceHttpAuth _SceHttpAuth;

struct _SceHttpAuth {
    int type;
    const char *realm;
    const char **domains;
    const char *uri;
    const char *nonce;
    const char *opaque;
    int stale;
    int algorithm;
    int qop;
    int proxy;
} /* size 0x28 */;

typedef struct _SceHttpFreeList _SceHttpFreeList;

typedef unsigned char SceUChar8;

typedef short unsigned int SceUShort16;

typedef unsigned int SceUInt32;

typedef char SceChar8;

struct _SceHttpRecvBuf {
    void *byte_array;
    SceSize size;
    SceSize current;
    SceSize data_tail;
    int exhaust;
} /* size 0x14 */;

typedef struct _SceHttpRequest _SceHttpRequest;

typedef enum {
    _BEFORE_SEND_REQUEST = 0,
    _AFTER_SEND_HEADER = 1,
    _AFTER_SEND_REQUEST = 2,
    _BEFORE_RECV_HEADER = 3,
    _AFTER_RECV_HEADER = 4,
    _AFTER_RECV_BODY = 5,
    _CONNECTION_SHUTDOWN = 6,
} /* size 0x4 */ _SceHttpRequestStatus;

typedef long long unsigned int SceUInt64;

typedef struct _SceHttpBasicResponseHeader _SceHttpBasicResponseHeader;

typedef long long unsigned int SceULong64;

typedef enum {
    _SCE_HTTP_REDIRECT = 100,
} /* size 0x4 */ _SceHttpCreateConnectionOption;

typedef struct _SceHttpRecvBuf _SceHttpRecvBuf;

typedef struct SceUriElement SceUriElement;

typedef enum {
    SCE_HTTP_HEADER_OVERWRITE = 0,
    SCE_HTTP_HEADER_ADD = 1,
} /* size 0x4 */ SceHttpAddHeaderMode;

typedef enum {
    _SCE_HTTP_CR_RECV = 100,
    _SCE_HTTP_CRLF_RECV = 101,
    _SCE_HTTP_CRLFCR_RECV = 102,
    _SCE_HTTP_CRLFCRLF_RECV = 103,
} /* size 0x4 */ _SceHttpHeaderRecvStatus;

typedef unsigned int SceNetInetSocklen_t;

typedef struct SceNetInetFdSet SceNetInetFdSet;

typedef unsigned int SceNetInetFdMask;

struct SceNetInetTimeval {
    unsigned int tv_sec;
    unsigned int tv_usec;
} /* size 0x8 */;

typedef unsigned int size_t;

typedef void *(*SceHttpMallocFunction)(SceSize);

typedef void (*SceHttpFreeFunction)(void *);

typedef void *(*SceHttpReallocFunction)(void *, SceSize);

typedef int SceInt32;

struct _SceHttpTemplate {
    int template_id;
    int reference_counter;
    SceBool use_netcnf;
    _SceHttpProxyStatus proxy_status;
    unsigned char *proxy_host;
    short unsigned int proxy_port;
    int http_ver;
    unsigned int resolver_timeo;
    unsigned int connect_timeo;
    unsigned int receive_timeo;
    unsigned int send_timeo;
    unsigned int res_header_max;
    unsigned int redirect_max;
    short unsigned int keep_alive;
    short unsigned int redirect;
    short unsigned int cache;
    short unsigned int cookie;
    int resolver_retry;
    _SceHttpReqHeaderList *header_list;
    SceBool header_use;
    sceHttpStatusCB *status_cb;
    sceHttpSelectionCB *select_cb;
    sceHttpPasswordCB *password_cb;
    struct _SceHttpFreeList free_list;
    struct _SceHttpTemplate *next;
    struct _SceHttpTemplate *pre;
} /* size 0x64 */;

struct _SceHttpAuthList {
    _SceHttpAuth auth;
    _SceHttpAuth next;
} /* size 0x50 */;

struct SceNetInetInAddr {
    SceUInt32 s_addr;
} /* size 0x4 */;

struct _SceHttpBasicResponseHeader {
    int http_major_ver;
    int http_minor_ver;
    int response_code;
    const unsigned char *reason_phrase;
    unsigned int reason_len;
    const unsigned char *etags;
    unsigned int etags_len;
    const unsigned char *server;
    unsigned int server_len;
    const unsigned char *date;
    unsigned int date_len;
    const unsigned char *last_modified;
    unsigned int modified_len;
    const unsigned char *location;
    unsigned int location_len;
    const unsigned char *authorization;
    unsigned int authorization_len;
    const unsigned char *connection;
    unsigned int connection_len;
    SceULong64 content_length;
    SceBool no_content_length;
} /* size 0x60 */;

union SceNetApctlInfo {
    SceChar8 apcnf_name[64];
    SceUChar8 bssid[6];
    SceUChar8 ssid[32];
    SceSize ssidlen;
    SceUInt32 auth_proto;
    SceUChar8 rssi;
    SceUChar8 channel;
    SceUChar8 pwrsave;
    SceChar8 ip_address[16];
    SceChar8 netmask[16];
    SceChar8 default_route[16];
    SceChar8 primary_dns[16];
    SceChar8 secondary_dns[16];
    SceUInt32 http_proxy_flag;
    SceChar8 http_proxy_server[128];
    SceUShort16 http_proxy_port;
} /* size 0x80 */;

struct SceUriElement {
    unsigned char *scheme;
    unsigned char *hostname;
    short unsigned int port;
    unsigned char *path;
    unsigned char *query;
    unsigned char *username;
    unsigned char *password;
    unsigned char *fragment;
    SceBool opaque;
} /* size 0x24 */;

struct SceNetInetSockaddr {
    SceUChar8 sa_len;
    SceUChar8 sa_family;
    SceChar8 sa_data[14];
} /* size 0x10 */;

struct SceNetInetFdSet {
    SceNetInetFdMask fds_bits[8];
} /* size 0x20 */;

struct SceNetInetSockaddrIn {
    SceUChar8 sin_len;
    SceUChar8 sin_family;
    SceUShort16 sin_port;
    struct SceNetInetInAddr sin_addr;
    SceChar8 sin_zero[8];
} /* size 0x10 */;

struct _SceHttpRequest {
    _SceHttpRequestStatus status;
    int request_id;
    int method;
    int reference_counter;
    int pipeline_next;
    int pipeline_pre;
    int pipeline_skip_num;
    SceBool pipeline_end;
    int network_errno;
    short unsigned int need_auth;
    short unsigned int aborted;
    unsigned char *auth_string;
    short unsigned int need_cookie;
    unsigned char *cookie_string;
    unsigned char *path;
    unsigned char *query;
    unsigned char *fragment;
    unsigned char *res_header_buf;
    unsigned char *redirect_buf;
    unsigned int res_header_max;
    unsigned int res_header_size;
    unsigned char *header_clone_buf;
    unsigned int redirect_counter;
    unsigned int redirect_max;
    const unsigned char *post_buf;
    SceSize post_buf_size;
    SceUInt64 request_length;
    SceUInt64 total_body_recv;
    _SceHttpBasicResponseHeader response;
    _SceHttpConnection *connection;
    _SceHttpTemplate tmpl;
    sceHttpStatusCB *status_cb;
    sceHttpSelectionCB *select_cb;
    sceHttpPasswordCB *password_cb;
    _SceHttpFreeList free_list;
    _SceHttpConnection *redirect_con;
    struct _SceHttpRequest *next;
    struct _SceHttpRequest *pre;
} /* size 0x160 */;

struct _SceHttpConnection {
    int connection_id;
    int protocol;
    int reference_counter;
    int pipeline_counter;
    int pipeline_current_id;
    int pipeline_tail_id;
    int posting_id;
    unsigned char *hostname;
    unsigned char *url_parse_buf;
    unsigned char *userid;
    unsigned char *password;
    short unsigned int port;
    short unsigned int aborted;
    int resolver_id;
    int resolved;
    int network_errno;
    _SceHttpConnectionStatus status;
    _SceHttpAuthList auth_list;
    _SceHttpFreeList free_list;
    _SceHttpTemplate tmpl;
    int sock_id;
    struct SceNetInetSockaddrIn sin;
    struct _SceHttpRecvBuf recv_buf;
    struct _SceHttpConnection *redirect_list;
    struct _SceHttpConnection *next;
    struct _SceHttpConnection *pre;
} /* size 0x130 */;

typedef struct {
    u32 h[4];
    u32 pad;
    u16 usRemains;
    u16 usComputed;
    u64 ullTotalLen;
    u8 buf[64];
} SceKernelUtilsMd5Context;

/* sceUriParse output as used by 1.00 libhttp (layout from sceHttpCreateRequestWithURL) */
typedef struct {
    s32 opaque;
    char *scheme;
    char *username; /* 0x08 */
    char *password; /* 0x0C */
    char *hostname; /* 0x10 */
    char *path;     /* 0x14 */
    char *query;    /* 0x18 */
    char *fragment; /* 0x1C */
    u16 port;                /* 0x20 */
    u8 reserved[0x2C - 0x22];
} SceUriElement100;

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
#define func_0000BB58 memcmp
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
#define func_0000BB98 memcpy
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
#define func_0000BBCC memset
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
#define func_0000C0AC strchr
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
#define func_0000BC98 strcmp
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
#define func_0000C0DC strcpy
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
#define func_0000BE38 strlen
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
#define func_0000C030 strncpy
#endif

/* asks for the user name and password of a realm (arguments as passed by the 401 handling, func_000032B0) */
typedef int (*SceHttpPasswordFunction)(int request_id, int auth_type, const char *realm, char *username, char *password, int need_entity, void **entity_body, SceSize *entity_size, int *save);

/* 1.00-1.03 template (sceHttpCreateTemplate); offsets from the 1.00 asm.
 * Embedded in SceHttpConn (+0xA4) and SceHttpReq (+0x84/+0x88). */
typedef struct SceHttpTmpl {
    s32 id;                 /* 0x00 template_id (ids 0x00xxxxxx) */
    s32 http_ver;           /* 0x04 */
    s32 reference_counter;  /* 0x08 */
    s32 resolver_retry;     /* 0x0C (10) */
    s32 proxy_status;       /* 0x10 */
    u32 resolver_timeo;     /* 0x14 */
    u32 connect_timeo;      /* 0x18 */
    u32 receive_timeo;      /* 0x1C */
    u32 send_timeo;         /* 0x20 */
    u32 unk24;              /* 0x24 (1500) */
    u32 unk28;              /* 0x28 (6) */
    u32 unk2C;              /* 0x2C (6) */
    char *proxy_host;       /* 0x30 */
    char *username;         /* 0x34 */
    char *password;         /* 0x38 */
    s32 keep_alive;         /* 0x3C */
    s32 redirect;           /* 0x40 */
    s32 cache;              /* 0x44 */
    s32 cookie;             /* 0x48 */
    s32 auth;               /* 0x4C */
    s32 header_lock;        /* 0x50 header list busy */
    s32 use_netcnf;         /* 0x54 sceHttpCreateTemplate netcnf; 1 = SCE_HTTP_PROXY_AUTO */
    void *unk58;            /* 0x58 */
    void *unk5C;            /* 0x5C */
    SceHttpPasswordFunction password_cb; /* 0x60 sceHttpSetAuthInfoCB */
    _SceHttpReqHeaderList *header_list; /* 0x64 */
    void *unk68;            /* 0x68 */
    void *unk6C;            /* 0x6C */
    struct SceHttpTmpl *next; /* 0x70 */
    struct SceHttpTmpl *pre;  /* 0x74 */
    u16 proxy_port;         /* 0x78 */
    u8 unk7A[0x84 - 0x7A];
} SceHttpTmpl;
typedef char chk_SceHttpTmpl[(sizeof(SceHttpTmpl) == 0x84) ? 1 : -1];

/* 1.00-1.03 connection (ids 0x01xxxxxx) */
typedef struct SceHttpConn {
    s32 id;                 /* 0x00 */
    s32 protocol;           /* 0x04 */
    s32 reference_counter;  /* 0x08 */
    s32 pipeline_counter;   /* 0x0C */
    s32 pipeline_current_id; /* 0x10 */
    s32 unk14;              /* 0x14 */
    s32 sending_id;         /* 0x18 request whose body is being sent */
    s32 resolver_id;        /* 0x1C */
    s32 network_errno;      /* 0x20 */
#if FW_VERSION >= 150
    s32 ssl_error;          /* 1.50: 0x24 (sceHttpsGetSslError) */
    s32 ssl_detail;         /* 1.50: 0x28; sock_id moves to 0x2C */
#endif
    s32 sock_id;            /* 0x24 */
#if FW_VERSION < 103
    s32 unk28;
#endif
    s32 status;             /* 0x2C (1.03: 0x28) */
    char *hostname;         /* 0x30 (1.03: 0x2C) */
    s32 unk34;
    s32 resolved;           /* 0x38 (1.00; 1.50: 0x3C) cleared by sceHttpSetProxy */
#if FW_VERSION == 103
    u8 unk38[4];
    s32 will_close;         /* 1.03: 0x3C no "Connection" header, or "close" */
    void *ssl;              /* 0x40 */
    void *ssl_ctx;          /* 0x44 */
    u8 unk48[0xA4 - 0x48];
#elif FW_VERSION >= 150
    s32 unk40;
    s32 will_close;         /* 1.50: 0x44 */
    void *ssl;              /* 1.50: 0x48 */
    void *ssl_ctx;          /* 1.50: 0x4C */
    u8 unk50[0xAC - 0x50];
#else
    u8 unk3C[4];
    void *ssl;              /* 0x40 */
    void *ssl_ctx;          /* 0x44 */
    u8 unk48[0xA4 - 0x48];
#endif
    SceHttpTmpl tmpl;       /* 0xA4 (1.50: 0xAC) */
    struct SceNetInetSockaddrIn sin; /* 0x128 */
    struct _SceHttpRecvBuf recv_buf; /* 0x138 (devkit layout) */
    struct SceHttpConn *redirect_list; /* 0x14C */
    struct SceHttpConn *next; /* 0x150 */
    struct SceHttpConn *pre;  /* 0x154 */
    u16 port;               /* 0x158 (1.50: 0x160) */
#if FW_VERSION >= 150
    u8 unk162[2];
#else
    u8 unk15A[0x164 - 0x15A];
#endif
} SceHttpConn;
typedef char chk_SceHttpConn[(sizeof(SceHttpConn) == 0x164) ? 1 : -1];

/* 0x40-byte entry keyed by the MD5 of a string (func_00003E34); purpose unknown */
typedef struct SceHttpMd5Entry {
    s32 reference_counter;  /* 0x00 */
    s32 unk04;              /* 0x04 */
    u8 unk08[0x10 - 0x08];
    u8 digest[16];          /* 0x10 sceKernelUtilsMd5Digest(key) */
    char *key;              /* 0x20 */
    char *value;            /* 0x24 */
    struct SceHttpCacheEntry *cache; /* 0x28 */
    s32 status;             /* 0x2C */
    void *unk30;            /* 0x30 freed */
    struct SceHttpMd5Entry *next; /* 0x34 */
    u8 unk38[0x40 - 0x38];
} SceHttpMd5Entry;
typedef char chk_SceHttpMd5Entry[(sizeof(SceHttpMd5Entry) == 0x40) ? 1 : -1];

/* 1.00-1.03 request (ids 0x02xxxxxx); 1.02/1.03 grew by 0x18 */
/* HTTP_REQ_V(1.00, 1.02, 1.03) */
#if FW_VERSION < 102
#define HTTP_REQ_V(a, b, c) (a)
#elif FW_VERSION == 102
#define HTTP_REQ_V(a, b, c) (b)
#else
#define HTTP_REQ_V(a, b, c) (c)
#endif
/* parsed response header, filled by RecvResponseHeader (0x58 bytes in 1.00, 0x68 later); strings point into res_header_buf */
typedef struct {
    SceULong64 content_length; /* 0x00 */
    s32 has_content_length; /* 0x08 */
#if FW_VERSION >= 102
    s32 chunked;
#endif
#if FW_VERSION >= 103
    s32 unk10;
#endif
    s32 http_major_ver;     /* 0x0C */
    s32 http_minor_ver;     /* 0x10 */
    s32 response_code;      /* 0x14 (1.02: 0x18, 1.03: 0x1C) */
    const unsigned char *reason_phrase; /* 0x18 */
    SceSize reason_len;     /* 0x1C */
    const unsigned char *etags; /* 0x20 */
    SceSize etags_len;      /* 0x24 */
    const unsigned char *server; /* 0x28 */
    SceSize server_len;     /* 0x2C */
    const unsigned char *date; /* 0x30 */
    SceSize date_len;       /* 0x34 */
    const unsigned char *last_modified; /* 0x38 */
    SceSize modified_len;   /* 0x3C */
    const unsigned char *location; /* 0x40 */
    SceSize location_len;   /* 0x44 */
    const unsigned char *authorization; /* 0x48 */
    SceSize authorization_len; /* 0x4C */
    const unsigned char *connection; /* 0x50 */
    SceSize connection_len; /* 0x54 */
#if FW_VERSION == 102
    u8 unk5C[0x68 - 0x5C];
#elif FW_VERSION >= 103
    u8 unk60[0x68 - 0x60];
#endif
} SceHttpResHeader;
typedef char chk_SceHttpResHeader[(sizeof(SceHttpResHeader) == HTTP_REQ_V(0x58, 0x68, 0x68)) ? 1 : -1];

typedef struct SceHttpReq {
    SceUInt64 body_remaining; /* 0x00 request body bytes not sent yet */
    SceUInt64 total_body_recv; /* 0x08 */
    s32 id;                 /* 0x10 */
    s32 unk14;              /* 0x14 (2: skip body drain) */
    s32 reference_counter;  /* 0x18 */
    s32 network_errno;      /* 0x1C */
    s32 pipeline_next;      /* 0x20 */
    s32 unk24;              /* 0x24 */
    s32 unk28;
#if FW_VERSION >= 150
    s32 ssl_error;          /* 1.50: 0x2C (sceHttpsGetSslError) */
    s32 ssl_detail;         /* 1.50: 0x30; status moves to 0x34 */
#endif
    _SceHttpRequestStatus status; /* 0x2C */
    u8 unk30[0x34 - 0x30];
    u32 res_header_size;    /* 0x34 */
    u32 redirect_count;     /* 0x38 */
    u32 auth_count;         /* 0x3C */
    SceSize send_size;      /* 0x40 */
    s32 unk44;              /* 0x44 */
    s32 unk48;              /* 0x48 */
    s32 unk4C;              /* 0x4C (1.02+: 1.00's unk48) */
#if FW_VERSION < 102
    s32 auth_header_use;    /* 0x50 */
#else
    s32 cookie_header_use;  /* 0x50 (1.00: 0x4C) */
    s32 auth_header_use;    /* 0x54 */
#endif
    u8 unk58[4];
    s32 from_cache;         /* 0x58 (1.02/1.03: 0x5C) */
#if FW_VERSION >= 103
    s32 unk5C;              /* 1.03: 0x60 */
#endif
    char *cache_key;        /* 0x5C (1.02: 0x60, 1.03: 0x64) */
    char *auth_header;      /* 0x60 (1.02: 0x64, 1.03: 0x68) */
    char *cookie_header;    /* 0x64 */
    char *path;             /* 0x68 (1.02: 0x6C, 1.03: 0x70) */
    char *query;            /* 0x6C */
    char *fragment;         /* 0x70 */
    unsigned char *res_header_buf; /* 0x74 (1.02: 0x78, 1.03: 0x7C) */
    u8 unk78[HTTP_REQ_V(0x7C, 0x80, 0x84) - HTTP_REQ_V(0x78, 0x7C, 0x80)];
    unsigned char *header_clone_buf; /* 0x7C (1.02: 0x80, 1.03: 0x84) */
    void *send_data;        /* 0x80 (1.02: 0x84, 1.03: 0x88) */
    SceHttpTmpl tmpl;       /* 0x84 (1.02: 0x88, 1.03: 0x8C) */
    u8 unk108[HTTP_REQ_V(0x110, 0x118, 0x118) - HTTP_REQ_V(0x108, 0x10C, 0x110)];
    SceHttpResHeader res;   /* 0x110 (1.02/1.03: 0x118) */
    SceHttpConn *connection; /* 0x168 (1.02/1.03: 0x180) */
    SceHttpConn *redirect_con; /* 0x16C (1.02/1.03: 0x184) */
    struct SceHttpCacheEntry *cache_entry; /* 0x170 (1.02/1.03: 0x188) */
    struct SceHttpMd5Entry *cache_md5; /* 0x174 (1.02/1.03: 0x18C) */
    struct SceHttpReq *next; /* 0x178 (1.02: 0x190) */
    struct SceHttpReq *pre;  /* 0x17C (1.02: 0x194) */
    u8 unk180[HTTP_REQ_V(0x188, 0x1A0, 0x1A0) - HTTP_REQ_V(0x180, 0x198, 0x198)];
} SceHttpReq;
#if FW_VERSION < 150
typedef char chk_SceHttpReq[(sizeof(SceHttpReq) == HTTP_REQ_V(0x188, 0x1A0, 0x1A0)) ? 1 : -1];
#endif

typedef void *(*SceHttpMallocFunction100)(SceSize size);
typedef void (*SceHttpFreeFunction100)(void *ptr);
typedef void *(*SceHttpReallocFunction100)(void *ptr, SceSize size);
/* sceHttpSetMallocFunction (0xDCC0 in 1.00) */
typedef struct {
    SceHttpMallocFunction100 malloc_func;
    SceHttpFreeFunction100 free_func;
    SceHttpReallocFunction100 realloc_func;
} SceHttpMallocFuncs;
typedef struct SceHttpCacheEntry {
    u64 tick;               /* 0x00 sceRtcGetCurrentTick */
    u32 size08;             /* 0x08 body size */
    u32 size0C;             /* 0x0C header size */
    u32 size10;             /* 0x10 */
    s32 unk14;
    void *buf18;            /* 0x18 header copy */
    void *buf1C;            /* 0x1C body */
    void *buf20;            /* 0x20 */
    s32 reference_counter;  /* 0x24 */
    s32 status;             /* 0x28 */
    struct SceHttpCacheEntry *next; /* 0x2C */
    struct SceHttpCacheEntry *prev; /* 0x30 */
    u8 unk34[0x40 - 0x34];
} SceHttpCacheEntry;
typedef char chk_SceHttpCacheEntry[(sizeof(SceHttpCacheEntry) == 0x40) ? 1 : -1];
/* library state (0xDCCC in 1.00) */
typedef struct {
    s32 inited;             /* 0x00 sceHttpInit */
    SceUID vpl;             /* 0x04 libhttp_pool */
    s32 cache_inited;       /* 0x08 sceHttpInitCache */
    s32 unk0C;
    u32 cache_size;         /* 0x10 */
    s32 cache_used;         /* 0x14 */
    struct SceHttpCacheEntry *cache_list; /* 0x18 */
    struct SceHttpMd5Entry *md5_table[16]; /* 0x1C, bucket = digest[0] >> 4 */
} SceHttpGlobals;

/* cookie jar (0xE0A0 in 1.00): one entry per domain, each with its list of cookies */
typedef struct SceHttpCookieEntry {
    char *name;         /* 0x00 */
    char *value;        /* 0x04 */
    char *domain;       /* 0x08 */
    char *path;         /* 0x0C */
    char *comment;      /* 0x10 */
    char *comment_url;  /* 0x14 */
    char *port;         /* 0x18 */
    s32 secure;         /* 0x1C "secure" attribute given */
    s32 unk20;          /* 0x20 */
    s32 discard;        /* 0x24 */
    u64 expires;        /* 0x28 */
    s32 version;        /* 0x30 "Version" attribute */
    u8 unk34[0x44 - 0x34];
    SceSize size;       /* 0x44 1.50: text length of all attributes */
    struct SceHttpCookieEntry *next; /* 0x48 */
    u8 unk4C[0x58 - 0x4C];
} SceHttpCookieEntry;
typedef struct SceHttpCookieDomain {
    struct SceHttpCookieDomain *next; /* 0x00 */
    struct SceHttpCookieDomain *prev; /* 0x04 */
    SceHttpCookieEntry *cookies; /* 0x08 */
    char *domain;           /* 0x0C */
} SceHttpCookieDomain;

/* WWW-Authenticate parse result (func_0000786C/func_00007918/func_000083B0, 0x3C bytes) */
typedef struct {
    s32 type;               /* 0x00 0=Basic, 1=Digest */
    s32 proxy;              /* 0x04 1 = from Proxy-WWW-Authenticate */
    const char *realm;      /* 0x08 */
    SceSize realmLen;       /* 0x0C */
    const char *qop;        /* 0x10 */
    SceSize qopLen;         /* 0x14 */
    const char *nonce;      /* 0x18 */
    SceSize nonceLen;       /* 0x1C */
    const char *opaque;     /* 0x20 */
    SceSize opaqueLen;      /* 0x24 */
    const char *algorithm;  /* 0x28 */
    SceSize algorithmLen;   /* 0x2C */
    const char *domain;     /* 0x30 */
    SceSize domainLen;      /* 0x34 */
    s32 stale;              /* 0x38 */
} SceHttpAuth100;

struct Unk_func_00005CD0_var_a0 {
    u8 pad0[0x7C];
    void *unk7C;
};

struct Unk_func_00005CD0_var_s1 {
    s32 unk0;
    void *unk4;
};

struct Unk_func_00011B3C_0 {
    u8 pad0[0x28];
    s32 unk28;
    s32 unk2C;
};

struct Unk_func_00011B3C_1 {
    u8 pad0[0x34];
    s32 unk34;
    s32 unk38;
};

/* sceHttpsEnableOption / sceHttpsDisableOption */
typedef struct {
    s32 server_verify;      /* 0x00 option 0x01 */
    s32 client_verify;      /* 0x04 option 0x02 */
    s32 check_name;         /* 0x08 option 0x04: host name against the certificate subject */
    s32 check_not_after;    /* 0x0C option 0x08 */
    s32 check_not_before;   /* 0x10 option 0x10 */
#if FW_VERSION >= 150
    s32 check_root;         /* 0x14 option 0x20: a chain without a known root is an error */
#endif
} SceHttpsOptions;
#if FW_VERSION < 150
extern SceHttpsOptions D_0000DC20;
#else
extern s32 D_0000DC20;
extern s32 D_0000DC24;
extern s32 D_0000DC28;
extern s32 D_0000DC2C;
extern s32 D_0000DC30;
#endif
extern char D_0000DC34[];
extern u8 D_0000DC35[];
extern SceHttpMallocFuncs D_0000DCC0;
typedef struct __attribute__((packed)) {
    u32 w;
    u8 b;
} SceHttpStr5;
typedef struct __attribute__((packed)) {
    u32 w;
    u16 h;
} SceHttpStr6;
typedef struct SceHttpsData {
    char *ptr;
    SceSize size;
} SceHttpsData;

extern const char D_0000DAEC[];
void *BIO_new_mem(void);
int BIO_printf(void *bio, const char *fmt, ...);
void BIO_free(void *bio);
void *PEM_ASN1_read_bio(void *d2i, const char *name, void *bio, void **x, void *cb);
extern void d2i_PrivateKey(void);

extern const SceHttpStr5 D_0000D754 __attribute__((aligned(4)));
extern const SceHttpStr6 D_0000D75C __attribute__((aligned(4)));
extern SceHttpGlobals D_0000DCCC;
extern s32 D_0000DD28;
extern SceHttpTmpl D_0000DD2C;
extern SceHttpConn D_0000DDB0;
extern SceHttpReq D_0000DF18;
extern SceHttpCookieDomain *D_0000E0A0;
extern s32 D_0000E0A4; /* sceHttpsInit done */
extern s32 D_0000E0A8; /* number of root certs */
extern void **D_0000E0AC; /* root cert array (SSLCERT) */
extern void *D_0000E0B0; /* client cert (SSLCERT) */
extern void *D_0000E0B4; /* client private key (EVP_PKEY) */
extern SceHttpReq D_0000E7D8;
#if FW_VERSION >= 150
extern SceHttpsOptions D_0000F0F0;
#endif
extern s32 D_0000F194;
extern s32 D_0000F198;
extern void **D_0000F19C;
#if FW_VERSION >= 150 && FW_VERSION < 201
extern SceHttpMallocFuncs D_0000F1A8; /* 1.50: D_0000DCC0 */
#endif
extern s32 D_0000F1B4;
#if FW_VERSION >= 150 && FW_VERSION < 201
extern s32 D_0000F1B8; /* 1.50: D_0000DD28 */
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
extern struct SceHttpMd5Entry *volatile D_0000F1BC[16]; /* 1.50: D_0000DCCC.md5_table */
#endif
extern s32 D_0000F1FC;
extern SceHttpReq D_0000F200;
extern SceHttpConn D_0000F3A8;
extern SceHttpTmpl D_0000F50C;
extern s32 D_0000F590;
extern s32 D_0001A194;
extern s32 D_0001A198;
extern void **D_0001A19C;
extern void *D_0001A1A0;
extern void *D_0001A1A4;
extern s32 D_0001A334;
extern s32 D_0001A5C4;
extern s32 D_0001A7B4;
extern s32 D_0001AA44;
extern s32 D_0001AB6C;
extern s32 D_0001AB78;
extern s32 D_0001AC9C;
extern s32 D_0001AE08;
extern s32 D_0001AF9C;
extern s32 D_0001B0CC;
extern s32 D_0001B0E0;

SceSize BuildHttpHeader(SceHttpReq *req, char *header, unsigned short calc_only);
int CloneHeader(SceHttpReq *req);
int ConnectNonblock(int sock_id, const struct SceNetInetSockaddrIn *sin_addr, int usec);
int CopyHttpHeaderList(_SceHttpReqHeaderList **out, const _SceHttpReqHeaderList *src);
int CopyHttpTmpl(const SceHttpTmpl *src, SceHttpTmpl *dst);
int CreateConnection(int template_id, unsigned char *server_name, unsigned char *scheme, unsigned char *username, unsigned char *password, unsigned short port, int keepalive, int option, SceHttpReq *req);
int CreateConnectionWithUrl(int template_id, const unsigned char *uri, int keepalive, int option, SceHttpReq *req);
int CreateHttpExtraHeader(_SceHttpReqHeaderList **out, const SceUChar8 *name, const SceUChar8 *value);
int CreateRequest(int connection_id, int method, const unsigned char *path, const unsigned char *query, const unsigned char *fragment, SceULong64 content_length, const unsigned char *username, const unsigned char *password, const unsigned char *hostname);
int DeleteHttpHeader(_SceHttpReqHeaderList **header_list, const SceUChar8 *name);
void EVP_PKEY_free(void *pkey);
void FreeHttpHederList(_SceHttpReqHeaderList *list);
int GetHttpConnection(int target_id, SceHttpConn **dst);
int GetHttpReq(int target_id, SceHttpReq **dst);
int GetHttpTmpl(int target_id, SceHttpTmpl **dst);
int GetProxyInfoFromSystem(SceHttpTmpl *tmpl);
int HttpWhichId(int id);
int InsertNewHttpConnection(SceHttpConn *new_connection);
int InsertNewHttpReq(SceHttpReq *new_request);
int InsertNewHttpTmpl(SceHttpTmpl *new_template);
int RecvResponseHeader(SceHttpReq *request);
void SSLCERT_free(void *cert);
void *SSLCERT_get_issuer_name(void *cert);
int SSLCERT_NAME_cmp(void *a, void *b);
int SSLCERT_NAME_get_entry_count(void *name);
void *SSLCERT_NAME_get_entry(void *name, int idx);
int SSLCERT_NAME_ENTRY_get_info(void *entry, int a, void **oid, int *oidLen, int *type, const char **data, int *dataLen);
const char *SSLCERT_OID_to_string(void *oid, int oidLen, int a);
int SSL_get_client_CA_list_count(void *ssl);
void *SSL_get_client_CA_list_item(void *ssl, int idx);
int SSL_reuse(void *ssl);
int SSL_read(void *ssl, void *buf, int len);
int SSL_get_error(void *ssl, int ret);
void *SSLv3_client_method(void);
void *SSL_CTX_new(void *method);
int SSL_CTX_ctrl(void *ctx, int cmd, u32 larg, void *parg);
void SSL_CTX_set_verify(void *ctx, int mode, void *cb);
void SSL_CTX_set_app_verify_cb(void *ctx, void *cb, void *arg);
void SSL_CTX_set_client_cert_cb(void *ctx, void *cb);
void sceSsl_lib_D5ABC603(void *ctx, int arg);
void *SSL_new(void *ctx);
void *BIO_new_socket(int sock, int close_flag);
void SSL_set_connect_state(void *ssl);
#if FW_VERSION < 150
int func_0000A094(void *ctx, void **certs, int count, SceHttpConn *con, int *err);
#else
int func_0000A094(void);
#endif
int SSLCERT_get_serialNumber_info(void *cert, int *type, void **data, int *len);
int SSLCERT_get_notBefore(void *cert, int *type, void **data, int *len);
int SSLCERT_get_notAfter(void *cert, int *type, void **data, int *len);
void *SSLCERT_get_subject_name(void *cert);
void *SSLCERT_get_pubkey(void *cert);
int SSLCERT_verify(void *cert, void *key);
int SSLCERT_get_basic_constraints_int(void *cert, int *ca, u32 *path_len, int *has_path_len);
int SSLCERT_fingerprint(void *cert, u8 *digest, int *len);
void SSLCERT_NAME_free(void *name);
int CRYPTO_time_import(const char *str, int len, int type, void *time);
int CRYPTO_time(void *time);
int CRYPTO_time_cmp(void *a, void *b);
void func_00009CA4(void *name);
int func_00009D54(void *name, const char *host);
int sceBase64Decoder(void *dst, const char *src, SceSize len);
int func_0000A67C(void *ssl, void **cert_out, void **key_out);
extern const char D_0000DA48[];
extern const char D_000173D0[];
extern const char D_0001746C[];
int func_00009A68(const u8 *str, SceSize len, _SceHttpReqHeaderList **out, int *secure, int *discard);
int func_00009460(SceHttpCookieEntry **out, _SceHttpReqHeaderList *list, const char *host, const char *reqPath, int secure, int discard);
int func_00009EE0(SceHttpCookieEntry *cookie);
int func_0000BED4(const char *a, const char *b, int len);
#if FW_VERSION >= 151
int func_0000D1A8(const char *s1, const char *s2, int n);
#endif
M2C_UNK SSL_CTX_free(s32);
M2C_UNK SSL_clear(s32);
M2C_UNK SSL_free(s32);
M2C_UNK SSL_set_bio(s32, M2C_UNK, M2C_UNK);
M2C_UNK SSL_set_session(s32, M2C_UNK);
M2C_UNK SSL_shutdown(s32);
s32 SSL_write(s32);
int SchemeToProtocol(const unsigned char *scheme);
SceUInt64 _HttpAtoi64(const char *str);
void _HttpI64toa(char *str, const SceUInt64 val);
void __HttpI64toa(char **pStr, const SceUInt64 val);
void _sceHttpFreeInternal(void *ptr);
void *_sceHttpMallocInternal(SceSize size);
void *_sceHttpReallocInternal(void *ptr, SceSize size);
int _try_build_header(SceUChar8 **out, SceHttpReq *request);
#if FW_VERSION < 102
int _try_connect(SceHttpConn *con);
#else
int _try_connect(SceHttpReq *req);
#endif
int _try_resolve_hostname(SceHttpConn *connection);
s32 func_000031DC(SceHttpReq *arg0);
int func_0000325C(SceHttpReq *req);
s32 func_000032B0(SceHttpReq *req);
s32 func_000032D4(SceHttpReq *req);
int func_00003614(SceHttpReq *req);
void func_00003668(SceHttpReq *req);
int func_00003830(SceHttpCacheEntry *entry);
void func_000038CC(SceHttpReq *req);
int func_00003A24(SceHttpCacheEntry *entry);
int func_00003AA8(SceHttpReq *req);
#if FW_VERSION == 100
void func_00003FB0(SceHttpReq *req);
s32 func_00006F94(SceHttpReq *req);
#endif
void func_00003C04(SceHttpMd5Entry *entry);
s32 func_00003C90(SceHttpMd5Entry *entry);
void func_00003CEC(SceHttpMd5Entry *entry);
void func_00003D08(SceHttpConnObj *arg0);
void func_00003D28(const char *key, SceHttpMd5Entry **out);
void func_00003E34(const char *key, SceHttpMd5Entry **out);
void func_00003EEC(SceHttpMd5Entry *entry);
char *func_000041A8(SceHttpReq *req);
void func_000042D4(void);
s32 func_000043A0(SceHttpReq *req);
int func_00004A6C(SceHttpReq *request);
s32 func_00005004(SceHttpConn *con, void *buf, s32 len);
s32 func_000050DC(SceHttpConn *con);
void func_000050F4(void *arg0);
s32 func_00005748(s32);
s32 func_00005778(SceHttpReq *req);
void func_00005798(SceHttpTmpl *tmpl);
s32 func_000057E4(s32);
int func_000057F8(SceHttpReq *req);
#if FW_VERSION == 152
s32 func_00006664(SceHttpReq *req);
char *func_00006734(const unsigned char *base, const unsigned char *location);
int func_0000D3BC(char **out, int protocol, const char *hostname, u16 port);
#endif
int func_00003908(void *ctx, void **certs, int count, SceHttpConn *con, int *err);
s32 func_0000584C(SceHttpReq *req);
s32 func_00005CAC(SceHttpReqObj *obj);
void func_00005CD0(void *arg0, void *arg1);
void func_00005D20(SceHttpReq *req);
u32 func_00005DE0(u32 size);
s32 func_00005EF4(SceHttpReq *req);
int func_000060F8(SceHttpReq *req, void *buf, SceSize len, int flags);
#if FW_VERSION >= 102 && FW_VERSION < 150
/* chunked transfer coding */
int func_0000734C(SceHttpReq *req, s32 *size, int flags);           /* reads a chunk-size line */
int func_00007520(SceHttpReq *req, int flags);                      /* reads up to the end of a line */
int func_000062E8(SceHttpReq *req, u8 *buf, SceSize len, int flags); /* 1.02: body data of a chunked response */
int func_000063E0(SceHttpReq *req, u8 *buf, SceSize len, int flags); /* 1.03: the same */
#endif
void *func_00006320(SceSize size);
void func_00006380(SceHttpConn *con);
void func_00006388(void *ptr);
s32 func_0000646C(SceHttpConn *con, const void *buf, u32 len, s32 flags);
s32 func_0000649C(SceSize pool_size);
s32 func_000064A8(SceHttpConn *con, void *buf, u32 len, s32 flags);
void func_00006558(void);
int func_00006658(SceHttpReq *req);
void func_000073F4(SceHttpMd5Entry *entry, const char *value);
int func_0000761C(_SceHttpReqHeaderList **header_list, const SceUChar8 *name);
int func_0000786C(SceHttpAuth100 *auth, unsigned char *header, SceSize size);
#if FW_VERSION < 201
SceSize func_00007C90(const u8 *str, SceSize len, const char **out_val, SceSize *out_len);
#endif
int func_00007918(SceHttpAuth100 *auth, unsigned char *value, SceSize len);
int func_0000BF6C(const char *s1, const char *s2, int n);
void func_00007C58(void);
void func_00008360(SceHttpConnObj *arg0);
s32 func_00008510(void);
s32 func_00008AB8(SceHttpConnObj *arg0, void * arg1, u32 arg2, s32 arg3);
void func_00008CB0(int val, char *out);
int func_00008D10(u8 *data, u32 size, char *out);
int func_00008DA4(char *buf, SceSize cap, SceSize *needed, const char *name, const char *value, int write);
void func_00008EBC(const u8 *digest, char *out);
s32 func_00008F68(SceHttpConnObj *arg0, void * arg1, u32 arg2, s32 arg3);
int func_00008FB4(void **list, unsigned char *host);
struct SceHttpCookieEntry;
#if FW_VERSION != 103
int func_0000907C(char *buf, struct SceHttpCookieEntry *list, unsigned char *path, SceSize *size, SceSize capacity);
#endif
#if FW_VERSION == 103
int func_0000907C(char *buf, SceHttpCookieEntry *list, unsigned char *path, SceSize *size, SceSize capacity);
#endif
int func_000091B0(int connection_id, int method, const unsigned char *url, SceULong64 content_length);
int func_000092D4(unsigned char *buf, u32 size, unsigned char *hostname, unsigned char *path);
s32 func_00009300(s32);
int func_00009638(int target_id, SceHttpReq **dst);
void func_000097A4(SceHttpConnObj *con);
void func_000098F0(void);
int func_0000992C(int connection_id, int method, const unsigned char *path, SceULong64 content_length);
void func_00009A38(void);
s32 func_00009ADC(void);
void func_00009DA0(SceHttpCookieEntry *cookie);
#if FW_VERSION >= 150 && FW_VERSION < 201
int func_00009E08(int template_id, const unsigned char *server_name, const unsigned char *scheme, const char *username,
                  const char *password, unsigned short port, int keepalive, int option, SceHttpReq *req);
int func_0000A0A0(int template_id, unsigned char *server_name, const unsigned char *scheme, const char *username,
                  const char *password, unsigned short port, int keepalive, int option, SceHttpReq *req);
#endif
void func_00009E68(SceHttpCookieDomain *g);
s32 func_0000A02C(s32);
void func_0000A08C(s32 arg0);
s32 func_0000A0C0();
s32 func_0000A370(s32);
s32 func_0000A4B4(s32);
int func_0000A584(int target_id, SceHttpConn **dst);
void func_0000A73C(void);
#if FW_VERSION != 150
#if FW_VERSION < 150 || FW_VERSION >= 152
#if FW_VERSION < 150 || FW_VERSION >= 201
s32 func_0000A774(s32, s32, s32);
#endif
#endif
#endif
#if FW_VERSION == 150
int func_0000A774(const unsigned char *user_agent, int http_ver, int netcnf);
#endif
s32 func_0000A9B0(s32);
M2C_UNK func_0000AA9C(s32);
void func_0000AAAC(SceHttpConnObj *arg0);
int func_0000AB3C(int target_id, SceHttpTmpl **dst);
s32 func_0000AE54(s32);
void func_0000AF34(void);
s32 func_0000B2C0(s32);
int func_0000B2D4(SceHttpConn *con, int sock_id);
#if FW_VERSION == 100
s32 func_0000B484(u8 *, s32, s32);
#else
s32 func_0000B484(SceHttpConn *con, void *buf, s32 len);
#endif
void func_0000B560(SceHttpConnObj *arg0, SceHttpConnObj *arg1);
s32 func_0000B598(SceHttpConnObj *arg0);
void func_0000B5DC(char **pStr, const SceUInt64 val);
s32 func_0000BA58(void);
s32 func_0000BA64(void);
s32 func_0000BA74(void);
void func_0000BA84(s32 arg0);
int func_0000BAA8(int c);
int func_0000BAD4(int c);
void func_0000BAF8(SceHttpConnObj *arg0);
int func_0000BB00(int c);
s32 *func_0000BB14(void);
int func_0000BB58(const void *s1, const void *s2, int n);
void *func_0000BB98(void *dst, const void *src, u32 n);
void *func_0000BBCC(void *s, int c, u32 n);
char *func_0000BBF8(char *dst, const char *src);
s32 func_0000BC98(const char *s1, const char *s2);
#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000BD18(const char *s1, const char *s2); /* strcasecmp */
#endif
char *func_0000BDF0(const char *s, int c);
int func_0000BE38(const char *s);
char *func_0000C030(char *dst, const char *src, s32 n);
char *func_0000C0AC(const char *s, int c);
char *func_0000C0DC(char *dst, const char *src);
s32 func_0000C114(const char *, char **, s32);
void func_0000C1F0(_SceHttpReqHeaderList *list);
SceSize func_0000C26C(SceHttpReq *req, char *header, int calc_only);
int func_0000C2F0(int c);
int func_0000C9A0(SceHttpReq *request);
s32 func_0000CD48(void); /* 1.50: sceKernelCpuSuspendIntr wrapper */
void func_0000CD64(s32 intr); /* 1.50: sceKernelCpuResumeIntr wrapper */
int func_0000CD80(); /* 1.50+: pass-through wrapper (unprototyped) */
int func_0000CD9C(); /* 1.50+: pass-through wrapper (unprototyped) */
int func_0000CDB8(); /* 1.50+: pass-through wrapper (unprototyped) */
int func_0000CDD4(); /* 1.50+: pass-through wrapper (unprototyped) */
int func_0000CDF0(); /* 1.50+: pass-through wrapper (unprototyped) */
int func_0000CE0C(); /* 1.50+: pass-through wrapper (unprototyped) */
int func_0000CE28(); /* 1.50+: pass-through wrapper (unprototyped) */
int func_0000CE44(); /* 1.50+: pass-through wrapper (unprototyped) */
int func_0000CE60(); /* 1.50+: pass-through wrapper (unprototyped) */
int func_0000D7E4();
int func_0000D94C();
int func_0000D954(int *rid, void *buf, SceSize buflen);
int func_0000D95C(int rid);
int func_0000D964(int rid, const char *hostname, struct SceNetInetInAddr *addr, unsigned int timeout, int retry);
int func_0000D97C();
s32 func_0000E568(void);
s32 func_0000F81C(s32, s32, s32, s32, s32);
void func_00010A74(void);
void func_00011484(void);
void func_00011B3C(struct Unk_func_00011B3C_0 *arg0, struct Unk_func_00011B3C_1 *arg1);
s32 func_00013294(void);
s32 func_000132B0(void);
void func_00015428(void);
void func_00015444(void);
void func_00015460(void);
void func_0001547C(void);
void func_00015498(void);
void func_000154B4(void);
void func_000154D0(void);
void func_000154EC(void);
void func_00015508(void);
void func_00015524(void);
void func_00015540(void);
s32 func_00015A10(const char *s);
void func_00015A40(void);
int lh_toupper(int c) __asm__("func_0000BAD4");
s32 module_start(void);
s32 module_stop(void);
int sceHttpAddExtraHeader(int id, const SceUChar8 *name, const SceUChar8 *value, int mode);
int sceHttpCreateConnection(int template_id, const unsigned char *server_name, unsigned char *scheme, unsigned short port, int keepalive);
s32 sceHttpCreateConnectionWithURL(s32 arg0, void *arg1, s32 arg2);
int sceHttpCreateRequest(int connection_id, int method, const unsigned char *path, SceULong64 content_length);
int sceHttpCreateRequestWithURL(int connection_id, int method, const unsigned char *url, SceULong64 content_length);
int sceHttpCreateTemplate(const unsigned char *user_agent, int http_ver, int netcnf);
int sceHttpDeleteConnection(int connection_id);
int sceHttpDeleteHeader(int id, const SceUChar8 *name);
s32 sceHttpDeleteRequest(s32 arg0);
int sceHttpDeleteTemplate(int tmpl_id);
int sceHttpDisableAuth(int id);
int sceHttpDisableCache(int id);
int sceHttpDisableCookie(int id);
int sceHttpDisableKeepAlive(int id);
int sceHttpDisableRedirect(int id);
int sceHttpEnableAuth(int id);
int sceHttpEnableCache(int id);
int sceHttpEnableCookie(int id);
int sceHttpEnableKeepAlive(int id);
int sceHttpEnableRedirect(int id);
s32 sceHttpEnd(void);
int sceHttpEndCache(void);
int sceHttpGetAllHeader(int request_id, SceUChar8 **header, SceUInt32 *header_size);
int sceHttpGetContentLength(int request_id, SceULong64 *content_length);
int sceHttpGetNetworkErrno(int request_id, int *err_num);
int sceHttpGetStatusCode(int request_id, int *status_code);
int sceHttpInit(SceSize pool_size);
s32 sceHttpInitCache(u32 arg0);
int sceHttpSetAuthInfoCB(int id, void *cbfunc);
int sceHttpSetConnectTimeOut(int id, unsigned int usec);
int sceHttpSetMallocFunction(SceHttpMallocFunction malloc_func, SceHttpFreeFunction free_func, SceHttpReallocFunction reallc_func);
int sceHttpSetProxy(int id, int activate_flag, int mode, const unsigned char *new_proxy_host, unsigned short new_proxy_port);
int sceHttpSetRecvTimeOut(int id, unsigned int usec);
int sceHttpSetResolveTimeOut(int id, unsigned int usec);
int sceHttpSetSendTimeOut(int id, unsigned int usec);
M2C_UNK sceHttpStorageClose();
M2C_UNK sceHttpStorageLseek();
s32 sceHttpsDisableOption(s32 arg0);
s32 sceHttpsEnableOption(s32 arg0);
int sceHttpsEnd(void);
M2C_UNK sceKernelCpuResumeIntr();
M2C_UNK sceKernelCpuSuspendIntr();
s32 sceKernelDeleteVpl(s32);
s32 sceKernelResumeDispatchThread(s32);
s32 sceKernelSuspendDispatchThread(void);
int sceKernelUtilsMd5BlockInit(); /* unprototyped: 1.50 C calls it without the pass-through args */
int sceKernelUtilsMd5BlockResult(); /* unprototyped: 1.50 C calls it without the pass-through args */
int sceKernelUtilsMd5BlockUpdate(); /* unprototyped: 1.50 C calls it without the pass-through args */
M2C_UNK sceKernelUtilsMd5Digest();
int sceNetApctlGetInfo(int code, union SceNetApctlInfo *info);
int sceNetInetConnect(int s, const struct SceNetInetSockaddrIn *addr, int addrlen);
int sceNetInetSelect(int nfds, SceNetInetFdSet *readfds, SceNetInetFdSet *writefds, SceNetInetFdSet *exceptfds, struct SceNetInetTimeval *timeout);
int sceNetInetGetsockopt(int s, int level, int optname, void *optval, int *optlen);
int sceNetInetClose(int s);
int sceNetInetGetErrno(void);
int sceNetInetInetPton(); /* (int af, const char *src, void *dst); unprototyped for other versions */
s32 sceNetInetRecv(s32, void *, u32, s32);
s32 sceNetInetSend(s32, void *, u32, s32);
M2C_UNK sceNetMemset(s32 *, M2C_UNK, M2C_UNK);
int sceNetResolverCreate(int *rid, void *buf, SceSize buflen);
int sceNetResolverDelete(int rid);
int sceNetResolverStartNtoA(int rid, const char *hostname, struct SceNetInetInAddr *addr, unsigned int timeout, int retry);
int sceParseHttpStatusLine(const unsigned char *status_line, SceSize line_len, s32 *http_major_ver, s32 *http_minor_ver, s32 *response_code, const unsigned char **reason_phrase, SceSize *phrase_len);
int sceParseHttpResponseHeader(); /* (const unsigned char *header, SceSize len, const unsigned char *field, unsigned char **value, SceSize *value_len) */
M2C_UNK sceRtcFormatRFC2822();
int sceRtcGetCurrentTick(); /* (u64 *tick); unprototyped for other versions' C */
M2C_UNK sceRtcParseDateTime();
M2C_UNK sceRtcTickAddSeconds();
int sceUriBuild(char *out, SceSize *required, SceSize capacity, SceUriElement100 *elem, u32 option);
int sceUriParse(SceUriElement100 *out, const unsigned char *src, void *pool, SceSize *required, SceSize capacity);
typedef struct SceHttpFlashCert {
    const char *pem;
    struct SceHttpFlashCert *next;
} SceHttpFlashCert;

extern const char D_0000D9A0[];
int sceBase64Encoder(char *dst, const char *src, SceSize len);
int sceLoadCertFromFlash(int cert_type, int bit, SceHttpFlashCert **list, void *buf, SceSize buf_size, SceSize *out_size);
void *CRYPTO_malloc(SceSize size);
void CRYPTO_free(void *ptr);
void *SSLCERT_from_binary(void *a0, const u8 **pp, SceSize len);
int func_0000B5C4(const char *pem, u8 *out, SceSize *out_len, SceSize out_cap);
int func_0000B93C(const char *path, char *buf, SceSize bufSize, SceSize *outSize, int readFile);

SceUID sceIoOpen(const char *path, int flags, int mode);
s64 sceIoLseek(SceUID fd, s64 offset, int whence);
int sceIoRead(SceUID fd, void *buf, SceSize size);
int sceIoClose(SceUID fd);

/* library initialised: 1.00-1.03 read the global, 1.50+ call an accessor */

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00008510(void);
s32 func_0000BA58(void);
#define HTTP_STATE() func_00008510()
#define HTTP_CACHE_STATE() func_0000BA58()
#else
#define HTTP_STATE() D_0000DCCC.inited
#define HTTP_CACHE_STATE() D_0000DCCC.cache_inited
#endif

#define HTTP_INITED() (HTTP_STATE() == 1)

#endif
