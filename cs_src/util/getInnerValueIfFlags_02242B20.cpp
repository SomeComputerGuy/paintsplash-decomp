#include "paintsplash.h"

struct Inner02242B20 {
    be<u8> mFlag0x0;
    u8 _pad0x1[0x1F];
    be<u32> mValue;
    u8 _pad0x24[0x8C];
    be<u8> mFlag0xB0;
};

struct Outer02242B20 {
    u8 _pad0x4[0x4];
    gptr<Inner02242B20> mInner;
};

PAINTSPLASH_OFFSET(Inner02242B20, mFlag0x0, 0x0);
PAINTSPLASH_OFFSET(Inner02242B20, mValue, 0x20);
PAINTSPLASH_OFFSET(Inner02242B20, mFlag0xB0, 0xB0);
PAINTSPLASH_OFFSET(Outer02242B20, mInner, 0x4);

static u32 getInnerValueIfFlags_02242B20(Outer02242B20* self)
{
    PAINTSPLASH_FUNC(0x02242B20, u32, self);
    Inner02242B20* inner = self->mInner.get();
    if (inner->mFlag0xB0 == 0)
        return 0;
    if (inner->mFlag0x0 == 0)
        return 0;
    return inner->mValue;
}

VERIFY(0x02242B20, getInnerValueIfFlags_02242B20);
