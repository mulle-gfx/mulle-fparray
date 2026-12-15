### 0.0.5




* add instructions for adding mulle-fparray as a CMake subproject via FetchContent
* show how to link against the `mulle-fparray` target
* update install instructions with ``MULLE_SDK_PATH`` and archive download hints



* Document that mulle-fparray is a component of the mulle-gfx library and is usually not added individually
* Replace the FetchContent subproject instructions with mulle-sde and clib based integration
* Simplify the manual cmake install example


* ``mulle_floatarray_add`` now only checks the array for NULL, so `0.0f` and NAN are stored like any other float
* ``_mulle__floatarray_set`` now compares against the element count, making it safe on a zero-capacity array
* ``_mulle__floatarray_init_with_floats`` no longer calls `memcpy` when the element count is zero
* fixed the ``mulle__floatarray_for_reverse`` macro, which referenced a non-existent enumerator type name
* added tests covering zero-valued adds, init, setting past the count, and private reverse enumeration

### 0.0.4

Various small improvements

### 0.0.2




* replace placeholder description with the library's real purpose (typed, growable array of floats)
* add usage example covering ``_mulle_floatarray_advance`` and iteration over entries
* update project meta (clib.json, cola) to match the new description

### 0.0.1

Various small improvements
