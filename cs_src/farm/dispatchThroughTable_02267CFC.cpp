#include "paintsplash.h"

struct Holder02267CFC {
    u8 _pad0x00[0x08];
    be<u32> mField0x08;
};

PAINTSPLASH_OFFSET(Holder02267CFC, mField0x08, 0x08);

static u32 dispatchThroughTable_02267CFC(u32 first, Holder02267CFC* second)
{
    PAINTSPLASH_FUNC(0x02267CFC, u32, first, second);
    u32 table = second->mField0x08;
    u32 fn = gabi::load<u32>(table + 0xBCu);
    return gabi::tail_ptr<u32>(fn, second, first);
}

VERIFY(0x02267CFC, dispatchThroughTable_02267CFC);
