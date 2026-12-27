/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[100,102,103,150]: -O2 -frename-registers -fno-builtin-strlen */
/* cflags: -O2 -frename-registers */

#if FW_VERSION >= 151 && FW_VERSION < 201
/* same functions, unnamed in these configs */
#define _userinfo_parse func_00000DE8
#define _scheme_parse func_000010AC
#define _hostname_parse func_000011FC
#define _path_parse func_00001490
#define _fragment_parse func_00001554
#define _portnum_parse func_000015FC
#define _query_parse func_000016A0
#endif

#if FW_VERSION == 150
/* same functions, unnamed in these configs */
#define _userinfo_parse _userinfo_parse
#define _scheme_parse _scheme_parse
#define _hostname_parse _hostname_parse
#define _path_parse _path_parse
#define _fragment_parse _fragment_parse
#define _portnum_parse _portnum_parse
#define _query_parse _query_parse
#endif

#include "common.h"
#include "libparse_uri_decls.h"
#include "libparse_uri_hand.h"

#if FW_VERSION < 201
extern const char D_00002E10[];
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
int func_00000000(const SceUChar8 in)
{
    if (((const u8 *)&D_00002A19)[in] & 7 || in == '+' || in == '-' || in == '.')
        return 1;
    return 0;
}
#endif

#if FW_VERSION == 271 || FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/libparse_uri", func_00000000);
#endif

#if FW_VERSION < 150
int _is_scheme_char(const SceUChar8 in)
{
    if (((const u8 *)&D_00002A19)[in] & 7 || in == '+' || in == '-' || in == '.')
        return 1;
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/libparse_uri", _is_scheme_char);
#endif

#if FW_VERSION < 201
int sceUriEscape(unsigned char *out, SceSize *require, SceSize prepare, const unsigned char *in)
{
    extern const char *D_00002A10; /* hex digits pointer */
    int ret = 0;
    SceSize len = 0;
    SceBool output = 1;

    if (out == NULL) {
        output = 0;
        if (require == NULL) {
            ret = 0x804331FE;
            goto end;
        }
    }
    for (; *in != 0; in++) {
        if (D_00002A98[*in] == 3) {
            len += 3;
            if ((prepare < len) & (output == 1)) {
                ret = 0x80433022;
                goto end;
            }
            if (output == 1) {
                out[0] = '%';
                out[1] = D_00002A10[*in >> 4];
                out[2] = D_00002A10[*in & 0xF];
                out += 3;
            }
        } else {
            len += 1;
            if ((prepare < len) & (output == 1)) {
                ret = 0x80433022;
                goto end;
            }
            if (output == 1)
                *out++ = *in;
        }
    }
    len += 1;
    if ((prepare < len) & (output == 1)) {
        ret = 0x80433022;
        goto end;
    }
    if (output == 1)
        *out = 0;
    if (require != NULL)
        *require = len;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libparse_uri", sceUriEscape);
#endif

#if FW_VERSION < 201
char *func_000001A0(const unsigned char *src, char *dst, unsigned int n)
{
    char *d;

    if (dst == NULL)
        return NULL;
    d = dst;
    while (n-- != 0) {
        if (D_00002A98[*src] == 3) {
            d[0] = '%';
            d[1] = D_00002A14[*src >> 4];
            d[2] = D_00002A14[*src & 0xF];
            d += 3;
        } else {
            *d++ = *src;
        }
        src++;
    }
    *d = '\0';
    return dst;
}
#endif

#if FW_VERSION < 151
int sceUriUnescape(unsigned char *out, SceSize *require, SceSize prepare, const unsigned char *in)
{
    int ret = 0;
    SceSize total = 0;
    SceBool output = 1;

    if (in == NULL) {
        ret = 0x804331FE;
        goto end;
    }
    if (out == NULL) {
        output = 0;
        if (require == NULL) {
            ret = 0x804331FE;
            goto end;
        }
    }
    ret = uri_decoded_len(in);
    if (ret < 0) {
        ret = 0x80433060;
        goto end;
    }
    for (; *in != 0;) {
        total += 1;
        if ((prepare < total) & (output == 1)) {
            ret = 0x80433022;
            goto end;
        }
        if (*in == '%') {
            if (output == 1) {
                *out++ = (func_0000175C(in[1]) << 4) + func_0000175C(in[2]);
            }
            in += 3;
        } else {
            if (output == 1) {
                *out++ = *in;
            }
            in += 1;
        }
    }
    total += 1;
    if ((prepare < total) & (output == 1)) {
        ret = 0x80433022;
        goto end;
    }
    if (output == 1) {
        *out = '\0';
    }
    if (require != NULL) {
        *require = total;
    }
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libparse_uri", sceUriUnescape);
#endif

#if FW_VERSION < 201
/* number of leading slashes */
static __inline int count_slash(const SceUChar8 *str)
{
    int n;

    if (str == NULL)
        return 0x80433060;
    for (n = 0; str[n] == '/'; n++)
        ;
    return n;
}

int sceUriParse(SceParsedUri100 *element, const SceUChar8 *src_uri, void *pool, SceSize *require, SceSize prepare)
{
    SceInt32 ret;
    SceSize uri_current;
    SceSize pool_current;
    SceUShort16 port_num;
    int no_port;
    SceSize element_size;
    SceSize password_size;
    SceSize username_size;
    SceBool scheme_flag;
    SceBool port_flag;
    SceBool output;
    unsigned char *buf;

    uri_current = 0;
    pool_current = 0;
    element_size = 0;
    password_size = 0;
    username_size = 0;
    port_flag = 0;
    scheme_flag = 0;
    output = 1;
    no_port = 0;

    if (src_uri == NULL) {
        ret = 0x80433060;
        goto error;
    }
    if (pool == NULL || element == NULL) {
        if (require != NULL) {
            output = 0;
        } else {
            ret = 0x804331FE;
            goto error;
        }
    }
    if (output == 1)
        __builtin_memset(element, 0, sizeof(*element));

    buf = pool;
    ret = _scheme_parse(buf, src_uri, &element_size, prepare, output);
    if (ret < 0)
        goto error;
    if (ret != 0)
        scheme_flag = 1;
    if (output == 1)
        element->scheme = buf;
    uri_current += ret;
    pool_current += element_size;

    ret = count_slash(src_uri + uri_current);
    if (ret >= 2 && scheme_flag == 1) {
        uri_current += 2;
    } else if (output == 1) {
        element->noSlash = 1;
    }

    ret = _userinfo_parse(src_uri + uri_current, buf + pool_current, prepare - pool_current, &username_size, &password_size, output);
    if (ret < 0)
        goto error;
    if (output == 1) {
        element->username = buf + pool_current;
        element->password = buf + (pool_current + username_size);
    }
    uri_current += ret;
    pool_current += username_size + password_size;

    ret = _hostname_parse(src_uri + uri_current, buf + pool_current, &element_size, prepare - pool_current, output);
    if (ret < 0)
        goto error;
    if (output == 1)
        element->hostname = buf + pool_current;
    uri_current += ret;
    pool_current += element_size;

    if (src_uri[uri_current] == ':') {
        port_flag = 1;
        uri_current++;
    }
    if (port_flag == 1) {
        ret = _portnum_parse(src_uri + uri_current, &port_num);
        if (ret < 0)
            goto error;
        if (ret == 0) {
            no_port = 1;
        } else {
            if (output == 1)
                element->port = port_num;
            uri_current += ret;
        }
    }
    if (port_flag == 0 || no_port) {
        if (output == 1) {
            func_00001310(element->scheme, &port_num);
            element->port = port_num;
        }
    }

    ret = _path_parse(src_uri + uri_current, buf + pool_current, &element_size, prepare - pool_current, output);
    if (ret < 0)
        goto error;
    if (output == 1)
        element->path = buf + pool_current;
    uri_current += ret;
    pool_current += element_size;

    ret = _query_parse(src_uri + uri_current, buf + pool_current, &element_size, prepare - pool_current, output);
    if (ret < 0)
        goto error;
    if (output == 1)
        element->query = buf + pool_current;
    uri_current += ret;
    pool_current += element_size;

    ret = _fragment_parse(src_uri + uri_current, buf + pool_current, &element_size, prepare - pool_current, output);
    if (ret < 0)
        goto error;
    if (output == 1)
        element->fragment = buf + pool_current;
    pool_current += element_size;

    if (require != NULL)
        *require = pool_current;
    return 0;
error:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libparse_uri", sceUriParse);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/libparse_uri", D_00002A38);

INCLUDE_RODATA("nonmatchings/libparse_uri", D_00002A3C);

INCLUDE_RODATA("nonmatchings/libparse_uri", D_00002A50);

INCLUDE_RODATA("nonmatchings/libparse_uri", D_00002A60);

INCLUDE_RODATA("nonmatchings/libparse_uri", D_00002A6C);

INCLUDE_RODATA("nonmatchings/libparse_uri", D_00002A9C);
#endif

INCLUDE_RODATA("nonmatchings/libparse_uri", D_00002A98);

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/libparse_uri", D_00002C38);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/libparse_uri", D_00002798);
#endif

#if FW_VERSION < 151
void func_00001310(const unsigned char *scheme, SceUShort16 *port);
int func_00001DA4(const char *s1, const char *s2);
void func_000021F4(char *buf, const char *fmt, ...);

int sceUriBuild(char *url, SceSize *urlLenOut, SceSize urlBufSize, const SceParsedUri100 *parsedArea, u32 flags)
{
    u16 defaultPort = 0;
    char portBuf[16];
    u32 schemeLen;
    u32 hostLen;
    u32 portLen;
    u32 userLen;
    u32 passLen;
    u32 pathLen;
    u32 queryLen;
    u32 fragLen;
    int doCopy = 1;
    int hasUserOrPass;
    u32 totalLen = 0;
    int isDefaultPort;
    u32 offset = 0;

    schemeLen = 0;
    hostLen = 0;
    portLen = 0;
    pathLen = 0;
    queryLen = 0;
    userLen = 0;
    passLen = 0;
    fragLen = 0;
    hasUserOrPass = 0;
    isDefaultPort = 0;
    if (parsedArea == NULL) {
        return 0x80433060;
    }
    if (url == NULL) {
        if (urlLenOut == NULL) {
            return 0x804331FE;
        }
        doCopy = 0;
    }

    if ((flags & 0x01) != 0) {
        if (parsedArea->scheme != NULL) {
            schemeLen = strlen(parsedArea->scheme);
            totalLen = schemeLen + 1;
        }
    }
    if (parsedArea->noSlash != 1) {
        totalLen += 2;
    }
    if ((flags & 0x10) != 0) {
        if (parsedArea->username != NULL && parsedArea->username[0] != '\0') {
            userLen = strlen(parsedArea->username);
            totalLen += userLen + 1;
            hasUserOrPass = 1;
        }
    }
    if ((flags & 0x20) != 0) {
        if (parsedArea->password != NULL && parsedArea->password[0] != '\0') {
            passLen = strlen(parsedArea->password);
            totalLen += passLen + 1;
            if (hasUserOrPass != 1) {
                hasUserOrPass = 1;
                totalLen += userLen + 1;
            }
        }
    }
    if ((flags & 0x02) != 0) {
        if (parsedArea->hostname != NULL) {
            hostLen = strlen(parsedArea->hostname);
            totalLen += hostLen;
        }
    }
    if ((flags & 0x04) != 0) {
        if (parsedArea->scheme != NULL) {
            func_00001310((const unsigned char *)parsedArea->scheme, &defaultPort);
            if (defaultPort != 0 || func_00001DA4(parsedArea->scheme, "mailto") == 0) {
                if (defaultPort == parsedArea->port) {
                    isDefaultPort = 1;
                }
            }
        }
        if (isDefaultPort != 1 && parsedArea->port != 0) {
            func_000021F4(portBuf, ":%d", parsedArea->port);
            portLen = strlen(portBuf);
            totalLen += portLen;
        }
    }
    if ((flags & 0x08) != 0) {
        if (parsedArea->path != NULL) {
            pathLen = strlen(parsedArea->path);
            totalLen += pathLen;
        }
    }
    if ((flags & 0x40) != 0) {
        if (parsedArea->query != NULL) {
            queryLen = strlen(parsedArea->query);
            totalLen += queryLen;
        }
    }
    if ((flags & 0x80) != 0) {
        if (parsedArea->fragment != NULL) {
            fragLen = strlen(parsedArea->fragment);
            totalLen += fragLen;
        }
    }

    totalLen += 1;
    if (urlLenOut != NULL) {
        *urlLenOut = totalLen;
    }
    if (doCopy == 0) {
        return 0;
    }
    if (urlBufSize < totalLen) {
        return 0x80433022;
    }

    if ((flags & 0x01) != 0 && parsedArea->scheme != NULL && parsedArea->scheme[0] != '\0') {
        func_000018A0(url + offset, parsedArea->scheme, schemeLen);
        offset += schemeLen;
        __builtin_memcpy(url + offset, ":", 1);
        offset += 1;
    }
    if (parsedArea->noSlash != 1) {
        __builtin_memcpy(url + offset, "//", 2);
        offset += 2;
    }
    if ((flags & 0x10) != 0 && parsedArea->username != NULL && parsedArea->username[0] != '\0') {
        func_000018A0(url + offset, parsedArea->username, userLen);
        offset += userLen;
    }
    if ((flags & 0x20) != 0 && parsedArea->password != NULL && parsedArea->password[0] != '\0') {
        __builtin_memcpy(url + offset, ":", 1);
        offset += 1;
        func_000018A0(url + offset, parsedArea->password, passLen);
        offset += passLen;
    }
    if (hasUserOrPass == 1) {
        __builtin_memcpy(url + offset, "@", 1);
        offset += 1;
    }
    if ((flags & 0x02) != 0 && parsedArea->hostname != NULL && parsedArea->hostname[0] != '\0') {
        func_000018A0(url + offset, parsedArea->hostname, hostLen);
        offset += hostLen;
    }
    if ((flags & 0x04) != 0 && isDefaultPort != 1) {
        func_000018A0(url + offset, portBuf, portLen);
        offset += portLen;
    }
    if ((flags & 0x08) != 0 && parsedArea->path != NULL) {
        func_000018A0(url + offset, parsedArea->path, pathLen);
        offset += pathLen;
    }
    if ((flags & 0x40) != 0 && parsedArea->query != NULL) {
        func_000018A0(url + offset, parsedArea->query, queryLen);
        offset += queryLen;
    }
    if ((flags & 0x80) != 0 && parsedArea->fragment != NULL) {
        func_000018A0(url + offset, parsedArea->fragment, fragLen);
        offset += fragLen;
    }
    url[offset] = '\0';
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libparse_uri", sceUriBuild);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/libparse_uri", func_00000CAC);
#endif

#if FW_VERSION < 151
int func_00000C9C(const unsigned char *s)
{
    int len = 0;

    while (*s != 0)
        len += D_00002A98[*s++];
    return len;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libparse_uri", sceUriMerge);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
int func_00000CDC(const unsigned char *s, unsigned int n)
{
    int len = 0;

    while (n-- != 0)
        len += D_00002A98[*s++];
    return len;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libparse_uri", sceUriSweepPath);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
int func_00000D1C(const unsigned char *s)
{
    int count = 0;
    int c, h;

    while (*s != '\0') {
        c = *s;
        if (c == '%') {
            h = s[1];
            if (h != 0 && URI_ISHEX(h)) {
                h = s[2];
                if (h != 0) {
                    count += 3;
                    if ((unsigned)(h - '0') < 10 || (unsigned)(h - 'A') < 6) {
                        s++;
                        continue;
                    }
                    s++;
                    if ((unsigned)(h - 'a') < 6)
                        continue;
                }
            }
            return -1;
        } else if (c == '+') {
            count++;
        } else if (D_00002A98[c] != 1) {
            return -1;
        } else {
            count++;
        }
        s++;
    }
    return count;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libparse_uri", func_00000D1C);
#endif

#if FW_VERSION < 150
int uri_encoded_lenN(const unsigned char *s, unsigned int n)
{
    int len = 0;

    while (n-- != 0)
        len += D_00002A98[*s++];
    return len;
}
#endif

#if FW_VERSION < 151
int uri_decoded_len(const unsigned char *s)
{
    int count = 0;
    int c, h;

    while (*s != '\0') {
        c = *s;
        if (c == '%') {
            h = s[1];
            if (h != 0 && URI_ISHEX(h)) {
                h = s[2];
                if (h != 0) {
                    count += 3;
                    if ((unsigned)(h - '0') < 10 || (unsigned)(h - 'A') < 6) {
                        s++;
                        continue;
                    }
                    s++;
                    if ((unsigned)(h - 'a') < 6)
                        continue;
                }
            }
            return -1;
        } else if (c == '+') {
            count++;
        } else if (D_00002A98[c] != 1) {
            return -1;
        } else {
            count++;
        }
        s++;
    }
    return count;
}
#endif

#if FW_VERSION < 201
static __inline int is_unreserved(const SceUChar8 c)
{
    extern M2C_UNK D_00002A19;

    if (((const u8 *)&D_00002A19)[c] & 7 || c == '-' || c == '_' || c == '.' || c == '!' || c == '~' || c == '*' ||
        c == '\'' || c == '(' || c == ')')
        return 1;
    return 0;
}

/* RFC 2396: userinfo = *( unreserved | escaped | ";" | ":" | "&" | "=" | "+" | "$" | "," ) */
static __inline int is_userinfo_char(const SceUChar8 c)
{
    if (is_unreserved(c) == 1 || c == '%' || c == ';' || c == ':' || c == '&' || c == '=' || c == '+' || c == '$' ||
        c == ',')
        return 1;
    return 0;
}

int _userinfo_parse(const SceUChar *str, SceUChar *pool, SceSize pool_size, SceSize *username_size, SceSize *password_size, SceBool output)
{
    int i;
    int colon = 0;
    int at = 0;
    int len = 0;
    int user_len = 0;
    int pass_len;
    SceSize n;

    *username_size = 0;
    *password_size = 0;
    if (str == NULL)
        return 0x80433060;
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == '@') {
            at = 1;
            len = i + 1;
            break;
        }
        if (!colon && str[i] == ':') {
            colon = 1;
            user_len = i;
            *username_size = i + 1;
        } else if (!is_userinfo_char(str[i])) {
            break;
        }
    }
    if (!at) {
        *username_size = 1;
        *password_size = 1;
        n = *username_size + 1;
        if (output == 1) {
            if (pool_size < n)
                return 0x80433022;
            pool[0] = '\0';
            pool[1] = '\0';
        }
        return 0;
    }
    if (colon) {
        pass_len = len - user_len - 2;
        *password_size = len - user_len - 1;
    } else {
        *username_size = len;
        user_len = len - 1;
        *password_size = 1;
        pass_len = 0;
    }
    n = *username_size + *password_size;
    if (output == 1) {
        if (pool_size < n)
            return 0x80433022;
        func_000018A0(pool, str, user_len);
        pool[user_len] = '\0';
        func_000018A0(pool + *username_size, str + *username_size, pass_len);
        pool[*username_size + pass_len] = '\0';
    }
    return len;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libparse_uri", func_00000DE8);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libparse_uri", func_000010AC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/libparse_uri", _scheme_parse);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
static __inline int is_host_char_inl(const SceUChar8 c)
{
    extern M2C_UNK D_00002A19;

    if (((const u8 *)&D_00002A19)[c] & 7 || c == '.' || c == '-')
        return 1;
    return 0;
}
#endif

#if FW_VERSION == 151
int func_000011FC(const SceUChar8 *str, SceUChar8 *pool, SceSize *require, SceSize pool_size, SceBool output)
{
    int i = 0;
    SceSize n;

    if (str == NULL)
        return 0x80433060;
loop1:
    if (is_host_char_inl(str[i]) == 1) {
        i++;
        goto loop1;
    }
loop2:
    if (i > 0 && str[i - 1] == '.') {
        i--;
        goto loop2;
    }
    n = i + 1;
    if (output == 1) {
        if (pool_size < n)
            return 0x80433022;
        func_000018A0(pool, (u8 *)str, i);
        pool[i] = '\0';
    }
    if (require != NULL)
        *require = n;
    return i;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libparse_uri", func_000011FC);
#endif

#if FW_VERSION < 150
int _scheme_parse(unsigned char *scheme, const unsigned char *uri, SceSize *require, SceSize prepare, SceBool output)
{
    SceSize len;
    SceSize idx = 0;

    if (uri == NULL)
        return 0x80433060;
    len = strlen((const char *)uri);
    for (;;) {
        if (_is_scheme_char(uri[idx]) != 1)
            break;
        if (idx == len)
            break;
        idx++;
    }
    if ((((const u8 *)&D_00002A19)[uri[0]] & 4) != 0 || uri[idx] != ':') {
        if (require != NULL) {
            *require = 1;
        }
        if (output == 1) {
            if (prepare < 2) {
                return 0x80433022;
            }
            scheme[0] = '\0';
        }
        return 0;
    } else {
        SceSize req = idx + 1;
        *require = req;
        if (output == 1) {
            if (prepare < req) {
                return 0x80433022;
            }
            func_000018A0(scheme, (void *)uri, idx);
            scheme[idx] = '\0';
        }
        return req;
    }
}

static __inline int is_host_char_inl(const SceUChar8 c)
{
    extern M2C_UNK D_00002A19;

    if (((const u8 *)&D_00002A19)[c] & 7 || c == '.' || c == '-')
        return 1;
    return 0;
}
#endif

#if FW_VERSION < 151
int _hostname_parse(const SceUChar8 *str, SceUChar8 *pool, SceSize *require, SceSize pool_size, SceBool output)
{
    int i = 0;
    SceSize n;

    if (str == NULL)
        return 0x80433060;
loop1:
    if (is_host_char_inl(str[i]) == 1) {
        i++;
        goto loop1;
    }
loop2:
    if (i > 0 && str[i - 1] == '.') {
        i--;
        goto loop2;
    }
    n = i + 1;
    if (output == 1) {
        if (pool_size < n)
            return 0x80433022;
        func_000018A0(pool, (u8 *)str, i);
        pool[i] = '\0';
    }
    if (require != NULL)
        *require = n;
    return i;
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/libparse_uri", D_00002B98);
#endif

#if FW_VERSION >= 151
INCLUDE_RODATA("nonmatchings/libparse_uri", D_00002BAC);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/libparse_uri", sceUriBuild);

INCLUDE_ASM("nonmatchings/libparse_uri", sceUriMerge);

INCLUDE_ASM("nonmatchings/libparse_uri", sceUriSweepPath);

INCLUDE_ASM("nonmatchings/libparse_uri", func_00000EC4);

INCLUDE_ASM("nonmatchings/libparse_uri", func_00000F98);

INCLUDE_ASM("nonmatchings/libparse_uri", func_0000124C);

INCLUDE_ASM("nonmatchings/libparse_uri", func_00001398);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libparse_uri", D_000027B4);
#endif

#if FW_VERSION < 151
void func_00001310(const unsigned char *scheme, SceUShort16 *port)
{
    char buf[128];
    int len;
    int i;
    SceUShort16 p;

    if (scheme == NULL) {
        *port = 0;
        return;
    }
    len = strlen((const char *)scheme);
    if (len >= 128) {
        *port = 0;
        return;
    }
    for (i = 0; i < len; i++) {
        u8 c = scheme[i];
        buf[i] = c - ((((const u8 *)&D_00002A19)[c] & 2) ? 0x20 : 0);
    }
    buf[i] = '\0';
    if (func_00001F64(buf, "HTTPS", 5) == 0) {
        p = 443;
    } else if (func_00001F64(buf, "HTTP", 4) == 0) {
        p = 80;
    } else if (func_00001F64(buf, "FTP", 3) == 0) {
        p = 21;
    } else if (func_00001F64(buf, "SVN+SSH", 7) == 0) {
        p = 22;
    } else if (func_00001F64(buf, "IMAP", 4) == 0) {
        p = 143;
    } else if (func_00001F64(buf, "GOPHER", 6) == 0) {
        p = 70;
    } else if (func_00001F64(buf, "RTSP", 4) == 0) {
        p = 554;
    } else if (func_00001F64(buf, "SSH", 3) == 0) {
        p = 22;
    } else {
        p = 0;
    }
    *port = p;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libparse_uri", func_00001310);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libparse_uri", func_0000170C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libparse_uri", func_000016F0);

INCLUDE_ASM("nonmatchings/libparse_uri", func_00001794);

INCLUDE_ASM("nonmatchings/libparse_uri", func_00001834);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
int func_00001490(const SceUChar8 *str, SceUChar8 *path, SceSize *require, SceSize prepare, SceBool output)
{
    int len = 0;
    SceSize size;

    if (str == NULL)
        return 0x80433060;
    for (;; len++) {
        if ((str[len] != 0x3F) & (str[len] != 0x23) && str[len] != 0) continue; break;
    }
    size = len + 1;
    if (output == 1) {
        if (prepare < size)
            return 0x80433022;
        func_000018A0(path, (u8 *)str, len);
        path[len] = 0;
    }
    if (require != NULL)
        *require = size;
    return len;
}
#endif

#if FW_VERSION < 151
int _path_parse(const SceUChar8 *str, SceUChar8 *path, SceSize *require, SceSize prepare, SceBool output)
{
    int len = 0;
    SceSize size;

    if (str == NULL)
        return 0x80433060;
    for (;; len++) {
        if ((str[len] != 0x3F) & (str[len] != 0x23) && str[len] != 0) continue; break;
    }
    size = len + 1;
    if (output == 1) {
        if (prepare < size)
            return 0x80433022;
        func_000018A0(path, (u8 *)str, len);
        path[len] = 0;
    }
    if (require != NULL)
        *require = size;
    return len;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
int func_00001554(const SceUChar8 *str, SceUChar8 *frag, SceSize *require, SceSize prepare, SceBool output)
{
    int len = 0;
    SceSize size;

    if (str == NULL)
        return 0x80433060;
    for (;; len++) {
        if (str[len] == 0)
            break;
    }
    size = len + 1;
    if (output == 1) {
        if (prepare < size)
            return 0x80433022;
        func_000018A0(frag, (u8 *)str, len);
        frag[len] = 0;
    }
    if (require != NULL)
        *require = size;
    return len;
}
#endif

#if FW_VERSION < 151
int _fragment_parse(const SceUChar8 *str, SceUChar8 *frag, SceSize *require, SceSize prepare, SceBool output)
{
    int len = 0;
    SceSize size;

    if (str == NULL)
        return 0x80433060;
    for (;; len++) {
        if (str[len] == 0)
            break;
    }
    size = len + 1;
    if (output == 1) {
        if (prepare < size)
            return 0x80433022;
        func_000018A0(frag, (u8 *)str, len);
        frag[len] = 0;
    }
    if (require != NULL)
        *require = size;
    return len;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libparse_uri", func_00001554);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
int func_000015FC(const SceUChar8 *str, SceUShort16 *port)
{
    int ret = 0x80433060;
    unsigned int val = 0;
    unsigned int i;
    SceUChar8 c;

    *port = 0;
    i = 0;
    if (str == NULL)
        return 0x80433060;
    /* the while never repeats by itself: reproduces the original source */
loop:
    c = str[i];
    while (((const u8 *)&D_00002A19)[c] & 4) {
        if (i >= 5) /* more than 5 digits */
            goto end;
        val *= 10;
        val += c - '0';
        i++;
        goto loop;
    }
    if (val > 0x10000 || (c != '/' && c != '\0'))
        return 0x80433060;
    *port = val;
    return i;
end:
    return ret;
}
#endif

#if FW_VERSION < 151
int _portnum_parse(const SceUChar8 *str, SceUShort16 *port)
{
    int ret = 0x80433060;
    unsigned int val = 0;
    unsigned int i;
    SceUChar8 c;

    *port = 0;
    i = 0;
    if (str == NULL)
        return 0x80433060;
    /* the while never repeats by itself: reproduces the original source */
loop:
    c = str[i];
    while (((const u8 *)&D_00002A19)[c] & 4) {
        if (i >= 5) /* more than 5 digits */
            goto end;
        val *= 10;
        val += c - '0';
        i++;
        goto loop;
    }
    if (val > 0x10000 || (c != '/' && c != '\0'))
        return 0x80433060;
    *port = val;
    return i;
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libparse_uri", func_000015FC);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
int func_000016A0(const SceUChar8 *str, SceUChar8 *query, SceSize *require, SceSize prepare, SceBool output)
{
    int len = 0;
    SceSize size;

    if (str == NULL)
        return 0x80433060;
    for (;; len++) {
        if ((str[len] != 0x23) & (str[len] != 0))
            continue;
        break;
    }
    size = len + 1;
    if (output == 1) {
        if (prepare < size)
            return 0x80433022;
        func_000018A0(query, (u8 *)str, len);
        query[len] = 0;
    }
    if (require != NULL)
        *require = size;
    return len;
}
#endif

#if FW_VERSION < 151
int _query_parse(const SceUChar8 *str, SceUChar8 *query, SceSize *require, SceSize prepare, SceBool output)
{
    int len = 0;
    SceSize size;

    if (str == NULL)
        return 0x80433060;
    for (;; len++) {
        if ((str[len] != 0x23) & (str[len] != 0))
            continue;
        break;
    }
    size = len + 1;
    if (output == 1) {
        if (prepare < size)
            return 0x80433022;
        func_000018A0(query, (u8 *)str, len);
        query[len] = 0;
    }
    if (require != NULL)
        *require = size;
    return len;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libparse_uri", func_000016A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libparse_uri", func_000019F8);

INCLUDE_ASM("nonmatchings/libparse_uri", func_00001A7C);
#endif

#if FW_VERSION < 201
s32 func_0000175C(u8 c)
{
    if ((u8)(c - '0') < 10)
        return c - '0';
    if ((u32)(c - 'A') < 6)
        return c - 'A' + 10;
    if ((u32)(c - 'a') < 6)
        return c - 'a' + 10;
    return -1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libparse_uri", func_0000175C);
#endif

#if FW_VERSION < 201
s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libparse_uri", func_00001494);

INCLUDE_ASM("nonmatchings/libparse_uri", func_00001610);

INCLUDE_ASM("nonmatchings/libparse_uri", func_000016F0);

INCLUDE_ASM("nonmatchings/libparse_uri", func_00001794);

INCLUDE_ASM("nonmatchings/libparse_uri", func_00001834);

INCLUDE_ASM("nonmatchings/libparse_uri", func_000018E8);

INCLUDE_ASM("nonmatchings/libparse_uri", func_0000196C);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/libparse_uri", func_00001AEC);
#endif

#if FW_VERSION < 201
char func_00001B2C(char c)
{
	int f = D_00002E10[c + 1];

	if (f & 2)
		c -= 0x20;
	return c;
}
#else
INCLUDE_ASM("nonmatchings/libparse_uri", func_00001B2C);
#endif

#if FW_VERSION < 201
char func_00001B58(char c)
{
	int f = D_00002E10[c + 1];

	if (f & 1)
		c += 0x20;
	return c;
}
#else
INCLUDE_ASM("nonmatchings/libparse_uri", func_00001B58);
#endif

#if FW_VERSION < 201
char func_00001B84(int c)
{
	return D_00002E10[c + 1];
}
#else
INCLUDE_ASM("nonmatchings/libparse_uri", func_00001B84);
#endif

#if FW_VERSION < 282
M2C_UNK *func_0000181C(void) {
    return &D_00002A19;
}
#else
M2C_UNK *func_00001B98(void) {
    return &D_00002E11;
}
#endif

void *func_00001BA4(const void *s, int c, int n) {
    const unsigned char *p = s;
    const unsigned char *r;
    unsigned char ch;

    ch = c;
    if (p != NULL) {
        r = NULL;
        while (n > 0) {
            r = p;
            n--;
            if (*p++ == ch) {
                goto found;
            }
        }
    }
    r = NULL;
found:
    return (void *)r;
}

#if FW_VERSION >= 151 && FW_VERSION < 282
int func_00001868(const void *s1, const void *s2, int n) {
    const unsigned char *a = s1;
    const unsigned char *b = s2;

    for (; n > 0; n--) {
        if (*a != *b) {
            return (*a < *b) ? -1 : 1;
        }
        a++;
        b++;
    }
    return 0;
}
#endif

#if FW_VERSION < 151
int func_00001860(const void *s1, const void *s2, int n) {
    const unsigned char *a = s1;
    const unsigned char *b = s2;

    for (; n > 0; n--) {
        if (*a != *b) {
            return (*a < *b) ? -1 : 1;
        }
        a++;
        b++;
    }
    return 0;
}
#endif

#if FW_VERSION < 282
void *func_000018A0(void *arg0, const void *arg1, SceSize arg2) {
    s32 var_a2;
    u8 *var_a1;
    u8 *var_v0;
    u8 *var_v1;
    u8 temp_a3;

    var_a1 = arg1;
    var_a2 = arg2;
    var_v0 = NULL;
    if (arg0 != NULL) {
        var_v1 = arg0;
        if (var_a2 > 0) {
            do {
                temp_a3 = *var_a1;
                var_a2 -= 1;
                var_a1 += 1;
                *var_v1 = temp_a3;
                var_v1 += 1;
            } while (var_a2 > 0);
        }
        var_v0 = arg0;
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/libparse_uri", func_00001BDC);

u8 *func_00001C24(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_a2;
    u8 *var_a1;
    u8 *var_v0;
    u8 *var_v1;
    u8 temp_a3;

    var_a1 = arg1;
    var_a2 = arg2;
    var_v0 = NULL;
    if (arg0 != NULL) {
        var_v1 = arg0;
        if (var_a2 > 0) {
            do {
                temp_a3 = *var_a1;
                var_a2 -= 1;
                var_a1 += 1;
                *var_v1 = temp_a3;
                var_v1 += 1;
            } while (var_a2 > 0);
        }
        var_v0 = arg0;
    }
    return var_v0;
}
#endif

void *func_00001C58(void *s, int c, int n) {
    unsigned char *p;
    unsigned char ch;

    if (s != NULL) {
        ch = c;
        p = s;
        while (n > 0) {
            n--;
            *p++ = ch;
        }
    }
    return s;
}

#if FW_VERSION < 201
char *func_00001C84(char *dest, const char *src)
{
	char *s1 = dest;
	const char *s2 = src;
	char *w;

	if (dest == NULL || src == NULL)
		return NULL;

	if (dest + func_00001EC8(dest) != src + func_00001EC8(src)) {
		while (*s1++)
			;
		s1--;
		while ((*s1++ = *s2++) != 0)
			;
		w = dest;
		return w;
	}
	return NULL;
}
#else
INCLUDE_ASM("nonmatchings/libparse_uri", func_00001C84);
#endif

s32 func_00001D24(const char *s1, const char *s2) {
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    while (*s1 == *s2++) {
        if (*s1++ == 0)
            return 0;
    }
    return *s1 - *(s2 - 1);
}

/* same source as libparse_http strcasecmp (uOFW PR #125, MIT) */
int func_00001DA4(const char *s1, const char *s2)
{
	if (s1 == NULL || s2 == NULL) {
		if (s1 == s2)
			return 0;
		return (s1 == NULL) ? -1 : 1;
	}
	while (uri_tolower_ext(*s1) == uri_tolower_ext(*s2++)) {
		if (*s1++ == '\0')
			return 0;
	}
	return uri_tolower_ext(*s1) - uri_tolower_ext(*(s2 - 1));
}

#if FW_VERSION >= 151
char *func_00001ADC(const char *s, int c) {
    c = (char)c;
    if (s == NULL) {
        return NULL;
    }
    do {
        if (*s == c) {
            return (char *)s;
        }
    } while (*s++ != '\0');
    return NULL;
}
#else
char *func_00001AC8(const char *s, char c)
{
	if (s == NULL)
		return NULL;
	do {
		if (*s == c)
			return (char *)s;
	} while (*s++ != '\0');
	return NULL;
}
#endif

char *func_00001E80(const char *s, int c) {
    const char *p;

    c = (char)c;
    p = s;
    if (s == NULL) {
        return NULL;
    }
    while (*p++ != '\0') {
    }
    p--;
    do {
        if (*p == c) {
            return (char *)p;
        }
    } while (s < p--);
    return NULL;
}

int func_00001EC8(const char *s) {
    int len = 0;

    if (s == NULL) {
        return 0;
    }
    while (*s++ != '\0') {
        len++;
    }
    return len;
}

#if FW_VERSION < 201
char *func_00001EFC(char *dest, const char *src, int nn)
{
	char *s1 = dest;
	const char *s2 = src;
	int n = nn;
	char *w = NULL;

	if (dest == NULL || src == NULL)
		return w;
	while (*s1++)
		;
	s1--;
	while ((*s1++ = *s2++) != 0) {
		if (--n < 0) {
			s1[-1] = '\0';
			break;
		}
	}
	return dest;
}
#else
INCLUDE_ASM("nonmatchings/libparse_uri", func_00001EFC);
#endif

#if FW_VERSION < 151
int func_00001F64(const char *s1, const char *s2, int n)
{
	if (s1 == NULL || s2 == NULL) {
		if (s1 == s2)
			return 0;
		return (s1 == NULL) ? -1 : 1;
	}
	while (--n >= 0 && *s1 == *s2++) {
		if (*s1++ == '\0')
			return 0;
	}
	return (n < 0) ? 0 : *s1 - *(s2 - 1);
}
#else
s32 func_00001F64(const char *s1, const char *s2, s32 n) {
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    n--;
    while (n >= 0 && *s1 == *s2++) {
        if (*s1++ == 0)
            return 0;
        n--;
    }
    return (n < 0) ? 0 : *s1 - *(s2 - 1);
}

INCLUDE_ASM("nonmatchings/libparse_uri", func_00001C8C);

char *func_00001D54(char *dst, const char *src, int n)
{
	char *p = dst;
	int i;

	if (dst == NULL || src == NULL)
		return NULL;
	for (i = 0; i < n; i++) {
		if ((*p++ = *src++) == '\0') {
			for (i++; i < n; i++)
				*p++ = '\0';
			return dst;
		}
	}
	return dst;
}
#endif

#if FW_VERSION < 151
/* same source as libparse_http strcasecmp (uOFW PR #125, MIT) */
int func_00001C74(const char *s1, const char *s2, int n)
{
	if (s1 == NULL || s2 == NULL) {
		if (s1 == s2)
			return 0;
		return (s1 == NULL) ? -1 : 1;
	}
	while (--n >= 0 && uri_tolower_ext(*s1) == uri_tolower_ext(*s2++)) {
		if (*s1++ == '\0')
			return 0;
	}
	return (n < 0) ? 0 : uri_tolower_ext(*s1) - uri_tolower_ext(*(s2 - 1));
}

char *func_00001D38(char *dst, const char *src, int n)
{
	char *p = dst;
	int i;

	if (dst == NULL || src == NULL)
		return NULL;
	for (i = 0; i < n; i++) {
		if ((*p++ = *src++) == '\0') {
			for (i++; i < n; i++)
				*p++ = '\0';
			return dst;
		}
	}
	return dst;
}
#endif

char *func_00002144(const char *s, int c) {
    c = (char)c;
    if (s == NULL) {
        return NULL;
    }
    do {
        if (*s == c) {
            return (char *)s;
        }
    } while (*s++ != '\0');
    return NULL;
}

#if FW_VERSION >= 152 && FW_VERSION < 282
char *func_00001DEC(const char *s, int c) {
    const char *p;

    c = (char)c;
    p = s;
    if (s == NULL) {
        return NULL;
    }
    while (*p++ != '\0') {
    }
    p--;
    do {
        if (*p == c) {
            return (char *)p;
        }
    } while (s < p--);
    return NULL;
}
#endif

#if FW_VERSION < 282
u8 *func_00001DE4(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_v0;
    u8 temp_a3;

    var_a1 = arg1;
    var_v0 = NULL;
    var_a2 = arg0;
    if (((arg0 == NULL) | (var_a1 == NULL)) == 0) {
        do {
            temp_a3 = *var_a1;
            var_a1 += 1;
            *var_a2 = temp_a3;
            var_a2 += 1;
        } while (temp_a3 != 0);
        var_v0 = arg0;
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/libparse_uri", func_00002174);

u8 *func_000021BC(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_v0;
    u8 temp_a3;

    var_a1 = arg1;
    var_v0 = NULL;
    var_a2 = arg0;
    if (((arg0 == NULL) | (var_a1 == NULL)) == 0) {
        do {
            temp_a3 = *var_a1;
            var_a1 += 1;
            *var_a2 = temp_a3;
            var_a2 += 1;
        } while (temp_a3 != 0);
        var_v0 = arg0;
    }
    return var_v0;
}
#endif
