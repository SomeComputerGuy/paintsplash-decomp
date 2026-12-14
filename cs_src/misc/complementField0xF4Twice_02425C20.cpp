#include "paintsplash.h"

struct Owner02425C20 {
    u8 _pad0xF4[0xF4];
    be<u32> mField0xF4;
};

PAINTSPLASH_OFFSET(Owner02425C20, mField0xF4, 0xF4);

static u32 complementField0xF4Twice_02425C20(Owner02425C20* self)
{
    PAINTSPLASH_FUNC(0x02425C20, u32, self);
    u32 inverted = ~self->mField0xF4.get();
    u32 decremented = inverted - 1u;
    return ~decremented + inverted + (inverted != 0 ? 1u : 0u);
}

VERIFY(0x02425C20, complementField0xF4Twice_02425C20);
