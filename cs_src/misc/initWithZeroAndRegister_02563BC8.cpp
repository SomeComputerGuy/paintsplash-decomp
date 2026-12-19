#include "paintsplash.h"
#include "g_globals.h"

struct Registered02563BC8 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered;
};

PAINTSPLASH_OFFSET(Registered02563BC8, mRegistered, 0x14);

static u32 initWithZeroAndRegister_02563BC8(u32 self)
{
    PAINTSPLASH_FUNC(0x02563BC8, u32, self);
    gabi::call<u32>(0x022E1520, self, 0u);
    u32 singleton;
    singleton = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Registered02563BC8>(singleton)->mRegistered = 1;
    return singleton;
}

VERIFY(0x02563BC8, initWithZeroAndRegister_02563BC8);
