#include "paintsplash.h"

struct SettingsObject024C9F54 {
    u8 _pad0x0[0x120];
    be<u32> mWord0x120;
    u8 _pad0x124[0x8];
    be<f32> mFloat0x12C;
};

PAINTSPLASH_OFFSET(SettingsObject024C9F54, mWord0x120, 0x120);
PAINTSPLASH_OFFSET(SettingsObject024C9F54, mFloat0x12C, 0x12c);
struct FlaggedObject024C9F54 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C9F54, mFlag0x14, 0x14);
PAINTSPLASH_OPAQUE(Self024C9F54);

static const u32 kFlaggedObjectSlot = 0x100B5F3Cu;
static const u32 kFloatDefaultSlot = 0x1005C45Cu;

static FlaggedObject024C9F54* setFlagBitAndValue024C9F54(Self024C9F54* self)
{
    PAINTSPLASH_FUNC(0x024C9F54, FlaggedObject024C9F54*, self);
    SettingsObject024C9F54* settings;
    FlaggedObject024C9F54* flagged;
    settings = gabi::call<SettingsObject024C9F54*>(0x021348B0u, gabi::call<u32>(0x02414A40u, self)),
    settings->mWord0x120 = settings->mWord0x120 | 2u,
    settings->mFloat0x12C = gabi::load<f32>(kFloatDefaultSlot),
    flagged = gabi::call<FlaggedObject024C9F54*>(0x0211CF98u, gabi::load<u32>(kFlaggedObjectSlot)),
    flagged->mFlag0x14 = 1u;
    return flagged;
}

VERIFY(0x024C9F54, setFlagBitAndValue024C9F54);
