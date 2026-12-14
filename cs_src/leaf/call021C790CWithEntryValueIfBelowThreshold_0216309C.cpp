#include "paintsplash.h"

struct ThresholdEntry0216309C {
    u8 _pad0x10[0x10];
    be<u32> mValue0x10;
    u8 _pad0x14[0x4];
    be<s32> mThreshold0x18;
    u8 _pad0x1C[0xC];
};

struct IndexHolder0216309C {
    u8 _pad0x57CC[0x57CC];
    be<u32> mIndex0x57CC;
};

PAINTSPLASH_OFFSET(ThresholdEntry0216309C, mValue0x10, 0x10);
PAINTSPLASH_OFFSET(ThresholdEntry0216309C, mThreshold0x18, 0x18);
PAINTSPLASH_SIZE(ThresholdEntry0216309C, 0x28);
PAINTSPLASH_OFFSET(IndexHolder0216309C, mIndex0x57CC, 0x57CC);

static u32 call021C790CWithEntryValueIfBelowThreshold_0216309C(IndexHolder0216309C* self, s32 comparedValue, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x0216309C, u32, self, comparedValue, floatValue);
    ThresholdEntry0216309C* entry = gabi::at<ThresholdEntry0216309C>(gabi::ea(self) + 0x28 + self->mIndex0x57CC * 0x28u);
    { if (comparedValue >= entry->mThreshold0x18) return gabi::ea(self); }
    u32 nextValue = entry->mValue0x10;
    { if (nextValue == 0) return 0; }
    return gabi::call<u32>(0x021C790C, nextValue, comparedValue, floatValue);
}

VERIFY(0x0216309C, call021C790CWithEntryValueIfBelowThreshold_0216309C);
