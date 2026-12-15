#include "paintsplash.h"

struct FloatObject02492D44 {
    u8 _pad0x30[0x30];
    be<f32> mField0x30;
};

PAINTSPLASH_OFFSET(FloatObject02492D44, mField0x30, 0x30);

struct FlaggedGlobalObject02492D44 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedGlobalObject02492D44, mField0x14, 0x14);

struct GlobalPointer02492D44 {
    be<u32> mPtr;
};

static void storeFloatToSourceObject_02492D44(f32 arg1)
{
    PAINTSPLASH_FUNC(0x02492D44, void, arg1);
    u32 targetObject = gabi::load<u32>(gabi::load<u32>(gabi::at<GlobalPointer02492D44>((0x100B5F40u & ~3u))->mPtr.get() + 0x88u) + 0x1Cu);
    gabi::at<FloatObject02492D44>(targetObject)->mField0x30 = arg1;
    targetObject = gabi::call<u32>(0x0211CF98, gabi::at<GlobalPointer02492D44>((0x100B5F3Cu & ~3u))->mPtr.get());
    gabi::at<FlaggedGlobalObject02492D44>(targetObject)->mField0x14 = 1u;
}

VERIFY(0x02492D44, storeFloatToSourceObject_02492D44);
