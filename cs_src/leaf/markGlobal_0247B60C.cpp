#include "paintsplash.h"
#include "g_globals.h"

struct Marked025A0247B60C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Marked025A0247B60C, mField0x14, 0x14);

static u32 markGlobal0247B60C()
{
    PAINTSPLASH_FUNC(0x0247B60C, u32);
    u32 locked0247B60C = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::at<Marked025A0247B60C>(locked0247B60C)->mField0x14 = 1;
    return locked0247B60C;
}

VERIFY(0x0247B60C, markGlobal0247B60C);
