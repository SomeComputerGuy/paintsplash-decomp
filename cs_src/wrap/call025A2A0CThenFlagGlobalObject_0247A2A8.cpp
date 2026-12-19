#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0247A2A8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0247A2A8, mField0x14, 0x14);

static FlaggedObject0247A2A8* call025A2A0CThenFlagGlobalObject_0247A2A8(f32 argF1, f32 argF2, f32 argF3)
{
    PAINTSPLASH_FUNC(0x0247A2A8, FlaggedObject0247A2A8*, argF1, argF2, argF3);
    gabi::call<void>(0x025A2A0C, argF1, argF2, argF3);
    FlaggedObject0247A2A8* object = gabi::call<FlaggedObject0247A2A8*>(0x0211CF98, gabi::at<void>(g_100B5F3C.get()));
    object->mField0x14 = 1u;
    return object;
}

VERIFY(0x0247A2A8, call025A2A0CThenFlagGlobalObject_0247A2A8);
