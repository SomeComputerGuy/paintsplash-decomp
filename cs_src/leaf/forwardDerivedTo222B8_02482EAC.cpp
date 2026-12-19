#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject_02482EAC {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject_02482EAC, mFlag0x14, 0x14);

static u32 setFlagOnGlobal_02482EAC()
{
    u32 flagged = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject_02482EAC>(flagged)->mFlag0x14 = 1u;
    return flagged;
}

static u32 forwardDerivedTo222B8_02482EAC(u32 self)
{
    PAINTSPLASH_FUNC(0x02482EAC, u32, self);
    setFlagOnGlobal_02482EAC();
    u32 derived = gabi::call<u32>(0x0211E564, self);
    return gabi::call<u32>(0x022222B8, g_100B5F58.get(), derived);
}

VERIFY(0x02482EAC, forwardDerivedTo222B8_02482EAC);
