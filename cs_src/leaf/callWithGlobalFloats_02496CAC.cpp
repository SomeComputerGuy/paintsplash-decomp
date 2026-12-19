#include "paintsplash.h"
#include "g_globals.h"

struct SingletonTarget02496CAC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

static void markSingleton02496CAC()
{
    u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<SingletonTarget02496CAC>(singleton)->mField0x14 = 1u;
}

static void callWithGlobalFloats_02496CAC()
{
    PAINTSPLASH_FUNC(0x02496CAC, void);
    gabi::call<void>(0x0212A8CC, gabi::load<u32>(g_100B5F40.get() + 0x7Cu), 0u, g_10054AB4.get(), g_10054AB8.get());
    markSingleton02496CAC();
}

VERIFY(0x02496CAC, callWithGlobalFloats_02496CAC);
