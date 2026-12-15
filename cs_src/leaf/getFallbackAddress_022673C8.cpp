#include "paintsplash.h"

struct Owner022673C8 {
    u8 _pad0x8A4[0x8A4];
    be<u32> mField0x8A4;
};

PAINTSPLASH_OFFSET(Owner022673C8, mField0x8A4, 0x8A4);

static u32 getFallbackAddress_022673C8(Owner022673C8* self)
{
    PAINTSPLASH_FUNC(0x022673C8, u32, self);
    u32 address = 0x1002A758u;
    if (gabi::call<u32>(0x0225A624, self) != 0u) {
        address = (u32)self->mField0x8A4 + 0x18u;
    }
    return address;
}

VERIFY(0x022673C8, getFallbackAddress_022673C8);
