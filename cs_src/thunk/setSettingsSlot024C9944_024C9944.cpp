#include "paintsplash.h"
#include "g_globals.h"

struct SettingsObject024C9944 {
    u8 _pad0x0[0x3458];
    be<u32> mWord0x3458;
    be<u32> mWord0x345C;
};

PAINTSPLASH_OFFSET(SettingsObject024C9944, mWord0x3458, 0x3458);
PAINTSPLASH_OFFSET(SettingsObject024C9944, mWord0x345C, 0x345c);
struct FlaggedObject024C9944 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C9944, mFlag0x14, 0x14);
PAINTSPLASH_OPAQUE(Self024C9944);

static FlaggedObject024C9944* setSettingsSlot024C9944(Self024C9944* self, u32 value)
{
    PAINTSPLASH_FUNC(0x024C9944, FlaggedObject024C9944*, self, value);
    SettingsObject024C9944* settings = gabi::call<SettingsObject024C9944*>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    settings->mWord0x345C = value, settings->mWord0x3458 = 0u;
    FlaggedObject024C9944* flagged = gabi::call<FlaggedObject024C9944*>(0x0211CF98, g_100B5F3C.get());
    flagged->mFlag0x14 = 1u;
    return flagged;
}

VERIFY(0x024C9944, setSettingsSlot024C9944);
