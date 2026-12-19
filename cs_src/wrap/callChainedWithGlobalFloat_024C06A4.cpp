#include "paintsplash.h"
#include "g_globals.h"

struct Holder024C06A4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder024C06A4, mField0x14, 0x14);

static Holder024C06A4* callChainedWithGlobalFloat_024C06A4(u32 arg0x3)
{
    PAINTSPLASH_FUNC(0x024C06A4, Holder024C06A4*, arg0x3);
    u32 first = gabi::call<u32>(0x02414A40u, arg0x3);
    u32 second = gabi::call<u32>(0x021348B0u, first);
    gabi::call<void>(0x021C514Cu, second + 0x210u, g_1005B0D4.get());
    Holder024C06A4* holder = gabi::at<Holder024C06A4>(gabi::call<u32>(0x0211CF98u, g_100B5F3C.get()));
    holder->mField0x14 = 1u;
    return holder;
}
VERIFY(0x024C06A4, callChainedWithGlobalFloat_024C06A4);
