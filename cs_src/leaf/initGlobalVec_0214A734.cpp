#include "paintsplash.h"

struct GlobalVec0214A734 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalVec0214A734, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalVec0214A734, mField0x8, 0x8);

static void initGlobalVec_0214A734()
{
    PAINTSPLASH_FUNC(0x0214A734, void);
    GlobalVec0214A734* value = gabi::at<GlobalVec0214A734>(0x100D5AA0u);
    value->mField0x0 = gabi::load<f32>(0x10019F00u), value->mField0x8 = gabi::load<f32>(0x10019F04u), value->mField0x4 = gabi::load<f32>(0x10019F04u);
}

VERIFY(0x0214A734, initGlobalVec_0214A734);
