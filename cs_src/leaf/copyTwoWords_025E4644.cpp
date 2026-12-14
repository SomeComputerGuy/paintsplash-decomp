#include "paintsplash.h"

struct WordPair025E4644 {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(WordPair025E4644, mFirst, 0);
PAINTSPLASH_OFFSET(WordPair025E4644, mSecond, 4);

static void copyTwoWords_025E4644(WordPair025E4644* dest, WordPair025E4644* src)
{
    PAINTSPLASH_FUNC(0x025E4644, void, dest, src);
    u32 first = src->mFirst, second = src->mSecond;
    dest->mFirst = first, dest->mSecond = second;
}

VERIFY(0x025E4644, copyTwoWords_025E4644);
