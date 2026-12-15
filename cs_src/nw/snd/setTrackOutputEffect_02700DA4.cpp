#include "paintsplash.h"

struct TrackMethod02700DA4 {
    be<s16> mThisAdjustment;
    be<s16> mVirtualSlot;
    be<u32> mTarget;
};

static void setTrackOutputEffect_02700DA4(void* self, u32 output, u32 mask, u32 effect, f32 value)
{
    PAINTSPLASH_FUNC(0x02700DA4, void, self, output, mask, effect, value);
    gabi::Local<TrackMethod02700DA4> method;
    TrackMethod02700DA4* source = gabi::at<TrackMethod02700DA4>(0x100ABC08u);
    method->mThisAdjustment = source->mThisAdjustment; method->mVirtualSlot = source->mVirtualSlot; method->mTarget = source->mTarget;
    gabi::call<void>(0x0270566Cu, self, mask, method.get(), output, effect, value);
}

VERIFY(0x02700DA4, setTrackOutputEffect_02700DA4);
