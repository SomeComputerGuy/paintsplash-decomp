#include "paintsplash.h"

struct Flagged02573940 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged02573940, mFlag0x14, 0x14);

static u32 singletonHolder02573940()
{
    return gabi::load<u32>(0x100B5F3Cu);
}

static u32 notify022FF304WithArg02573940()
{
    return gabi::call<u32>(0x022FF304, gabi::load<u32>(0x100B5F20u));
}

static u32 call022FF304ThenFlagSingleton_02573940()
{
    PAINTSPLASH_FUNC(0x02573940, u32);
    notify022FF304WithArg02573940(); Flagged02573940* flagged = gabi::call<Flagged02573940*>(0x0211CF98, singletonHolder02573940());
    flagged->mFlag0x14 = 1u;
    return gabi::ea(flagged);
}

VERIFY(0x02573940, call022FF304ThenFlagSingleton_02573940);
