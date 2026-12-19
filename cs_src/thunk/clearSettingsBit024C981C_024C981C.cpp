#include "paintsplash.h"
#include "g_globals.h"

struct SettingsObject024C981C {
    u8 _pad0x0[0x200];
    be<u32> mWord0x200;
    be<u32> mWord0x204;
};

PAINTSPLASH_OFFSET(SettingsObject024C981C, mWord0x200, 0x200);
PAINTSPLASH_OFFSET(SettingsObject024C981C, mWord0x204, 0x204);
struct FlaggedObject024C981C {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C981C, mFlag0x14, 0x14);
PAINTSPLASH_OPAQUE(Self024C981C);

static FlaggedObject024C981C* clearSettingsBit024C981C(Self024C981C* self)
{
    PAINTSPLASH_FUNC(0x024C981C, FlaggedObject024C981C*, self);
    SettingsObject024C981C* settings = gabi::call<SettingsObject024C981C*>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    settings->mWord0x200 = settings->mWord0x200 & 0xFFFFFFFFu, settings->mWord0x204 = settings->mWord0x204 & 0xFFFDFFFFu;
    FlaggedObject024C981C* flagged = gabi::call<FlaggedObject024C981C*>(0x0211CF98, g_100B5F3C.get());
    flagged->mFlag0x14 = 1u;
    return flagged;
}

VERIFY(0x024C981C, clearSettingsBit024C981C);
