#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0247A51C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0247A51C, mField0x14, 0x14);

static FlaggedObject0247A51C* call025A2BC0ThenFlagGlobalObject_0247A51C(f32 argF1, f32 argF2)
{
    PAINTSPLASH_FUNC(0x0247A51C, FlaggedObject0247A51C*, argF1, argF2);
    gabi::call<void>(0x025A2BC0, argF1, argF2);
    FlaggedObject0247A51C* object = gabi::call<FlaggedObject0247A51C*>(0x0211CF98, gabi::at<void>(g_100B5F3C.get()));
    object->mField0x14 = 1u;
    return object;
}

VERIFY(0x0247A51C, call025A2BC0ThenFlagGlobalObject_0247A51C);
