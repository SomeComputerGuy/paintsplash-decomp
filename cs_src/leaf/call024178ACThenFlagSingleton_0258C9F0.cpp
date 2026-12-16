#include "paintsplash.h"

struct Flagged0258C9F0 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged0258C9F0, mFlag0x14, 0x14);

static u32 singletonHolder0258C9F0()
{
    return gabi::load<u32>(0x100B5F3Cu);
}

static u32 notify024178ACWithArg0258C9F0()
{
    return gabi::call<u32>(0x024178AC, gabi::load<u32>(0x100B5F6Cu));
}

static u32 call024178ACThenFlagSingleton_0258C9F0()
{
    PAINTSPLASH_FUNC(0x0258C9F0, u32);
    notify024178ACWithArg0258C9F0(); Flagged0258C9F0* flagged = gabi::call<Flagged0258C9F0*>(0x0211CF98, singletonHolder0258C9F0());
    flagged->mFlag0x14 = 1u;
    return gabi::ea(flagged);
}

VERIFY(0x0258C9F0, call024178ACThenFlagSingleton_0258C9F0);
