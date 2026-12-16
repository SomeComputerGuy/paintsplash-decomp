#include "paintsplash.h"

struct Flagged02593EAC {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged02593EAC, mFlag0x14, 0x14);

static u32 singletonHolder02593EAC()
{
    return gabi::load<u32>(0x100B5F3Cu);
}

struct Holder02593EAC {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Holder02593EAC, mField0x28, 0x28);

static u32 notify026640B0ThenFlagSingleton_02593EAC()
{
    PAINTSPLASH_FUNC(0x02593EAC, u32);
    Holder02593EAC* holder = gabi::call<Holder02593EAC*>(0x0265E8E0);
    u32 value = holder->mField0x28; gabi::call<u32>(0x026640B0, value); Flagged02593EAC* flagged = gabi::call<Flagged02593EAC*>(0x0211CF98, singletonHolder02593EAC());
    flagged->mFlag0x14 = 1u;
    return gabi::ea(flagged);
}

VERIFY(0x02593EAC, notify026640B0ThenFlagSingleton_02593EAC);
