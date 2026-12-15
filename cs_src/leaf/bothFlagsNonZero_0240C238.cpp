#include "paintsplash.h"

struct Self0240C238 {
    u8 _pad0x2C7[0x2C7];
    be<u8> mFlag0x2C7;
    be<u8> mFlag0x2C8;
};

PAINTSPLASH_OFFSET(Self0240C238, mFlag0x2C7, 0x2C7);
PAINTSPLASH_OFFSET(Self0240C238, mFlag0x2C8, 0x2C8);

static u32 bothFlagsNonZero_0240C238(Self0240C238* self)
{
    PAINTSPLASH_FUNC(0x0240C238, u32, self);
    if (self->mFlag0x2C7 != 0) {
        return 0u;
    }
    return self->mFlag0x2C8 == 0 ? 1u : 0u;
}

VERIFY(0x0240C238, bothFlagsNonZero_0240C238);
