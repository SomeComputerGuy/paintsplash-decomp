#include "paintsplash.h"
#include "g_globals.h"

struct Marked025A0247ACF4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Marked025A0247ACF4, mField0x14, 0x14);

static u32 call025A30BCAndMark0247ACF4(u32 value, f32 first)
{
    PAINTSPLASH_FUNC(0x0247ACF4, u32, value, first);
    gabi::call<u32>(0x025A30BCu, value, first);
    u32 locked0247ACF4 = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::at<Marked025A0247ACF4>(locked0247ACF4)->mField0x14 = 1;
    return locked0247ACF4;
}

VERIFY(0x0247ACF4, call025A30BCAndMark0247ACF4);
