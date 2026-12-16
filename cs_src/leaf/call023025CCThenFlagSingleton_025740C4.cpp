#include "paintsplash.h"

struct Flagged025740C4 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged025740C4, mFlag0x14, 0x14);

static u32 singletonHolder025740C4()
{
    return gabi::load<u32>(0x100B5F3Cu);
}

static u32 notify023025CCWithArg025740C4()
{
    return gabi::call<u32>(0x023025CC, gabi::load<u32>(0x100B5F20u));
}

static u32 call023025CCThenFlagSingleton_025740C4()
{
    PAINTSPLASH_FUNC(0x025740C4, u32);
    notify023025CCWithArg025740C4(); Flagged025740C4* flagged = gabi::call<Flagged025740C4*>(0x0211CF98, singletonHolder025740C4());
    flagged->mFlag0x14 = 1u;
    return gabi::ea(flagged);
}

VERIFY(0x025740C4, call023025CCThenFlagSingleton_025740C4);
