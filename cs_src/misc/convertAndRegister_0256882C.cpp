#include "paintsplash.h"
#include "g_globals.h"

struct Registered0256882C {
    u8 _pad0x14[0x14];
    be<u32> mRegistered;
};

PAINTSPLASH_OFFSET(Registered0256882C, mRegistered, 0x14);

static u32 convertAndRegister_0256882C(u32 self)
{
    PAINTSPLASH_FUNC(0x0256882C, u32, self);
    u32 converted = gabi::call<u32>(0x0226DBCC, self);
    gabi::call<u32>(0x022EBEE0, converted);
    u32 singleton;
    singleton = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Registered0256882C>(singleton)->mRegistered = 1;
    return singleton;
}

VERIFY(0x0256882C, convertAndRegister_0256882C);
