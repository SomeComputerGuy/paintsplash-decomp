#include "paintsplash.h"
#include "g_globals.h"

struct Marked025A0247AED8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Marked025A0247AED8, mField0x14, 0x14);

static u32 call025A3160AndMark0247AED8(u32 value, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x0247AED8, u32, value, first, second);
    gabi::call<u32>(0x025A3160u, value, first, second);
    u32 locked0247AED8 = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::at<Marked025A0247AED8>(locked0247AED8)->mField0x14 = 1;
    return locked0247AED8;
}

VERIFY(0x0247AED8, call025A3160AndMark0247AED8);
