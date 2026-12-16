#include "paintsplash.h"

struct Flagged025739BC {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged025739BC, mFlag0x14, 0x14);

static u32 singletonHolder025739BC()
{
    return gabi::load<u32>(0x100B5F3Cu);
}

static u32 notify0230201CWithArg025739BC()
{
    return gabi::call<u32>(0x0230201C, gabi::load<u32>(0x100B5F20u));
}

static u32 call0230201CThenFlagSingleton_025739BC()
{
    PAINTSPLASH_FUNC(0x025739BC, u32);
    notify0230201CWithArg025739BC(); Flagged025739BC* flagged = gabi::call<Flagged025739BC*>(0x0211CF98, singletonHolder025739BC());
    flagged->mFlag0x14 = 1u;
    return gabi::ea(flagged);
}

VERIFY(0x025739BC, call0230201CThenFlagSingleton_025739BC);
