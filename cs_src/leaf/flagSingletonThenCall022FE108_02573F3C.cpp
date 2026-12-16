#include "paintsplash.h"

struct Flagged02573F3C {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged02573F3C, mFlag0x14, 0x14);

static u32 singletonHolder02573F3C()
{
    return gabi::load<u32>(0x100B5F3Cu);
}

static u32 call022FE108WithArg02573F3C()
{
    return gabi::call<u32>(0x022FE108, gabi::load<u32>(0x100B5F20u));
}

static u32 flagSingletonThenCall022FE108_02573F3C()
{
    PAINTSPLASH_FUNC(0x02573F3C, u32);
    Flagged02573F3C* flagged = gabi::call<Flagged02573F3C*>(0x0211CF98, singletonHolder02573F3C());
    flagged->mFlag0x14 = 1u;
    return call022FE108WithArg02573F3C();
}

VERIFY(0x02573F3C, flagSingletonThenCall022FE108_02573F3C);
