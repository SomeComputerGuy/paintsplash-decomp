#include "paintsplash.h"
#include "g_globals.h"

struct Singleton025635F8 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton025635F8, mRegistered0x14, 0x14);

static u32 registerAndCall022E1BD8_025635F8(u32 input)
{
    PAINTSPLASH_FUNC(0x025635F8, u32, input);
    Singleton025635F8* singleton = gabi::call<Singleton025635F8*>(0x0211CF98, g_100B5F3C.get());
    singleton->mRegistered0x14 = 1u;
    return gabi::call<u32>(0x022E1BD8, 0u, input);
}

VERIFY(0x025635F8, registerAndCall022E1BD8_025635F8);
