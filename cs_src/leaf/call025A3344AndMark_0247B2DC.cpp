#include "paintsplash.h"
#include "g_globals.h"

struct Marked025A0247B2DC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Marked025A0247B2DC, mField0x14, 0x14);

static u32 call025A3344AndMark0247B2DC(f32 first)
{
    PAINTSPLASH_FUNC(0x0247B2DC, u32, first);
    gabi::call<u32>(0x025A3344u, first);
    u32 locked0247B2DC = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::at<Marked025A0247B2DC>(locked0247B2DC)->mField0x14 = 1;
    return locked0247B2DC;
}

VERIFY(0x0247B2DC, call025A3344AndMark0247B2DC);
