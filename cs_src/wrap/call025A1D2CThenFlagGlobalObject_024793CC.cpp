#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject024793CC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024793CC, mField0x14, 0x14);

static FlaggedObject024793CC* call025A1D2CThenFlagGlobalObject_024793CC(f32 argF1)
{
    PAINTSPLASH_FUNC(0x024793CC, FlaggedObject024793CC*, argF1);
    gabi::call<void>(0x025A1D2C, argF1);
    FlaggedObject024793CC* object = gabi::call<FlaggedObject024793CC*>(0x0211CF98, gabi::at<void>(g_100B5F3C.get()));
    object->mField0x14 = 1u;
    return object;
}

VERIFY(0x024793CC, call025A1D2CThenFlagGlobalObject_024793CC);
