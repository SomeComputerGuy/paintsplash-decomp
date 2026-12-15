#include "paintsplash.h"

struct SingletonTarget02497784 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

static void markSingleton02497784()
{
    u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<SingletonTarget02497784>(singleton)->mField0x14 = 1u;
}

static void callWithGlobalFloats_02497784()
{
    PAINTSPLASH_FUNC(0x02497784, void);
    gabi::call<void>(0x0212BB0C, gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x7Cu), 0u, gabi::load<f32>(0x10054AB4u), gabi::load<f32>(0x10054AB8u));
    markSingleton02497784();
}

VERIFY(0x02497784, callWithGlobalFloats_02497784);
