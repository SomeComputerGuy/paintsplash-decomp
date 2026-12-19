#include "paintsplash.h"
#include "g_globals.h"

struct GlobalVec021300D0 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

PAINTSPLASH_OFFSET(GlobalVec021300D0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(GlobalVec021300D0, mField0x8, 0x8);

static void initGlobalVec_021300D0()
{
    PAINTSPLASH_FUNC(0x021300D0, void);
    GlobalVec021300D0* value = gabi::at<GlobalVec021300D0>(0x100D5A20u);
    value->mField0x0 = g_10017448.get(), value->mField0x8 = g_1001744C.get(), value->mField0x4 = g_1001744C.get();
}

VERIFY(0x021300D0, initGlobalVec_021300D0);
