#include "paintsplash.h"
#include "g_globals.h"

struct GlobalMode025747A0 {
    u8 _pad0x8918[0x8918];
    be<u32> mMode;
};

PAINTSPLASH_OFFSET(GlobalMode025747A0, mMode, 0x8918);

struct SingletonTarget025747A0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SingletonTarget025747A0, mField0x14, 0x14);

static void markGlobalMode7_025747A0()
{
    PAINTSPLASH_FUNC(0x025747A0, void);
    GlobalMode025747A0* global = gabi::at<GlobalMode025747A0>(g_100B5F20.get());
    SingletonTarget025747A0* target;
    global->mMode = 7u, target = gabi::call<SingletonTarget025747A0*>(0x0211CF98u, g_100B5F3C.get());
    target->mField0x14 = 1u;
}

VERIFY(0x025747A0, markGlobalMode7_025747A0);
