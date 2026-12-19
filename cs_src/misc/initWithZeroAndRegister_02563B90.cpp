#include "paintsplash.h"
#include "g_globals.h"

struct Registered02563B90 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered;
};

PAINTSPLASH_OFFSET(Registered02563B90, mRegistered, 0x14);

static u32 initWithZeroAndRegister_02563B90(u32 self)
{
    PAINTSPLASH_FUNC(0x02563B90, u32, self);
    gabi::call<u32>(0x022E145C, self, 0u);
    u32 singleton;
    singleton = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Registered02563B90>(singleton)->mRegistered = 1;
    return singleton;
}

VERIFY(0x02563B90, initWithZeroAndRegister_02563B90);
