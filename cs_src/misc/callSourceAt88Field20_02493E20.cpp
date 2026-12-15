#include "paintsplash.h"

struct FlaggedGlobalObject02493E20 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject02493E20, mField0x14, 0x14);

struct GlobalPointer02493E20 {
    be<u32> mPtr;
};

static void callSourceAt88Field20_02493E20()
{
    PAINTSPLASH_FUNC(0x02493E20, void);
    u32 source = gabi::load<u32>(gabi::load<u32>(gabi::at<GlobalPointer02493E20>((0x100B5F40u & ~3u))->mPtr.get() + 0x88u) + 0x20u);
    gabi::call<void>(0x021227B4, source);
    source = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer02493E20>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject02493E20>(source)->mField0x14 = 1u;
}

VERIFY(0x02493E20, callSourceAt88Field20_02493E20);
