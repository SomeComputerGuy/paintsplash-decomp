#include "paintsplash.h"

static constexpr u32 kSingletonSlot = 0x100B5F3Cu;

struct SettingsObject024CA1BC {
    u8 _pad0x200[0x200];
    be<u32> mWord0x200;
    be<u32> mWord0x204;
};
struct FlaggedObject024CA1BC {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject024CA1BC, mFlag0x14, 0x14);

PAINTSPLASH_OFFSET(SettingsObject024CA1BC, mWord0x200, 0x200);
PAINTSPLASH_OFFSET(SettingsObject024CA1BC, mWord0x204, 0x204);
static FlaggedObject024CA1BC* clearSettingsBit024CA1BC(u32 self)
{
    PAINTSPLASH_FUNC(0x024CA1BC, FlaggedObject024CA1BC*, self);
    SettingsObject024CA1BC* settings = gabi::call<SettingsObject024CA1BC*>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    FlaggedObject024CA1BC* flagged = (settings->mWord0x200 &= 0xFFFFFFFFu, settings->mWord0x204 &= 0xFFFFEFFFu, gabi::call<FlaggedObject024CA1BC*>(0x0211CF98, gabi::load<u32>(kSingletonSlot)));
    flagged->mFlag0x14 = 1u;
    return flagged;
}
VERIFY(0x024CA1BC, clearSettingsBit024CA1BC);
