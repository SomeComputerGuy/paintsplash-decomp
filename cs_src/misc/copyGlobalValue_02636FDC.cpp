#include "paintsplash.h"

struct GlobalSource02636FDC {
    u8 _padSrc[0x2a70];
    be<f32> mValue;
};

struct GlobalDest02636FDC {
    u8 _padDstFloat[0x69ec];
    be<f32> mFloatValue;
    u8 _padDstInt[0x20];
    be<u32> mIntValue;
};

PAINTSPLASH_OFFSET(GlobalSource02636FDC, mValue, 0x2a70);
PAINTSPLASH_OFFSET(GlobalDest02636FDC, mFloatValue, 0x69ec);
PAINTSPLASH_OFFSET(GlobalDest02636FDC, mIntValue, 0x6a10);

static void copyGlobalValue02636FDC()
{
    PAINTSPLASH_FUNC(0x02636FDC, void);
    f32 value = gabi::at<GlobalSource02636FDC>(0x10090000)->mValue; GlobalDest02636FDC* dest = gabi::at<GlobalDest02636FDC>(0x10160000);
    dest->mIntValue = 0; dest->mFloatValue = value;
}

VERIFY(0x02636FDC, copyGlobalValue02636FDC);
