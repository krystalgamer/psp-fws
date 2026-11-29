/* compiler[270,271,280]: 1.6.1 */
/* cflags[270,271,280]: -O2 */
/* SDK gmo_callback.o (cc1 1.6.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_callback.c */
#include "common.h"

#if FW_VERSION >= 270 && FW_VERSION < 282
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_callback.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"
#define g_alloc_memory D_001A4D24
#define g_alloc_memory2 D_001A4D2C
#define g_free_memory D_001A4D28
#define g_free_memory2 D_001A4D30

extern void *(*g_alloc_memory)( size_t size );
extern void (*g_free_memory)( void *addr );
extern void *(*g_alloc_memory2)( size_t size );
extern void (*g_free_memory2)( void *addr );

extern SceGimPicture *(*D_001D7790)( const char *filename );
extern void (*D_001D7794)( const char *filename, SceGimPicture *picture );

void sceGmoModelSetMemoryManager( void *(*alloc_func)( size_t size ), void (*free_func)( void *addr ) );
void func_0015A3D0( void *(*alloc_func)( size_t size ), void (*free_func)( void *addr ) );
void sceGmoModelSetPictureManager( SceGimPicture *(*get_func)( const char *filename ), void (*set_func)( const char *filename, SceGimPicture *picture ) );
void *func_0015A404( size_t size );
void *func_0015A438( size_t size );
void func_0015A46C( void *addr );
void func_0015A494( void *addr );
SceGimPicture *func_00151E6C( const char *filename );
void func_00151EA8( const char *filename, SceGimPicture *picture );

INCLUDE_ASM("nonmatchings/paf_lib3_gmo_callback", func_00151D28);

INCLUDE_ASM("nonmatchings/paf_lib3_gmo_callback", func_00151D6C);

INCLUDE_ASM("nonmatchings/paf_lib3_gmo_callback", sceGmoModelSetPictureManager);

INCLUDE_ASM("nonmatchings/paf_lib3_gmo_callback", func_00151DB4);

INCLUDE_ASM("nonmatchings/paf_lib3_gmo_callback", func_00151DE8);

INCLUDE_ASM("nonmatchings/paf_lib3_gmo_callback", func_00151E1C);

INCLUDE_ASM("nonmatchings/paf_lib3_gmo_callback", func_00151E44);

INCLUDE_ASM("nonmatchings/paf_lib3_gmo_callback", func_00151E6C);

INCLUDE_ASM("nonmatchings/paf_lib3_gmo_callback", func_00151EA8);

INCLUDE_RODATA("nonmatchings/paf_lib3_gmo_callback", D_001A1E54);

INCLUDE_RODATA("nonmatchings/paf_lib3_gmo_callback", D_001A1E60);

INCLUDE_RODATA("nonmatchings/paf_lib3_gmo_callback", D_001A1E70);

INCLUDE_RODATA("nonmatchings/paf_lib3_gmo_callback", D_001A1E80);
#endif
