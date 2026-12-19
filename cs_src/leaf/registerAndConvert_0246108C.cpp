#include "paintsplash.h"
#include "g_globals.h"

struct Singleton0246108C {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton0246108C, mRegistered0x14, 0x14);

static void registerAndConvert_0246108C(u32 object)
{
    PAINTSPLASH_FUNC(0x0246108C, void, object);
    Singleton0246108C* singleton = gabi::call<Singleton0246108C*>(0x0211CF98u, g_100B5F3C.get());
    singleton->mRegistered0x14 = 1u;
    u32 converted = gabi::call<u32>(0x0211E564u, object);
    gabi::call<void>(0x02228D88u, converted);
}

VERIFY(0x0246108C, registerAndConvert_0246108C);
