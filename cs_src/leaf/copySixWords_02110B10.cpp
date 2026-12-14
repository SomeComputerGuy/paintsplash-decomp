#include "paintsplash.h"

struct WordSix02110B10 {
    be<u32> mValues[6];
};

PAINTSPLASH_SIZE(WordSix02110B10, 0x18);

static void copySixWords_02110B10(WordSix02110B10* dst, WordSix02110B10* src)
{
    PAINTSPLASH_FUNC(0x02110B10, void, dst, src);
    dst->mValues[0] = src->mValues[0];
    dst->mValues[1] = src->mValues[1];
    dst->mValues[2] = src->mValues[2];
    dst->mValues[3] = src->mValues[3];
    dst->mValues[4] = src->mValues[4];
    dst->mValues[5] = src->mValues[5];
}

VERIFY(0x02110B10, copySixWords_02110B10);
