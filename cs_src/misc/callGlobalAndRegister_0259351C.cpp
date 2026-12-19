#include "paintsplash.h"
#include "g_globals.h"

struct Registered0259351C {
    u8 _pad0x14[0x14];
    be<u32> mRegistered;
};

PAINTSPLASH_OFFSET(Registered0259351C, mRegistered, 0x14);

static u32 callGlobalAndRegister_0259351C()
{
    PAINTSPLASH_FUNC(0x0259351C, u32);
    u32 global = gabi::call<u32>(0x0265E8E0);
    gabi::call<u32>(0x0265BB88, global);
    u32 singleton;
    singleton = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Registered0259351C>(singleton)->mRegistered = 1;
    return singleton;
}

VERIFY(0x0259351C, callGlobalAndRegister_0259351C);
