#include "paintsplash.h"

struct Object020D7ECC {
    u8 _pad0x4AC[0x4AC];
    be<u32> mFallback0x4AC;
    u8 _pad0x4BC[0x4BC - 0x4AC - 4];
    be<u32> mTable0x4BC;
    be<s32> mIndex0x4C0;
};

PAINTSPLASH_OFFSET(Object020D7ECC, mFallback0x4AC, 0x4AC);
PAINTSPLASH_OFFSET(Object020D7ECC, mTable0x4BC, 0x4BC);
PAINTSPLASH_OFFSET(Object020D7ECC, mIndex0x4C0, 0x4C0);

static u32 getIndexedValue_020D7ECC(Object020D7ECC* self)
{
    PAINTSPLASH_FUNC(0x020D7ECC, u32, self);
    s32 index = self->mIndex0x4C0;
    if (index == 0) return self->mFallback0x4AC;
    return gabi::load<u32>(self->mTable0x4BC + (((u32)index << 2) & ~3u) - 4);
}

VERIFY(0x020D7ECC, getIndexedValue_020D7ECC);
