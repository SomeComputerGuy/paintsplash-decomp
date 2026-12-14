#include "paintsplash.h"

struct WordPair024B2648 {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(WordPair024B2648, mFirst, 0);
PAINTSPLASH_OFFSET(WordPair024B2648, mSecond, 4);

static void copyWordPair_024B2648(WordPair024B2648* dst, WordPair024B2648* src)
{
    PAINTSPLASH_FUNC(0x024B2648, void, dst, src);
    u32 first, second;
    first = src->mFirst, second = src->mSecond, dst->mFirst = first, dst->mSecond = second;
}

VERIFY(0x024B2648, copyWordPair_024B2648);
