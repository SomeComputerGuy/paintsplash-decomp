#include "paintsplash.h"
#include "g_globals.h"

struct Singleton02464DD4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton02464DD4, mField0x14, 0x14);

PAINTSPLASH_OPAQUE(Handler02464DD4);

static void updateAndMarkSingleton02464DD4(Handler02464DD4* self, u32 argument, f32 floatArgument)
{
    PAINTSPLASH_FUNC(0x02464DD4, void, self, argument, floatArgument);
    gabi::call<void>(0x0222E6F4, self, argument, floatArgument);
    Singleton02464DD4* singleton = gabi::at<Singleton02464DD4>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
}

VERIFY(0x02464DD4, updateAndMarkSingleton02464DD4);
