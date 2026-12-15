#include "paintsplash.h"

struct GlobalFloatSlot0215ED00 {
    be<f32> mValue;
};

struct GlobalFloatDest0215ED00 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalFloatSlot0215ED00, mValue, 0x0);
PAINTSPLASH_OFFSET(GlobalFloatDest0215ED00, mField0x0, 0x0);
PAINTSPLASH_OFFSET(GlobalFloatDest0215ED00, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalFloatDest0215ED00, mField0x8, 0x8);

static void copyGlobalFloatPair_0215ED00()
{
    PAINTSPLASH_FUNC(0x0215ED00, void);
    f32 first = gabi::at<GlobalFloatSlot0215ED00>(0x1001B8E4u)->mValue, second = gabi::at<GlobalFloatSlot0215ED00>(0x1001B8E8u)->mValue; GlobalFloatDest0215ED00& dest = gabi::object_at<GlobalFloatDest0215ED00>(0x100D5B64u);
    dest.mField0x0 = first; dest.mField0x8 = second; dest.mField0x4 = second;
}

VERIFY(0x0215ED00, copyGlobalFloatPair_0215ED00);
