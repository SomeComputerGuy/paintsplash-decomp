#include "paintsplash.h"
#include "g_globals.h"

struct GlobalFloatTarget02506598 {
    be<f32> mField0x0;
};

struct GlobalFloatSource02506598 {
    u8 _pad0x160[0x160];
    gptr<GlobalFloatTarget02506598> mField0x160;
};

struct GlobalFloatMid02506598 {
    u8 _pad0x4[0x4];
    gptr<GlobalFloatSource02506598> mField0x4;
};

struct GlobalFloatOuter02506598 {
    u8 _pad0x188[0x188];
    gptr<GlobalFloatMid02506598> mField0x188;
};

PAINTSPLASH_OFFSET(GlobalFloatTarget02506598, mField0x0, 0x0);
PAINTSPLASH_OFFSET(GlobalFloatSource02506598, mField0x160, 0x160);
PAINTSPLASH_OFFSET(GlobalFloatMid02506598, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalFloatOuter02506598, mField0x188, 0x188);

static f32 getGlobalFloatField0x0_02506598()
{
    PAINTSPLASH_FUNC(0x02506598, f32);
    return gabi::at<GlobalFloatOuter02506598>(g_100B5EEC.get())->mField0x188->mField0x4->mField0x160->mField0x0;
}

VERIFY(0x02506598, getGlobalFloatField0x0_02506598);
