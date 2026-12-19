#include "paintsplash.h"
#include "g_globals.h"

struct Marked025A0247B310 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Marked025A0247B310, mField0x14, 0x14);

static f32 markGlobalAndCall025A33540247B310()
{
    PAINTSPLASH_FUNC(0x0247B310, f32);
    u32 locked0247B310 = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::at<Marked025A0247B310>(locked0247B310)->mField0x14 = 1;
    return gabi::call<f32>(0x025A3354u);
}

VERIFY(0x0247B310, markGlobalAndCall025A33540247B310);
