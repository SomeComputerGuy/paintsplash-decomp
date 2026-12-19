#include "paintsplash.h"
#include "g_globals.h"

struct Singleton02460808 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton02460808, mField0x14, 0x14);

static void markSingleton02460808()
{
    PAINTSPLASH_FUNC(0x02460808, void);
    Singleton02460808* singleton = gabi::at<Singleton02460808>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
}

VERIFY(0x02460808, markSingleton02460808);
