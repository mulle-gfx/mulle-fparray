#include <mulle-fparray/mulle-fparray.h>
#include <mulle-testallocator/mulle-testallocator.h>

#include <assert.h>


static void  private_for_reverse( void)
{
   struct mulle__floatarray   array;
   float                      value;
   unsigned int               i;

   _mulle__floatarray_init( &array, 0, NULL);
   for( i = 0; i < 3; i++)
      _mulle__floatarray_add( &array, (float) i, NULL);

   i = 3;
   mulle__floatarray_for_reverse( &array, value)
   {
      --i;
      assert( value == (float) i);
   }
   assert( i == 0);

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
   run_test( private_for_reverse);
   return( 0);
}
