/* compiler[152]: 1.5.1 */
/* cflags[152]: -O2 */
/* compiler[152,201,250,260]: 1.6.1 */
/* cflags[152,201,250,260]: -O2 */
/* SDK gmo_callback.o (cc1 1.6.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_callback.c */
#include "common.h"

#if FW_VERSION == 152
#include "paf_gmo_private.h"

extern void *(*D_001A4C04)( size_t size );
extern void (*D_001A4C08)( void *addr );
extern void *(*D_001A4C0C)( size_t size );
extern void (*D_001A4C10)( void *addr );
extern SceGimPicture *(*D_001D7790)( const char *filename );
extern void (*D_001D7794)( const char *filename, SceGimPicture *picture );

void func_00151D28( void *(*alloc_func)( size_t size ), void (*free_func)( void *addr ) )
{
 if ( alloc_func == 0 ) alloc_func = malloc ;
 if ( free_func == 0 ) free_func = free ;
 D_001A4C04 = alloc_func ;
 D_001A4C08 = free_func ;
 D_001A4C0C = alloc_func ;
 D_001A4C10 = free_func ;
}

void func_00151D6C( void *(*alloc_func)( size_t size ), void (*free_func)( void *addr ) )
{
 if ( alloc_func == 0 ) alloc_func = malloc ;
 if ( free_func == 0 ) free_func = free ;
 D_001A4C0C = alloc_func ;
 D_001A4C10 = free_func ;
}

void sceGmoModelSetPictureManager( SceGimPicture *(*get_func)( const char *filename ), void (*set_func)( const char *filename, SceGimPicture *picture ) )
{
 D_001D7790 = get_func ;
 D_001D7794 = set_func ;
}

void *func_00151DB4( size_t size )
{
 return ( size == 0 ) ? 0 : D_001A4C04( size ) ;
}

void *func_00151DE8( size_t size )
{
 return ( size == 0 ) ? 0 : D_001A4C0C( size ) ;
}

void func_00151E1C( void *addr )
{
 if ( addr != 0 ) D_001A4C08( addr ) ;
}

void func_00151E44( void *addr )
{
 if ( addr != 0 ) D_001A4C10( addr ) ;
}

extern const char D_001A1E54[];
SceGimPicture *func_00151E6C( const char *filename )
{
 if ( D_001D7790 == 0 ) return 0 ;
 if ( filename == 0 ) filename = D_001A1E54 ;
 return D_001D7790( filename ) ;
}

void func_00151EA8( const char *filename, SceGimPicture *picture )
{
 if ( D_001D7794 == 0 ) return ;
 if ( filename == 0 ) filename = D_001A1E54 ;
 D_001D7794( filename, picture ) ;
}

INCLUDE_RODATA("nonmatchings/paf_lib_gmo_callback", D_001A1E54);
INCLUDE_RODATA("nonmatchings/paf_lib_gmo_callback", D_001A1E60);
INCLUDE_RODATA("nonmatchings/paf_lib_gmo_callback", D_001A1E70);
INCLUDE_RODATA("nonmatchings/paf_lib_gmo_callback", D_001A1E80);

#else

#if FW_VERSION == 152 || (FW_VERSION >= 201 && FW_VERSION < 270)
#include "paf_gmo_private.h"

extern void *(*D_001A4C04)( size_t size );
extern void (*D_001A4C08)( void *addr );
extern void *(*D_001A4C0C)( size_t size );
extern void (*D_001A4C10)( void *addr );
extern SceGimPicture *(*D_001D7790)( const char *filename );
extern void (*D_001D7794)( const char *filename, SceGimPicture *picture );

void func_00151D28( void *(*alloc_func)( size_t size ), void (*free_func)( void *addr ) )
{
 if ( alloc_func == 0 ) alloc_func = malloc ;
 if ( free_func == 0 ) free_func = free ;
 D_001A4C04 = alloc_func ;
 D_001A4C08 = free_func ;
 D_001A4C0C = alloc_func ;
 D_001A4C10 = free_func ;
}

void func_00151D6C( void *(*alloc_func)( size_t size ), void (*free_func)( void *addr ) )
{
 if ( alloc_func == 0 ) alloc_func = malloc ;
 if ( free_func == 0 ) free_func = free ;
 D_001A4C0C = alloc_func ;
 D_001A4C10 = free_func ;
}

void sceGmoModelSetPictureManager( SceGimPicture *(*get_func)( const char *filename ), void (*set_func)( const char *filename, SceGimPicture *picture ) )
{
 D_001D7790 = get_func ;
 D_001D7794 = set_func ;
}

void *func_00151DB4( size_t size )
{
 return ( size == 0 ) ? 0 : D_001A4C04( size ) ;
}

void *func_00151DE8( size_t size )
{
 return ( size == 0 ) ? 0 : D_001A4C0C( size ) ;
}

void func_00151E1C( void *addr )
{
 if ( addr != 0 ) D_001A4C08( addr ) ;
}

void func_00151E44( void *addr )
{
 if ( addr != 0 ) D_001A4C10( addr ) ;
}

#if FW_VERSION == 152
extern const char D_001A1E54[];
SceGimPicture *func_00151E6C( const char *filename )
{
 if ( D_001D7790 == 0 ) return 0 ;
 if ( filename == 0 ) filename = D_001A1E54 ;
 return D_001D7790( filename ) ;
}

void func_00151EA8( const char *filename, SceGimPicture *picture )
{
 if ( D_001D7794 == 0 ) return ;
 if ( filename == 0 ) filename = D_001A1E54 ;
 D_001D7794( filename, picture ) ;
}
#else
INCLUDE_ASM("nonmatchings/paf_lib_gmo_callback", func_00151E6C);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_callback", func_00151EA8);
#endif

INCLUDE_RODATA("nonmatchings/paf_lib_gmo_callback", D_001A1E54);

INCLUDE_RODATA("nonmatchings/paf_lib_gmo_callback", D_001A1E60);

INCLUDE_RODATA("nonmatchings/paf_lib_gmo_callback", D_001A1E70);

INCLUDE_RODATA("nonmatchings/paf_lib_gmo_callback", D_001A1E80);
#endif

#endif
