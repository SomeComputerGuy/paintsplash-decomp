#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject_02482B44 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject_02482B44, mFlag0x14, 0x14);

static u32 setFlagOnGlobal_02482B44()
{
    u32 flagged = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject_02482B44>(flagged)->mFlag0x14 = 1u;
    return flagged;
}

static u32 forwardDerivedTo21CE8_02482B44(u32 self)
{
    PAINTSPLASH_FUNC(0x02482B44, u32, self);
    setFlagOnGlobal_02482B44();
    u32 derived = gabi::call<u32>(0x0211E564, self);
    return gabi::call<u32>(0x02221CE8, g_100B5F58.get(), derived);
}

VERIFY(0x02482B44, forwardDerivedTo21CE8_02482B44);
