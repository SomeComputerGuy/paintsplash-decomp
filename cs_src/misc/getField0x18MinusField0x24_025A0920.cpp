#include "paintsplash.h"

struct Self025A0920 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    u8 _pad0x20[0x8];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Self025A0920, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self025A0920, mField0x24, 0x24);

static u32 getField0x18MinusField0x24_025A0920(Self025A0920* self)
{
    PAINTSPLASH_FUNC(0x025A0920, u32, self);
    return self->mField0x18 - self->mField0x24;
}

VERIFY(0x025A0920, getField0x18MinusField0x24_025A0920);
