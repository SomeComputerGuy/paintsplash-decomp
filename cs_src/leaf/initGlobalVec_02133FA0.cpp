#include "paintsplash.h"

struct GlobalVec02133FA0 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalVec02133FA0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalVec02133FA0, mField0x8, 0x8);

static void initGlobalVec_02133FA0()
{
    PAINTSPLASH_FUNC(0x02133FA0, void);
    GlobalVec02133FA0* value = gabi::at<GlobalVec02133FA0>(0x100D5A50u);
    value->mField0x0 = gabi::load<f32>(0x10017BB8u), value->mField0x8 = gabi::load<f32>(0x10017BBCu), value->mField0x4 = gabi::load<f32>(0x10017BBCu);
}

VERIFY(0x02133FA0, initGlobalVec_02133FA0);
