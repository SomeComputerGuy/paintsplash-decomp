#include "paintsplash.h"

PAINTSPLASH_OPAQUE(SequenceTrackPool02704378);
PAINTSPLASH_OPAQUE(SequenceTrack02704378);

static void releaseSequenceTrack_02704378(SequenceTrackPool02704378* self, SequenceTrack02704378* track)
{
    PAINTSPLASH_FUNC(0x02704378, void, self, track);
    u32 trackAddr = gabi::ea(track);
    gabi::at<be<u32>>(trackAddr + 0x214)[0] = 0;
    if (track == nullptr)
        return;
    u32 vtable = gabi::at<be<u32>>(trackAddr + 0x21C)[0].get();
    u32 destroy = gabi::at<be<u32>>(vtable + 0xC)[0].get();
    gabi::call_ptr<void>(destroy, track, 2u);
    gabi::call<void>(0x026D39B4, gabi::ea(self) + 0x8, track);
}

VERIFY(0x02704378, releaseSequenceTrack_02704378);
