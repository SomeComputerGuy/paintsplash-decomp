#include "paintsplash.h"

struct Object0259DB80 {
    u8 _pad0x8[8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object0259DB80, mField0x8, 0x8);

static u32 getField0x8OrDefault_0259DB80(Object0259DB80* self)
{
    PAINTSPLASH_FUNC(0x0259DB80, u32, self);
    if (self->mField0x8 == 0u) {
        return 0x100865C4u;
    }
    return self->mField0x8;
}

VERIFY(0x0259DB80, getField0x8OrDefault_0259DB80);
