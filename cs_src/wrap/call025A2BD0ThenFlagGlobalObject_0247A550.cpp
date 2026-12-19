#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0247A550 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0247A550, mField0x14, 0x14);

static FlaggedObject0247A550* call025A2BD0ThenFlagGlobalObject_0247A550(f32 argF1)
{
    PAINTSPLASH_FUNC(0x0247A550, FlaggedObject0247A550*, argF1);
    gabi::call<void>(0x025A2BD0, argF1);
    FlaggedObject0247A550* object = gabi::call<FlaggedObject0247A550*>(0x0211CF98, gabi::at<void>(g_100B5F3C.get()));
    object->mField0x14 = 1u;
    return object;
}

VERIFY(0x0247A550, call025A2BD0ThenFlagGlobalObject_0247A550);
