#include "paintsplash.h"

static constexpr u32 kSingletonSlot = 0x100B5F3Cu;

struct SettingsObject024C9D7C {
    u8 _pad0x200[0x200];
    be<u32> mWord0x200;
    be<u32> mWord0x204;
};
struct FlaggedObject024C9D7C {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject024C9D7C, mFlag0x14, 0x14);

PAINTSPLASH_OFFSET(SettingsObject024C9D7C, mWord0x200, 0x200);
PAINTSPLASH_OFFSET(SettingsObject024C9D7C, mWord0x204, 0x204);
static FlaggedObject024C9D7C* clearSettingsBit024C9D7C(u32 self)
{
    PAINTSPLASH_FUNC(0x024C9D7C, FlaggedObject024C9D7C*, self);
    SettingsObject024C9D7C* settings = gabi::call<SettingsObject024C9D7C*>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    FlaggedObject024C9D7C* flagged = (settings->mWord0x200 &= 0xFFFFFFFEu, settings->mWord0x204 &= 0xFFFFFFFFu, gabi::call<FlaggedObject024C9D7C*>(0x0211CF98, gabi::load<u32>(kSingletonSlot)));
    flagged->mFlag0x14 = 1u;
    return flagged;
}
VERIFY(0x024C9D7C, clearSettingsBit024C9D7C);
