#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject02587FE8 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02587FE8, mFlag0x14, 0x14);

static u32 call024384E0WithGlobalAndNine_02587FE8()
{
    PAINTSPLASH_FUNC(0x02587FE8, u32);
    u32 result = gabi::call<u32>(0x024384E0, g_100B5F68.get(), 9u);
    u32 holder = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlaggedObject02587FE8>(holder)->mFlag0x14 = 1u;
    return result;
}

VERIFY(0x02587FE8, call024384E0WithGlobalAndNine_02587FE8);
