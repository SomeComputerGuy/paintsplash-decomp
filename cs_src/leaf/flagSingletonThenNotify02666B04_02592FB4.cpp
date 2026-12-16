#include "paintsplash.h"

struct Flagged02592FB4 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged02592FB4, mFlag0x14, 0x14);

static u32 singletonHolder02592FB4()
{
    return gabi::load<u32>(0x100B5F3Cu);
}

struct Holder02592FB4 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Holder02592FB4, mField0x28, 0x28);

static u32 flagSingletonThenNotify02666B04_02592FB4()
{
    PAINTSPLASH_FUNC(0x02592FB4, u32);
    Flagged02592FB4* flagged = gabi::call<Flagged02592FB4*>(0x0211CF98, singletonHolder02592FB4());
    flagged->mFlag0x14 = 1u; Holder02592FB4* holder = gabi::call<Holder02592FB4*>(0x0265E8E0);
    u32 value = holder->mField0x28;
    return gabi::call<u32>(0x02666B04, value);
}

VERIFY(0x02592FB4, flagSingletonThenNotify02666B04_02592FB4);
