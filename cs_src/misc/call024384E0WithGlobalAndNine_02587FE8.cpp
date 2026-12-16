#include "paintsplash.h"

struct FlaggedObject02587FE8 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02587FE8, mFlag0x14, 0x14);

static u32 call024384E0WithGlobalAndNine_02587FE8()
{
    PAINTSPLASH_FUNC(0x02587FE8, u32);
    u32 result = gabi::call<u32>(0x024384E0, gabi::load<u32>(0x100B5F68u), 9u);
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject02587FE8>(holder)->mFlag0x14 = 1u;
    return result;
}

VERIFY(0x02587FE8, call024384E0WithGlobalAndNine_02587FE8);
