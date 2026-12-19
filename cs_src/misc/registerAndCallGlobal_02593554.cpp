#include "paintsplash.h"
#include "g_globals.h"

struct Registered02593554 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered;
};

PAINTSPLASH_OFFSET(Registered02593554, mRegistered, 0x14);

static u32 registerAndCallGlobal_02593554()
{
    PAINTSPLASH_FUNC(0x02593554, u32);
    u32 singleton = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Registered02593554>(singleton)->mRegistered = 1;
    u32 global = gabi::call<u32>(0x0265E8E0);
    return gabi::call<u32>(0x0265BB98, global);
}

VERIFY(0x02593554, registerAndCallGlobal_02593554);
