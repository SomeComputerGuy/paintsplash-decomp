#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0247A43C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0247A43C, mField0x14, 0x14);

static void flagGlobalObjectThenCall025A2B84_0247A43C()
{
    PAINTSPLASH_FUNC(0x0247A43C, void);
    FlaggedObject0247A43C* object = gabi::call<FlaggedObject0247A43C*>(0x0211CF98, gabi::at<void>(g_100B5F3C.get()));
    object->mField0x14 = 1u;
    gabi::call<void>(0x025A2B84, object);
}

VERIFY(0x0247A43C, flagGlobalObjectThenCall025A2B84_0247A43C);
