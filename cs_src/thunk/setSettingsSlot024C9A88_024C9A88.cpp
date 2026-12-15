#include "paintsplash.h"

struct SettingsObject024C9A88 {
    u8 _pad0x0[0x3458];
    be<u32> mWord0x3458;
    be<u32> mWord0x345C;
};

PAINTSPLASH_OFFSET(SettingsObject024C9A88, mWord0x3458, 0x3458);
PAINTSPLASH_OFFSET(SettingsObject024C9A88, mWord0x345C, 0x345c);
struct FlaggedObject024C9A88 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C9A88, mFlag0x14, 0x14);
PAINTSPLASH_OPAQUE(Self024C9A88);

static const u32 kFlaggedObjectSlot = 0x100B5F3Cu;

static FlaggedObject024C9A88* setSettingsSlot024C9A88(Self024C9A88* self, u32 value)
{
    PAINTSPLASH_FUNC(0x024C9A88, FlaggedObject024C9A88*, self, value);
    SettingsObject024C9A88* settings;
    FlaggedObject024C9A88* flagged;
    settings = gabi::call<SettingsObject024C9A88*>(0x021348B0u, gabi::call<u32>(0x02414A40u, self)),
    settings->mWord0x345C = value,
    settings->mWord0x3458 = 4u,
    flagged = gabi::call<FlaggedObject024C9A88*>(0x0211CF98u, gabi::load<u32>(kFlaggedObjectSlot)),
    flagged->mFlag0x14 = 1u;
    return flagged;
}

VERIFY(0x024C9A88, setSettingsSlot024C9A88);
