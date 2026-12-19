#include "paintsplash.h"
#include "g_globals.h"

struct U64Pair02537CC4 {
    be<u32> mHi;
    be<u32> mLo;
};

static void updateAccumulated02537CC4()
{
    PAINTSPLASH_FUNC(0x02537CC4, void);
    bool accumulate = false;
    if (gabi::call<u32>(0x02537964) == 1) {
        accumulate = (gabi::call<u32>(0x025DDDF4) & 0x14Fu) == 0;
    }
    U64Pair02537CC4* newPair = gabi::at<U64Pair02537CC4>(g_100B5F30.get() + 0x98u);
    if (accumulate) {
        U64Pair02537CC4 *oldPair = gabi::at<U64Pair02537CC4>(0x10154430u), *accPair = gabi::at<U64Pair02537CC4>(0x10154428u);
        u64 delta = (((u64)newPair->mHi.get() << 32) | newPair->mLo.get()) - (((u64)oldPair->mHi.get() << 32) | oldPair->mLo.get());
        u64 acc = (((u64)accPair->mHi.get() << 32) | accPair->mLo.get()) + delta;
        accPair->mHi = (u32)(acc >> 32), accPair->mLo = (u32)acc;
    }
    U64Pair02537CC4* oldPair = gabi::at<U64Pair02537CC4>(0x10154430u);
    oldPair->mHi = newPair->mHi, oldPair->mLo = newPair->mLo;
}

VERIFY(0x02537CC4, updateAccumulated02537CC4);
