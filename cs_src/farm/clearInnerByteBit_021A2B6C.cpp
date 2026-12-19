#include "paintsplash.h"
#include "Class_021A2B6C.h"

struct Inner021A2B6C {
    u8 _pad0x00[0x84];
    be<u8> mByte0x84;
};

PAINTSPLASH_OFFSET(Inner021A2B6C, mByte0x84, 0x84);

static void clearInnerByteBit_021A2B6C(Class_021A2B6C* self)
{
    PAINTSPLASH_FUNC(0x021A2B6C, void, self);
    u32 innerAddr = self->field_0x4;
    if (innerAddr == 0u) {
        return;
    }
    Inner021A2B6C* inner = gabi::at<Inner021A2B6C>(innerAddr);
    inner->mByte0x84 &= 0xEFu;
}

VERIFY(0x021A2B6C, clearInnerByteBit_021A2B6C);
