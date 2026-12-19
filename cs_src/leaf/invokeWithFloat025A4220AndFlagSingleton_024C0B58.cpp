#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject024C0B58 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C0B58, mField0x14, 0x14);

static void invokeWithFloat025A4220AndFlagSingleton_024C0B58(f32 value)
{
    PAINTSPLASH_FUNC(0x024C0B58, void, value);
    FlaggedObject024C0B58* flagged;
    gabi::call<void>(0x025A4220, value),
    flagged = gabi::call<FlaggedObject024C0B58*>(0x0211CF98, g_100B5F3C.get()),
    flagged->mField0x14 = 1u;
}

VERIFY(0x024C0B58, invokeWithFloat025A4220AndFlagSingleton_024C0B58);
