#include "paintsplash.h"

struct FlaggedGlobalObject02493FA0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject02493FA0, mField0x14, 0x14);

struct GlobalPointer02493FA0 {
    be<u32> mPtr;
};

static void callOtherSourceAt88Field20_02493FA0()
{
    PAINTSPLASH_FUNC(0x02493FA0, void);
    u32 source = gabi::load<u32>(gabi::load<u32>(gabi::at<GlobalPointer02493FA0>((0x100B5F40u & ~3u))->mPtr.get() + 0x88u) + 0x20u);
    gabi::call<void>(0x021227BC, source);
    source = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer02493FA0>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject02493FA0>(source)->mField0x14 = 1u;
}

VERIFY(0x02493FA0, callOtherSourceAt88Field20_02493FA0);
