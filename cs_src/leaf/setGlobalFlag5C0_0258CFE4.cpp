#include "paintsplash.h"

struct GlobalFlag0258CFE4 {
    u8 _pad0x5C0[0x5C0];
    be<u32> mFlag;
};

PAINTSPLASH_OFFSET(GlobalFlag0258CFE4, mFlag, 0x5C0);

struct SingletonTarget0258CFE4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SingletonTarget0258CFE4, mField0x14, 0x14);

static void setGlobalFlag5C0_0258CFE4()
{
    PAINTSPLASH_FUNC(0x0258CFE4, void);
    GlobalFlag0258CFE4* global = gabi::at<GlobalFlag0258CFE4>(gabi::load<u32>(0x100B5F78u));
    SingletonTarget0258CFE4* target;
    global->mFlag = 1u, target = gabi::call<SingletonTarget0258CFE4*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    target->mField0x14 = 1u;
}

VERIFY(0x0258CFE4, setGlobalFlag5C0_0258CFE4);
