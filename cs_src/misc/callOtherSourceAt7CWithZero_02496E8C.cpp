#include "paintsplash.h"

struct FlaggedGlobalObject02496E8C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject02496E8C, mField0x14, 0x14);

struct GlobalPointer02496E8C {
    be<u32> mPtr;
};

static void callOtherSourceAt7CWithZero_02496E8C()
{
    PAINTSPLASH_FUNC(0x02496E8C, void);
    u32 source = gabi::load<u32>(gabi::at<GlobalPointer02496E8C>((0x100B5F40u & ~3u))->mPtr.get() + 0x7Cu);
    gabi::call<void>(0x0212AC68, source, 0u);
    source = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer02496E8C>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject02496E8C>(source)->mField0x14 = 1u;
}

VERIFY(0x02496E8C, callOtherSourceAt7CWithZero_02496E8C);
