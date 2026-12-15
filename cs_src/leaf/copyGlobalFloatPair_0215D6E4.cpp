#include "paintsplash.h"

struct GlobalFloatSlot0215D6E4 {
    be<f32> mValue;
};

struct GlobalFloatDest0215D6E4 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalFloatSlot0215D6E4, mValue, 0x0);
PAINTSPLASH_OFFSET(GlobalFloatDest0215D6E4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(GlobalFloatDest0215D6E4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalFloatDest0215D6E4, mField0x8, 0x8);

static void copyGlobalFloatPair_0215D6E4()
{
    PAINTSPLASH_FUNC(0x0215D6E4, void);
    f32 first = gabi::at<GlobalFloatSlot0215D6E4>(0x1001B6C0u)->mValue, second = gabi::at<GlobalFloatSlot0215D6E4>(0x1001B6C4u)->mValue; GlobalFloatDest0215D6E4& dest = gabi::object_at<GlobalFloatDest0215D6E4>(0x100D5B4Cu);
    dest.mField0x0 = first; dest.mField0x8 = second; dest.mField0x4 = second;
}

VERIFY(0x0215D6E4, copyGlobalFloatPair_0215D6E4);
