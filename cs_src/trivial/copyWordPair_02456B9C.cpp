#include "paintsplash.h"

struct WordPair02456B9C {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(WordPair02456B9C, mFirst, 0);
PAINTSPLASH_OFFSET(WordPair02456B9C, mSecond, 4);

static void copyWordPair_02456B9C(WordPair02456B9C* dst, WordPair02456B9C* src)
{
    PAINTSPLASH_FUNC(0x02456B9C, void, dst, src);
    u32 first, second;
    first = src->mFirst, second = src->mSecond, dst->mFirst = first, dst->mSecond = second;
}

VERIFY(0x02456B9C, copyWordPair_02456B9C);
