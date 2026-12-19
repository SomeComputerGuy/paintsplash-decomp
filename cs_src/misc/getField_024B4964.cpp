#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024B33A8 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton024B33A8, mRegistered0x14, 0x14);

static u32 getField024B4964()
{
    PAINTSPLASH_FUNC(0x024B4964, u32);
    u32 obj = gabi::load<u32>(gabi::load<u32>(g_100B5F40.get() + 0x7Cu) + 0x1Cu);
    u32 inner = gabi::load<u32>(gabi::load<u32>(obj + 0x5Cu)), result = 0;
    if (inner != 0) {
        result = gabi::load<u32>(inner + 0x3Cu);
    }
    Singleton024B33A8* singleton = gabi::call<Singleton024B33A8*>(0x0211CF98, g_100B5F3C.get());
    singleton->mRegistered0x14 = 1;
    return result;
}

VERIFY(0x024B4964, getField024B4964);
