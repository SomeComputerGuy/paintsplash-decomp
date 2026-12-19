#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0247A584 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0247A584, mField0x14, 0x14);

static void flagGlobalObjectThenCall025A2BE0_0247A584()
{
    PAINTSPLASH_FUNC(0x0247A584, void);
    FlaggedObject0247A584* object = gabi::call<FlaggedObject0247A584*>(0x0211CF98, gabi::at<void>(g_100B5F3C.get()));
    object->mField0x14 = 1u;
    gabi::call<void>(0x025A2BE0, object);
}

VERIFY(0x0247A584, flagGlobalObjectThenCall025A2BE0_0247A584);
