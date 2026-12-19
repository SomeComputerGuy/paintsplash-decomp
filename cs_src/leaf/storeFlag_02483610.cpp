#include "paintsplash.h"
#include "g_globals.h"

struct Singleton02483610 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton02483610, mField0x14, 0x14);

static void storeFlag02483610(u32 value)
{
    PAINTSPLASH_FUNC(0x02483610, void, value);
    Singleton02483610* singleton = gabi::at<Singleton02483610>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    gabi::call<void>(0x0222333C, g_100B5F58.get(), value);
    singleton->mField0x14 = 1;
}

VERIFY(0x02483610, storeFlag02483610);
