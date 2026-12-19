#include "paintsplash.h"
#include "g_globals.h"

struct Marked025A0247B4E0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Marked025A0247B4E0, mField0x14, 0x14);

static u32 call025A2438AndMark0247B4E0(f32 first)
{
    PAINTSPLASH_FUNC(0x0247B4E0, u32, first);
    gabi::call<u32>(0x025A2438u, first);
    u32 locked0247B4E0 = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::at<Marked025A0247B4E0>(locked0247B4E0)->mField0x14 = 1;
    return locked0247B4E0;
}

VERIFY(0x0247B4E0, call025A2438AndMark0247B4E0);
