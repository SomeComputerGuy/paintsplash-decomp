#include "paintsplash.h"

struct SettingsObject024CF7CC {
    u8 _pad0x0[0x1];
    be<u8> mByte0x01;
    u8 _pad0x2[0x11e];
    be<u32> mWord0x120;
};

PAINTSPLASH_OFFSET(SettingsObject024CF7CC, mByte0x01, 0x1);
PAINTSPLASH_OFFSET(SettingsObject024CF7CC, mWord0x120, 0x120);
struct FlaggedObject024CF7CC {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024CF7CC, mFlag0x14, 0x14);
PAINTSPLASH_OPAQUE(Self024CF7CC);

static const u32 kFlaggedObjectSlot = 0x100B5F3Cu;

static FlaggedObject024CF7CC* clearFlagBitsIfByteSet024CF7CC(Self024CF7CC* self)
{
    PAINTSPLASH_FUNC(0x024CF7CC, FlaggedObject024CF7CC*, self);
    SettingsObject024CF7CC* settings;
    FlaggedObject024CF7CC* flagged;
    settings = gabi::call<SettingsObject024CF7CC*>(0x021348B0u, gabi::call<u32>(0x02414A40u, self));
    if (settings->mByte0x01 != 0) {
        settings->mWord0x120 = settings->mWord0x120 & 0xFFFFFF9Fu;
    }
    flagged = gabi::call<FlaggedObject024CF7CC*>(0x0211CF98u, gabi::load<u32>(kFlaggedObjectSlot)),
    flagged->mFlag0x14 = 1u;
    return flagged;
}

VERIFY(0x024CF7CC, clearFlagBitsIfByteSet024CF7CC);
