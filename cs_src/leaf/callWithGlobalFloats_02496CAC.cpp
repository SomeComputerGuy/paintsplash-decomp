#include "paintsplash.h"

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
    gabi::call<void>(0x0212A8CC, gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x7Cu), 0u, gabi::load<f32>(0x10054AB4u), gabi::load<f32>(0x10054AB8u));
    markSingleton02496CAC();
}

VERIFY(0x02496CAC, callWithGlobalFloats_02496CAC);
