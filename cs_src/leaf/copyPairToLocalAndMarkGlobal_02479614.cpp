#include "paintsplash.h"

struct Pair02479614 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Pair02479614, mField0x0, 0);
PAINTSPLASH_OFFSET(Pair02479614, mField0x4, 4);

static u32 copyPairToLocalAndMarkGlobal_02479614(Pair02479614* pair)
{
    PAINTSPLASH_FUNC(0x02479614, u32, pair);
    gabi::Local<Pair02479614> local;
    local->mField0x0 = pair->mField0x0; local->mField0x4 = pair->mField0x4;
    u32 result = gabi::call<u32>(0x025A2028, local.get());
    u32 marked = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu & 0xFFFFFFFCu));
    gabi::store<u32>(marked + 0x14u, 1u);
    return result;
}

VERIFY(0x02479614, copyPairToLocalAndMarkGlobal_02479614);
