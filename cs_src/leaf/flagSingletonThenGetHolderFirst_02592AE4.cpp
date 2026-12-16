#include "paintsplash.h"

struct Flagged02592AE4 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged02592AE4, mFlag0x14, 0x14);

static u32 singletonHolder02592AE4()
{
    return gabi::load<u32>(0x100B5F3Cu);
}

struct First02592AE4 {
    be<u32> mField0x0;
};

struct Holder02592AE4 {
    u8 _pad0x44[0x44];
    gptr<First02592AE4> mField0x44;
};

PAINTSPLASH_OFFSET(Holder02592AE4, mField0x44, 0x44);

static u32 flagSingletonThenGetHolderFirst_02592AE4()
{
    PAINTSPLASH_FUNC(0x02592AE4, u32);
    Flagged02592AE4* flagged = gabi::call<Flagged02592AE4*>(0x0211CF98, singletonHolder02592AE4());
    flagged->mFlag0x14 = 1u; Holder02592AE4* holder = gabi::call<Holder02592AE4*>(0x0265E8E0);
    return holder->mField0x44->mField0x0;
}

VERIFY(0x02592AE4, flagSingletonThenGetHolderFirst_02592AE4);
