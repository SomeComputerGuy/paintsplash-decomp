#include "paintsplash.h"

struct GlobalFloatSlot021AB824 {
    be<f32> mValue;
};

struct GlobalFloatDest021AB824 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalFloatSlot021AB824, mValue, 0x0);
PAINTSPLASH_OFFSET(GlobalFloatDest021AB824, mField0x0, 0x0);
PAINTSPLASH_OFFSET(GlobalFloatDest021AB824, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalFloatDest021AB824, mField0x8, 0x8);

static void copyGlobalFloatPair_021AB824()
{
    PAINTSPLASH_FUNC(0x021AB824, void);
    f32 first = gabi::at<GlobalFloatSlot021AB824>(0x10020B30u)->mValue, second = gabi::at<GlobalFloatSlot021AB824>(0x10020B34u)->mValue; GlobalFloatDest021AB824& dest = gabi::object_at<GlobalFloatDest021AB824>(0x100D6B20u);
    dest.mField0x0 = first; dest.mField0x8 = second; dest.mField0x4 = second;
}

VERIFY(0x021AB824, copyGlobalFloatPair_021AB824);
