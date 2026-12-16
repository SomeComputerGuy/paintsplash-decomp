#include "paintsplash.h"

struct Singleton024893F0 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton024893F0, mRegistered0x14, 0x14);

static void forwardAndRegister_024893F0(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x024893F0, void, first, second);
    gabi::call<void>(0x0212EA98u, gabi::load<u32>(0x100B5F40u), first, second);
    Singleton024893F0* singleton = gabi::call<Singleton024893F0*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x024893F0, forwardAndRegister_024893F0);
