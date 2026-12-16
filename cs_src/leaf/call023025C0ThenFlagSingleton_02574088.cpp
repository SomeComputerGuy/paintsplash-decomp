#include "paintsplash.h"

struct Flagged02574088 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged02574088, mFlag0x14, 0x14);

static u32 singletonHolder02574088()
{
    return gabi::load<u32>(0x100B5F3Cu);
}

static u32 notify023025C0WithArg02574088()
{
    return gabi::call<u32>(0x023025C0, gabi::load<u32>(0x100B5F20u));
}

static u32 call023025C0ThenFlagSingleton_02574088()
{
    PAINTSPLASH_FUNC(0x02574088, u32);
    notify023025C0WithArg02574088(); Flagged02574088* flagged = gabi::call<Flagged02574088*>(0x0211CF98, singletonHolder02574088());
    flagged->mFlag0x14 = 1u;
    return gabi::ea(flagged);
}

VERIFY(0x02574088, call023025C0ThenFlagSingleton_02574088);
