#include "paintsplash.h"

struct GlobalFlag0258D120 {
    u8 _pad0x338[0x338];
    be<u32> mFlag;
};

PAINTSPLASH_OFFSET(GlobalFlag0258D120, mFlag, 0x338);

struct SingletonTarget0258D120 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SingletonTarget0258D120, mField0x14, 0x14);

static void setGlobalFlag338_0258D120()
{
    PAINTSPLASH_FUNC(0x0258D120, void);
    GlobalFlag0258D120* global = gabi::at<GlobalFlag0258D120>(gabi::load<u32>(0x100B5F78u));
    SingletonTarget0258D120* target;
    global->mFlag = 1u, target = gabi::call<SingletonTarget0258D120*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    target->mField0x14 = 1u;
}

VERIFY(0x0258D120, setGlobalFlag338_0258D120);
