#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0247A6BC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0247A6BC, mField0x14, 0x14);

static FlaggedObject0247A6BC* call025A2C54ThenFlagGlobalObject_0247A6BC(u32 arg3, f32 argF1, f32 argF2)
{
    PAINTSPLASH_FUNC(0x0247A6BC, FlaggedObject0247A6BC*, arg3, argF1, argF2);
    gabi::call<void>(0x025A2C54, arg3, argF1, argF2);
    FlaggedObject0247A6BC* object = gabi::call<FlaggedObject0247A6BC*>(0x0211CF98, gabi::at<void>(g_100B5F3C.get()));
    object->mField0x14 = 1u;
    return object;
}

VERIFY(0x0247A6BC, call025A2C54ThenFlagGlobalObject_0247A6BC);
