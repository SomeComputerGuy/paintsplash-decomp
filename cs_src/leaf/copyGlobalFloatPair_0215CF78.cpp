#include "paintsplash.h"

struct GlobalFloatSlot0215CF78 {
    be<f32> mValue;
};

struct GlobalFloatDest0215CF78 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalFloatSlot0215CF78, mValue, 0x0);
PAINTSPLASH_OFFSET(GlobalFloatDest0215CF78, mField0x0, 0x0);
PAINTSPLASH_OFFSET(GlobalFloatDest0215CF78, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalFloatDest0215CF78, mField0x8, 0x8);

static void copyGlobalFloatPair_0215CF78()
{
    PAINTSPLASH_FUNC(0x0215CF78, void);
    f32 first = gabi::at<GlobalFloatSlot0215CF78>(0x1001B540u)->mValue, second = gabi::at<GlobalFloatSlot0215CF78>(0x1001B544u)->mValue; GlobalFloatDest0215CF78& dest = gabi::object_at<GlobalFloatDest0215CF78>(0x100D5B40u);
    dest.mField0x0 = first; dest.mField0x8 = second; dest.mField0x4 = second;
}

VERIFY(0x0215CF78, copyGlobalFloatPair_0215CF78);
