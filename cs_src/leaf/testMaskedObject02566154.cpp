#include "paintsplash.h"
#include "g_globals.h"

struct MaskedObject02566154 {
    u8 _pad0xB58[0xB58];
    be<u32> mMask0xB58;
};
PAINTSPLASH_OFFSET(MaskedObject02566154, mMask0xB58, 0xB58);
struct MarkTarget02566154 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(MarkTarget02566154, mField0x14, 0x14);

static u32 testMaskedObject02566154(u32 self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02566154, u32, self, flags);
    auto* marked = gabi::call<MarkTarget02566154*>(0x0211CF98u, gabi::at<MarkTarget02566154>(g_100B5F3C.get()));
    marked->mField0x14 = 1;
    auto* resolved = gabi::at<MaskedObject02566154>(gabi::call<u32>(0x0226DBCCu, self));
    return (resolved->mMask0xB58 & flags) != 0 ? 1u : 0u;
}

VERIFY(0x02566154, testMaskedObject02566154);
