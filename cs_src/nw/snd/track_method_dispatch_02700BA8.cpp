#include "paintsplash.h"

struct TrackMethod02700BA8 {
    be<s16> mAdjustment;
    be<s16> mVirtualSlot;
    be<u32> mTarget;
};

PAINTSPLASH_OFFSET(TrackMethod02700BA8, mAdjustment, 0x0);
PAINTSPLASH_OFFSET(TrackMethod02700BA8, mVirtualSlot, 0x2);
PAINTSPLASH_OFFSET(TrackMethod02700BA8, mTarget, 0x4);
PAINTSPLASH_SIZE(TrackMethod02700BA8, 0x8);

static u32 dispatch02700BA8(u32 sequence, u32 mask, f32 value)
{
    PAINTSPLASH_FUNC(0x02700BA8, u32, sequence, mask, value);
    gabi::FrameLocal<TrackMethod02700BA8> method(sizeof(TrackMethod02700BA8));
    *method.get() = *gabi::at<TrackMethod02700BA8>(0x100ABBD0);
    return gabi::call<u32>(0x02704F28, sequence, mask, value, method.get());
}

VERIFY(0x02700BA8, dispatch02700BA8);
