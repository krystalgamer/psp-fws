#ifndef LIBPARSE_URI_DECLS_H
#define LIBPARSE_URI_DECLS_H

#include "common.h"
#include "m2c_macros.h"

/* devkit 0.6.0 DWARF (tools/dwarf_types.py) */
struct SceUriElement;

typedef unsigned char SceUChar8;

typedef int SceBool;

typedef int SceInt32;

typedef short unsigned int SceUShort16;

typedef char SceChar8;

typedef unsigned char SceUChar;

typedef enum {
    UNKNOWN = 0,
    HTTP = 80,
    HTTPS = 443,
    FTP = 21,
    SSH = 22,
    GOPHER = 70,
    IMAP = 143,
    RTSP = 554,
} /* size 0x4 */ _DEFAULT_PORT;

typedef unsigned int SceUInt32;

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

typedef struct SceUriElement SceUriElement;

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260
#define LIBSYM_memchr __asm__("memchr")
#else
#define LIBSYM_memchr
#endif

#if FW_VERSION == 151 || FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260 || FW_VERSION == 271
#define LIBSYM_memcpy __asm__("memcpy")
#else
#define LIBSYM_memcpy
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260
#define LIBSYM_memset __asm__("memset")
#else
#define LIBSYM_memset
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260
#define LIBSYM_strchr __asm__("strchr")
#else
#define LIBSYM_strchr
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260
#define LIBSYM_strcmp __asm__("strcmp")
#else
#define LIBSYM_strcmp
#endif

#if FW_VERSION == 151 || FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260 || FW_VERSION == 271
#define LIBSYM_strcpy __asm__("strcpy")
#else
#define LIBSYM_strcpy
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260
#define LIBSYM_strlen __asm__("strlen")
#else
#define LIBSYM_strlen
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260
#define LIBSYM_strrchr __asm__("strrchr")
#else
#define LIBSYM_strrchr
#endif

#define URI_ISHEX(c) ((unsigned)((c) - '0') < 10 || (unsigned)((c) - 'A') < 6 || (unsigned)((c) - 'a') < 6)

extern const char *D_00002A14; /* hex digits */
extern M2C_UNK D_00002A19;
extern M2C_UNK D_00002E11;

int _fragment_parse(const SceUChar8 *str, SceUChar8 *frag, SceSize *require, SceSize prepare, SceBool output);
int _hostname_parse(const SceUChar8 *str, SceUChar8 *pool, SceSize *require, SceSize pool_size, SceBool output);
int _is_scheme_char(const SceUChar8 in);
int _path_parse(const SceUChar8 *str, SceUChar8 *path, SceSize *require, SceSize prepare, SceBool output);
int _portnum_parse(const SceUChar8 *str, SceUShort16 *port);
int _query_parse(const SceUChar8 *str, SceUChar8 *query, SceSize *require, SceSize prepare, SceBool output);
int _scheme_parse(unsigned char *scheme, const unsigned char *uri, SceSize *require, SceSize prepare, SceBool output);
int _userinfo_parse(const SceUChar *str, SceUChar *pool, SceSize pool_size, SceSize *username_size, SceSize *password_size, SceBool output);
M2C_UNK *func_0000181C(void);
u8 *func_000018A0(u8 *arg0, u8 *arg1, s32 arg2) LIBSYM_memcpy;
M2C_UNK *func_00001B98(void);
void *func_00001BA4(const void *s, int c, int n) LIBSYM_memchr;
u8 *func_00001C24(u8 *arg0, u8 *arg1, s32 arg2);
void *func_00001C58(void *s, int c, int n) LIBSYM_memset;
s32 func_00001D24(const char *s1, const char *s2) LIBSYM_strcmp;
u8 *func_00001DE4(u8 *arg0, u8 *arg1) LIBSYM_strcpy;
char *func_00001E80(const char *s, int c) LIBSYM_strrchr;
int func_00001EC8(const char *s) LIBSYM_strlen;
char *func_00002144(const char *s, int c) LIBSYM_strchr;
u8 *func_000021BC(u8 *arg0, u8 *arg1);
s32 module_start(void);
s32 module_stop(void);
int sceUriEscape(unsigned char *out, SceSize *require, SceSize prepare, const unsigned char *in);
int sceUriUnescape(unsigned char *out, SceSize *require, SceSize prepare, const unsigned char *in);
int uri_decoded_len(const unsigned char *s);
int uri_encoded_lenN(const unsigned char *s, unsigned int n);
typedef struct SceParsedUri100 {
    SceBool noSlash;
    char *scheme;
    char *username;
    char *password;
    char *hostname;
    char *path;
    char *query;
    char *fragment;
    u16 port;
    u16 pad22;
    u32 pad24[2];
} SceParsedUri100;

/* called through the ELF name: the C func_00001B58 is earlier in the TU */
char uri_tolower_ext(char c) __asm__("func_00001B58");

#endif
