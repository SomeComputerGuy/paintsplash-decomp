#include "paintsplash.h"

struct ThresholdEntry0216314C {
    u8 _pad0x10[0x10];
    be<u32> mValue0x10;
    u8 _pad0x14[0x4];
    be<s32> mThreshold0x18;
    u8 _pad0x1C[0xC];
};

struct IndexHolder0216314C {
    u8 _pad0x57CC[0x57CC];
    be<u32> mIndex0x57CC;
};

PAINTSPLASH_OFFSET(ThresholdEntry0216314C, mValue0x10, 0x10);
PAINTSPLASH_OFFSET(ThresholdEntry0216314C, mThreshold0x18, 0x18);
PAINTSPLASH_SIZE(ThresholdEntry0216314C, 0x28);
PAINTSPLASH_OFFSET(IndexHolder0216314C, mIndex0x57CC, 0x57CC);

static u32 call021C7A84WithEntryValueIfBelowThreshold_0216314C(IndexHolder0216314C* self, s32 comparedValue, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x0216314C, u32, self, comparedValue, floatValue);
    ThresholdEntry0216314C* entry = gabi::at<ThresholdEntry0216314C>(gabi::ea(self) + 0x28 + self->mIndex0x57CC * 0x28u);
    if (comparedValue < entry->mThreshold0x18) {
        u32 entryValue = entry->mValue0x10;
        if (entryValue != 0) return gabi::call<u32>(0x021C7A84, entryValue, comparedValue, floatValue);
        return 0;
    }
    return gabi::ea(self);
}

VERIFY(0x0216314C, call021C7A84WithEntryValueIfBelowThreshold_0216314C);
