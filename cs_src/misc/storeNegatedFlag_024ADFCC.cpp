#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024ADFCC {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton024ADFCC, mRegistered0x14, 0x14);

static u32 storeNegatedFlag024ADFCC()
{
    PAINTSPLASH_FUNC(0x024ADFCC, u32);
    u32 result = gabi::call<u32>(0x022E1868, 1u);
    Singleton024ADFCC* singleton = gabi::call<Singleton024ADFCC*>(0x0211CF98, g_100B5F3C.get());
    singleton->mRegistered0x14 = result ^ 1u;
    return gabi::ea(singleton);
}

VERIFY(0x024ADFCC, storeNegatedFlag024ADFCC);
