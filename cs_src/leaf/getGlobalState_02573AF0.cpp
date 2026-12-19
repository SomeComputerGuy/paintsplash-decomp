#include "paintsplash.h"
#include "g_globals.h"

struct Flagged02573AF0 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged02573AF0, mFlag0x14, 0x14);

static u32 getGlobalState_02573AF0()
{
    PAINTSPLASH_FUNC(0x02573AF0, u32);
    u32 state = gabi::call<u32>(0x022FDFA8, g_100B5F20.get());
    Flagged02573AF0* flagged;
    flagged = gabi::call<Flagged02573AF0*>(0x0211CF98, g_100B5F3C.get()), flagged->mFlag0x14 = 1u;
    return state;
}

VERIFY(0x02573AF0, getGlobalState_02573AF0);
