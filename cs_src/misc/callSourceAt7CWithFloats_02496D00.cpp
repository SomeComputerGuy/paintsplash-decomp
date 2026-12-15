#include "paintsplash.h"

struct FlaggedGlobalObject02496D00 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject02496D00, mField0x14, 0x14);

struct GlobalPointer02496D00 {
    be<u32> mPtr;
};

static void callSourceAt7CWithFloats_02496D00(f32 arg1, f32 arg2)
{
    PAINTSPLASH_FUNC(0x02496D00, void, arg1, arg2);
    u32 source = gabi::load<u32>(gabi::at<GlobalPointer02496D00>((0x100B5F40u & ~3u))->mPtr.get() + 0x7Cu);
    gabi::call<void>(0x0212A8CC, source, 0u, arg1, arg2);
    source = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer02496D00>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject02496D00>(source)->mField0x14 = 1u;
}

VERIFY(0x02496D00, callSourceAt7CWithFloats_02496D00);
