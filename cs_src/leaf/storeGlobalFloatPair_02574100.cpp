#include "paintsplash.h"

struct GlobalFloats02574100 {
    u8 _pad0x9220[0x9220];
    be<f32> mFirst;
    be<f32> mSecond;
};

PAINTSPLASH_OFFSET(GlobalFloats02574100, mFirst, 0x9220);
PAINTSPLASH_OFFSET(GlobalFloats02574100, mSecond, 0x9224);

struct SingletonTarget02574100 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SingletonTarget02574100, mField0x14, 0x14);

static void storeGlobalFloatPair_02574100(f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x02574100, void, first, second);
    GlobalFloats02574100* global = gabi::at<GlobalFloats02574100>(gabi::load<u32>(0x100B5F20u));
    SingletonTarget02574100* target;
    global->mFirst = first, global->mSecond = second, target = gabi::call<SingletonTarget02574100*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    target->mField0x14 = 1u;
}

VERIFY(0x02574100, storeGlobalFloatPair_02574100);
