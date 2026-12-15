#include "paintsplash.h"

struct VisibilityTrack026A2474 {
    u8 _pad0x8[0x8];
    be<u32> mResultOffset;
    u8 _pad0x10[0x10];
};

struct AnimationRuntime026A2474 {
    u8 _pad0x2C[0x2C];
    gptr<u8> mResults;
    u8 _pad0x10[0x10];
    be<u16> mCount;
    u8 _pad0x6[0x6];
    gptr<VisibilityTrack026A2474> mTracks;
};

PAINTSPLASH_OFFSET(AnimationRuntime026A2474, mResults, 0x2C);
PAINTSPLASH_OFFSET(AnimationRuntime026A2474, mCount, 0x40);
PAINTSPLASH_OFFSET(AnimationRuntime026A2474, mTracks, 0x48);
PAINTSPLASH_OFFSET(VisibilityTrack026A2474, mResultOffset, 0x8);
PAINTSPLASH_SIZE(VisibilityTrack026A2474, 0x1C);

static void resetVisibilityResults026A2474(AnimationRuntime026A2474* self)
{
    PAINTSPLASH_FUNC(0x026A2474, void, self);
    u32 count = self->mCount;
    for (u32 i = 0; i < count; ++i) {
        VisibilityTrack026A2474* track = self->mTracks.get() + i;
        u8* output = self->mResults.get() + (track->mResultOffset << 1);
        gabi::call<void>(0x026A2434, track, output);
    }
}

VERIFY(0x026A2474, resetVisibilityResults026A2474);
