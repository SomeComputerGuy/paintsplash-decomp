#include "paintsplash.h"

struct Object025A00EC {
    u8 _pad0x8[8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object025A00EC, mField0x8, 0x8);

static u32 getField0x8OrDefault_025A00EC(Object025A00EC* self)
{
    PAINTSPLASH_FUNC(0x025A00EC, u32, self);
    if (self->mField0x8 == 0u) {
        return 0x10086C10u;
    }
    return self->mField0x8;
}

VERIFY(0x025A00EC, getField0x8OrDefault_025A00EC);
