#pragma once
#include <cstddef>

#include "gabi.h"

using gabi::be;
using gabi::gfn;
using gabi::gptr;

#define PAINTSPLASH_OFFSET(type, field, off) static_assert(offsetof(type, field) == (off), #type "::" #field)
#define PAINTSPLASH_SIZE(type, size) static_assert(sizeof(type) == (size), "sizeof " #type)

#define PAINTSPLASH_OPAQUE(name) struct name { u8 _opaque; }

#define STR(addr) gabi::at<const char>(addr)
