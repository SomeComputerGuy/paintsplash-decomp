#include "paintsplash.h"

struct FlaggedObject0257D634 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0257D634, mFlag0x14, 0x14);

static u32 call0232109CWithSingleton_0257D634()
{
    PAINTSPLASH_FUNC(0x0257D634, u32);
    u32 singleton = gabi::call<u32>(0x02323844, gabi::load<u32>(0x100B5EF0u));
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject0257D634>(holder)->mFlag0x14 = 1u;
    return gabi::call<u32>(0x0232109C, singleton);
}

VERIFY(0x0257D634, call0232109CWithSingleton_0257D634);
