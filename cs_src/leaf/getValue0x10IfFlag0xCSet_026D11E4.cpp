#include "paintsplash.h"

struct Object026D11E4 {
    u8 _pad0xC[0xC];
    be<u32> mFlag0xC;
    be<u32> mValue0x10;
};

PAINTSPLASH_OFFSET(Object026D11E4, mFlag0xC, 0xC);
PAINTSPLASH_OFFSET(Object026D11E4, mValue0x10, 0x10);

static u32 getValue0x10IfFlag0xCSet_026D11E4(Object026D11E4* self)
{
    PAINTSPLASH_FUNC(0x026D11E4, u32, self);
    if ((self->mFlag0xC & 1u) == 0u) return 0u;
    return self->mValue0x10;
}

VERIFY(0x026D11E4, getValue0x10IfFlag0xCSet_026D11E4);
