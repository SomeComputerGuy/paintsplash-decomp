#include "paintsplash.h"

struct WordPair020FEB7C {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(WordPair020FEB7C, mSecond, 0x4);

static void copyWordPair_020FEB7C(WordPair020FEB7C* self, WordPair020FEB7C* dest)
{
    PAINTSPLASH_FUNC(0x020FEB7C, void, self, dest);
    if (!dest) return;
    dest->mFirst = self->mFirst;
    dest->mSecond = self->mSecond;
}

VERIFY(0x020FEB7C, copyWordPair_020FEB7C);
