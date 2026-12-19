#include "paintsplash.h"
#include "g_globals.h"

struct Singleton02460674 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton02460674, mField0x14, 0x14);

static void markSingleton02460674()
{
    PAINTSPLASH_FUNC(0x02460674, void);
    Singleton02460674* singleton = gabi::at<Singleton02460674>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
}

VERIFY(0x02460674, markSingleton02460674);
