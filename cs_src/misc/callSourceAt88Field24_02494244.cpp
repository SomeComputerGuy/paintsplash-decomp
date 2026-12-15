#include "paintsplash.h"

struct FlaggedGlobalObject02494244 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject02494244, mField0x14, 0x14);

struct GlobalPointer02494244 {
    be<u32> mPtr;
};

static void callSourceAt88Field24_02494244()
{
    PAINTSPLASH_FUNC(0x02494244, void);
    u32 source = gabi::load<u32>(gabi::load<u32>(gabi::at<GlobalPointer02494244>((0x100B5F40u & ~3u))->mPtr.get() + 0x88u) + 0x24u);
    gabi::call<void>(0x0211F840, source);
    source = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer02494244>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject02494244>(source)->mField0x14 = 1u;
}

VERIFY(0x02494244, callSourceAt88Field24_02494244);
