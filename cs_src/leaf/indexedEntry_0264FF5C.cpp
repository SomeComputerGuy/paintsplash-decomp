#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self0264FF5C);

static u32 indexedEntry0264FF5C(Self0264FF5C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0264FF5C, u32, self, index);
    return gabi::load<u32>(gabi::ea(self) + index * 4u + 0x554u);
}

VERIFY(0x0264FF5C, indexedEntry0264FF5C);
