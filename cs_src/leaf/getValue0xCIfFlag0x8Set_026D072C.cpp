#include "paintsplash.h"

struct Object026D072C {
    u8 _pad0x8[0x8];
    be<u32> mFlag0x8;
    be<u32> mValue0xC;
};

PAINTSPLASH_OFFSET(Object026D072C, mFlag0x8, 0x8);
PAINTSPLASH_OFFSET(Object026D072C, mValue0xC, 0xC);

static u32 getValue0xCIfFlag0x8Set_026D072C(Object026D072C* self)
{
    PAINTSPLASH_FUNC(0x026D072C, u32, self);
    if ((self->mFlag0x8 & 1u) == 0u) return 0xFFFFFFFFu;
    return self->mValue0xC;
}

VERIFY(0x026D072C, getValue0xCIfFlag0x8Set_026D072C);
