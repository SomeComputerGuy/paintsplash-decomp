#include "paintsplash.h"

struct TwoWords025E4658 {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(TwoWords025E4658, mFirst, 0);
PAINTSPLASH_OFFSET(TwoWords025E4658, mSecond, 4);
PAINTSPLASH_SIZE(TwoWords025E4658, 8);

static void copyTwoWords_025E4658(TwoWords025E4658* destination, TwoWords025E4658* source)
{
    PAINTSPLASH_FUNC(0x025E4658, void, destination, source);
    u32 first = source->mFirst, second = source->mSecond;
    destination->mFirst = first, destination->mSecond = second;
}

VERIFY(0x025E4658, copyTwoWords_025E4658);
