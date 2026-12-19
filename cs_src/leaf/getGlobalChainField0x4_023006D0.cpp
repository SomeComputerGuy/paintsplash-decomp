#include "paintsplash.h"
#include "g_globals.h"

struct GlobalChainObject023006D0 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(GlobalChainObject023006D0, mField0x4, 0x4);

static u32 getGlobalChainField0x4_023006D0()
{
    PAINTSPLASH_FUNC(0x023006D0, u32);
    u32 root = g_100B5EEC.get();
    u32 holder = gabi::load<u32>(root + 0x188u);
    return gabi::at<GlobalChainObject023006D0>(holder)->mField0x4;
}

VERIFY(0x023006D0, getGlobalChainField0x4_023006D0);
