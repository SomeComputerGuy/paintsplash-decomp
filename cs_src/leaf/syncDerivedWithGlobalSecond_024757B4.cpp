#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject_024757B4 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject_024757B4, mFlag0x14, 0x14);

static u32 setFlagOnGlobal_024757B4()
{
    u32 flagged = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<FlaggedObject_024757B4>(flagged)->mFlag0x14 = 1u;
    return flagged;
}

static u32 syncDerivedWithGlobalSecond_024757B4(u32 self)
{
    PAINTSPLASH_FUNC(0x024757B4, u32, self);
    u32 value = gabi::call<u32>(0x02203570, gabi::call<u32>(0x0211E564, self));
    setFlagOnGlobal_024757B4();
    return gabi::call<u32>(0x022124D8, g_100B5F54.get(), value);
}

VERIFY(0x024757B4, syncDerivedWithGlobalSecond_024757B4);
