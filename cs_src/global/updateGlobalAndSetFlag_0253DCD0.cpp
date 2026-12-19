#include "paintsplash.h"
#include "g_globals.h"

struct Flagged0253DCD0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged0253DCD0, mField0x14, 0x14);

static void updateGlobalAndSetFlag_0253DCD0(f32 value)
{
    PAINTSPLASH_FUNC(0x0253DCD0, void, value);
    gabi::call<void>(0x022B5A8C, g_100B5EEC.get(), value);
    u32 flagged = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Flagged0253DCD0>(flagged)->mField0x14 = 1;
}

VERIFY(0x0253DCD0, updateGlobalAndSetFlag_0253DCD0);
