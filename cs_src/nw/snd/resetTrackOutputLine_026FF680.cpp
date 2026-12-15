#include "paintsplash.h"

struct StreamPlayback026FF680 {
    u8 _pad0x4A0[0x4A0];
    be<u32> mTrackCount;
};

PAINTSPLASH_OFFSET(StreamPlayback026FF680, mTrackCount, 0x4A0);

static void resetTrackOutputLine_026FF680(StreamPlayback026FF680* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x026FF680, void, self, mask);
    u32 count = self->mTrackCount;
    for (u32 index = 0; index < count && mask != 0; ++index, mask >>= 1) {
        if ((mask & 1u) != 0) {
            *gabi::at<be<u32>>(gabi::ea(self) + 0x5140u + index * 0x110u) = 0xFFFFFFFFu; count = self->mTrackCount;
        }
    }
}

VERIFY(0x026FF680, resetTrackOutputLine_026FF680);
