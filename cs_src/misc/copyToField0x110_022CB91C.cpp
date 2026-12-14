#include "paintsplash.h"

struct Owner022CB91C {
    u8 _opaque;
};

static u8* copyToField0x110_022CB91C(Owner022CB91C* self, const u8* source)
{
    PAINTSPLASH_FUNC(0x022CB91C, u8*, self, source);
    return gabi::call<u8*>(0xC0004888, reinterpret_cast<u8*>(self) + 0x110, source, 0x390u);
}

VERIFY(0x022CB91C, copyToField0x110_022CB91C);
