#include "paintsplash.h"

struct Self02436808 {
    u8 _pad0xB8[0xB8];
    be<u8> mFlag0xB8;
    u8 _pad0xB9[0x1];
    be<u8> mFlag0xBA;
};

PAINTSPLASH_OFFSET(Self02436808, mFlag0xB8, 0xB8);
PAINTSPLASH_OFFSET(Self02436808, mFlag0xBA, 0xBA);

static u32 eitherFlagZero_02436808(Self02436808* self)
{
    PAINTSPLASH_FUNC(0x02436808, u32, self);
    if (self->mFlag0xB8 == 0) {
        return 1u;
    }
    return self->mFlag0xBA != 0 ? 1u : 0u;
}

VERIFY(0x02436808, eitherFlagZero_02436808);
