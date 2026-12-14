#include "paintsplash.h"

struct Object02166074 {
    u8 _opaque;
};

static void clearByteAt0x944_02166074(Object02166074* self, u32 offset)
{
    PAINTSPLASH_FUNC(0x02166074, void, self, offset);
    gabi::store<u8>(gabi::ea(self) + offset + 0x944u, (u8)0);
}

VERIFY(0x02166074, clearByteAt0x944_02166074);
