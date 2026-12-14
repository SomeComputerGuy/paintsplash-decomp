#include "paintsplash.h"

struct PairSource022CC280 {
    be<u64> mPair;
};

struct PairDest022CC280 {
    u8 _pad0xC28[0xC28];
    be<u64> mPair;
};

PAINTSPLASH_OFFSET(PairDest022CC280, mPair, 0xC28);

static void copyPairToField0xC28_022CC280(PairDest022CC280* dest, PairSource022CC280* source)
{
    PAINTSPLASH_FUNC(0x022CC280, void, dest, source);
    dest->mPair = source->mPair;
}

VERIFY(0x022CC280, copyPairToField0xC28_022CC280);
