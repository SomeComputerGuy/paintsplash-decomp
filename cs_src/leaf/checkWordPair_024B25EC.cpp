#include "paintsplash.h"

struct WordPair024B25EC {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
};

PAINTSPLASH_OFFSET(WordPair024B25EC, mWord0x4, 0x4);

static u32 checkWordPair_024B25EC(WordPair024B25EC* pair)
{
    PAINTSPLASH_FUNC(0x024B25EC, u32, pair);
    return ((pair->mWord0x0.get() | pair->mWord0x4.get()) != 0 && gabi::call<u32>(0x02414A40, pair) != 0) ? 1 : 0;
}

VERIFY(0x024B25EC, checkWordPair_024B25EC);
