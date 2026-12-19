#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject024C96B8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C96B8, mField0x14, 0x14);

static void chainInvoke021B69A0AndFlagSingleton_024C96B8(u32 object)
{
    PAINTSPLASH_FUNC(0x024C96B8, void, object);
    FlaggedObject024C96B8* flagged;
    u32 result;
    result = gabi::call<u32>(0x02414A40, object),
    result = gabi::call<u32>(0x021348B0, result),
    gabi::call<void>(0x021B69A0, result),
    flagged = gabi::call<FlaggedObject024C96B8*>(0x0211CF98, g_100B5F3C.get()),
    flagged->mField0x14 = 1u;
}

VERIFY(0x024C96B8, chainInvoke021B69A0AndFlagSingleton_024C96B8);
