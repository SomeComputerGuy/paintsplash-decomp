#include "paintsplash.h"
#include "g_globals.h"

struct Holder020E8354 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Holder020E8354, mField0x18, 0x18);

static u32 dispatchAligned_020E8354(u32 ignoredInR3, Holder020E8354* holder)
{
    PAINTSPLASH_FUNC(0x020E8354, u32, ignoredInR3, holder);
    u32 value = holder->mField0x18;
    if ((value & 3u) != 0) value = (value & ~3u) + 4u;
    return gabi::tail_ptr<u32>(g_100B3334.get(), value, holder);
}

VERIFY(0x020E8354, dispatchAligned_020E8354);
