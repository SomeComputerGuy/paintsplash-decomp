#include "paintsplash.h"

struct SnapshotSource026FB7B8 {
    u8 _pad0x185[0x185];
    be<u8> mBusy0x185;
    u8 _pad0x186[0x46];
    be<u32> mValue0x1CC;
    be<u8> mByte0x1D0;
    u8 _pad0x1D1[3];
    be<u32> mValue0x1D4;
    be<u32> mValue0x1D8;
    be<u32> mValue0x1DC;
    be<u32> mValue0x1E0;
};

PAINTSPLASH_OFFSET(SnapshotSource026FB7B8, mBusy0x185, 0x185);
PAINTSPLASH_OFFSET(SnapshotSource026FB7B8, mValue0x1CC, 0x1CC);
PAINTSPLASH_OFFSET(SnapshotSource026FB7B8, mByte0x1D0, 0x1D0);
PAINTSPLASH_OFFSET(SnapshotSource026FB7B8, mValue0x1D4, 0x1D4);
PAINTSPLASH_OFFSET(SnapshotSource026FB7B8, mValue0x1D8, 0x1D8);
PAINTSPLASH_OFFSET(SnapshotSource026FB7B8, mValue0x1DC, 0x1DC);
PAINTSPLASH_OFFSET(SnapshotSource026FB7B8, mValue0x1E0, 0x1E0);

static u32 snapshotFieldsUnderMutex026FB7B8(SnapshotSource026FB7B8* self, u32 target)
{
    PAINTSPLASH_FUNC(0x026FB7B8, u32, self, target);
    u32 audioBase = gabi::call<u32>(0x026D5C78);
    gabi::call<void>(0xC0004708u, audioBase + 0x928u);
    if (self->mBusy0x185.get() == 0u) {
        u32 audioBaseAgain = gabi::call<u32>(0x026D5C78);
        gabi::call<void>(0xC00047B0u, audioBaseAgain + 0x928u);
        return 0u;
    }
    gabi::store<u8>(target + 0u, self->mByte0x1D0.get());
    gabi::store<u32>(target + 4u, self->mValue0x1CC.get());
    gabi::store<u32>(target + 8u, self->mValue0x1DC.get());
    gabi::store<u32>(target + 0xCu, self->mValue0x1E0.get());
    gabi::store<u32>(target + 0x10u, self->mValue0x1D4.get());
    gabi::store<u32>(target + 0x14u, self->mValue0x1D8.get());
    u32 audioBaseAgain = gabi::call<u32>(0x026D5C78);
    gabi::call<void>(0xC00047B0u, audioBaseAgain + 0x928u);
    return 1u;
}

VERIFY(0x026FB7B8, snapshotFieldsUnderMutex026FB7B8);
