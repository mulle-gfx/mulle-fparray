#include <mulle-fparray/mulle-fparray.h>
#include <mulle-testallocator/mulle-testallocator.h>

#include <assert.h>


static void  add_zero( void)
{
   struct mulle_floatarray   *array;

   array = mulle_floatarray_create( 0, NULL);

   mulle_floatarray_add( array, 0.0f);
   assert( mulle_floatarray_get_count( array) == 1);
   assert( mulle_floatarray_get_last( array) == 0.0f);

   mulle_floatarray_add( array, -0.0f);
   assert( mulle_floatarray_get_count( array) == 2);
   assert( mulle_floatarray_get_last( array) == 0.0f);

   mulle_floatarray_destroy( array);
}


static void  run_test( void (*f)( void))
{
   mulle_testallocator_reset();
   (f)();
   mulle_testallocator_reset();
}


int main( int argc, const char *argv[])
{
   run_test( add_zero);
   return( 0);
}
