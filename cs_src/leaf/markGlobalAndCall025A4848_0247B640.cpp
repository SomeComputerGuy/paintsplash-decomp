#include "paintsplash.h"

struct Marked025A0247B640 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Marked025A0247B640, mField0x14, 0x14);

static u32 markGlobalAndCall025A48480247B640()
{
    PAINTSPLASH_FUNC(0x0247B640, u32);
    u32 locked0247B640 = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<Marked025A0247B640>(locked0247B640)->mField0x14 = 1;
    return gabi::call<u32>(0x025A4848u);
}

VERIFY(0x0247B640, markGlobalAndCall025A48480247B640);
