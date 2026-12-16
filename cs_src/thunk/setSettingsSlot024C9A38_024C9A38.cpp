#include "paintsplash.h"

static constexpr u32 kSingletonSlot = 0x100B5F3Cu;

struct SettingsObject024C9A38 {
    u8 _pad0x3458[0x3458];
    be<u32> mKind0x3458;
    be<u32> mValue0x345C;
};
struct FlaggedObject024C9A38 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject024C9A38, mFlag0x14, 0x14);

PAINTSPLASH_OFFSET(SettingsObject024C9A38, mKind0x3458, 0x3458);
PAINTSPLASH_OFFSET(SettingsObject024C9A38, mValue0x345C, 0x345c);
static FlaggedObject024C9A38* setSettingsSlot024C9A38(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x024C9A38, FlaggedObject024C9A38*, self, value);
    SettingsObject024C9A38* settings = gabi::call<SettingsObject024C9A38*>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    FlaggedObject024C9A38* flagged = (settings->mValue0x345C = value, settings->mKind0x3458 = 3u, gabi::call<FlaggedObject024C9A38*>(0x0211CF98, gabi::load<u32>(kSingletonSlot)));
    flagged->mFlag0x14 = 1u;
    return flagged;
}
VERIFY(0x024C9A38, setSettingsSlot024C9A38);
