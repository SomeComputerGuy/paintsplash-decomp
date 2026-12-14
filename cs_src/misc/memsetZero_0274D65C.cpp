#include "paintsplash.h"

struct Opaque0274D65C {
    u8 _opaque;
};

static void* memsetZero_0274D65C(Opaque0274D65C* self, u32 size)
{
    PAINTSPLASH_FUNC(0x0274D65C, void*, self, size);
    return gabi::call<void*>(0xC0004898, self, 0u, size);
}

VERIFY(0x0274D65C, memsetZero_0274D65C);
