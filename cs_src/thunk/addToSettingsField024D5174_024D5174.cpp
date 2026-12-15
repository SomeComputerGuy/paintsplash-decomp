#include "paintsplash.h"

struct SettingsObject024D5174 {
    u8 _pad0x0[0x344c];
    be<u32> mWord0x344C;
};

PAINTSPLASH_OFFSET(SettingsObject024D5174, mWord0x344C, 0x344c);
struct FlaggedObject024D5174 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024D5174, mFlag0x14, 0x14);
PAINTSPLASH_OPAQUE(Self024D5174);

static const u32 kFlaggedObjectSlot = 0x100B5F3Cu;

static FlaggedObject024D5174* addToSettingsField024D5174(Self024D5174* self, u32 value)
{
    PAINTSPLASH_FUNC(0x024D5174, FlaggedObject024D5174*, self, value);
    SettingsObject024D5174* settings;
    FlaggedObject024D5174* flagged;
    settings = gabi::call<SettingsObject024D5174*>(0x021348B0u, gabi::call<u32>(0x02414A40u, self)),
    settings->mWord0x344C = settings->mWord0x344C + value,
    flagged = gabi::call<FlaggedObject024D5174*>(0x0211CF98u, gabi::load<u32>(kFlaggedObjectSlot)),
    flagged->mFlag0x14 = 1u;
    return flagged;
}

VERIFY(0x024D5174, addToSettingsField024D5174);
