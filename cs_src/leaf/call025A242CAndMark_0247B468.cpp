#include "paintsplash.h"
#include "g_globals.h"

struct Marked025A0247B468 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Marked025A0247B468, mField0x14, 0x14);

static u32 call025A242CAndMark0247B468(f32 first)
{
    PAINTSPLASH_FUNC(0x0247B468, u32, first);
    gabi::call<u32>(0x025A242Cu, first);
    u32 locked0247B468 = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::at<Marked025A0247B468>(locked0247B468)->mField0x14 = 1;
    return locked0247B468;
}

VERIFY(0x0247B468, call025A242CAndMark0247B468);
