#include "paintsplash.h"
#include "g_globals.h"

struct SettingsObject024C891C {
    u8 _pad0x200[0x200];
    be<u32> mWord0x200;
    be<u32> mWord0x204;
};

PAINTSPLASH_OFFSET(SettingsObject024C891C, mWord0x204, 0x204);

PAINTSPLASH_OPAQUE(Self024C891C);

struct FlaggedObject024C891C {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024C891C, mFlag0x14, 0x14);

static void clearSettingsBit24_024C891C(Self024C891C* self)
{
    PAINTSPLASH_FUNC(0x024C891C, void, self);
    SettingsObject024C891C* settings = gabi::call<SettingsObject024C891C*>(0x021348B0, gabi::call<u32>(0x02414A40, self)); settings->mWord0x200 = settings->mWord0x200 & 0xFFFFFFFFu, settings->mWord0x204 &= 0xFEFFFFFFu; u32 flagged = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlaggedObject024C891C>(flagged)->mFlag0x14 = 1;
}

VERIFY(0x024C891C, clearSettingsBit24_024C891C);
