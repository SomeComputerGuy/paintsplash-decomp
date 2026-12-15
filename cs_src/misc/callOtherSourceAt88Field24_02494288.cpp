#include "paintsplash.h"

struct FlaggedGlobalObject02494288 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject02494288, mField0x14, 0x14);

struct GlobalPointer02494288 {
    be<u32> mPtr;
};

static void callOtherSourceAt88Field24_02494288()
{
    PAINTSPLASH_FUNC(0x02494288, void);
    u32 source = gabi::load<u32>(gabi::load<u32>(gabi::at<GlobalPointer02494288>((0x100B5F40u & ~3u))->mPtr.get() + 0x88u) + 0x24u);
    gabi::call<void>(0x0211F848, source);
    source = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer02494288>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject02494288>(source)->mField0x14 = 1u;
}

VERIFY(0x02494288, callOtherSourceAt88Field24_02494288);
