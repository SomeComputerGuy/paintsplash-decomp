#include "paintsplash.h"

static u32 getGlobal100B5F94_025DEC90()
{
    PAINTSPLASH_FUNC(0x025DEC90, u32);
    return *gabi::at<be<u32>>(0x100B5F94u & ~3u);
}

VERIFY(0x025DEC90, getGlobal100B5F94_025DEC90);
