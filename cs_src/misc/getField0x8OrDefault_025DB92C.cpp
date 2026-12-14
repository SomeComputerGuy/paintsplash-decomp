#include "paintsplash.h"

struct DefaultOwner025DB92C {
    u32 _pad0x8[2];
    be<u32> mField0x08;
};

PAINTSPLASH_OFFSET(DefaultOwner025DB92C, mField0x08, 0x08);

static u32 getField0x8OrDefault_025DB92C(DefaultOwner025DB92C* self)
{
    PAINTSPLASH_FUNC(0x025DB92C, u32, self);
    const u32 value = self->mField0x08;
    return value != 0 ? value : 0x1008874Cu;
}

VERIFY(0x025DB92C, getField0x8OrDefault_025DB92C);
