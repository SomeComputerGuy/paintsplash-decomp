#include "paintsplash.h"

struct Flagged025739F8 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged025739F8, mFlag0x14, 0x14);

static Flagged025739F8* setGlobalEnabled_025739F8(u32 enabled)
{
    PAINTSPLASH_FUNC(0x025739F8, Flagged025739F8*, enabled);
    u32 flag = enabled != 0u ? 1u : 0u;
    gabi::call<void>(0x0230203C, gabi::load<u32>(0x100B5F20u), flag);
    Flagged025739F8* flagged;
    flagged = gabi::call<Flagged025739F8*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)), flagged->mFlag0x14 = 1u;
    return flagged;
}

VERIFY(0x025739F8, setGlobalEnabled_025739F8);
