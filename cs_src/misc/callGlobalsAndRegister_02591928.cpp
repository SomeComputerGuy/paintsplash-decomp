#include "paintsplash.h"
#include "g_globals.h"

struct Registered02591928 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered;
};

PAINTSPLASH_OFFSET(Registered02591928, mRegistered, 0x14);

static u32 callGlobalsAndRegister_02591928()
{
    PAINTSPLASH_FUNC(0x02591928, u32);
    gabi::call<u32>(0x0265E8E0);
    gabi::call<u32>(0x0265B578);
    u32 singleton;
    singleton = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Registered02591928>(singleton)->mRegistered = 1;
    return singleton;
}

VERIFY(0x02591928, callGlobalsAndRegister_02591928);
