#include "paintsplash.h"

struct TwoWordValue {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(TwoWordValue, mFirst, 0);
PAINTSPLASH_OFFSET(TwoWordValue, mSecond, 4);
PAINTSPLASH_SIZE(TwoWordValue, 8);

static void copyTwoWords_02456C0C(TwoWordValue* dst, TwoWordValue* src)
{
    PAINTSPLASH_FUNC(0x02456C0C, void, dst, src);
    u32 first = src->mFirst, second = src->mSecond;
    dst->mFirst = first, dst->mSecond = second;
}

VERIFY(0x02456C0C, copyTwoWords_02456C0C);
