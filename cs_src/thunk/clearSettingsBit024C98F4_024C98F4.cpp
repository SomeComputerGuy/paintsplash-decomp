#include "paintsplash.h"
#include "g_globals.h"

struct SettingsObject024C98F4 {
    u8 _pad0x0[0x200];
    be<u32> mWord0x200;
    be<u32> mWord0x204;
};

PAINTSPLASH_OFFSET(SettingsObject024C98F4, mWord0x200, 0x200);
PAINTSPLASH_OFFSET(SettingsObject024C98F4, mWord0x204, 0x204);
struct FlaggedObject024C98F4 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C98F4, mFlag0x14, 0x14);
PAINTSPLASH_OPAQUE(Self024C98F4);

static FlaggedObject024C98F4* clearSettingsBit024C98F4(Self024C98F4* self)
{
    PAINTSPLASH_FUNC(0x024C98F4, FlaggedObject024C98F4*, self);
    SettingsObject024C98F4* settings = gabi::call<SettingsObject024C98F4*>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    settings->mWord0x200 = settings->mWord0x200 & 0xFFFFFFFFu, settings->mWord0x204 = settings->mWord0x204 & 0xFFEFFFFFu;
    FlaggedObject024C98F4* flagged = gabi::call<FlaggedObject024C98F4*>(0x0211CF98, g_100B5F3C.get());
    flagged->mFlag0x14 = 1u;
    return flagged;
}

VERIFY(0x024C98F4, clearSettingsBit024C98F4);
