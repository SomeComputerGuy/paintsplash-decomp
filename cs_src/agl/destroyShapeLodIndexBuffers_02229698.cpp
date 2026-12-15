#include "paintsplash.h"

PAINTSPLASH_OPAQUE(ShapeLodIndexBuffers02229698);

static void destroyShapeLodIndexBuffers_02229698(ShapeLodIndexBuffers02229698* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02229698, void, self, flags);
    if (self == nullptr)
        return;
    gabi::call<void>(0x0274616C, self, 2u, 0x10u, 0x02229648u, 0u, 0u);
    if ((flags & 1u) != 0u)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02229698, destroyShapeLodIndexBuffers_02229698);
