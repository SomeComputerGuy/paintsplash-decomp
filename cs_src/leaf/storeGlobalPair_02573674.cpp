#include "paintsplash.h"

struct GlobalPair02573674 {
    u8 _pad0x893C[0x893C];
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(GlobalPair02573674, mFirst, 0x893C);
PAINTSPLASH_OFFSET(GlobalPair02573674, mSecond, 0x8940);

struct SingletonTarget02573674 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SingletonTarget02573674, mField0x14, 0x14);

static void storeGlobalPair_02573674(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02573674, void, first, second);
    GlobalPair02573674* global = gabi::at<GlobalPair02573674>(gabi::load<u32>(0x100B5F20u));
    SingletonTarget02573674* target;
    global->mFirst = first, global->mSecond = second, target = gabi::call<SingletonTarget02573674*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    target->mField0x14 = 1u;
}

VERIFY(0x02573674, storeGlobalPair_02573674);
