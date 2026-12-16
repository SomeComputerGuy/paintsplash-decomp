#include "paintsplash.h"

struct GlobalMode02573288 {
    u8 _pad0x8918[0x8918];
    be<u32> mMode;
};

PAINTSPLASH_OFFSET(GlobalMode02573288, mMode, 0x8918);

struct SingletonTarget02573288 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SingletonTarget02573288, mField0x14, 0x14);

static void markGlobalMode5_02573288()
{
    PAINTSPLASH_FUNC(0x02573288, void);
    GlobalMode02573288* global = gabi::at<GlobalMode02573288>(gabi::load<u32>(0x100B5F20u));
    SingletonTarget02573288* target;
    global->mMode = 5u, target = gabi::call<SingletonTarget02573288*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    target->mField0x14 = 1u;
}

VERIFY(0x02573288, markGlobalMode5_02573288);
