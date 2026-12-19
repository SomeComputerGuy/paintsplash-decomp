#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0247A804 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0247A804, mField0x14, 0x14);

static FlaggedObject0247A804* call025A2CD4ThenFlagGlobalObject_0247A804(f32 argF1, f32 argF2)
{
    PAINTSPLASH_FUNC(0x0247A804, FlaggedObject0247A804*, argF1, argF2);
    gabi::call<void>(0x025A2CD4, argF1, argF2);
    FlaggedObject0247A804* object = gabi::call<FlaggedObject0247A804*>(0x0211CF98, gabi::at<void>(g_100B5F3C.get()));
    object->mField0x14 = 1u;
    return object;
}

VERIFY(0x0247A804, call025A2CD4ThenFlagGlobalObject_0247A804);
