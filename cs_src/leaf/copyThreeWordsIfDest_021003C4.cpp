#include "paintsplash.h"

struct TripleWords021003C4 {
    be<u32> mFirst;
    be<u32> mSecond;
    be<u32> mThird;
};

PAINTSPLASH_OFFSET(TripleWords021003C4, mFirst, 0x0);
PAINTSPLASH_OFFSET(TripleWords021003C4, mSecond, 0x4);
PAINTSPLASH_OFFSET(TripleWords021003C4, mThird, 0x8);

static void copyThreeWordsIfDest_021003C4(TripleWords021003C4* src, TripleWords021003C4* dst)
{
    PAINTSPLASH_FUNC(0x021003C4, void, src, dst);
    if (!dst) return;
    dst->mFirst = src->mFirst, dst->mSecond = src->mSecond, dst->mThird = src->mThird;
}

VERIFY(0x021003C4, copyThreeWordsIfDest_021003C4);
