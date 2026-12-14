#include "paintsplash.h"

struct GlobalVec021468E8 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalVec021468E8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalVec021468E8, mField0x8, 0x8);

static void initGlobalVec_021468E8()
{
    PAINTSPLASH_FUNC(0x021468E8, void);
    GlobalVec021468E8* value = gabi::at<GlobalVec021468E8>(0x100D5A88u);
    value->mField0x0 = gabi::load<f32>(0x10019910u), value->mField0x8 = gabi::load<f32>(0x10019914u), value->mField0x4 = gabi::load<f32>(0x10019914u);
}

VERIFY(0x021468E8, initGlobalVec_021468E8);
