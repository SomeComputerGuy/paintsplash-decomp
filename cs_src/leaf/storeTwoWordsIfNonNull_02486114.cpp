#include "paintsplash.h"

struct TwoWordValue {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(TwoWordValue, mFirst, 0);
PAINTSPLASH_OFFSET(TwoWordValue, mSecond, 4);
PAINTSPLASH_SIZE(TwoWordValue, 8);

static void storeTwoWordsIfNonNull_02486114(u32 first, u32 second, TwoWordValue* dst)
{
    PAINTSPLASH_FUNC(0x02486114, void, first, second, dst);
    if (dst != nullptr) {
        dst->mFirst = first, dst->mSecond = second;
    }
}

VERIFY(0x02486114, storeTwoWordsIfNonNull_02486114);
