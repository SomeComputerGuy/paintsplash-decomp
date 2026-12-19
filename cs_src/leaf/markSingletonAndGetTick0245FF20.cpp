#include "paintsplash.h"
#include "g_globals.h"

struct Singleton0245FF20 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton0245FF20, mField0x14, 0x14);

static void markSingletonAndGetTick0245FF20()
{
    PAINTSPLASH_FUNC(0x0245FF20, void);
    Singleton0245FF20* singleton = gabi::at<Singleton0245FF20>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
    gabi::call<u32>(0xC00046A0u);
}

VERIFY(0x0245FF20, markSingletonAndGetTick0245FF20);
