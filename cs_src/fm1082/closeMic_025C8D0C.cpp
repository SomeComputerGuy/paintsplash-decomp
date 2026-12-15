#include "paintsplash.h"

struct Mic025C8D0C {
    u8 _pad0x00[0x04];
    be<u8> mField0x04;
    u8 _pad0x05[0x03];
    be<u32> mField0x08;
    u8 _pad0x0C[0x14];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Mic025C8D0C, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Mic025C8D0C, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Mic025C8D0C, mField0x20, 0x20);

static u32 closeMic_025C8D0C(Mic025C8D0C* self)
{
    PAINTSPLASH_FUNC(0x025C8D0C, u32, self);
    if (self->mField0x04.get() == 0)
        return 0;
    if (gabi::call<u32>(0x025C8CF0, self) == 0)
        return 0;
    u32 result = gabi::call<u32>(0xC0005408, self->mField0x08.get());
    self->mField0x20 = result;
    return result == 0 ? 1u : 0u;
}

VERIFY(0x025C8D0C, closeMic_025C8D0C);
