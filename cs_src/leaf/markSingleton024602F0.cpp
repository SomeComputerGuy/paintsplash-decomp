#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024602F0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024602F0, mField0x14, 0x14);

static void markSingleton024602F0()
{
    PAINTSPLASH_FUNC(0x024602F0, void);
    Singleton024602F0* singleton = gabi::at<Singleton024602F0>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
}

VERIFY(0x024602F0, markSingleton024602F0);
