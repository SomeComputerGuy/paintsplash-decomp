#include "paintsplash.h"

struct Linked023020CC {
    u8 _pad0x161[0x161];
    be<u8> mByte0x161;
};

struct Self023020CC {
    u8 _pad0x8934[0x8934];
    be<u8> mByte0x8934;
    be<u8> mByte0x8935;
    u8 _pad0x8936[0x8944 - 0x8936];
    be<u32> mLinked0x8944;
};

PAINTSPLASH_OFFSET(Linked023020CC, mByte0x161, 0x161);
PAINTSPLASH_OFFSET(Self023020CC, mByte0x8934, 0x8934);
PAINTSPLASH_OFFSET(Self023020CC, mByte0x8935, 0x8935);
PAINTSPLASH_OFFSET(Self023020CC, mLinked0x8944, 0x8944);

static u32 isByteOrLinkedByteSet_023020CC(Self023020CC* self)
{
    PAINTSPLASH_FUNC(0x023020CC, u32, self);
    if (self->mByte0x8934 == 0) {
        return 0;
    }
    if (self->mByte0x8935 != 0) {
        return 1;
    }
    Linked023020CC* linked = gabi::at<Linked023020CC>(self->mLinked0x8944);
    return linked->mByte0x161 != 0 ? 1u : 0u;
}

VERIFY(0x023020CC, isByteOrLinkedByteSet_023020CC);
