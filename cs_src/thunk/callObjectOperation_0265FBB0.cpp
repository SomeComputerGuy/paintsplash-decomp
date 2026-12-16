#include "paintsplash.h"

static u32 callObjectOperation_0265FBB0(u32 self)
{
    PAINTSPLASH_FUNC(0x0265FBB0, u32, self);
    s32 operationIndex = (s16)gabi::load<u16>(self + 0x1Eu); u32 adjusted = gabi::load<u32>(self + 0x10u) + (u32)(s16)gabi::load<u16>(self + 0x1Cu);
    if (operationIndex < 0) {
        return gabi::call_ptr<u32>(gabi::load<u32>(self + 0x20u), adjusted);
    }
    u32 table = gabi::load<u32>(adjusted + (u32)(s16)gabi::load<u16>(self + 0x22u));
    return gabi::call_ptr<u32>(gabi::load<u32>(table + ((u32)operationIndex << 3) + 4u), adjusted);
}

VERIFY(0x0265FBB0, callObjectOperation_0265FBB0);
