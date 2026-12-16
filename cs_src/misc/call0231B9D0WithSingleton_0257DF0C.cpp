#include "paintsplash.h"

struct FlaggedObject0257DF0C {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0257DF0C, mFlag0x14, 0x14);

static u32 call0231B9D0WithSingleton_0257DF0C()
{
    PAINTSPLASH_FUNC(0x0257DF0C, u32);
    u32 singleton = gabi::call<u32>(0x02323844, gabi::load<u32>(0x100B5EF0u));
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject0257DF0C>(holder)->mFlag0x14 = 1u;
    return gabi::call<u32>(0x0231B9D0, singleton);
}

VERIFY(0x0257DF0C, call0231B9D0WithSingleton_0257DF0C);
