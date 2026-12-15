#include "paintsplash.h"

struct FlaggedGlobalObject02496F14 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject02496F14, mField0x14, 0x14);

struct GlobalPointer02496F14 {
    be<u32> mPtr;
};

static void callSourceAt7CWithEightFloats_02496F14(f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8)
{
    PAINTSPLASH_FUNC(0x02496F14, void, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8);
    u32 source = gabi::load<u32>(gabi::at<GlobalPointer02496F14>((0x100B5F40u & ~3u))->mPtr.get() + 0x7Cu);
    gabi::call<void>(0x0212AE14, source, 0u, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8);
    source = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer02496F14>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject02496F14>(source)->mField0x14 = 1u;
}

VERIFY(0x02496F14, callSourceAt7CWithEightFloats_02496F14);
