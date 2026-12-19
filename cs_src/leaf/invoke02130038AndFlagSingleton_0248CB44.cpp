#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject0248CB44 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0248CB44, mField0x14, 0x14);

static void invoke02130038AndFlagSingleton_0248CB44()
{
    PAINTSPLASH_FUNC(0x0248CB44, void);
    FlaggedObject0248CB44* flagged;
    gabi::call<void>(0x02130038, g_100B5F40.get()),
    flagged = gabi::call<FlaggedObject0248CB44*>(0x0211CF98, g_100B5F3C.get()),
    flagged->mField0x14 = 1u;
}

VERIFY(0x0248CB44, invoke02130038AndFlagSingleton_0248CB44);
