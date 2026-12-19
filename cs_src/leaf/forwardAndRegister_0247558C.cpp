#include "paintsplash.h"
#include "g_globals.h"

struct Singleton0247558C {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton0247558C, mRegistered0x14, 0x14);

static void forwardAndRegister_0247558C(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0247558C, void, first, second);
    gabi::call<void>(0x022123D0u, g_100B5F54.get(), first, second);
    Singleton0247558C* singleton = gabi::call<Singleton0247558C*>(0x0211CF98u, g_100B5F3C.get());
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x0247558C, forwardAndRegister_0247558C);
