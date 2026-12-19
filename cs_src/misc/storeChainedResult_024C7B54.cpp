#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024C7B54 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton024C7B54, mRegistered0x14, 0x14);

static u32 storeChainedResult024C7B54(u32 input)
{
    PAINTSPLASH_FUNC(0x024C7B54, u32, input);
    u32 first = gabi::call<u32>(0x02414A40, input);
    u32 second = gabi::call<u32>(0x021348B0, first);
    u32 result = gabi::call<u32>(0x021AD954, second);
    Singleton024C7B54* singleton = gabi::call<Singleton024C7B54*>(0x0211CF98, g_100B5F3C.get());
    singleton->mRegistered0x14 = result;
    return gabi::ea(singleton);
}

VERIFY(0x024C7B54, storeChainedResult024C7B54);
