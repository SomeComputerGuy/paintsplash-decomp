#include "paintsplash.h"

struct PooledSequenceTrack02704D58 {
    u8 _opaque;
};

static void destroyPooledSequenceTrack02704D58(PooledSequenceTrack02704D58* track, u32 flags)
{
    PAINTSPLASH_FUNC(0x02704D58, void, track, flags);
    if (!track) return;
    gabi::call<void>(0x02701D64, track, 0u);
    if (flags & 1u) gabi::call<void>(0x0241406C, track);
}

VERIFY(0x02704D58, destroyPooledSequenceTrack02704D58);
