#include "paintsplash.h"

struct Singleton0247558C {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton0247558C, mRegistered0x14, 0x14);

static void forwardAndRegister_0247558C(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0247558C, void, first, second);
    gabi::call<void>(0x022123D0u, gabi::load<u32>(0x100B5F54u), first, second);
    Singleton0247558C* singleton = gabi::call<Singleton0247558C*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x0247558C, forwardAndRegister_0247558C);
