#include "paintsplash.h"
#include "g_globals.h"

struct Singleton02464C0C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton02464C0C, mField0x14, 0x14);

PAINTSPLASH_OPAQUE(Handler02464C0C);

static void updateAndMarkSingleton02464C0C(Handler02464C0C* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02464C0C, void, self, argument);
    gabi::call<void>(0x0222E238, self, argument);
    Singleton02464C0C* singleton = gabi::at<Singleton02464C0C>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
}

VERIFY(0x02464C0C, updateAndMarkSingleton02464C0C);
