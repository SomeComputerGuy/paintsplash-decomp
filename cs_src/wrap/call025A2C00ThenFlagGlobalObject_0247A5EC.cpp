#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0247A5EC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0247A5EC, mField0x14, 0x14);

static FlaggedObject0247A5EC* call025A2C00ThenFlagGlobalObject_0247A5EC(f32 argF1, f32 argF2)
{
    PAINTSPLASH_FUNC(0x0247A5EC, FlaggedObject0247A5EC*, argF1, argF2);
    gabi::call<void>(0x025A2C00, argF1, argF2);
    FlaggedObject0247A5EC* object = gabi::call<FlaggedObject0247A5EC*>(0x0211CF98, gabi::at<void>(g_100B5F3C.get()));
    object->mField0x14 = 1u;
    return object;
}

VERIFY(0x0247A5EC, call025A2C00ThenFlagGlobalObject_0247A5EC);
