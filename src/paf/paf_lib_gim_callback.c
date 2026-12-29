/* compiler[152,201,250,260]: 1.5.1 */
/* cflags[152,201,250,260]: -O2 */
/* SDK gim_callback.o (cc1 1.5.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gim_callback.c */
#include "common.h"

#if FW_VERSION == 152 || (FW_VERSION >= 201 && FW_VERSION < 270)
/* SDK gim_picture library: devkit 0.6.0's src/gim_picture/gim_callback.c, preprocessed (macros expanded) */
#include "paf_gim_private.h"
#define g_alloc_memory D_001A4D24
#define g_alloc_memory2 D_001A4D2C
#define g_free_memory D_001A4D28
#define g_free_memory2 D_001A4D30

extern void *(*g_alloc_memory)( size_t size );
extern void (*g_free_memory)( void *addr );
extern void *(*g_alloc_memory2)( size_t size );
extern void (*g_free_memory2)( void *addr );

void sceGimPictureSetMemoryManager( void *(*alloc_func)( size_t size ), void (*free_func)( void *addr ) );

#if FW_VERSION == 152
void func_0015A38C( void *(*alloc_func)( size_t size ), void (*free_func)( void *addr ) )
{
 if ( alloc_func == 0 ) alloc_func = malloc ;
 if ( free_func == 0 ) free_func = free ;
 g_alloc_memory = alloc_func ;
 g_free_memory = free_func ;
 g_alloc_memory2 = alloc_func ;
 g_free_memory2 = free_func ;
}
#else
INCLUDE_ASM("nonmatchings/paf_lib_gim_callback", func_0015A38C);
#endif

void func_0015A3D0( void *(*alloc_func)( size_t size ), void (*free_func)( void *addr ) )
{
 if ( alloc_func == 0 ) alloc_func = malloc ;
 if ( free_func == 0 ) free_func = free ;
 g_alloc_memory2 = alloc_func ;
 g_free_memory2 = free_func ;
}

void *func_0015A404( size_t size )
{
 return ( size == 0 ) ? 0 : g_alloc_memory( size ) ;
}

void *func_0015A438( size_t size )
{
 return ( size == 0 ) ? 0 : g_alloc_memory2( size ) ;
}

void func_0015A46C( void *addr )
{
 if ( addr != 0 ) g_free_memory( addr ) ;
}

void func_0015A494( void *addr )
{
 if ( addr != 0 ) g_free_memory2( addr ) ;
}

INCLUDE_RODATA("nonmatchings/paf_lib_gim_callback", D_001A2120);
#endif
