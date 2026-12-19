#include "paintsplash.h"
#include "g_globals.h"

struct SettingsObject024C95D4 {
    u8 _pad0x200[0x200];
    be<u32> mWord0x200;
    be<u32> mWord0x204;
};

PAINTSPLASH_OFFSET(SettingsObject024C95D4, mWord0x204, 0x204);

PAINTSPLASH_OPAQUE(Self024C95D4);

struct FlaggedObject024C95D4 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C95D4, mFlag0x14, 0x14);

static void clearSettingsBit27_024C95D4(Self024C95D4* self)
{
    PAINTSPLASH_FUNC(0x024C95D4, void, self);
    SettingsObject024C95D4* settings = gabi::call<SettingsObject024C95D4*>(0x021348B0, gabi::call<u32>(0x02414A40, self)); settings->mWord0x200 = settings->mWord0x200 & 0xFFFFFFFFu, settings->mWord0x204 &= 0xF7FFFFFFu; u32 flagged = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlaggedObject024C95D4>(flagged)->mFlag0x14 = 1;
}

VERIFY(0x024C95D4, clearSettingsBit27_024C95D4);
