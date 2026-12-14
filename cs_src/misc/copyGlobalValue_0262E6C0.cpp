#include "paintsplash.h"

struct GlobalSource0262E6C0 {
    u8 _padSrc[0x24b0];
    be<f32> mValue;
};

struct GlobalDest0262E6C0 {
    u8 _padDstFloat[0x699c];
    be<f32> mFloatValue;
    u8 _padDstInt[0x20];
    be<u32> mIntValue;
};

PAINTSPLASH_OFFSET(GlobalSource0262E6C0, mValue, 0x24b0);
PAINTSPLASH_OFFSET(GlobalDest0262E6C0, mFloatValue, 0x699c);
PAINTSPLASH_OFFSET(GlobalDest0262E6C0, mIntValue, 0x69c0);

static void copyGlobalValue0262E6C0()
{
    PAINTSPLASH_FUNC(0x0262E6C0, void);
    f32 value = gabi::at<GlobalSource0262E6C0>(0x10090000)->mValue; GlobalDest0262E6C0* dest = gabi::at<GlobalDest0262E6C0>(0x10160000);
    dest->mIntValue = 0; dest->mFloatValue = value;
}

VERIFY(0x0262E6C0, copyGlobalValue0262E6C0);
