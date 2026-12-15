#include "paintsplash.h"

struct FlaggedGlobalObject024981F8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject024981F8, mField0x14, 0x14);

struct GlobalPointer024981F8 {
    be<u32> mPtr;
};

static void callSourceAt7CWithArg_024981F8(u32 arg)
{
    PAINTSPLASH_FUNC(0x024981F8, void, arg);
    u32 source = gabi::load<u32>(gabi::at<GlobalPointer024981F8>((0x100B5F40u & ~3u))->mPtr.get() + 0x7Cu);
    gabi::call<void>(0x0212C724, source, arg);
    source = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer024981F8>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject024981F8>(source)->mField0x14 = 1u;
}

VERIFY(0x024981F8, callSourceAt7CWithArg_024981F8);
