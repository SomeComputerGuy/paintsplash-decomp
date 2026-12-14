#include "paintsplash.h"

struct Source02322580 {
    u8 _pad0xD08[0xD08];
    be<u32> mField0xD08;
    be<u32> mField0xD0C;
    be<u32> mField0xD10;
    be<u32> mField0xD14;
};

PAINTSPLASH_OFFSET(Source02322580, mField0xD08, 0xD08);
PAINTSPLASH_OFFSET(Source02322580, mField0xD0C, 0xD0C);
PAINTSPLASH_OFFSET(Source02322580, mField0xD10, 0xD10);
PAINTSPLASH_OFFSET(Source02322580, mField0xD14, 0xD14);

static void copyFourWordsFromObject_02322580(Source02322580* dest, Source02322580* source)
{
    PAINTSPLASH_FUNC(0x02322580, void, dest, source);
    gabi::store<u32>(gabi::ea(dest), source->mField0xD08);
    gabi::store<u32>(gabi::ea(dest) + 4u, source->mField0xD0C);
    gabi::store<u32>(gabi::ea(dest) + 8u, source->mField0xD10);
    gabi::store<u32>(gabi::ea(dest) + 0xCu, source->mField0xD14);
}

VERIFY(0x02322580, copyFourWordsFromObject_02322580);
