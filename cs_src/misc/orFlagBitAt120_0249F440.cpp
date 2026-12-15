#include "paintsplash.h"

struct FlagObject1200249F440 {
    u8 _pad0x120[0x120];
    be<u32> mField0x120;
};

PAINTSPLASH_OFFSET(FlagObject1200249F440, mField0x120, 0x120);

struct FlaggedGlobalObject0249F440 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject0249F440, mField0x14, 0x14);

struct GlobalPointer0249F440 {
    be<u32> mPtr;
};

static void orFlagBitAt120_0249F440(u32 arg)
{
    PAINTSPLASH_FUNC(0x0249F440, void, arg);
    u32 object = gabi::call<u32>(0x02135090, gabi::call<u32>(0x02414A40, arg));
    gabi::at<FlagObject1200249F440>(object)->mField0x120 |= 0x01000000u;
    object = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer0249F440>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject0249F440>(object)->mField0x14 = 1u;
}

VERIFY(0x0249F440, orFlagBitAt120_0249F440);
