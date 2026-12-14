#include "paintsplash.h"

struct ThresholdEntry02163178 {
    u8 _pad0x10[0x10];
    be<u32> mValue0x10;
    u8 _pad0x14[0x4];
    be<s32> mThreshold0x18;
    u8 _pad0x1C[0xC];
};

struct IndexHolder02163178 {
    u8 _pad0x57CC[0x57CC];
    be<u32> mIndex0x57CC;
};

PAINTSPLASH_OFFSET(ThresholdEntry02163178, mValue0x10, 0x10);
PAINTSPLASH_OFFSET(ThresholdEntry02163178, mThreshold0x18, 0x18);
PAINTSPLASH_SIZE(ThresholdEntry02163178, 0x28);
PAINTSPLASH_OFFSET(IndexHolder02163178, mIndex0x57CC, 0x57CC);

static u32 call021C780CWithEntryValueIfBelowThreshold_02163178(IndexHolder02163178* self, s32 comparedValue)
{
    PAINTSPLASH_FUNC(0x02163178, u32, self, comparedValue);
    ThresholdEntry02163178* entry = gabi::at<ThresholdEntry02163178>(gabi::ea(self) + 0x28 + self->mIndex0x57CC * 0x28u);
    if (comparedValue < entry->mThreshold0x18) {
        u32 entryValue = entry->mValue0x10;
        if (entryValue != 0) return gabi::call<u32>(0x021C780C, entryValue, comparedValue);
        return 0;
    }
    return gabi::ea(self);
}

VERIFY(0x02163178, call021C780CWithEntryValueIfBelowThreshold_02163178);
