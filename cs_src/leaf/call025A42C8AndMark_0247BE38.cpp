#include "paintsplash.h"
#include "g_globals.h"

struct Marked025A0247BE38 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Marked025A0247BE38, mField0x14, 0x14);

static u32 call025A42C8AndMark0247BE38(u32 value)
{
    PAINTSPLASH_FUNC(0x0247BE38, u32, value);
    gabi::call<u32>(0x025A42C8u, value);
    u32 locked0247BE38 = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::at<Marked025A0247BE38>(locked0247BE38)->mField0x14 = 1;
    return locked0247BE38;
}

VERIFY(0x0247BE38, call025A42C8AndMark0247BE38);
