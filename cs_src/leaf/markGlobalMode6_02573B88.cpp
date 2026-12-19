#include "paintsplash.h"
#include "g_globals.h"

struct GlobalMode02573B88 {
    u8 _pad0x8918[0x8918];
    be<u32> mMode;
};

PAINTSPLASH_OFFSET(GlobalMode02573B88, mMode, 0x8918);

struct SingletonTarget02573B88 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SingletonTarget02573B88, mField0x14, 0x14);

static void markGlobalMode6_02573B88()
{
    PAINTSPLASH_FUNC(0x02573B88, void);
    GlobalMode02573B88* global = gabi::at<GlobalMode02573B88>(g_100B5F20.get());
    SingletonTarget02573B88* target;
    global->mMode = 6u, target = gabi::call<SingletonTarget02573B88*>(0x0211CF98u, g_100B5F3C.get());
    target->mField0x14 = 1u;
}

VERIFY(0x02573B88, markGlobalMode6_02573B88);
