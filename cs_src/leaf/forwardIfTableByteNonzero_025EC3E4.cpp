#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Target025EC3E4);

struct Object025EC3E4 {
    u8 _pad0xAC[0xAC];
    be<u32> mField0xAC;
    u8 _pad0x1A24[0x1A24 - 0xAC - 4];
    gptr<Target025EC3E4> mField0x1A24;
};

PAINTSPLASH_OFFSET(Object025EC3E4, mField0xAC, 0xAC);
PAINTSPLASH_OFFSET(Object025EC3E4, mField0x1A24, 0x1A24);

static void forwardIfTableByteNonzero_025EC3E4(Object025EC3E4* self)
{
    PAINTSPLASH_FUNC(0x025EC3E4, void, self);
    if (gabi::load<u8>(0x1008AB2Eu + self->mField0xAC.get() * 0x30u) == 0u)
        return;
    gabi::call<void>(0x025EC1C8, self->mField0x1A24.get());
}

VERIFY(0x025EC3E4, forwardIfTableByteNonzero_025EC3E4);
