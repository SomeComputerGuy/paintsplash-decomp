#include "paintsplash.h"
#include "g_globals.h"

struct Singleton0246019C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton0246019C, mField0x14, 0x14);

static void markSingleton0246019C()
{
    PAINTSPLASH_FUNC(0x0246019C, void);
    Singleton0246019C* singleton = gabi::at<Singleton0246019C>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
}

VERIFY(0x0246019C, markSingleton0246019C);
