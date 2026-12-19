#include "paintsplash.h"
#include "g_globals.h"

struct GlobalHolder02497CA8 {
    u8 _pad0x7C[0x7C];
    be<u32> mField0x7C;
};

struct SingletonTarget02497CA8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder02497CA8, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(SingletonTarget02497CA8, mField0x14, 0x14);

static void useGlobalFieldAndMarkSingleton_02497CA8(u32 arg)
{
    PAINTSPLASH_FUNC(0x02497CA8, void, arg);
    u32 holder = g_100B5F40.get();
    u32 value = gabi::at<GlobalHolder02497CA8>(holder)->mField0x7C;
    gabi::call<void>(0x0212A7C0, value, 0u, arg);
    SingletonTarget02497CA8* target = gabi::call<SingletonTarget02497CA8*>(0x0211CF98, g_100B5F3C.get());
    target->mField0x14 = 1u;
}

VERIFY(0x02497CA8, useGlobalFieldAndMarkSingleton_02497CA8);
