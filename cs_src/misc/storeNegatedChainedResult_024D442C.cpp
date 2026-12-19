#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024D442C {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton024D442C, mRegistered0x14, 0x14);

static u32 storeNegatedChainedResult024D442C(u32 input)
{
    PAINTSPLASH_FUNC(0x024D442C, u32, input);
    u32 first = gabi::call<u32>(0x02414A40, input);
    u32 second = gabi::call<u32>(0x021348B0, first);
    u32 result = gabi::call<u32>(0x021B362C, second);
    Singleton024D442C* singleton = gabi::call<Singleton024D442C*>(0x0211CF98, g_100B5F3C.get());
    singleton->mRegistered0x14 = result ^ 1u;
    return gabi::ea(singleton);
}

VERIFY(0x024D442C, storeNegatedChainedResult024D442C);
