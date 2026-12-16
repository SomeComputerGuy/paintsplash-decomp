#include "paintsplash.h"

struct ByteRing02747990 {
    be<u32> mWritePointer;
    be<s32> mCount;
};

PAINTSPLASH_OFFSET(ByteRing02747990, mWritePointer, 0x0);
PAINTSPLASH_OFFSET(ByteRing02747990, mCount, 0x4);

static u32 pushByte_02747990(u32 value, ByteRing02747990* ring)
{
    PAINTSPLASH_FUNC(0x02747990, u32, value, ring);
    if (ring->mCount <= 0) {
        return value;
    }
    ring->mCount = ring->mCount - 1; u32 pointer = ring->mWritePointer;
    ring->mWritePointer = pointer + 1;
    *gabi::at<be<u8>>(pointer) = (u8)value;
    return value & 0xFFu;
}

VERIFY(0x02747990, pushByte_02747990);
