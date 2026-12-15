#include "paintsplash.h"

struct FlaggedHolder0257D54C {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedHolder0257D54C, mFlag0x14, 0x14);

static u32 getWithFlag0257D54C()
{
    PAINTSPLASH_FUNC(0x0257D54C, u32);
    u32 first = gabi::call<u32>(0x02323844, gabi::load<u32>(0x100B5EF0));
    FlaggedHolder0257D54C* flagged = gabi::at<FlaggedHolder0257D54C>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C)));
    flagged->mFlag0x14 = 1;
    return gabi::call<u32>(0x02320F44, first);
}

VERIFY(0x0257D54C, getWithFlag0257D54C);
