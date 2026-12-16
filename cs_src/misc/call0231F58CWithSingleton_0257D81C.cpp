#include "paintsplash.h"

struct FlaggedObject0257D81C {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0257D81C, mFlag0x14, 0x14);

static u32 call0231F58CWithSingleton_0257D81C()
{
    PAINTSPLASH_FUNC(0x0257D81C, u32);
    u32 singleton = gabi::call<u32>(0x02323844, gabi::load<u32>(0x100B5EF0u));
    u32 result = gabi::call<u32>(0x0231F58C, singleton);
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject0257D81C>(holder)->mFlag0x14 = 1u;
    return result;
}

VERIFY(0x0257D81C, call0231F58CWithSingleton_0257D81C);
