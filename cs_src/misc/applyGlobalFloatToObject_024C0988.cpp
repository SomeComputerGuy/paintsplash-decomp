#include "paintsplash.h"

struct FlaggedGlobalObject024C0988 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject024C0988, mField0x14, 0x14);

struct GlobalPointer024C0988 {
    be<u32> mPtr;
};

static void applyGlobalFloatToObject_024C0988(u32 arg)
{
    PAINTSPLASH_FUNC(0x024C0988, void, arg);
    u32 object = gabi::call<u32>(0x02135090, gabi::call<u32>(0x02414A40, arg));
    gabi::call<void>(0x02146438, object, gabi::load<f32>((0x1005B0D4u & ~3u)));
    object = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer024C0988>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject024C0988>(object)->mField0x14 = 1u;
}

VERIFY(0x024C0988, applyGlobalFloatToObject_024C0988);
