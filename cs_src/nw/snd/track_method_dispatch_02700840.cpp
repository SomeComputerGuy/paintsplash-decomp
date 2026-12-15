#include "paintsplash.h"

struct TrackMethod02700840 {
    be<s16> mAdjustment;
    be<s16> mVirtualSlot;
    be<u32> mTarget;
};

PAINTSPLASH_OFFSET(TrackMethod02700840, mAdjustment, 0x0);
PAINTSPLASH_OFFSET(TrackMethod02700840, mVirtualSlot, 0x2);
PAINTSPLASH_OFFSET(TrackMethod02700840, mTarget, 0x4);
PAINTSPLASH_SIZE(TrackMethod02700840, 0x8);

static u32 dispatch02700840(u32 sequence, u32 mask, f32 value)
{
    PAINTSPLASH_FUNC(0x02700840, u32, sequence, mask, value);
    gabi::FrameLocal<TrackMethod02700840> method(sizeof(TrackMethod02700840));
    *method.get() = *gabi::at<TrackMethod02700840>(0x100ABB70);
    return gabi::call<u32>(0x02704F28, sequence, mask, value, method.get());
}

VERIFY(0x02700840, dispatch02700840);
