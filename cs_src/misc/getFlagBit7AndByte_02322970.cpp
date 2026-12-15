#include "paintsplash.h"

struct BytePair02322970 {
    be<u8> mByte0x0;
    be<u8> mByte0x1;
};

struct Flagged02322970 {
    u8 _pad0x97C[0x97C];
    be<u32> mFlags0x97C;
    u8 _pad0xD48[0xD48 - 0x980];
    gptr<BytePair02322970> mBytes0xD48;
};

PAINTSPLASH_OFFSET(Flagged02322970, mFlags0x97C, 0x97C);
PAINTSPLASH_OFFSET(Flagged02322970, mBytes0xD48, 0xD48);
PAINTSPLASH_OFFSET(BytePair02322970, mByte0x1, 0x1);

static u32 getFlagBit7AndByte02322970(Flagged02322970* self)
{
    PAINTSPLASH_FUNC(0x02322970, u32, self);
    if (((self->mFlags0x97C >> 7) & 1u) == 0) {
        return 0;
    }
    if (self->mBytes0xD48->mByte0x1 == 0) {
        return 0;
    }
    return gabi::call<u32>(0x0231D034, self) == 0 ? 1 : 0;
}

VERIFY(0x02322970, getFlagBit7AndByte02322970);
