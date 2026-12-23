/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: after music_plugin_052F7C */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_00060EB8::~Class_00060EB8() {
    func_0002DC5C((volatile s32 *) ((char *) this + 0x28));
    ((MusicMainObj *)this)->unk3C = 0xFFF1FFFF;
    ((MusicMainObj *)this)->unk20 = -1;
    func_0002DA7C((char *) this + 0x30, -1);
    func_0002DC98((s32) ((char *) this + 0x28));
    func_0002DDA8(((MusicMainObj *)this)->unk24, (char *) this + 0x140, (char *) this + 0x148, (char *) this + 0x150);
    ((Class_0005E098 *) ((char *) this + 0x148))->Class_0005E098::~Class_0005E098();
    ((Class_0005E088 *) ((char *) this + 0x140))->Class_0005E088::~Class_0005E088();
    func_00052428((s32) ((char *) this + 0x12C));
    ((MuBuf_00001290 *) ((char *) this + 0x5C))->MuBuf_00001290::~MuBuf_00001290();
    ((MuBuf_00001290 *) ((char *) this + 0x40))->MuBuf_00001290::~MuBuf_00001290();
    ((Class_0005E088 *) ((char *) this + 0x30))->Class_0005E088::~Class_0005E088();
    ((Class_0005E098 *) ((char *) this + 0x28))->Class_0005E098::~Class_0005E098();
}

#endif
