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
      audioEnd(-1) {}

Class_0005F880::Class_0005F880(const VStr &path)
    : m08(path),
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
      audioEnd(-1) {}
#endif

/* linkonce: after music_plugin_00040640 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION >= 103 && FW_VERSION < 201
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
      audioEnd(-1) {}

Class_0005F880::Class_0005F880(const VStr &path)
    : m08(path),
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
      audioEnd(-1) {}
#endif

#if FW_VERSION < 201
Class_0005F880::~Class_0005F880() {}

const VStr *Class_0005F880::GetPath() {
    return (const VStr *) func_0004D018((s32) &m08);
}

s32 Class_0005F880::Open() {
    return func_0004CF60(&m08);
}

s32 Class_0005F880::Close() {
    return func_0004CFC8(&m08);
}
#endif
