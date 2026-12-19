#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0247A4B4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0247A4B4, mField0x14, 0x14);

static FlaggedObject0247A4B4* call025A2570ThenFlagGlobalObject_0247A4B4(f32 argF1)
{
    PAINTSPLASH_FUNC(0x0247A4B4, FlaggedObject0247A4B4*, argF1);
    gabi::call<void>(0x025A2570, argF1);
    FlaggedObject0247A4B4* object = gabi::call<FlaggedObject0247A4B4*>(0x0211CF98, gabi::at<void>(g_100B5F3C.get()));
    object->mField0x14 = 1u;
    return object;
}

VERIFY(0x0247A4B4, call025A2570ThenFlagGlobalObject_0247A4B4);
