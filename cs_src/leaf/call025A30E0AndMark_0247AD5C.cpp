#include "paintsplash.h"
#include "g_globals.h"

struct Marked025A0247AD5C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Marked025A0247AD5C, mField0x14, 0x14);

static u32 call025A30E0AndMark0247AD5C(u32 value, f32 first)
{
    PAINTSPLASH_FUNC(0x0247AD5C, u32, value, first);
    gabi::call<u32>(0x025A30E0u, value, first);
    u32 locked0247AD5C = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::at<Marked025A0247AD5C>(locked0247AD5C)->mField0x14 = 1;
    return locked0247AD5C;
}

VERIFY(0x0247AD5C, call025A30E0AndMark0247AD5C);
