#include "paintsplash.h"

struct Flagged02573B3C {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged02573B3C, mFlag0x14, 0x14);

static u32 getGlobalState_02573B3C()
{
    PAINTSPLASH_FUNC(0x02573B3C, u32);
    u32 state = gabi::call<u32>(0x022FDFD0, gabi::load<u32>(0x100B5F20u));
    Flagged02573B3C* flagged;
    flagged = gabi::call<Flagged02573B3C*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)), flagged->mFlag0x14 = 1u;
    return state;
}

VERIFY(0x02573B3C, getGlobalState_02573B3C);
