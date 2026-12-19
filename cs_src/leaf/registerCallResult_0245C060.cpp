#include "paintsplash.h"
#include "g_globals.h"

struct Singleton0245C060 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton0245C060, mRegistered0x14, 0x14);

static void registerCallResult_0245C060()
{
    PAINTSPLASH_FUNC(0x0245C060, void);
    u32 result = gabi::call<u32>(0x0211AAA0u, g_100B5F3C.get());
    Singleton0245C060* singleton = gabi::call<Singleton0245C060*>(0x0211CF98u, g_100B5F3C.get());
    singleton->mRegistered0x14 = result;
}

VERIFY(0x0245C060, registerCallResult_0245C060);
