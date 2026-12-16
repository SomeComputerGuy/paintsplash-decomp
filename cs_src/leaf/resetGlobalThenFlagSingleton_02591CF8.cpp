#include "paintsplash.h"

struct Flagged02591CF8 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged02591CF8, mFlag0x14, 0x14);

static u32 singletonHolder02591CF8()
{
    return gabi::load<u32>(0x100B5F3Cu);
}

static void resetGlobal02591CF8()
{
    *gabi::at<be<u32>>(0x100B5B94u) = 0xFFFFFFFFu;
}

static u32 resetGlobalThenFlagSingleton_02591CF8()
{
    PAINTSPLASH_FUNC(0x02591CF8, u32);
    u32 holder = singletonHolder02591CF8(); resetGlobal02591CF8();
    Flagged02591CF8* flagged = gabi::call<Flagged02591CF8*>(0x0211CF98, holder);
    flagged->mFlag0x14 = 1u;
    return gabi::ea(flagged);
}

VERIFY(0x02591CF8, resetGlobalThenFlagSingleton_02591CF8);
