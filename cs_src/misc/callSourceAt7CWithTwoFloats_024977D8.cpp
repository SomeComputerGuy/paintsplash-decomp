#include "paintsplash.h"

struct FlaggedGlobalObject024977D8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject024977D8, mField0x14, 0x14);

struct GlobalPointer024977D8 {
    be<u32> mPtr;
};

static void callSourceAt7CWithTwoFloats_024977D8(f32 arg1, f32 arg2)
{
    PAINTSPLASH_FUNC(0x024977D8, void, arg1, arg2);
    u32 source = gabi::load<u32>(gabi::at<GlobalPointer024977D8>((0x100B5F40u & ~3u))->mPtr.get() + 0x7Cu);
    gabi::call<void>(0x0212BB0C, source, 0u, arg1, arg2);
    source = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer024977D8>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject024977D8>(source)->mField0x14 = 1u;
}

VERIFY(0x024977D8, callSourceAt7CWithTwoFloats_024977D8);
