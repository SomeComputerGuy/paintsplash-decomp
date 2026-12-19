#include "paintsplash.h"
#include "g_globals.h"

struct Flagged02545B10 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged02545B10, mField0x14, 0x14);

static void setGlobalFlagAndUpdate_02545B10()
{
    PAINTSPLASH_FUNC(0x02545B10, void);
    u32 flagged = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Flagged02545B10>(flagged)->mField0x14 = 1;
    gabi::call<void>(0x023DDD14, g_100B5EE8.get());
}

VERIFY(0x02545B10, setGlobalFlagAndUpdate_02545B10);
