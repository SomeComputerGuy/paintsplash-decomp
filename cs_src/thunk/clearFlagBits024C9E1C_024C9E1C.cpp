#include "paintsplash.h"

struct SettingsObject024C9E1C {
    u8 _pad0x0[0x120];
    be<u32> mWord0x120;
};

PAINTSPLASH_OFFSET(SettingsObject024C9E1C, mWord0x120, 0x120);
struct FlaggedObject024C9E1C {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C9E1C, mFlag0x14, 0x14);
PAINTSPLASH_OPAQUE(Self024C9E1C);

static const u32 kFlaggedObjectSlot = 0x100B5F3Cu;

static FlaggedObject024C9E1C* clearFlagBits024C9E1C(Self024C9E1C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x024C9E1C, FlaggedObject024C9E1C*, self, value);
    SettingsObject024C9E1C* settings;
    FlaggedObject024C9E1C* flagged;
    settings = gabi::call<SettingsObject024C9E1C*>(0x021348B0u, gabi::call<u32>(0x02414A40u, self)),
    settings->mWord0x120 = settings->mWord0x120 & ~value,
    flagged = gabi::call<FlaggedObject024C9E1C*>(0x0211CF98u, gabi::load<u32>(kFlaggedObjectSlot)),
    flagged->mFlag0x14 = 1u;
    return flagged;
}

VERIFY(0x024C9E1C, clearFlagBits024C9E1C);
