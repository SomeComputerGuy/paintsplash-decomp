#include "paintsplash.h"
#include "g_globals.h"

struct Singleton02563E20 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton02563E20, mRegistered0x14, 0x14);

static u32 storeNegatedZeroFlag02563E20()
{
    PAINTSPLASH_FUNC(0x02563E20, u32);
    Singleton02563E20* singleton = gabi::call<Singleton02563E20*>(0x0211CF98, g_100B5F3C.get());
    u32 result = gabi::call<u32>(0x022E1868, 0u);
    singleton->mRegistered0x14 = result ^ 1u;
    return result;
}

VERIFY(0x02563E20, storeNegatedZeroFlag02563E20);
