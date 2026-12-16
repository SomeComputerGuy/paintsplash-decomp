#include "paintsplash.h"

struct FlaggedObject0257D4AC {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0257D4AC, mFlag0x14, 0x14);

static u32 call0231F088AndOffsetResult_0257D4AC()
{
    PAINTSPLASH_FUNC(0x0257D4AC, u32);
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    u32 singleton = gabi::call<u32>(0x02323844, gabi::load<u32>(0x100B5EF0u));
    u32 result = gabi::call<u32>(0x0231F088, singleton);
    gabi::at<FlaggedObject0257D4AC>(holder)->mFlag0x14 = 1u;
    return result + 0x40u;
}

VERIFY(0x0257D4AC, call0231F088AndOffsetResult_0257D4AC);
