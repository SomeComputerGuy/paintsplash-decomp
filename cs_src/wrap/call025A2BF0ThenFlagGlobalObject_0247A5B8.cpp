#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0247A5B8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0247A5B8, mField0x14, 0x14);

static FlaggedObject0247A5B8* call025A2BF0ThenFlagGlobalObject_0247A5B8(f32 argF1)
{
    PAINTSPLASH_FUNC(0x0247A5B8, FlaggedObject0247A5B8*, argF1);
    gabi::call<void>(0x025A2BF0, argF1);
    FlaggedObject0247A5B8* object = gabi::call<FlaggedObject0247A5B8*>(0x0211CF98, gabi::at<void>(g_100B5F3C.get()));
    object->mField0x14 = 1u;
    return object;
}

VERIFY(0x0247A5B8, call025A2BF0ThenFlagGlobalObject_0247A5B8);
