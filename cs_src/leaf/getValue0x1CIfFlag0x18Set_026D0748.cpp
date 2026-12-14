#include "paintsplash.h"

struct Object026D0748 {
    u8 _pad0x18[0x18];
    be<u32> mFlag0x18;
    be<u32> mValue0x1C;
};

PAINTSPLASH_OFFSET(Object026D0748, mFlag0x18, 0x18);
PAINTSPLASH_OFFSET(Object026D0748, mValue0x1C, 0x1C);

static u32 getValue0x1CIfFlag0x18Set_026D0748(Object026D0748* self)
{
    PAINTSPLASH_FUNC(0x026D0748, u32, self);
    if ((self->mFlag0x18 & 1u) == 0u) return 0xFFFFFFFFu;
    return self->mValue0x1C;
}

VERIFY(0x026D0748, getValue0x1CIfFlag0x18Set_026D0748);
