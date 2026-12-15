#include "paintsplash.h"

struct TrackMethod027007FC {
    be<s16> mThisAdjustment;
    be<s16> mVirtualSlot;
    be<u32> mTarget;
};

static void setTrackSilence_027007FC(void* self, u32 mask, u32 value, u32 frames)
{
    PAINTSPLASH_FUNC(0x027007FC, void, self, mask, value, frames);
    gabi::Local<TrackMethod027007FC> method;
    TrackMethod027007FC* source = gabi::at<TrackMethod027007FC>(0x100ABB68u);
    method->mThisAdjustment = source->mThisAdjustment; method->mVirtualSlot = source->mVirtualSlot; method->mTarget = source->mTarget;
    gabi::call<void>(0x02704E68u, self, mask, method.get(), value, frames);
}

VERIFY(0x027007FC, setTrackSilence_027007FC);
