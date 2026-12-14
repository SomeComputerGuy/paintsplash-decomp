#include "paintsplash.h"

struct Opaque0274DF98 {
    u8 _opaque;
};

static void* memsetZero_0274DF98(Opaque0274DF98* self, u32 size)
{
    PAINTSPLASH_FUNC(0x0274DF98, void*, self, size);
    return gabi::call<void*>(0xC0004898, self, 0u, size);
}

VERIFY(0x0274DF98, memsetZero_0274DF98);
