#include "paintsplash.h"

struct StreamPlaybackChannelCS {
    u8 _pad0x08[8];
    u8 mAdpcmState[1];
};

PAINTSPLASH_OFFSET(StreamPlaybackChannelCS, mAdpcmState, 0x08);

static StreamPlaybackChannelCS* constructSoundResourceArray_02704A08(StreamPlaybackChannelCS* value)
{
    PAINTSPLASH_FUNC(0x02704A08, StreamPlaybackChannelCS*, value);
    if (!value) {
        value = static_cast<StreamPlaybackChannelCS*>(gabi::call<void*>(0x02413DAC, 0x4C8u));
        if (!value) return value;
    }
    gabi::call<void>(0x02745FEC, value->mAdpcmState, 0x20u, 0x20u, 0x027045D0u);
    return value;
}

VERIFY(0x02704A08, constructSoundResourceArray_02704A08);
