#include "paintsplash.h"

struct FlagObject1200249F484 {
    u8 _pad0x120[0x120];
    be<u32> mField0x120;
};

PAINTSPLASH_OFFSET(FlagObject1200249F484, mField0x120, 0x120);

struct FlaggedGlobalObject0249F484 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject0249F484, mField0x14, 0x14);

struct GlobalPointer0249F484 {
    be<u32> mPtr;
};

static void clearFlagBitAt120_0249F484(u32 arg)
{
    PAINTSPLASH_FUNC(0x0249F484, void, arg);
    u32 object = gabi::call<u32>(0x02135090, gabi::call<u32>(0x02414A40, arg));
    gabi::at<FlagObject1200249F484>(object)->mField0x120 &= 0xFEFFFFFFu;
    object = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer0249F484>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject0249F484>(object)->mField0x14 = 1u;
}

VERIFY(0x0249F484, clearFlagBitAt120_0249F484);
