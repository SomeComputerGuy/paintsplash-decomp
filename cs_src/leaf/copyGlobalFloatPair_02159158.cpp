#include "paintsplash.h"

struct GlobalFloatSlot02159158 {
    be<f32> mValue;
};

struct GlobalFloatDest02159158 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalFloatSlot02159158, mValue, 0x0);
PAINTSPLASH_OFFSET(GlobalFloatDest02159158, mField0x0, 0x0);
PAINTSPLASH_OFFSET(GlobalFloatDest02159158, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalFloatDest02159158, mField0x8, 0x8);

static void copyGlobalFloatPair_02159158()
{
    PAINTSPLASH_FUNC(0x02159158, void);
    f32 first = gabi::at<GlobalFloatSlot02159158>(0x1001B228u)->mValue, second = gabi::at<GlobalFloatSlot02159158>(0x1001B22Cu)->mValue; GlobalFloatDest02159158& dest = gabi::object_at<GlobalFloatDest02159158>(0x100D5B28u);
    dest.mField0x0 = first; dest.mField0x8 = second; dest.mField0x4 = second;
}

VERIFY(0x02159158, copyGlobalFloatPair_02159158);
