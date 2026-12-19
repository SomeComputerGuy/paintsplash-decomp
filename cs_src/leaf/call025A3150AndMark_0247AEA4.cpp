#include "paintsplash.h"
#include "g_globals.h"

struct Marked025A0247AEA4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Marked025A0247AEA4, mField0x14, 0x14);

static u32 call025A3150AndMark0247AEA4(f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x0247AEA4, u32, first, second);
    gabi::call<u32>(0x025A3150u, first, second);
    u32 locked0247AEA4 = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::at<Marked025A0247AEA4>(locked0247AEA4)->mField0x14 = 1;
    return locked0247AEA4;
}

VERIFY(0x0247AEA4, call025A3150AndMark0247AEA4);
