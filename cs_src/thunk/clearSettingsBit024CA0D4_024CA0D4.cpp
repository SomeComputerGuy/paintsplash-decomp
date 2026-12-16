#include "paintsplash.h"

static constexpr u32 kSingletonSlot = 0x100B5F3Cu;

struct SettingsObject024CA0D4 {
    u8 _pad0x200[0x200];
    be<u32> mWord0x200;
    be<u32> mWord0x204;
};
struct FlaggedObject024CA0D4 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject024CA0D4, mFlag0x14, 0x14);

PAINTSPLASH_OFFSET(SettingsObject024CA0D4, mWord0x200, 0x200);
PAINTSPLASH_OFFSET(SettingsObject024CA0D4, mWord0x204, 0x204);
static FlaggedObject024CA0D4* clearSettingsBit024CA0D4(u32 self)
{
    PAINTSPLASH_FUNC(0x024CA0D4, FlaggedObject024CA0D4*, self);
    SettingsObject024CA0D4* settings = gabi::call<SettingsObject024CA0D4*>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    FlaggedObject024CA0D4* flagged = (settings->mWord0x200 &= 0xFFFFFFFFu, settings->mWord0x204 &= 0xFFFFF7FFu, gabi::call<FlaggedObject024CA0D4*>(0x0211CF98, gabi::load<u32>(kSingletonSlot)));
    flagged->mFlag0x14 = 1u;
    return flagged;
}
VERIFY(0x024CA0D4, clearSettingsBit024CA0D4);
