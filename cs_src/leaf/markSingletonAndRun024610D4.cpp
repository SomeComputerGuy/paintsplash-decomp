#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024610D4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024610D4, mField0x14, 0x14);

static void markSingletonAndRun024610D4()
{
    PAINTSPLASH_FUNC(0x024610D4, void);
    Singleton024610D4* singleton = gabi::at<Singleton024610D4>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
    gabi::call<void>(0x02228EA0);
}

VERIFY(0x024610D4, markSingletonAndRun024610D4);
