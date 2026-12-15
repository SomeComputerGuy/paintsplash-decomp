#include "paintsplash.h"

struct FlaggedGlobalObject02496AB0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject02496AB0, mField0x14, 0x14);

struct GlobalPointer02496AB0 {
    be<u32> mPtr;
};

static void callThirdSourceAt7C_02496AB0()
{
    PAINTSPLASH_FUNC(0x02496AB0, void);
    u32 source = gabi::load<u32>(gabi::at<GlobalPointer02496AB0>((0x100B5F40u & ~3u))->mPtr.get() + 0x7Cu);
    gabi::call<void>(0x0212C6D0, source, 0u);
    source = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer02496AB0>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject02496AB0>(source)->mField0x14 = 1u;
}

VERIFY(0x02496AB0, callThirdSourceAt7C_02496AB0);
