#include "paintsplash.h"

struct GlobalVec02138548 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalVec02138548, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalVec02138548, mField0x8, 0x8);

static void initGlobalVec_02138548()
{
    PAINTSPLASH_FUNC(0x02138548, void);
    GlobalVec02138548* value = gabi::at<GlobalVec02138548>(0x100D5A6Cu);
    value->mField0x0 = gabi::load<f32>(0x100180B4u), value->mField0x8 = gabi::load<f32>(0x100180B8u), value->mField0x4 = gabi::load<f32>(0x100180B8u);
}

VERIFY(0x02138548, initGlobalVec_02138548);
