#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject02479BBC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02479BBC, mField0x14, 0x14);

static FlaggedObject02479BBC* call025A2580ThenFlagGlobalObject_02479BBC(f32 argF1, f32 argF2, f32 argF3)
{
    PAINTSPLASH_FUNC(0x02479BBC, FlaggedObject02479BBC*, argF1, argF2, argF3);
    gabi::call<void>(0x025A2580, argF1, argF2, argF3);
    FlaggedObject02479BBC* object = gabi::call<FlaggedObject02479BBC*>(0x0211CF98, gabi::at<void>(g_100B5F3C.get()));
    object->mField0x14 = 1u;
    return object;
}

VERIFY(0x02479BBC, call025A2580ThenFlagGlobalObject_02479BBC);
