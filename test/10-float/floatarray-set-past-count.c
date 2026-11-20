#include <mulle-fparray/mulle-fparray.h>
#include <mulle-testallocator/mulle-testallocator.h>

#include <assert.h>


static void  set_past_count( void)
{
   struct mulle_floatarray   *array;
   unsigned int               i;

   array = mulle_floatarray_create( 10, NULL);
   assert( mulle_floatarray_get_count( array) == 0);

   mulle_floatarray_set( array, 5, 1848.0f);

   assert( mulle_floatarray_get_count( array) == 6);
   for( i = 0; i < 5; i++)
      assert( mulle_floatarray_get( array, i) == 0.0f);
   assert( mulle_floatarray_get( array, 5) == 1848.0f);

   mulle_floatarray_destroy( array);
}


// setting past the end of a capacity 0 array used to form &_storage[ index]
// on a NULL _storage before growing
//
static void  set_past_count_from_empty( void)
{
   struct mulle_floatarray   *array;
   unsigned int               i;

   array = mulle_floatarray_create( 0, NULL);
   assert( mulle_floatarray_get_count( array) == 0);

   mulle_floatarray_set( array, 3, 1848.0f);

   assert( mulle_floatarray_get_count( array) == 4);
   for( i = 0; i < 3; i++)
      assert( mulle_floatarray_get( array, i) == 0.0f);
   assert( mulle_floatarray_get( array, 3) == 1848.0f);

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
   run_test( set_past_count);
   run_test( set_past_count_from_empty);
   return( 0);
}
