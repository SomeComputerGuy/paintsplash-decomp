#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0230C5DC);

static void applyFloatOpTriple_0230C5DC(Object0230C5DC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0230C5DC, void, self, value);
    gabi::call<void>(0x0230C51C, self, value);
    gabi::call<void>(0x0230C55C, self, value);
    gabi::call<void>(0x0230C59C, self, value);
}

VERIFY(0x0230C5DC, applyFloatOpTriple_0230C5DC);
