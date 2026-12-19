#include "paintsplash.h"
#include "g_globals.h"

struct Holder024CE8D4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder024CE8D4, mField0x14, 0x14);

struct Entry024CE8D4 {
    u8 _pad0x48[0x48];
    be<f32> mField0x48;
};

PAINTSPLASH_OFFSET(Entry024CE8D4, mField0x48, 0x48);

static f32 getChainedFloat_024CE8D4(u32 arg0x3)
{
    PAINTSPLASH_FUNC(0x024CE8D4, f32, arg0x3);
    u32 first = gabi::call<u32>(0x02414A40u, arg0x3);
    u32 second = gabi::call<u32>(0x021348B0u, first);
    Holder024CE8D4* holder = gabi::at<Holder024CE8D4>(gabi::call<u32>(0x0211CF98u, g_100B5F3C.get()));
    holder->mField0x14 = 1u;
    return gabi::at<Entry024CE8D4>(second + 0x16Cu)->mField0x48;
}
VERIFY(0x024CE8D4, getChainedFloat_024CE8D4);
