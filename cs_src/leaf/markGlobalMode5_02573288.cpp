#include "paintsplash.h"
#include "g_globals.h"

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
    GlobalMode02573288* global = gabi::at<GlobalMode02573288>(g_100B5F20.get());
    SingletonTarget02573288* target;
    global->mMode = 5u, target = gabi::call<SingletonTarget02573288*>(0x0211CF98u, g_100B5F3C.get());
    target->mField0x14 = 1u;
}

VERIFY(0x02573288, markGlobalMode5_02573288);
