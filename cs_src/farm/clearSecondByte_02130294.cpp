#include "paintsplash.h"

struct BytePair02130294 {
    u8 _pad0x00[0x01];
    be<u8> mByte0x01;
    be<u8> mByte0x02;
};

PAINTSPLASH_OFFSET(BytePair02130294, mByte0x01, 0x01);
PAINTSPLASH_OFFSET(BytePair02130294, mByte0x02, 0x02);

static void clearSecondByte_02130294(BytePair02130294* self)
{
    PAINTSPLASH_FUNC(0x02130294, void, self);
    if (self->mByte0x01 == 0u) {
        return;
    }
    self->mByte0x02 = 0;
    self->mByte0x01 = self->mByte0x02;
}

VERIFY(0x02130294, clearSecondByte_02130294);
