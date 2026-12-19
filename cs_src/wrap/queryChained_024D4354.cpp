#include "paintsplash.h"
#include "g_globals.h"

struct Holder024D4354 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder024D4354, mField0x14, 0x14);

static Holder024D4354* queryChained_024D4354(u32 arg0x3)
{
    PAINTSPLASH_FUNC(0x024D4354, Holder024D4354*, arg0x3);
    u32 first = gabi::call<u32>(0x02414A40u, arg0x3);
    u32 second = gabi::call<u32>(0x021348B0u, first);
    u32 result = gabi::call<u32>(0x021ADF70u, second);
    Holder024D4354* holder = gabi::at<Holder024D4354>(gabi::call<u32>(0x0211CF98u, g_100B5F3C.get()));
    holder->mField0x14 = result ^ 1u;
    return holder;
}
VERIFY(0x024D4354, queryChained_024D4354);
