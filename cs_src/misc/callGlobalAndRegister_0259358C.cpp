#include "paintsplash.h"
#include "g_globals.h"

struct Registered0259358C {
    u8 _pad0x14[0x14];
    be<u32> mRegistered;
};

PAINTSPLASH_OFFSET(Registered0259358C, mRegistered, 0x14);

static u32 callGlobalAndRegister_0259358C()
{
    PAINTSPLASH_FUNC(0x0259358C, u32);
    u32 global = gabi::call<u32>(0x0265E8E0);
    gabi::call<u32>(0x0265BBB4, global);
    u32 singleton;
    singleton = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Registered0259358C>(singleton)->mRegistered = 1;
    return singleton;
}

VERIFY(0x0259358C, callGlobalAndRegister_0259358C);
