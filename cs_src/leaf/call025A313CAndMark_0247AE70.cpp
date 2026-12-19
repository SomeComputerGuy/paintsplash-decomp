#include "paintsplash.h"
#include "g_globals.h"

struct Marked025A0247AE70 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Marked025A0247AE70, mField0x14, 0x14);

static u32 call025A313CAndMark0247AE70(u32 value, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x0247AE70, u32, value, first, second);
    gabi::call<u32>(0x025A313Cu, value, first, second);
    u32 locked0247AE70 = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::at<Marked025A0247AE70>(locked0247AE70)->mField0x14 = 1;
    return locked0247AE70;
}

VERIFY(0x0247AE70, call025A313CAndMark0247AE70);
