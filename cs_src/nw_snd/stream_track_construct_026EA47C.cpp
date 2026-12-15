#include "paintsplash.h"

struct ArchiveStreamTrackSummary026EA47C {
    be<u8> mVolume;
    be<u8> mPan;
    be<u8> mSurroundPan;
    u8 _pad0x03[0x01];
    be<u8> mRouting0;
    u8 _pad0x05[0x03];
    be<u8> mPriority;
    be<u8> mFilter;
    be<u8> mFilterValue;
    be<u8> mChannelCount;
    be<u8> mChannels[2];
};

PAINTSPLASH_OFFSET(ArchiveStreamTrackSummary026EA47C, mVolume, 0x00);
PAINTSPLASH_OFFSET(ArchiveStreamTrackSummary026EA47C, mPan, 0x01);
PAINTSPLASH_OFFSET(ArchiveStreamTrackSummary026EA47C, mSurroundPan, 0x02);
PAINTSPLASH_OFFSET(ArchiveStreamTrackSummary026EA47C, mRouting0, 0x04);
PAINTSPLASH_OFFSET(ArchiveStreamTrackSummary026EA47C, mPriority, 0x08);
PAINTSPLASH_OFFSET(ArchiveStreamTrackSummary026EA47C, mFilter, 0x09);
PAINTSPLASH_OFFSET(ArchiveStreamTrackSummary026EA47C, mFilterValue, 0x0A);
PAINTSPLASH_OFFSET(ArchiveStreamTrackSummary026EA47C, mChannelCount, 0x0B);
PAINTSPLASH_OFFSET(ArchiveStreamTrackSummary026EA47C, mChannels, 0x0C);

static ArchiveStreamTrackSummary026EA47C* constructStreamTrack026EA47C(ArchiveStreamTrackSummary026EA47C* track)
{
    PAINTSPLASH_FUNC(0x026EA47C, ArchiveStreamTrackSummary026EA47C*, track);
    if (!track) track = gabi::call<ArchiveStreamTrackSummary026EA47C*>(0x02413DAC, 0x0Eu);
    if (!track) return nullptr;
    track->mFilterValue = 0, track->mRouting0 = 127, track->mChannelCount = 0, track->mPan = 0, track->mSurroundPan = 0, track->mVolume = 0, track->mPriority = 64, track->mFilter = 0, gabi::call<void>(0xC0004898u, &track->mChannels, 0xFFFFFFFFu, 2u), gabi::call<void>(0xC0004898u, &track->mRouting0 + 1, 0u, 3u);
    return track;
}

VERIFY(0x026EA47C, constructStreamTrack026EA47C);
