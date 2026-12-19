#include "paintsplash.h"
#include "g_globals.h"

struct MaskedObject0256854C {
    u8 _pad0x52C[0x52C];
    be<u32> mMask0x52C;
};
PAINTSPLASH_OFFSET(MaskedObject0256854C, mMask0x52C, 0x52C);
struct MarkTarget0256854C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(MarkTarget0256854C, mField0x14, 0x14);

static u32 testMaskedObject0256854C(u32 self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0256854C, u32, self, flags);
    auto* marked = gabi::call<MarkTarget0256854C*>(0x0211CF98u, gabi::at<MarkTarget0256854C>(g_100B5F3C.get()));
    marked->mField0x14 = 1;
    auto* resolved = gabi::at<MaskedObject0256854C>(gabi::call<u32>(0x0226DBCCu, self));
    return (resolved->mMask0x52C & flags) != 0 ? 1u : 0u;
}

VERIFY(0x0256854C, testMaskedObject0256854C);
