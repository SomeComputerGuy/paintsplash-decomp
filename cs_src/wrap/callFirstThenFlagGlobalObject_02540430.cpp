#include "paintsplash.h"
#include "g_globals.h"

struct Flagged02540430 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Flagged02540430, mRegistered0x14, 0x14);

static u32 callFirstThenFlagGlobalObject_02540430()
{
    PAINTSPLASH_FUNC(0x02540430, u32);
    gabi::call<void>(0x025FD698);
    u32 object = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Flagged02540430>(object)->mRegistered0x14 = 1u;
    return object;
}

VERIFY(0x02540430, callFirstThenFlagGlobalObject_02540430);
