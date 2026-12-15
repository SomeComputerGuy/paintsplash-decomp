#include "paintsplash.h"

struct StreamTrackParam02704A60 {
    u8 _pad0x28[0x28];
    be<u8> mMix[0x48];
    be<u8> mOutputs[0xA0];
};

PAINTSPLASH_OFFSET(StreamTrackParam02704A60, mOutputs, 0x70);

static StreamTrackParam02704A60* constructStreamTrack02704A60(StreamTrackParam02704A60* value)
{
    PAINTSPLASH_FUNC(0x02704A60, StreamTrackParam02704A60*, value);
    if (!value) value = gabi::call<StreamTrackParam02704A60*>(0x02413DAC, 0x110);
    if (value) {
        gabi::call<void>(0x02745FEC, &value->mMix[0], 2, 0x18, (u32)0x027044A4);
        gabi::call<void>(0x02745FEC, &value->mOutputs[0], 2, 0x50, (u32)0x027044F8);
    }
    return value;
}

VERIFY(0x02704A60, constructStreamTrack02704A60);
