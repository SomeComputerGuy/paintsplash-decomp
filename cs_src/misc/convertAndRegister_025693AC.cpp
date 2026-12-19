#include "paintsplash.h"
#include "g_globals.h"

struct Registered025693AC {
    u8 _pad0x14[0x14];
    be<u32> mRegistered;
};

PAINTSPLASH_OFFSET(Registered025693AC, mRegistered, 0x14);

static u32 convertAndRegister_025693AC(u32 self)
{
    PAINTSPLASH_FUNC(0x025693AC, u32, self);
    u32 converted = gabi::call<u32>(0x0226DBCC, self);
    gabi::call<u32>(0x0226610C, converted);
    u32 singleton;
    singleton = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Registered025693AC>(singleton)->mRegistered = 1;
    return singleton;
}

VERIFY(0x025693AC, convertAndRegister_025693AC);
