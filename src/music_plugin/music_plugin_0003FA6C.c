/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_0005F880::Class_0005F880()
    : m08(),
      m406C(&m08),
      m4078(&m08, &m406C),
      m4084(&m08),
      m40B0(&m08, &m4084),
      m40CC(&m08, &m4084, &m40B0),
      m40DC(&m08, &m4084, &m40B0),
      m40EC(&m08),
      m40F0(&m08, &m4084, &m40EC),
      m4110(&m08, &m40F0),
      m4148(&m08, &m40F0),
      m4180(-1) {}

Class_0005F880::Class_0005F880(const void *arg1)
    : m08(*(const VStr *) arg1),
      m406C(&m08),
      m4078(&m08, &m406C),
      m4084(&m08),
      m40B0(&m08, &m4084),
      m40CC(&m08, &m4084, &m40B0),
      m40DC(&m08, &m4084, &m40B0),
      m40EC(&m08),
      m40F0(&m08, &m4084, &m40EC),
      m4110(&m08, &m40F0),
      m4148(&m08, &m40F0),
      m4180(-1) {}
#endif

/* linkonce: after music_plugin_00040640 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_0005F880::~Class_0005F880() {}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_0003FA6C);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_0003FF60);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040088);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000401B0);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000402E0);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", _ZN14Class_0005F880D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", _ZN14Class_0005F880D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", _ZN14Class_0005F880D0Ev);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_0003FA6C);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_0003FF60);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040088);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000401B0);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000402E0);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", _ZN14Class_0005F880D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", _ZN14Class_0005F880D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", _ZN14Class_0005F880D0Ev);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_0003FA6C);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00043688);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040088);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000401B0);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000402E0);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", _ZN14Class_0005F880D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", _ZN14Class_0005F880D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", _ZN14Class_0005F880D0Ev);
#endif

#if FW_VERSION < 201
void func_000405EC(s32 arg0) {
    func_0004D018(arg0 + 8);
}

s32 func_00040608(s32 arg0) {
    return func_0004CF60((struct IoFile4CF60 *)(arg0 + 8));
}

void func_00040624(s32 arg0) {
    func_0004CFC8((MusicIoBuf4000 *)(arg0 + 8));
}
#endif
