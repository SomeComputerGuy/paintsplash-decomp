#include "paintsplash.h"
#include "g_globals.h"

struct GlobalHolder02544FD0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder02544FD0, mField0x14, 0x14);

static u32 call0211E564Then023E0D90_02544FD0(u32 argumentR3)
{
    PAINTSPLASH_FUNC(0x02544FD0, u32, argumentR3);
    u32 result = (gabi::cpu->r[4] = gabi::call<u32>(0x0211E564, argumentR3), gabi::call<u32>(0x023E0D90));
    u32 holder = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<GlobalHolder02544FD0>(holder)->mField0x14 = result;
    return holder;
}

VERIFY(0x02544FD0, call0211E564Then023E0D90_02544FD0);
