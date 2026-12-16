#include "paintsplash.h"

struct Flagged025865F0 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged025865F0, mFlag0x14, 0x14);

static u32 singletonHolder025865F0()
{
    return gabi::load<u32>(0x100B5F3Cu);
}

static u32 call025E52F0WithArg025865F0()
{
    return gabi::call<u32>(0x025E52F0, gabi::load<u32>(0x100B5F7Cu));
}

static u32 flagSingletonThenCall025E52F0_025865F0()
{
    PAINTSPLASH_FUNC(0x025865F0, u32);
    Flagged025865F0* flagged = gabi::call<Flagged025865F0*>(0x0211CF98, singletonHolder025865F0());
    flagged->mFlag0x14 = 1u;
    return call025E52F0WithArg025865F0();
}

VERIFY(0x025865F0, flagSingletonThenCall025E52F0_025865F0);
