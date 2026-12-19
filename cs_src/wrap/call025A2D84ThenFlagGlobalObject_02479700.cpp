#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject02479700 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02479700, mField0x14, 0x14);

static FlaggedObject02479700* call025A2D84ThenFlagGlobalObject_02479700()
{
    PAINTSPLASH_FUNC(0x02479700, FlaggedObject02479700*);
    gabi::call<void>(0x025A2D84);
    FlaggedObject02479700* object = gabi::call<FlaggedObject02479700*>(0x0211CF98, gabi::at<void>(g_100B5F3C.get()));
    object->mField0x14 = 1u;
    return object;
}

VERIFY(0x02479700, call025A2D84ThenFlagGlobalObject_02479700);
