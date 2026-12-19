#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024604CC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024604CC, mField0x14, 0x14);

static void markSingleton024604CC()
{
    PAINTSPLASH_FUNC(0x024604CC, void);
    Singleton024604CC* singleton = gabi::at<Singleton024604CC>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
}

VERIFY(0x024604CC, markSingleton024604CC);
