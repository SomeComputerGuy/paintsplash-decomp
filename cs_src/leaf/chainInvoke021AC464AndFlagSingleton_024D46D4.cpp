#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject024D46D4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024D46D4, mField0x14, 0x14);

static void chainInvoke021AC464AndFlagSingleton_024D46D4(u32 object)
{
    PAINTSPLASH_FUNC(0x024D46D4, void, object);
    FlaggedObject024D46D4* flagged;
    u32 result;
    result = gabi::call<u32>(0x02414A40, object),
    result = gabi::call<u32>(0x021348B0, result),
    gabi::call<void>(0x021AC464, result),
    flagged = gabi::call<FlaggedObject024D46D4*>(0x0211CF98, g_100B5F3C.get()),
    flagged->mField0x14 = 1u;
}

VERIFY(0x024D46D4, chainInvoke021AC464AndFlagSingleton_024D46D4);
