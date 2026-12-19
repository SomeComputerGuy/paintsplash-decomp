#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject025664C0 {
    u8 _pad0xB60[0xB60];
    be<u32> mField0xB60;
};
PAINTSPLASH_OFFSET(FlaggedObject025664C0, mField0xB60, 0xB60);
struct NextObject025664C0 {
    u8 _pad0x28[0x28];
    be<u32> mFlags0x28;
};
PAINTSPLASH_OFFSET(NextObject025664C0, mFlags0x28, 0x28);
struct MarkTarget025664C0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(MarkTarget025664C0, mField0x14, 0x14);

static MarkTarget025664C0* flagResolvedObject025664C0(u32 self)
{
    PAINTSPLASH_FUNC(0x025664C0, MarkTarget025664C0*, self);
    auto* resolved = gabi::at<FlaggedObject025664C0>(gabi::call<u32>(0x0226DBCCu, self));
    resolved->mField0xB60 = 7;
    auto* next = gabi::at<NextObject025664C0>(gabi::call<u32>(0x0225B5D8u, gabi::call<u32>(0x0226DBCCu, self)));
    next->mFlags0x28 |= 0x00100000u;
    auto* marked = gabi::call<MarkTarget025664C0*>(0x0211CF98u, gabi::at<MarkTarget025664C0>(g_100B5F3C.get()));
    marked->mField0x14 = 1;
    return marked;
}

VERIFY(0x025664C0, flagResolvedObject025664C0);
