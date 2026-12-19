#include "paintsplash.h"
#include "g_globals.h"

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
    value->mField0x0 = g_10019910.get(), value->mField0x8 = g_10019914.get(), value->mField0x4 = g_10019914.get();
}

VERIFY(0x021468E8, initGlobalVec_021468E8);
