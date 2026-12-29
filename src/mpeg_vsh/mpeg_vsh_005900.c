/* compiler[271]: 1.9.2 */
/* cflags[271]: -Os -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -Os -frename-registers -mext */
/* cflags[152]: -O2 -frename-registers */
/* cflags[150]: -O2 -frename-registers */
/* cflags[100,102,103]: -O2 -frename-registers */
/* cflags: -Os -frename-registers */
#include "common.h"
#include "mpeg_vsh_decls.h"

#if FW_VERSION < 201
#include "mpeg_vsh_tony.h"
#endif

#if FW_VERSION < 201
typedef struct {
    u8 b[0x800];
} SceMpegEsBuf2048;

s32 sceMpeg_B27711A8(SceMpeg *mp, MpegStream *stream, s32 arg2, s32 *out)
{
    MpegSys *sys = mp->sys;
    s32 ret;
    SceMpegAuInfo info;
    s32 count;
    void *dst;

    ret = func_00001FC8((s32 *)mp);
    if (ret != 0)
        return ret;
    func_000079D8(sys->sema);
    if (func_00001310(stream->id, mp->sys, 1) == (void *)-1 || stream->pair == (struct StreamEntry *)-1) {
        func_00007A68(sys->sema);
        return SCE_MPEG_ERROR_INVALID_VALUE;
    }
    if (arg2 == 0) {
        if (stream->unk10 == 0x7FFF) {
            func_000022B4(stream->pair, 0, 1, &info, &count);
            if (count != 1) {
                func_00007A68(sys->sema);
                return 0x80618004;
            }
            if ((u32)info.size > 0x800) {
                func_00007A68(sys->sema);
                return 0x80618007;
            }
            dst = out + 2;
            memcpy(dst, info.data, info.size);
            out[0] = 0;
            out[1] = 0;
        } else {
            out[0] = stream->unk10;
            out[1] = stream->unk2C;
            dst = out + 2;
            *(SceMpegEsBuf2048 *)dst = *(SceMpegEsBuf2048 *)stream->unkC;
        }
    } else {
        func_000022B4(stream->pair, arg2, 1, &info, &count);
        if (count != 1) {
            func_00007A68(sys->sema);
            return 0x80618004;
        }
        if ((u32)info.size > 0x800) {
            func_00007A68(sys->sema);
            return 0x80618007;
        }
        dst = out + 2;
        memcpy(dst, info.data, info.size);
        out[0] = 0;
        out[1] = 0;
    }
    if (sys->unkC == 0) {
        s32 x = func_000056FC((s32)dst);
        s32 n = func_0000568C((void *)x);
        s32 y = func_000056FC((s32)dst);
        func_00005BA8((void *)func_00005694((void *)y, n - 1), 0);
    }
    func_00007A68(sys->sema);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 sceMpegChangeGetAvcAuMode(SceMpeg *mp, MpegStream *stream, s32 _p2)
{
	int mode = (int)_p2;
	MpegSys *sys = mp->sys;
	int ret;

	ret = func_00001FC8(mp);
	if (ret != 0)
		return ret;
	func_000079D8(sys->sema);
	if (func_00001310(stream->id, mp->sys, 1) == (void *)-1) {
		func_00007A68(sys->sema);
		return SCE_MPEG_ERROR_INVALID_VALUE;
	}
	if (stream->pair == (StreamEntry *)-1) {
		func_00007A68(sys->sema);
		return SCE_MPEG_ERROR_INVALID_VALUE;
	}
	switch (mode) {
	case 0:
		stream->unk30 &= ~2;
		break;
	case 2:
		stream->unk30 |= 2;
		break;
	default:
		ret = SCE_MPEG_ERROR_INVALID_VALUE;
		break;
	}
	func_00007A68(sys->sema);
	return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceMpegChangeGetAvcAuMode(SceMpeg *mp, MpegStream *stream, s32 _p2){
	int mode = (int)_p2;
	MpegSys *sys = mp->sys;
	int ret;

	ret = func_00001FC8(mp);
	if (ret != 0)
		return ret;
	func_000079D8(sys->sema);
	if (func_00001310(stream->id, mp->sys, 1) == (void *)-1) {
		func_00007A68(sys->sema);
		return SCE_MPEG_ERROR_INVALID_VALUE;
	}
	if (stream->pair == (StreamEntry *)-1) {
		func_00007A68(sys->sema);
		return SCE_MPEG_ERROR_INVALID_VALUE;
	}
	switch (mode) {
	case 0:
		stream->unk30 &= ~2;
		break;
	case 2:
		stream->unk30 |= 2;
		break;
	default:
		ret = SCE_MPEG_ERROR_INVALID_VALUE;
		break;
	}
	func_00007A68(sys->sema);
	return ret;
}
#endif

#if FW_VERSION < 150
s32 sceMpegChangeGetAuMode(SceMpeg *mp, MpegStream *stream, s32 _p2)
{
	int mode = (int)_p2;
	MpegSys *sys = mp->sys;
	int ret;

	ret = func_00001FC8(mp);
	if (ret != 0)
		return ret;
	func_000079D8(sys->sema);
	if (func_00001310(stream->id, mp->sys, 1) == (void *)-1) {
		func_00007A68(sys->sema);
		return SCE_MPEG_ERROR_INVALID_VALUE;
	}
	switch (mode) {
	case 0:
		stream->unk30 &= ~1;
		break;
	case 1:
		stream->unk30 |= 1;
		break;
	default:
		ret = SCE_MPEG_ERROR_INVALID_VALUE;
		break;
	}
	func_00007A68(sys->sema);
	return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceMpegChangeGetAuMode(SceMpeg *mp, MpegStream *stream, s32 _p2){
	int mode = (int)_p2;
	MpegSys *sys = mp->sys;
	int ret;

	ret = func_00001FC8(mp);
	if (ret != 0)
		return ret;
	func_000079D8(sys->sema);
	if (func_00001310(stream->id, mp->sys, 1) == (void *)-1) {
		func_00007A68(sys->sema);
		return SCE_MPEG_ERROR_INVALID_VALUE;
	}
	switch (mode) {
	case 0:
		stream->unk30 &= ~1;
		break;
	case 1:
		stream->unk30 |= 1;
		break;
	default:
		ret = SCE_MPEG_ERROR_INVALID_VALUE;
		break;
	}
	func_00007A68(sys->sema);
	return ret;
}
#endif

#if FW_VERSION < 152
s32 func_00005CC4(s32 arg0, s32 arg1, void *arg2, s32 *arg3) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelCreateSema(arg2, 0U, arg0, arg1, NULL);
    var_v1 = 0;
    *arg3 = temp_v0;
    if (temp_v0 < 0) {
        var_v1 = 0x80000041;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
s32 func_00005CC4(s32 arg0, s32 arg1, void *arg2, s32 *arg3) {
    s32 temp_v0;

    temp_v0 = sceKernelCreateSema(arg2, 0U, arg0, arg1, NULL);
    *arg3 = temp_v0;
    return (temp_v0 >= 0) ? 0 : 0x80000041;
}
#endif

#if FW_VERSION < 152
s32 func_00005D1C(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelDeleteSema(arg0) != 0) {
        var_v1 = 0x80000041;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
s32 func_00005D1C(s32 arg0) {
    return (sceKernelDeleteSema(arg0) == 0) ? 0 : 0x80000041;
}
#endif

#if FW_VERSION < 152
s32 func_000079D8(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelWaitSema(arg0, 1, NULL) != 0) {
        var_v1 = 0x80000041;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
s32 func_000079D8(s32 arg0) {
    return (sceKernelWaitSema(arg0, 1, NULL) == 0) ? 0 : 0x80000041;
}
#endif
