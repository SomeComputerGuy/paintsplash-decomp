#include "paintsplash.h"
#include "g_globals.h"

struct Singleton02464CDC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton02464CDC, mField0x14, 0x14);

PAINTSPLASH_OPAQUE(Handler02464CDC);

static void updateAndMarkSingleton02464CDC(Handler02464CDC* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02464CDC, void, self, argument);
    gabi::call<void>(0x0222E338, self, argument);
    Singleton02464CDC* singleton = gabi::at<Singleton02464CDC>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
}

VERIFY(0x02464CDC, updateAndMarkSingleton02464CDC);
