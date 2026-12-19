#include "paintsplash.h"
#include "g_globals.h"

struct Singleton02545620 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton02545620, mRegistered0x14, 0x14);

static u32 convertAndRegister02545620(u32 input)
{
    PAINTSPLASH_FUNC(0x02545620, u32, input);
    u32 converted = gabi::call<u32>(0x0211E564, input);
    gabi::call<void>(0x023E0FDC, g_100B5EE8.get(), converted);
    Singleton02545620* singleton = gabi::call<Singleton02545620*>(0x0211CF98, g_100B5F3C.get());
    singleton->mRegistered0x14 = 1u;
    return gabi::ea(singleton);
}

VERIFY(0x02545620, convertAndRegister02545620);
