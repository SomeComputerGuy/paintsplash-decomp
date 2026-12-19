#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0247A8E4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0247A8E4, mField0x14, 0x14);

static void flagGlobalObjectThenCall025A2D5C_0247A8E4()
{
    PAINTSPLASH_FUNC(0x0247A8E4, void);
    FlaggedObject0247A8E4* object = gabi::call<FlaggedObject0247A8E4*>(0x0211CF98, gabi::at<void>(g_100B5F3C.get()));
    object->mField0x14 = 1u;
    gabi::call<void>(0x025A2D5C, object);
}

VERIFY(0x0247A8E4, flagGlobalObjectThenCall025A2D5C_0247A8E4);
