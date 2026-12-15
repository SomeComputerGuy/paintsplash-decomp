#include "paintsplash.h"

struct GlobalFloatSlot02192D74 {
    be<f32> mValue;
};

struct GlobalFloatDest02192D74 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalFloatSlot02192D74, mValue, 0x0);
PAINTSPLASH_OFFSET(GlobalFloatDest02192D74, mField0x0, 0x0);
PAINTSPLASH_OFFSET(GlobalFloatDest02192D74, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalFloatDest02192D74, mField0x8, 0x8);

static void copyGlobalFloatPair_02192D74()
{
    PAINTSPLASH_FUNC(0x02192D74, void);
    f32 first = gabi::at<GlobalFloatSlot02192D74>(0x1001F9ECu)->mValue, second = gabi::at<GlobalFloatSlot02192D74>(0x1001F9F0u)->mValue; GlobalFloatDest02192D74& dest = gabi::object_at<GlobalFloatDest02192D74>(0x100D6AA4u);
    dest.mField0x0 = first; dest.mField0x8 = second; dest.mField0x4 = second;
}

VERIFY(0x02192D74, copyGlobalFloatPair_02192D74);
