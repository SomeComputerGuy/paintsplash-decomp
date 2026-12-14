#include "paintsplash.h"

PAINTSPLASH_OPAQUE(OtherObject022ABD70);

static u32 call02228F7CWithArgPlus0x194_022ABD70(u8* self, OtherObject022ABD70* other)
{
    PAINTSPLASH_FUNC(0x022ABD70, u32, self, other);
    return gabi::call<u32>(0x02228F7C, other, self + 0x194, 0u, 0x20u);
}

VERIFY(0x022ABD70, call02228F7CWithArgPlus0x194_022ABD70);
