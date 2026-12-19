#include "paintsplash.h"
#include "g_globals.h"

struct Marked025A0247BE04 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Marked025A0247BE04, mField0x14, 0x14);

static u32 markGlobalAndCall025A42B40247BE04()
{
    PAINTSPLASH_FUNC(0x0247BE04, u32);
    u32 locked0247BE04 = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::at<Marked025A0247BE04>(locked0247BE04)->mField0x14 = 1;
    return gabi::call<u32>(0x025A42B4u);
}

VERIFY(0x0247BE04, markGlobalAndCall025A42B40247BE04);
