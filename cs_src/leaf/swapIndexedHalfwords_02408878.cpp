#include "paintsplash.h"

struct SwappedPair02408878 {
    be<u16> mFirst;
    u8 _pad0x2[2];
    be<u16> mSecond;
};

struct IndexedObject02408878 {
    u8 _pad0x8[8];
    be<u32> mBaseAddress;
    u8 _pad0xC[0x10];
    be<u32> mIndex;
};

PAINTSPLASH_OFFSET(IndexedObject02408878, mBaseAddress, 0x8);
PAINTSPLASH_OFFSET(IndexedObject02408878, mIndex, 0x1C);
PAINTSPLASH_OFFSET(SwappedPair02408878, mSecond, 0x4);

static void swapIndexedHalfwords_02408878(IndexedObject02408878* self)
{
    PAINTSPLASH_FUNC(0x02408878, void, self);
    u32 pairAddress = self->mBaseAddress + (self->mIndex << 1) - 6u;
    SwappedPair02408878* pair = gabi::at<SwappedPair02408878>(pairAddress);
    u16 first = pair->mFirst;
    pair->mFirst = pair->mSecond, pair->mSecond = first;
}

VERIFY(0x02408878, swapIndexedHalfwords_02408878);
