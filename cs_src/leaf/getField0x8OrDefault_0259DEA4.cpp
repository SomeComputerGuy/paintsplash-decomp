#include "paintsplash.h"

struct Object0259DEA4 {
    u8 _pad0x8[8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object0259DEA4, mField0x8, 0x8);

static u32 getField0x8OrDefault_0259DEA4(Object0259DEA4* self)
{
    PAINTSPLASH_FUNC(0x0259DEA4, u32, self);
    if (self->mField0x8 == 0u) {
        return 0x100867B8u;
    }
    return self->mField0x8;
}

VERIFY(0x0259DEA4, getField0x8OrDefault_0259DEA4);
