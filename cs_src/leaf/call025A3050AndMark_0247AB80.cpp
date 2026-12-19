#include "paintsplash.h"
#include "g_globals.h"

struct Marked025A0247AB80 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Marked025A0247AB80, mField0x14, 0x14);

static u32 call025A3050AndMark0247AB80(f32 first)
{
    PAINTSPLASH_FUNC(0x0247AB80, u32, first);
    gabi::call<u32>(0x025A3050u, first);
    u32 locked0247AB80 = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::at<Marked025A0247AB80>(locked0247AB80)->mField0x14 = 1;
    return locked0247AB80;
}

VERIFY(0x0247AB80, call025A3050AndMark0247AB80);
