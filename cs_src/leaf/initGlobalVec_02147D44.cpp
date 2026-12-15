#include "paintsplash.h"

struct GlobalVec02147D44 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalVec02147D44, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalVec02147D44, mField0x8, 0x8);

static void initGlobalVec_02147D44()
{
    PAINTSPLASH_FUNC(0x02147D44, void);
    GlobalVec02147D44* value = gabi::at<GlobalVec02147D44>(0x100D5A94u);
    value->mField0x0 = gabi::load<f32>(0x10019B70u), value->mField0x8 = gabi::load<f32>(0x10019B74u), value->mField0x4 = gabi::load<f32>(0x10019B74u);
}

VERIFY(0x02147D44, initGlobalVec_02147D44);
