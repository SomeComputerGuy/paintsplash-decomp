#include "paintsplash.h"

struct BytePair02322850 {
    be<u8> mByte0x0;
    be<u8> mByte0x1;
};

struct Flagged02322850 {
    u8 _pad0x97C[0x97C];
    be<u32> mFlags0x97C;
    u8 _pad0xD48[0xD48 - 0x980];
    gptr<BytePair02322850> mBytes0xD48;
};

PAINTSPLASH_OFFSET(Flagged02322850, mFlags0x97C, 0x97C);
PAINTSPLASH_OFFSET(Flagged02322850, mBytes0xD48, 0xD48);
PAINTSPLASH_OFFSET(BytePair02322850, mByte0x0, 0x0);

static u32 getFlagBit7AndByte02322850(Flagged02322850* self)
{
    PAINTSPLASH_FUNC(0x02322850, u32, self);
    if (((self->mFlags0x97C >> 7) & 1u) == 0) {
        return 0;
    }
    if (self->mBytes0xD48->mByte0x0 == 0) {
        return 0;
    }
    return gabi::call<u32>(0x0231D034, self) == 0 ? 1 : 0;
}

VERIFY(0x02322850, getFlagBit7AndByte02322850);
