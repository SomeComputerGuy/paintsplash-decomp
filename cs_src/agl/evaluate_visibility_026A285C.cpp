#include "paintsplash.h"

struct FrameController026A285C {
    be<f32> mCurrent;
};

struct VisibilityTrack026A285C {
    u8 _pad0x04[0x04];
    be<u32> mFirstCurve;
    be<u32> mResultOffset;
};

struct AnimationRuntime026A285C {
    gptr<FrameController026A285C> mController;
    u8 _pad0x04[0x18];
    be<u32> mField0x1C;
    be<s32> mCursorCapacity;
    be<s32> mCursorCount;
    be<f32> mLastFrame;
    gptr<u16> mResults;
    u8 _pad0x30[0x08];
    gptr<u32> mSlots;
    u8 _pad0x3C[0x04];
    be<u16> mSourceCount;
    u8 _pad0x42[0x06];
    gptr<VisibilityTrack026A285C> mTracks;
    u8 _pad0x4C[0x0C];
    gptr<s8> mTargets;
};

PAINTSPLASH_OFFSET(AnimationRuntime026A285C, mController, 0x00);
PAINTSPLASH_OFFSET(AnimationRuntime026A285C, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(AnimationRuntime026A285C, mCursorCapacity, 0x20);
PAINTSPLASH_OFFSET(AnimationRuntime026A285C, mCursorCount, 0x24);
PAINTSPLASH_OFFSET(AnimationRuntime026A285C, mLastFrame, 0x28);
PAINTSPLASH_OFFSET(AnimationRuntime026A285C, mResults, 0x2C);
PAINTSPLASH_OFFSET(AnimationRuntime026A285C, mSlots, 0x38);
PAINTSPLASH_OFFSET(AnimationRuntime026A285C, mSourceCount, 0x40);
PAINTSPLASH_OFFSET(AnimationRuntime026A285C, mTracks, 0x48);
PAINTSPLASH_OFFSET(AnimationRuntime026A285C, mTargets, 0x58);
PAINTSPLASH_OFFSET(VisibilityTrack026A285C, mFirstCurve, 0x04);
PAINTSPLASH_OFFSET(VisibilityTrack026A285C, mResultOffset, 0x08);

static void evaluateVisibility026A285C(AnimationRuntime026A285C* self)
{
    PAINTSPLASH_FUNC(0x026A285C, void, self);
    FrameController026A285C* frame = self->mController;
    f32 current = frame->mCurrent;
    if (self->mLastFrame == current) return; s32 cursors = self->mCursorCount; u32 count = self->mSourceCount; bool cached = cursors > 0 && cursors <= self->mCursorCapacity;
    if (cached) {
        for (u32 index = 0; index < count; ++index) {
            u32 binding = *gabi::at<be<u32>>(gabi::ea(self->mSlots.get()) + index * 4); VisibilityTrack026A285C* track = gabi::at<VisibilityTrack026A285C>(gabi::ea(self->mTracks.get()) + index * 0x1C);
            if (binding & 0x40000000u) continue;
            u32 output = track->mResultOffset; u8* results = gabi::at<u8>(gabi::ea(self->mResults.get()) + output * 2); u8* targets = gabi::at<u8>(gabi::ea(self->mTargets.get()) + output); u8* cursor = gabi::at<u8>(self->mField0x1C + track->mFirstCurve * 12);
            gabi::call<void>(0x026A2680, track, results, targets, cursor, current);
        }
    } else {
        for (u32 index = 0; index < count; ++index) {
            u32 binding = *gabi::at<be<u32>>(gabi::ea(self->mSlots.get()) + index * 4); VisibilityTrack026A285C* track = gabi::at<VisibilityTrack026A285C>(gabi::ea(self->mTracks.get()) + index * 0x1C);
            if (binding & 0x40000000u) continue;
            u32 output = track->mResultOffset; u8* results = gabi::at<u8>(gabi::ea(self->mResults.get()) + output * 2); u8* targets = gabi::at<u8>(gabi::ea(self->mTargets.get()) + output);
            gabi::call<void>(0x026A2764, track, results, targets, current);
        }
    }
    self->mLastFrame = self->mController->mCurrent;
}

VERIFY(0x026A285C, evaluateVisibility026A285C);
