#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024B2C64 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton024B2C64, mRegistered0x14, 0x14);

static u32 registerAndCall021583B4_024B2C64()
{
    PAINTSPLASH_FUNC(0x024B2C64, u32);
    u32 object = gabi::load<u32>(g_100B5F40.get() + 0x80u);
    u32 first = gabi::call<u32>(0x02159148, object, 0u);
    gabi::call<void>(0x021583B4, first);
    Singleton024B2C64* singleton = gabi::call<Singleton024B2C64*>(0x0211CF98, g_100B5F3C.get());
    singleton->mRegistered0x14 = 1u;
    return gabi::ea(singleton);
}

VERIFY(0x024B2C64, registerAndCall021583B4_024B2C64);
