#include "paintsplash.h"

struct PairObject025A22B8 {
    be<u32> mFirst;
    be<u32> mSecond;
    u8 _pad0x7C[0x7C - 0x8];
    be<u8> mInitialized;
};

struct LockedByte025A22B8 {
    u8 _pad0x7C[0x7C];
    be<u8> mField0x7C;
};

PAINTSPLASH_OFFSET(PairObject025A22B8, mSecond, 0x4);
PAINTSPLASH_OFFSET(PairObject025A22B8, mInitialized, 0x7C);
PAINTSPLASH_OFFSET(LockedByte025A22B8, mField0x7C, 0x7C);

static void initializePairObject_025A22B8(PairObject025A22B8* self)
{
    PAINTSPLASH_FUNC(0x025A22B8, void, self);
    if (((u32)self->mFirst | (u32)self->mSecond) == 0) return;
    u32 first = gabi::call<u32>(0x02414A40, gabi::ea(self));
    if (first == 0) return;
    u32 second = gabi::call<u32>(0x02414A40, gabi::ea(self));
    gabi::at<LockedByte025A22B8>(second)->mField0x7C = 1;
}

VERIFY(0x025A22B8, initializePairObject_025A22B8);
