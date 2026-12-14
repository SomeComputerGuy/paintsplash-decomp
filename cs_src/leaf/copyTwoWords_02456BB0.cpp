#include "paintsplash.h"

struct TwoWordValue {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(TwoWordValue, mFirst, 0);
PAINTSPLASH_OFFSET(TwoWordValue, mSecond, 4);
PAINTSPLASH_SIZE(TwoWordValue, 8);

static void copyTwoWords_02456BB0(TwoWordValue* dst, TwoWordValue* src)
{
    PAINTSPLASH_FUNC(0x02456BB0, void, dst, src);
    u32 first = src->mFirst, second = src->mSecond;
    dst->mFirst = first, dst->mSecond = second;
}

VERIFY(0x02456BB0, copyTwoWords_02456BB0);
