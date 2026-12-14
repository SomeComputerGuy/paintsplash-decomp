#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Target025EC408);

struct Object025EC408 {
    u8 _pad0xAC[0xAC];
    be<u32> mField0xAC;
    u8 _pad0x1A24[0x1A24 - 0xAC - 4];
    gptr<Target025EC408> mField0x1A24;
};

PAINTSPLASH_OFFSET(Object025EC408, mField0xAC, 0xAC);
PAINTSPLASH_OFFSET(Object025EC408, mField0x1A24, 0x1A24);

static void forwardIfTableByteNonzero_025EC408(Object025EC408* self)
{
    PAINTSPLASH_FUNC(0x025EC408, void, self);
    if (gabi::load<u8>(0x1008AB2Eu + self->mField0xAC.get() * 0x30u) == 0u)
        return;
    gabi::call<void>(0x025EC2C8, self->mField0x1A24.get());
}

VERIFY(0x025EC408, forwardIfTableByteNonzero_025EC408);
