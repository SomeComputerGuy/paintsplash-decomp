#include "paintsplash.h"

struct FlaggedObject0257C468 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0257C468, mFlag0x14, 0x14);

static u32 forwardArgTo0231EF08_0257C468(u32 argument)
{
    PAINTSPLASH_FUNC(0x0257C468, u32, argument);
    u32 singleton = gabi::call<u32>(0x02323844, gabi::load<u32>(0x100B5EF0u));
    gabi::call<void>(0x0231EF08, singleton, argument);
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject0257C468>(holder)->mFlag0x14 = 1u;
    return holder;
}

VERIFY(0x0257C468, forwardArgTo0231EF08_0257C468);
