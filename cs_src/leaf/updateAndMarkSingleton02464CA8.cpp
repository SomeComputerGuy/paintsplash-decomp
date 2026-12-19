#include "paintsplash.h"
#include "g_globals.h"

struct Singleton02464CA8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton02464CA8, mField0x14, 0x14);

PAINTSPLASH_OPAQUE(Handler02464CA8);

static void updateAndMarkSingleton02464CA8(Handler02464CA8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02464CA8, void, self, argument);
    gabi::call<void>(0x0222E314, self, argument);
    Singleton02464CA8* singleton = gabi::at<Singleton02464CA8>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
}

VERIFY(0x02464CA8, updateAndMarkSingleton02464CA8);
