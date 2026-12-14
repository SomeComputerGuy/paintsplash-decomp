#include "paintsplash.h"

struct Object025FF118 {
    u8 _pad0xE4[0xE4];
    be<u32> mField0xE4;
};

PAINTSPLASH_OFFSET(Object025FF118, mField0xE4, 0xE4);

static u32 testFlagBit0_025FF118(Object025FF118* self)
{
    PAINTSPLASH_FUNC(0x025FF118, u32, self);
    return self->mField0xE4 & 1u;
}

VERIFY(0x025FF118, testFlagBit0_025FF118);
