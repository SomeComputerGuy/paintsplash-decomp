#include "paintsplash.h"

struct GlobalFloatSlot0214DA14 {
    be<f32> mValue;
};

struct GlobalFloatDest0214DA14 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalFloatSlot0214DA14, mValue, 0x0);
PAINTSPLASH_OFFSET(GlobalFloatDest0214DA14, mField0x0, 0x0);
PAINTSPLASH_OFFSET(GlobalFloatDest0214DA14, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalFloatDest0214DA14, mField0x8, 0x8);

static void copyGlobalFloatPair_0214DA14()
{
    PAINTSPLASH_FUNC(0x0214DA14, void);
    f32 first = gabi::at<GlobalFloatSlot0214DA14>(0x1001A610u)->mValue, second = gabi::at<GlobalFloatSlot0214DA14>(0x1001A614u)->mValue; GlobalFloatDest0214DA14& dest = gabi::object_at<GlobalFloatDest0214DA14>(0x100D5AC4u);
    dest.mField0x0 = first; dest.mField0x8 = second; dest.mField0x4 = second;
}

VERIFY(0x0214DA14, copyGlobalFloatPair_0214DA14);
