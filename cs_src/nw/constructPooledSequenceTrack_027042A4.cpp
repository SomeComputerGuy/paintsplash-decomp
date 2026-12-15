#include "paintsplash.h"

struct PooledSequenceTrack027042A4 {
    u8 _pad0x21C[0x21C];
    be<u32> mVtable;
};

PAINTSPLASH_OFFSET(PooledSequenceTrack027042A4, mVtable, 0x21C);

static PooledSequenceTrack027042A4* constructPooledSequenceTrack027042A4(PooledSequenceTrack027042A4* track)
{
    PAINTSPLASH_FUNC(0x027042A4, PooledSequenceTrack027042A4*, track);
    if (!track) track = gabi::at<PooledSequenceTrack027042A4>(gabi::call<u32>(0x02413DAC, 0x224u));
    if (track) {
        gabi::call<void>(0x02701BC8, track);
        track->mVtable = 0x100AD90Cu;
    }
    return track;
}

VERIFY(0x027042A4, constructPooledSequenceTrack027042A4);
