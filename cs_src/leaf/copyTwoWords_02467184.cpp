#include "paintsplash.h"

struct TwoWordValue {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(TwoWordValue, mFirst, 0);
PAINTSPLASH_OFFSET(TwoWordValue, mSecond, 4);
PAINTSPLASH_SIZE(TwoWordValue, 8);

static void copyTwoWords_02467184(TwoWordValue* dst, TwoWordValue* src)
{
    PAINTSPLASH_FUNC(0x02467184, void, dst, src);
    dst->mFirst = src->mFirst, dst->mSecond = src->mSecond;
}

VERIFY(0x02467184, copyTwoWords_02467184);
