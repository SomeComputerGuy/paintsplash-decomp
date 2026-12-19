#include "paintsplash.h"
#include "g_globals.h"

struct Marked025A0247AE3C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Marked025A0247AE3C, mField0x14, 0x14);

static u32 call025A312CAndMark0247AE3C(f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x0247AE3C, u32, first, second);
    gabi::call<u32>(0x025A312Cu, first, second);
    u32 locked0247AE3C = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::at<Marked025A0247AE3C>(locked0247AE3C)->mField0x14 = 1;
    return locked0247AE3C;
}

VERIFY(0x0247AE3C, call025A312CAndMark0247AE3C);
