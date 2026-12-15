#include "paintsplash.h"

struct TrackRuntimeControl026F287C {
    be<u8> state;
    be<u8> activeFlag;
};

struct SequenceRuntimeSupport026F287C {
    u8 _pad0[0x1B2];
    be<s16> waitFrames;
    be<s16> waitCounter;
};

PAINTSPLASH_OFFSET(TrackRuntimeControl026F287C, activeFlag, 0x1);
PAINTSPLASH_OFFSET(SequenceRuntimeSupport026F287C, waitFrames, 0x1B2);
PAINTSPLASH_OFFSET(SequenceRuntimeSupport026F287C, waitCounter, 0x1B4);

static u32 updateTracks_026F287C(SequenceRuntimeSupport026F287C* self, u32 step)
{
    PAINTSPLASH_FUNC(0x026F287C, u32, self, step);
    s16 frames = self->waitFrames, counter = self->waitCounter;
    u32 anyActive = counter < frames ? (self->waitCounter = (s16)(counter + 1), 0u) : 0u;
    for (s32 i = 0; i < 16; ++i) {
        TrackRuntimeControl026F287C* track = gabi::call<TrackRuntimeControl026F287C*>(0x026F0D6C, self, (u32)i);
        if (!track) continue;
        gabi::call<void>(0x026F2658, track);
        if (gabi::call<s32>(0x026F26E4, track, step) < 0) gabi::call<void>(0x026F197C, self, (u32)i);
        if (track->activeFlag) anyActive = 1;
    }
    return anyActive ^ 1;
}

VERIFY(0x026F287C, updateTracks_026F287C);
