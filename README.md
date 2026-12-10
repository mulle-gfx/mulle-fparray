# mulle-fparray

#### 🛸 A typed, growable array of floats

The mulle-floatarray contained in this library is used as a known type in
animation code MulleCA. It's almost identical to mulle-structarray from
[mulle-container](https://github.com/mulle-container), but the element type
(`float`) is fixed and known at compile time.



| Release Version                                       | Release Notes  | AI Documentation
|-------------------------------------------------------|----------------|---------------
| ![Mulle kybernetiK tag](https://img.shields.io/github/tag/mulle-gfx/mulle-fparray.svg) [![Build Status](https://github.com/mulle-gfx/mulle-fparray/workflows/CI/badge.svg)](//github.com/mulle-gfx/mulle-fparray/actions) | [RELEASENOTES](RELEASENOTES.md) | [DeepWiki for mulle-fparray](https://deepwiki.com/mulle-gfx/mulle-fparray)




## Documentation & Guides

* [API Summary](asset/dox/api/toc)
* [Coder Guide](asset/howto/coder/mulle-fparray)

## Usage

A typed, growable array of `float`. `_mulle_floatarray_advance` hands you
storage that is already counted as used:

``` c
#include <mulle-fparray/mulle-fparray.h>

int  main( void)
{
   struct mulle_floatarray  array;

   mulle_floatarray_init( &array, 4, NULL);

   float  *slot = _mulle_floatarray_advance( &array, 3);
   slot[ 0] = 1.0f;
   slot[ 1] = 2.0f;
   slot[ 2] = 3.0f;

   float  sum = 0.0f;
   float  value;
   mulle_floatarray_for( &array, value)
      sum += value;

   mulle_floatarray_done( &array);
   return( 0);
}
```


### You are here

![Overview](overview.dot.svg)





## Add





### Add mulle-fparray as a cmake subproject

In your code include its header:

``` c
#include <mulle-fparray/mulle-fparray.h>
```

Add mulle-fparray and its dependencies to your `CMakeLists.txt` with
[FetchContent](https://cmake.org/cmake/help/latest/module/FetchContent.html):

``` cmake
include( FetchContent)

include_directories( SYSTEM "${CMAKE_BINARY_DIR}/include")

set( STDTHREADS_TAG "master" CACHE STRING "branch or tag to fetch stdthreads from")

FetchContent_Declare( STDTHREADS
   GIT_REPOSITORY 
   GIT_TAG        "${STDTHREADS_TAG}")
FetchContent_MakeAvailable( STDTHREADS)

set( PTHREAD_TAG "master" CACHE STRING "branch or tag to fetch pthread from")

FetchContent_Declare( PTHREAD
   GIT_REPOSITORY 
   GIT_TAG        "${PTHREAD_TAG}")
FetchContent_MakeAvailable( PTHREAD)

set( MULLE__CORE_TAG "master" CACHE STRING "branch or tag to fetch mulle-core from")

FetchContent_Declare( MULLE__CORE
   GIT_REPOSITORY https://github.com/mulle-core/mulle-core.git
   GIT_TAG        "${MULLE__CORE_TAG}")
FetchContent_MakeAvailable( MULLE__CORE)

set( MULLE__FPARRAY_TAG "master" CACHE STRING "branch or tag to fetch mulle-fparray from")

FetchContent_Declare( MULLE__FPARRAY
   GIT_REPOSITORY https://github.com/mulle-gfx/mulle-fparray.git
   GIT_TAG        "${MULLE__FPARRAY_TAG}")
FetchContent_MakeAvailable( MULLE__FPARRAY)

target_link_libraries( ${PROJECT_NAME} PUBLIC mulle-fparray)
```

Or add to your mulle-sde project with:

``` sh
mulle-sde add github:mulle-gfx/mulle-fparray
```

## Install

Use [mulle-sde](https://mulle-sde.github.io/) to build and install mulle-fparray and all dependencies:

``` sh
mulle-sde install --prefix /usr/local \
   https://github.com/mulle-gfx/mulle-fparray/archive/latest.tar.gz
```

### Manual Installation

Install the requirements:

| Requirements                                 | Description
|----------------------------------------------|-----------------------
| [mulle-core](https://github.com/mulle-core/mulle-core)             | 🌋 Amalgamated library of mulle-core + mulle-concurrent + mulle-c

Download the latest [tar](https://github.com/mulle-gfx/mulle-fparray/archive/refs/tags/latest.tar.gz) or [zip](https://github.com/mulle-gfx/mulle-fparray/archive/refs/tags/latest.zip) archive and unpack it.

Install **mulle-fparray** into `/usr/local` with [cmake](https://cmake.org):

``` sh
PREFIX_DIR="/usr/local"
cmake -B build                               \
      -DMULLE_SDK_PATH="${PREFIX_DIR}"       \
      -DCMAKE_INSTALL_PREFIX="${PREFIX_DIR}" \
      -DCMAKE_PREFIX_PATH="${PREFIX_DIR}"    \
      -DCMAKE_BUILD_TYPE=Release &&
cmake --build build --config Release &&
cmake --install build --config Release
```


## Author

[Nat!](https://mulle-kybernetik.com/weblog) for Mulle kybernetiK  



