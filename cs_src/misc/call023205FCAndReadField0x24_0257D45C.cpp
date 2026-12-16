#include "paintsplash.h"

struct FlaggedObject0257D45C {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0257D45C, mFlag0x14, 0x14);

static u32 call023205FCAndReadField0x24_0257D45C()
{
    PAINTSPLASH_FUNC(0x0257D45C, u32);
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    u32 singleton = gabi::call<u32>(0x02323844, gabi::load<u32>(0x100B5EF0u));
    u32 result = gabi::call<u32>(0x023205FC, singleton);
    gabi::at<FlaggedObject0257D45C>(holder)->mFlag0x14 = 1u;
    return result;
}

VERIFY(0x0257D45C, call023205FCAndReadField0x24_0257D45C);
