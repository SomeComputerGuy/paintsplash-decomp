#include "paintsplash.h"

struct Flagged02574230 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged02574230, mFlag0x14, 0x14);

static u32 singletonHolder02574230()
{
    return gabi::load<u32>(0x100B5F3Cu);
}

static u32 notify02302580WithArg02574230()
{
    return gabi::call<u32>(0x02302580, gabi::load<u32>(0x100B5F20u));
}

static u32 call02302580ThenFlagSingleton_02574230()
{
    PAINTSPLASH_FUNC(0x02574230, u32);
    notify02302580WithArg02574230(); Flagged02574230* flagged = gabi::call<Flagged02574230*>(0x0211CF98, singletonHolder02574230());
    flagged->mFlag0x14 = 1u;
    return gabi::ea(flagged);
}

VERIFY(0x02574230, call02302580ThenFlagSingleton_02574230);
