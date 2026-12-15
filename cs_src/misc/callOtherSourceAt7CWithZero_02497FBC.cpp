#include "paintsplash.h"

struct FlaggedGlobalObject02497FBC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject02497FBC, mField0x14, 0x14);

struct GlobalPointer02497FBC {
    be<u32> mPtr;
};

static void callOtherSourceAt7CWithZero_02497FBC()
{
    PAINTSPLASH_FUNC(0x02497FBC, void);
    u32 source = gabi::load<u32>(gabi::at<GlobalPointer02497FBC>((0x100B5F40u & ~3u))->mPtr.get() + 0x7Cu);
    gabi::call<void>(0x0212C63C, source, 0u);
    source = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer02497FBC>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject02497FBC>(source)->mField0x14 = 1u;
}

VERIFY(0x02497FBC, callOtherSourceAt7CWithZero_02497FBC);
