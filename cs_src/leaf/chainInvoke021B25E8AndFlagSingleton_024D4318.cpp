#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject024D4318 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024D4318, mField0x14, 0x14);

static void chainInvoke021B25E8AndFlagSingleton_024D4318(u32 object)
{
    PAINTSPLASH_FUNC(0x024D4318, void, object);
    FlaggedObject024D4318* flagged;
    u32 result;
    result = gabi::call<u32>(0x02414A40, object),
    result = gabi::call<u32>(0x021348B0, result),
    gabi::call<void>(0x021B25E8, result),
    flagged = gabi::call<FlaggedObject024D4318*>(0x0211CF98, g_100B5F3C.get()),
    flagged->mField0x14 = 1u;
}

VERIFY(0x024D4318, chainInvoke021B25E8AndFlagSingleton_024D4318);
