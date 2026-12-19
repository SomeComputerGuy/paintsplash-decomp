#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedHolder0257D4FC {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedHolder0257D4FC, mFlag0x14, 0x14);

static u32 getWithFlag0257D4FC()
{
    PAINTSPLASH_FUNC(0x0257D4FC, u32);
    u32 first = gabi::call<u32>(0x02323844, g_100B5EF0.get());
    FlaggedHolder0257D4FC* flagged = gabi::at<FlaggedHolder0257D4FC>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    flagged->mFlag0x14 = 1;
    return gabi::call<u32>(0x02320F20, first);
}

VERIFY(0x0257D4FC, getWithFlag0257D4FC);
