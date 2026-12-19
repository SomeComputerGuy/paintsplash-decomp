#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0248CCC8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0248CCC8, mField0x14, 0x14);

static void clearGlobalByteAndFlagSingleton_0248CCC8()
{
    PAINTSPLASH_FUNC(0x0248CCC8, void);
    FlaggedObject0248CCC8* flagged;
    gabi::store<u8>(0x100B3BACu, 0u),
    flagged = gabi::call<FlaggedObject0248CCC8*>(0x0211CF98, g_100B5F3C.get()),
    flagged->mField0x14 = 1u;
}

VERIFY(0x0248CCC8, clearGlobalByteAndFlagSingleton_0248CCC8);
