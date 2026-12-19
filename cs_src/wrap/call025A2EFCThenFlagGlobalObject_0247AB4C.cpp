#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0247AB4C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0247AB4C, mField0x14, 0x14);

static FlaggedObject0247AB4C* call025A2EFCThenFlagGlobalObject_0247AB4C(f32 argF1)
{
    PAINTSPLASH_FUNC(0x0247AB4C, FlaggedObject0247AB4C*, argF1);
    gabi::call<void>(0x025A2EFC, argF1);
    FlaggedObject0247AB4C* object = gabi::call<FlaggedObject0247AB4C*>(0x0211CF98, gabi::at<void>(g_100B5F3C.get()));
    object->mField0x14 = 1u;
    return object;
}

VERIFY(0x0247AB4C, call025A2EFCThenFlagGlobalObject_0247AB4C);
