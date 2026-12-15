#include "paintsplash.h"

struct GlobalFloatSlot0214FC90 {
    be<f32> mValue;
};

struct GlobalFloatDest0214FC90 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalFloatSlot0214FC90, mValue, 0x0);
PAINTSPLASH_OFFSET(GlobalFloatDest0214FC90, mField0x0, 0x0);
PAINTSPLASH_OFFSET(GlobalFloatDest0214FC90, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalFloatDest0214FC90, mField0x8, 0x8);

static void copyGlobalFloatPair_0214FC90()
{
    PAINTSPLASH_FUNC(0x0214FC90, void);
    f32 first = gabi::at<GlobalFloatSlot0214FC90>(0x1001A998u)->mValue, second = gabi::at<GlobalFloatSlot0214FC90>(0x1001A99Cu)->mValue; GlobalFloatDest0214FC90& dest = gabi::object_at<GlobalFloatDest0214FC90>(0x100D5ADCu);
    dest.mField0x0 = first; dest.mField0x8 = second; dest.mField0x4 = second;
}

VERIFY(0x0214FC90, copyGlobalFloatPair_0214FC90);
