#include "paintsplash.h"
#include "g_globals.h"

struct SingletonTarget02496C58 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

static void markSingleton02496C58()
{
    u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<SingletonTarget02496C58>(singleton)->mField0x14 = 1u;
}

static void callWithGlobalFloats_02496C58()
{
    PAINTSPLASH_FUNC(0x02496C58, void);
    gabi::call<void>(0x0212A7F8, gabi::load<u32>(g_100B5F40.get() + 0x7Cu), 0u, g_10054AB4.get(), g_10054AB8.get());
    markSingleton02496C58();
}

VERIFY(0x02496C58, callWithGlobalFloats_02496C58);
