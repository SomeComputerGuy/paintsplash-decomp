#include "paintsplash.h"

struct Object025A040C {
    u8 _pad0x8[8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object025A040C, mField0x8, 0x8);

static u32 getField0x8OrDefault_025A040C(Object025A040C* self)
{
    PAINTSPLASH_FUNC(0x025A040C, u32, self);
    if (self->mField0x8 == 0u) {
        return 0x10086E60u;
    }
    return self->mField0x8;
}

VERIFY(0x025A040C, getField0x8OrDefault_025A040C);
