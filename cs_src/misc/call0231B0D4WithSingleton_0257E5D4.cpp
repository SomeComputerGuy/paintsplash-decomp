#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0257E5D4 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0257E5D4, mFlag0x14, 0x14);

static u32 call0231B0D4WithSingleton_0257E5D4()
{
    PAINTSPLASH_FUNC(0x0257E5D4, u32);
    u32 singleton = gabi::call<u32>(0x02323844, g_100B5EF0.get());
    u32 holder = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlaggedObject0257E5D4>(holder)->mFlag0x14 = 1u;
    return gabi::call<u32>(0x0231B0D4, singleton);
}

VERIFY(0x0257E5D4, call0231B0D4WithSingleton_0257E5D4);
