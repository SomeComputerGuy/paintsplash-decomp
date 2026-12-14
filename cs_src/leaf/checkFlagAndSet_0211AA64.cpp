#include "paintsplash.h"

struct Object0211AA64 {
    u8 _pad0x131[0x131];
    be<u8> mFlag0x131;
    be<u8> mFlag0x132;
};

PAINTSPLASH_OFFSET(Object0211AA64, mFlag0x131, 0x131);
PAINTSPLASH_OFFSET(Object0211AA64, mFlag0x132, 0x132);

static u32 checkFlagAndSet0211AA64(Object0211AA64* self)
{
    PAINTSPLASH_FUNC(0x0211AA64, u32, self);
    if (self->mFlag0x132 != 0)
        return 1u;
    if (self->mFlag0x131 != 0)
        return 0u;
    self->mFlag0x132 = 1;
    return 1u;
}

VERIFY(0x0211AA64, checkFlagAndSet0211AA64);
