#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Target025E8F08);

struct Object025E8F08 {
    u8 _pad0xAC[0xAC];
    be<u32> mField0xAC;
    u8 _pad0x1A20[0x1A20 - 0xAC - 4];
    gptr<Target025E8F08> mField0x1A20;
};

PAINTSPLASH_OFFSET(Object025E8F08, mField0xAC, 0xAC);
PAINTSPLASH_OFFSET(Object025E8F08, mField0x1A20, 0x1A20);

static void forwardIfTableByteNonzero_025E8F08(Object025E8F08* self)
{
    PAINTSPLASH_FUNC(0x025E8F08, void, self);
    if (gabi::load<u8>(0x1008AB2Du + self->mField0xAC.get() * 0x30u) == 0u)
        return;
    gabi::call<void>(0x025E8EF4, self->mField0x1A20.get());
}

VERIFY(0x025E8F08, forwardIfTableByteNonzero_025E8F08);
