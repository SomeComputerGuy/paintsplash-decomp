#include "paintsplash.h"
#include "g_globals.h"

struct Registered025637AC {
    u8 _pad0x14[0x14];
    be<u32> mRegistered;
};

PAINTSPLASH_OFFSET(Registered025637AC, mRegistered, 0x14);

static u32 initAndRegister_025637AC()
{
    PAINTSPLASH_FUNC(0x025637AC, u32);
    gabi::call<u32>(0x022E123C, 0u);
    u32 singleton;
    singleton = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Registered025637AC>(singleton)->mRegistered = 1;
    return singleton;
}

VERIFY(0x025637AC, initAndRegister_025637AC);
