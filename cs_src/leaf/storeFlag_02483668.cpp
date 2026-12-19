#include "paintsplash.h"
#include "g_globals.h"

struct Singleton02483668 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton02483668, mField0x14, 0x14);

static void storeFlag02483668(u32 value)
{
    PAINTSPLASH_FUNC(0x02483668, void, value);
    Singleton02483668* singleton = gabi::at<Singleton02483668>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    gabi::call<void>(0x02223360, g_100B5F58.get(), value);
    singleton->mField0x14 = 1;
}

VERIFY(0x02483668, storeFlag02483668);
