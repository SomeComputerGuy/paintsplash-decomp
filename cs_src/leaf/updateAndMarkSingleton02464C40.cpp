#include "paintsplash.h"
#include "g_globals.h"

struct Singleton02464C40 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton02464C40, mField0x14, 0x14);

PAINTSPLASH_OPAQUE(Handler02464C40);

static void updateAndMarkSingleton02464C40(Handler02464C40* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02464C40, void, self, argument);
    gabi::call<void>(0x0222E2CC, self, argument);
    Singleton02464C40* singleton = gabi::at<Singleton02464C40>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
}

VERIFY(0x02464C40, updateAndMarkSingleton02464C40);
