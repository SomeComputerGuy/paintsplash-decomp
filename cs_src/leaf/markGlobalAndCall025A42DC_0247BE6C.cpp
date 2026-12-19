#include "paintsplash.h"
#include "g_globals.h"

struct Marked025A0247BE6C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Marked025A0247BE6C, mField0x14, 0x14);

static u32 markGlobalAndCall025A42DC0247BE6C()
{
    PAINTSPLASH_FUNC(0x0247BE6C, u32);
    u32 locked0247BE6C = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::at<Marked025A0247BE6C>(locked0247BE6C)->mField0x14 = 1;
    return gabi::call<u32>(0x025A42DCu);
}

VERIFY(0x0247BE6C, markGlobalAndCall025A42DC0247BE6C);
