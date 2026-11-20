#include <mulle-fparray/mulle-fparray.h>
#include <mulle-testallocator/mulle-testallocator.h>

#include <assert.h>


static void  init_static_storage( void)
{
   float                      storage[ 8];
   struct mulle_floatarray    array;

   array = (struct mulle_floatarray) MULLE_FLOATARRAY_INIT( storage, 8, NULL);

   assert( mulle_floatarray_get_count( &array) == 0);
   assert( mulle_floatarray_get_size( &array) == 8);
}


static void  init_private_static_storage( void)
{
   float                       storage[ 8];
   struct mulle__floatarray    array;

   array = (struct mulle__floatarray) MULLE__FLOATARRAY_INIT( storage, float, 8);

   assert( _mulle__floatarray_get_count( &array) == 0);
   assert( _mulle__floatarray_get_size( &array) == 8);
}


// n == 0 with a NULL source is allowed and must not reach memcpy
//
static void  init_with_no_floats( void)
{
   struct mulle__floatarray   array;

   _mulle__floatarray_init_with_floats( &array, NULL, 0, NULL);

   assert( _mulle__floatarray_get_count( &array) == 0);

   _mulle__floatarray_done( &array, NULL);
}


static void  run_test( void (*f)( void))
{
   mulle_testallocator_reset();
   (f)();
   mulle_testallocator_reset();
}


int main( int argc, const char *argv[])
{
   run_test( init_static_storage);
   run_test( init_private_static_storage);
   run_test( init_with_no_floats);
   return( 0);
}
