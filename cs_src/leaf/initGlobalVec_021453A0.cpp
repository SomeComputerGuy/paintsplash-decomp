#include "paintsplash.h"

struct GlobalVec021453A0 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalVec021453A0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalVec021453A0, mField0x8, 0x8);

static void initGlobalVec_021453A0()
{
    PAINTSPLASH_FUNC(0x021453A0, void);
    GlobalVec021453A0* value = gabi::at<GlobalVec021453A0>(0x100D5A78u);
    value->mField0x0 = gabi::load<f32>(0x100198BCu), value->mField0x8 = gabi::load<f32>(0x100191E8u), value->mField0x4 = gabi::load<f32>(0x100191E8u);
}

VERIFY(0x021453A0, initGlobalVec_021453A0);
