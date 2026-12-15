#include "paintsplash.h"

struct ZeroRange02416784 {
    u32 mOffset;
    u32 mSize;
};

static u32 zeroAllocatedObject_02416784(u32 self)
{
    PAINTSPLASH_FUNC(0x02416784, u32, self);
    if (self == 0u) {
        self = gabi::call<u32>(0x02413DACu, 0x28u);
        if (self == 0u) {
            return self;
        }
    }
    static const ZeroRange02416784 kZeroRanges02416784[] = {{0x0u, 4u}, {0x4u, 4u}, {0x8u, 4u}, {0xCu, 4u}, {0x10u, 1u}, {0x14u, 4u}, {0x18u, 4u}, {0x1Cu, 4u}, {0x20u, 4u}, {0x24u, 1u}, {0x25u, 1u}, {0x26u, 1u}, {0x27u, 1u}};
    for (u32 r = 0u; r < sizeof(kZeroRanges02416784) / sizeof(kZeroRanges02416784[0]); ++r) {
        const ZeroRange02416784& range = kZeroRanges02416784[r];
        if (range.mSize == 4u) {
            gabi::store<u32>(self + range.mOffset, 0u);
        } else {
            gabi::store<u8>(self + range.mOffset, 0u);
        }
    }
    return self;
}

VERIFY(0x02416784, zeroAllocatedObject_02416784);
