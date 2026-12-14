#include "paintsplash.h"

struct Object026D0780 {
    u8 _pad0x4[0x4];
    be<u32> mFlag0x4;
    be<u32> mValue0x8;
};

PAINTSPLASH_OFFSET(Object026D0780, mFlag0x4, 0x4);
PAINTSPLASH_OFFSET(Object026D0780, mValue0x8, 0x8);

static u32 getValue0x8IfFlag0x4Set_026D0780(Object026D0780* self)
{
    PAINTSPLASH_FUNC(0x026D0780, u32, self);
    if ((self->mFlag0x4 & 1u) == 0u) return 0xFFFFFFFFu;
    return self->mValue0x8;
}

VERIFY(0x026D0780, getValue0x8IfFlag0x4Set_026D0780);
