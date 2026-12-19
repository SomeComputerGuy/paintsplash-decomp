#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

struct Registered02591CC0 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered;
};

PAINTSPLASH_OFFSET(Registered02591CC0, mRegistered, 0x14);

static u32 storeGlobalAndRegister_02591CC0(u32 arg3, u32 value)
{
    PAINTSPLASH_FUNC(0x02591CC0, u32, arg3, value);
    u32 global = g_100B5F3C.get();
    gabi::store<u32>(0x100B5B94u, value);
    u32 singleton = gabi::call<u32>(0x0211CF98, global);
    gabi::at<Registered02591CC0>(singleton)->mRegistered = 1;
    return singleton;
}

VERIFY(0x02591CC0, storeGlobalAndRegister_02591CC0);
