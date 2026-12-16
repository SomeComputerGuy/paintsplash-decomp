#include "paintsplash.h"

struct Flagged02588170 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged02588170, mFlag0x14, 0x14);

static u32 singletonHolder02588170()
{
    return gabi::load<u32>(0x100B5F3Cu);
}

static u32 notify025E5354WithArg02588170()
{
    return gabi::call<u32>(0x025E5354, gabi::load<u32>(0x100B5F7Cu));
}

static u32 call025E5354ThenFlagSingleton_02588170()
{
    PAINTSPLASH_FUNC(0x02588170, u32);
    notify025E5354WithArg02588170(); Flagged02588170* flagged = gabi::call<Flagged02588170*>(0x0211CF98, singletonHolder02588170());
    flagged->mFlag0x14 = 1u;
    return gabi::ea(flagged);
}

VERIFY(0x02588170, call025E5354ThenFlagSingleton_02588170);
