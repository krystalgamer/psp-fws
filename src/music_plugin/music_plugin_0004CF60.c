/* cflags: -O2 -ffunction-sections */
/* lang: c++ */

#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
s32 func_0004CF60(Class_00060948 *f) {
    s32 st[24];
    s32 r = sceIoGetstat(f->path.b.buf, st);
    if (r < 0) {
        f->fileSize = -1;
        return r;
    }
    f->fileSize = st[2];
    f->fd = sceIoOpen(f->path.b.buf, 1, 0x100);
    return f->fd;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0004CF60", func_0004CF60);
#endif

#if FW_VERSION == 100
s32 func_0004CFC8(Class_00060948 *arg0) {
    s32 temp_v0;

    temp_v0 = sceIoClose(arg0->fd);
    arg0->fd = -1;
    return temp_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0004CFC8(Class_00060948 *arg0) {
    s32 ret = -1;
    if (arg0->fd >= 0) {
        ret = sceIoClose(arg0->fd);
        arg0->fd = -1;
    }
    return ret;
}
#endif

#if FW_VERSION < 201
u32 func_0004CFF8(Class_00060948 *arg0) {
    return (u32) ~arg0->fd >> 0x1F;
}

s32 func_0004D008(Class_00060948 *arg0) {
    return arg0->fileSize;
}

s32 func_0004D010(Class_00060948 *arg0) {
    return arg0->dataPos;
}

s32 func_0004D018(s32 arg0) {
    return arg0 + 0x4050;
}

extern "C" s64 sceIoLseek(s32 fd, s64 offset, s32 whence);

void *Class_00060948::Read(s32 offset, s32 len, s32 whence, s32 *outErr) {
    if (this->fd < 0) {
        *outErr = 0x1005;
        return 0;
    }
    if (this->fileSize < 0) {
        *outErr = -1;
        return 0;
    }
    if (offset < 0 || offset > this->fileSize) {
        *outErr = 0x1007;
        return 0;
    }
    if (len > 0x4000) {
        *outErr = 0x10FF;
        return 0;
    }
    s32 pos = offset;
    if (whence != 0) {
        if (whence != 1) {
            *outErr = 0x10FF;
            return 0;
        }
        pos = this->fileSize - offset;
        offset = pos;
    }
    if (this->dataPos >= 0 && pos >= this->dataPos) {
        s32 end = this->dataPos + this->dataLen;
        if (pos + len <= end) {
            u8 *ret = this->data + (pos - this->dataPos);
            *outErr = 0x1000;
            return ret;
        }
    }
    if (this->fileSize >= 0x4000 && pos + 0x4000 > this->fileSize) {
        pos = this->fileSize - 0x4000;
    }
    if (sceIoLseek(this->fd, (s64) pos, 0) < 0) {
        *outErr = 0x1004;
        return 0;
    }
    s32 n = sceIoRead(this->fd, this->data, 0x4000);
    if (n < 0) {
        *outErr = 0x1003;
        return 0;
    }
    if (n >= len) {
        *outErr = 0x1000;
        this->dataLen = n;
        this->dataPos = pos;
        return this->data + (offset - pos);
    }
    if (n > 0) {
        this->dataLen = n;
        *outErr = 0x1007;
        this->dataPos = pos;
        return 0;
    }
    *outErr = 0x1007;
    return 0;
}

s32 Class_00060948::ReadTo(s32 offset, s32 size, s32 whence, void *buf, s32 *outErr) {
    s32 w;
    if (whence == 0) {
        w = 0;
    } else if (whence == 1) {
        w = 2;
    } else {
        *outErr = 0x10FF;
        return -1;
    }
    if (sceIoLseek(this->fd, (u32) offset, w) < 0) {
        *outErr = 0x1004;
        return -1;
    }
    s32 n = sceIoRead(this->fd, buf, size);
    if (n < 0) {
        *outErr = 0x1003;
        return -1;
    }
    *outErr = 0x1000;
    return n;
}
#endif

#if FW_VERSION == 100
Class_00060968::Class_00060968()
    : m14(),
      m4078(&m14),
      m4084(&m14),
      m40B0(&m14),
      m40B4(&m14, &m4084, &m40B0),
      m40D4((s32) &m40B0),
      m40DC((s32) &m40B4, (s32) &m40B0),
      m40E8(&m14, &m40B4),
      m4120((s32) &m40B4, (s32) &m40E8, (s32) &m40B0),
      m4130(&m14, &m40B4),
      m4168((s32) &m40B4, (s32) &m4130, (s32) &m40B0),
      m4178((s32) &m40DC, (s32) &m4120, (s32) &m4168),
      m4184((s32) &m14),
      audioEnd(-1) {}

Class_00060968::Class_00060968(const VStr &path)
    : m14(path),
      m4078(&m14),
      m4084(&m14),
      m40B0(&m14),
      m40B4(&m14, &m4084, &m40B0),
      m40D4((s32) &m40B0),
      m40DC((s32) &m40B4, (s32) &m40B0),
      m40E8(&m14, &m40B4),
      m4120((s32) &m40B4, (s32) &m40E8, (s32) &m40B0),
      m4130(&m14, &m40B4),
      m4168((s32) &m40B4, (s32) &m4130, (s32) &m40B0),
      m4178((s32) &m40DC, (s32) &m4120, (s32) &m4168),
      m4184((s32) &m14),
      audioEnd(-1) {}
#endif

/* linkonce: after music_plugin_04DA94 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_00060968::~Class_00060968() {}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00060968::Class_00060968()
    : m14(),
      m4078(&m14),
      m4084(&m14),
      m40B0(&m14),
      m40B4(&m14, &m4084, &m40B0),
      m40D4((s32) &m40B0),
      m40DC((s32) &m40B4, (s32) &m40B0),
      m40E8(&m14, &m40B4),
      m4120((s32) &m40B4, (s32) &m40E8, (s32) &m40B0),
      m4130(&m14, &m40B4),
      m4168((s32) &m40B4, (s32) &m4130, (s32) &m40B0),
      m4178((s32) &m40DC, (s32) &m4120, (s32) &m4168),
      m4184((s32) &m14),
      audioEnd(-1) {}

Class_00060968::Class_00060968(const VStr &path)
    : m14(path),
      m4078(&m14),
      m4084(&m14),
      m40B0(&m14),
      m40B4(&m14, &m4084, &m40B0),
      m40D4((s32) &m40B0),
      m40DC((s32) &m40B4, (s32) &m40B0),
      m40E8(&m14, &m40B4),
      m4120((s32) &m40B4, (s32) &m40E8, (s32) &m40B0),
      m4130(&m14, &m40B4),
      m4168((s32) &m40B4, (s32) &m4130, (s32) &m40B0),
      m4178((s32) &m40DC, (s32) &m4120, (s32) &m4168),
      m4184((s32) &m14),
      audioEnd(-1) {}

Class_00060968::~Class_00060968() {}
#endif
