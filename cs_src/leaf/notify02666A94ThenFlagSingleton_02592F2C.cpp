#include "paintsplash.h"

struct Flagged02592F2C {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged02592F2C, mFlag0x14, 0x14);

static u32 singletonHolder02592F2C()
{
    return gabi::load<u32>(0x100B5F3Cu);
}

struct Holder02592F2C {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Holder02592F2C, mField0x28, 0x28);

static u32 notify02666A94ThenFlagSingleton_02592F2C()
{
    PAINTSPLASH_FUNC(0x02592F2C, u32);
    Holder02592F2C* holder = gabi::call<Holder02592F2C*>(0x0265E8E0);
    u32 value = holder->mField0x28; gabi::call<u32>(0x02666A94, value); Flagged02592F2C* flagged = gabi::call<Flagged02592F2C*>(0x0211CF98, singletonHolder02592F2C());
    flagged->mFlag0x14 = 1u;
    return gabi::ea(flagged);
}

VERIFY(0x02592F2C, notify02666A94ThenFlagSingleton_02592F2C);
