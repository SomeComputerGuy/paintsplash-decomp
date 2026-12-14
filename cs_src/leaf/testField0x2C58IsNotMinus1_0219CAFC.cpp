#include "paintsplash.h"

struct Object0219CAFC {
    u8 _pad0x2C58[0x2C58];
    be<u8> mField0x2C58;
};

PAINTSPLASH_OFFSET(Object0219CAFC, mField0x2C58, 0x2C58);

static u32 testField0x2C58IsNotMinus1_0219CAFC(Object0219CAFC* self)
{
    PAINTSPLASH_FUNC(0x0219CAFC, u32, self);
    s32 value = static_cast<s32>(static_cast<s8>(self->mField0x2C58));
    return value != -1 ? 1u : 0u;
}

VERIFY(0x0219CAFC, testField0x2C58IsNotMinus1_0219CAFC);
