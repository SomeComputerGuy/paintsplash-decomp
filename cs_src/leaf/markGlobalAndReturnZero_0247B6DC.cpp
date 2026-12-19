#include "paintsplash.h"
#include "g_globals.h"

struct Marked025A0247B6DC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Marked025A0247B6DC, mField0x14, 0x14);

static u32 markGlobalAndReturnZero0247B6DC()
{
    PAINTSPLASH_FUNC(0x0247B6DC, u32);
    u32 locked0247B6DC = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::at<Marked025A0247B6DC>(locked0247B6DC)->mField0x14 = 1;
    return 0;
}

VERIFY(0x0247B6DC, markGlobalAndReturnZero0247B6DC);
