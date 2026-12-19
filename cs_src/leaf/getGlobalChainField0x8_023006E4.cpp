#include "paintsplash.h"
#include "g_globals.h"

struct GlobalChainObject023006E4 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalChainObject023006E4, mField0x8, 0x8);

static u32 getGlobalChainField0x8_023006E4()
{
    PAINTSPLASH_FUNC(0x023006E4, u32);
    u32 root = g_100B5EEC.get();
    u32 holder = gabi::load<u32>(root + 0x188u);
    return gabi::at<GlobalChainObject023006E4>(holder)->mField0x8;
}

VERIFY(0x023006E4, getGlobalChainField0x8_023006E4);
