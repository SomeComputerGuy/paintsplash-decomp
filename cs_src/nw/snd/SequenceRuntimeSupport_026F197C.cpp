#include "paintsplash.h"

struct RuntimeTrack026F197C {
    u8 mOpaque;
};

struct TrackRuntimeAllocator026F197C {
    u8 mOpaque;
};

struct SequenceRuntime026F197C {
    u8 _pad0x1BC[0x1BC];
    gptr<TrackRuntimeAllocator026F197C> mTrackAllocator;
    u8 _pad0x1C8[0x8];
    gptr<RuntimeTrack026F197C> mTracks[16];
};

PAINTSPLASH_OFFSET(SequenceRuntime026F197C, mTrackAllocator, 0x1BC);
PAINTSPLASH_OFFSET(SequenceRuntime026F197C, mTracks, 0x1C8);

static void releaseTrack_026F197C(SequenceRuntime026F197C* self, s32 index)
{
    PAINTSPLASH_FUNC(0x026F197C, void, self, index);
    RuntimeTrack026F197C* track = gabi::call<RuntimeTrack026F197C*>(0x026F0D6C, self, index);
    if (track == nullptr) return;
    gabi::call<void>(0x026F193C, track);
    TrackRuntimeAllocator026F197C* owner = self->mTrackAllocator.get();
    u32 vtable = gabi::load<u32>(gabi::ea(owner));
    gabi::call_ptr<void>(gabi::load<u32>(vtable + 0x1C), owner, gabi::at<gptr<RuntimeTrack026F197C>>(gabi::ea(self) + 0x1C8u + ((u32)index << 2))->get());
    *gabi::at<gptr<RuntimeTrack026F197C>>(gabi::ea(self) + 0x1C8u + ((u32)index << 2)) = nullptr;
}

VERIFY(0x026F197C, releaseTrack_026F197C);
