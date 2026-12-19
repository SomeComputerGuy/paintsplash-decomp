#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0247A274 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0247A274, mField0x14, 0x14);

static FlaggedObject0247A274* call025A2894ThenFlagGlobalObject_0247A274(f32 argF1, f32 argF2, f32 argF3)
{
    PAINTSPLASH_FUNC(0x0247A274, FlaggedObject0247A274*, argF1, argF2, argF3);
    gabi::call<void>(0x025A2894, argF1, argF2, argF3);
    FlaggedObject0247A274* object = gabi::call<FlaggedObject0247A274*>(0x0211CF98, gabi::at<void>(g_100B5F3C.get()));
    object->mField0x14 = 1u;
    return object;
}

VERIFY(0x0247A274, call025A2894ThenFlagGlobalObject_0247A274);
