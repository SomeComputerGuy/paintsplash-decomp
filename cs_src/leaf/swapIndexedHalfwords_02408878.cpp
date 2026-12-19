#include "paintsplash.h"
#include "Class_02408878.h"

struct SwappedPair02408878 {
    be<u16> mFirst;
    u8 _pad0x2[2];
    be<u16> mSecond;
};

PAINTSPLASH_OFFSET(SwappedPair02408878, mSecond, 0x4);

static void swapIndexedHalfwords_02408878(Class_02408878* self)
{
    PAINTSPLASH_FUNC(0x02408878, void, self);
    u32 pairAddress = self->field_0x8 + (self->field_0x1C << 1) - 6u;
    SwappedPair02408878* pair = gabi::at<SwappedPair02408878>(pairAddress);
    u16 first = pair->mFirst;
    pair->mFirst = pair->mSecond, pair->mSecond = first;
}

VERIFY(0x02408878, swapIndexedHalfwords_02408878);
