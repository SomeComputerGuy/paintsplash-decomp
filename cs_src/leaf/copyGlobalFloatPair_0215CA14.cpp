#include "paintsplash.h"

struct GlobalFloatSlot0215CA14 {
    be<f32> mValue;
};

struct GlobalFloatDest0215CA14 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalFloatSlot0215CA14, mValue, 0x0);
PAINTSPLASH_OFFSET(GlobalFloatDest0215CA14, mField0x0, 0x0);
PAINTSPLASH_OFFSET(GlobalFloatDest0215CA14, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalFloatDest0215CA14, mField0x8, 0x8);

static void copyGlobalFloatPair_0215CA14()
{
    PAINTSPLASH_FUNC(0x0215CA14, void);
    f32 first = gabi::at<GlobalFloatSlot0215CA14>(0x1001B3E0u)->mValue, second = gabi::at<GlobalFloatSlot0215CA14>(0x1001B3E4u)->mValue; GlobalFloatDest0215CA14& dest = gabi::object_at<GlobalFloatDest0215CA14>(0x100D5B34u);
    dest.mField0x0 = first; dest.mField0x8 = second; dest.mField0x4 = second;
}

VERIFY(0x0215CA14, copyGlobalFloatPair_0215CA14);
