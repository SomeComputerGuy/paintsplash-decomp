#include "paintsplash.h"

struct BytePair02130358 {
    u8 _pad0x00[0x01];
    be<u8> mByte0x01;
    be<u8> mByte0x02;
};

PAINTSPLASH_OFFSET(BytePair02130358, mByte0x01, 0x01);
PAINTSPLASH_OFFSET(BytePair02130358, mByte0x02, 0x02);

static u32 getSecondByteIfFirstSet_02130358(BytePair02130358* self)
{
    PAINTSPLASH_FUNC(0x02130358, u32, self);
    if (self->mByte0x01 == 0u) {
        return 0;
    }
    return self->mByte0x02;
}

VERIFY(0x02130358, getSecondByteIfFirstSet_02130358);
