#include "paintsplash.h"

struct Singleton02545620 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton02545620, mRegistered0x14, 0x14);

static u32 convertAndRegister02545620(u32 input)
{
    PAINTSPLASH_FUNC(0x02545620, u32, input);
    u32 converted = gabi::call<u32>(0x0211E564, input);
    gabi::call<void>(0x023E0FDC, gabi::load<u32>(0x100B5EE8u), converted);
    Singleton02545620* singleton = gabi::call<Singleton02545620*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = 1u;
    return gabi::ea(singleton);
}

VERIFY(0x02545620, convertAndRegister02545620);
