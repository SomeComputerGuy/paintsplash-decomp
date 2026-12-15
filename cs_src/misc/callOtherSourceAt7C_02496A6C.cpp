#include "paintsplash.h"

struct FlaggedGlobalObject02496A6C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject02496A6C, mField0x14, 0x14);

struct GlobalPointer02496A6C {
    be<u32> mPtr;
};

static void callOtherSourceAt7C_02496A6C()
{
    PAINTSPLASH_FUNC(0x02496A6C, void);
    u32 source = gabi::load<u32>(gabi::at<GlobalPointer02496A6C>((0x100B5F40u & ~3u))->mPtr.get() + 0x7Cu);
    gabi::call<void>(0x0212C6BC, source, 0u);
    source = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer02496A6C>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject02496A6C>(source)->mField0x14 = 1u;
}

VERIFY(0x02496A6C, callOtherSourceAt7C_02496A6C);
