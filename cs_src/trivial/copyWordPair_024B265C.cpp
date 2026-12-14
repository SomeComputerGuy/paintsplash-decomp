#include "paintsplash.h"

struct WordPair024B265C {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(WordPair024B265C, mFirst, 0);
PAINTSPLASH_OFFSET(WordPair024B265C, mSecond, 4);

static void copyWordPair_024B265C(WordPair024B265C* dst, WordPair024B265C* src)
{
    PAINTSPLASH_FUNC(0x024B265C, void, dst, src);
    u32 first, second;
    first = src->mFirst, second = src->mSecond, dst->mFirst = first, dst->mSecond = second;
}

VERIFY(0x024B265C, copyWordPair_024B265C);
