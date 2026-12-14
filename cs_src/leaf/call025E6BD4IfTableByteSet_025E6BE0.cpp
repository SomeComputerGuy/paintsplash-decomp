#include "paintsplash.h"

struct Object025E6BE0 {
    u8 _pad0xAC[0xAC];
    be<u32> mIndex0xAC;
    u8 _padTo0x1A24[0x1A24 - 0xB0];
    be<u32> mField0x1A24;
};

PAINTSPLASH_OFFSET(Object025E6BE0, mIndex0xAC, 0xAC);
PAINTSPLASH_OFFSET(Object025E6BE0, mField0x1A24, 0x1A24);

static void call025E6BD4IfTableByteSet_025E6BE0(Object025E6BE0* self)
{
    PAINTSPLASH_FUNC(0x025E6BE0, void, self);
    if (gabi::load<u8>(0x1008AB2Eu + self->mIndex0xAC.get() * 0x30u) == 0) return;
    gabi::call<void>(0x025E6BD4, self->mField0x1A24.get());
}

VERIFY(0x025E6BE0, call025E6BD4IfTableByteSet_025E6BE0);
