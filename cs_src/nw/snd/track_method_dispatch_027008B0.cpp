#include "paintsplash.h"

struct TrackMethod027008B0 {
    be<s16> mAdjustment;
    be<s16> mVirtualSlot;
    be<u32> mTarget;
};

PAINTSPLASH_OFFSET(TrackMethod027008B0, mAdjustment, 0x0);
PAINTSPLASH_OFFSET(TrackMethod027008B0, mVirtualSlot, 0x2);
PAINTSPLASH_OFFSET(TrackMethod027008B0, mTarget, 0x4);
PAINTSPLASH_SIZE(TrackMethod027008B0, 0x8);

static u32 dispatch027008B0(u32 sequence, u32 mask, f32 value)
{
    PAINTSPLASH_FUNC(0x027008B0, u32, sequence, mask, value);
    gabi::FrameLocal<TrackMethod027008B0> method(sizeof(TrackMethod027008B0));
    *method.get() = *gabi::at<TrackMethod027008B0>(0x100ABB80);
    return gabi::call<u32>(0x02704F28, sequence, mask, value, method.get());
}

VERIFY(0x027008B0, dispatch027008B0);
