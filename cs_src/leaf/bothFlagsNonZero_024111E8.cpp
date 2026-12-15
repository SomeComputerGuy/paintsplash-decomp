#include "paintsplash.h"

struct Self024111E8 {
    u8 _pad0x2E0[0x2E0];
    be<u8> mFlag0x2E0;
    u8 _pad0x2E1[0x1];
    be<u8> mFlag0x2E2;
};

PAINTSPLASH_OFFSET(Self024111E8, mFlag0x2E0, 0x2E0);
PAINTSPLASH_OFFSET(Self024111E8, mFlag0x2E2, 0x2E2);

static u32 bothFlagsNonZero_024111E8(Self024111E8* self)
{
    PAINTSPLASH_FUNC(0x024111E8, u32, self);
    if (self->mFlag0x2E0 == 0) {
        return 0u;
    }
    return self->mFlag0x2E2 == 0 ? 1u : 0u;
}

VERIFY(0x024111E8, bothFlagsNonZero_024111E8);
