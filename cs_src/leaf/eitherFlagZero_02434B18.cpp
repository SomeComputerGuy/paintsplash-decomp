#include "paintsplash.h"

struct Self02434B18 {
    u8 _pad0xB6[0xB6];
    be<u8> mFlag0xB6;
    u8 _pad0xB7[0x1];
    be<u8> mFlag0xB8;
};

PAINTSPLASH_OFFSET(Self02434B18, mFlag0xB6, 0xB6);
PAINTSPLASH_OFFSET(Self02434B18, mFlag0xB8, 0xB8);

static u32 eitherFlagZero_02434B18(Self02434B18* self)
{
    PAINTSPLASH_FUNC(0x02434B18, u32, self);
    if (self->mFlag0xB6 == 0) {
        return 1u;
    }
    return self->mFlag0xB8 != 0 ? 1u : 0u;
}

VERIFY(0x02434B18, eitherFlagZero_02434B18);
