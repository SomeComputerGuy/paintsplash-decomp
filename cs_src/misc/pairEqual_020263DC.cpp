#include "paintsplash.h"

struct Pair020263DC {
    be<u32> mValues[2];
};

static u32 pairEqual_020263DC(const Pair020263DC* first, const Pair020263DC* second)
{
    PAINTSPLASH_FUNC(0x020263DC, u32, first, second);
    if (first->mValues[0] != second->mValues[0]) {
        return 0;
    }
    if (first->mValues[1] != second->mValues[1]) {
        return 0;
    }
    return 1;
}

VERIFY(0x020263DC, pairEqual_020263DC);
