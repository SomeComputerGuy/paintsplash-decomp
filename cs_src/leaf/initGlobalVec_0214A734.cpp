#include "paintsplash.h"
#include "g_globals.h"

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
    value->mField0x0 = g_10019F00.get(), value->mField0x8 = g_10019F04.get(), value->mField0x4 = g_10019F04.get();
}

VERIFY(0x0214A734, initGlobalVec_0214A734);
