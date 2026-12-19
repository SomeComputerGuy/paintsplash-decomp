#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject02464E08 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02464E08, mField0x14, 0x14);

static FlaggedObject02464E08* call0222E7C0ThenFlagGlobalObject_02464E08(u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02464E08, FlaggedObject02464E08*, arg3, arg4);
    gabi::call<void>(0x0222E7C0, arg3, arg4);
    FlaggedObject02464E08* object = gabi::call<FlaggedObject02464E08*>(0x0211CF98, gabi::at<void>(g_100B5F3C.get()));
    object->mField0x14 = 1u;
    return object;
}

VERIFY(0x02464E08, call0222E7C0ThenFlagGlobalObject_02464E08);
