#include "paintsplash.h"

struct Dest025E7CB8 {
    be<u32> mWords[4];
};

struct Source025E7CB8 {
    u8 _pad0x10[0x10];
    be<u32> mWords[4];
};

PAINTSPLASH_OFFSET(Source025E7CB8, mWords, 0x10);

static void copyFourWords_025E7CB8(Dest025E7CB8* dest, Source025E7CB8* source)
{
    PAINTSPLASH_FUNC(0x025E7CB8, void, dest, source);
    for (u32 i = 0u; i < 4u; ++i) {
        dest->mWords[i] = source->mWords[i];
    }
}

VERIFY(0x025E7CB8, copyFourWords_025E7CB8);
