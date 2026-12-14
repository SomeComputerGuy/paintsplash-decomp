#include "paintsplash.h"

struct Object0259F210 {
    u8 _pad0x8[8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object0259F210, mField0x8, 0x8);

static u32 getField0x8OrDefault_0259F210(Object0259F210* self)
{
    PAINTSPLASH_FUNC(0x0259F210, u32, self);
    if (self->mField0x8 == 0u) {
        return 0x100869B0u;
    }
    return self->mField0x8;
}

VERIFY(0x0259F210, getField0x8OrDefault_0259F210);
