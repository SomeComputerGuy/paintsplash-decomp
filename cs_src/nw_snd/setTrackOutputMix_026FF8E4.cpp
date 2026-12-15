#include "paintsplash.h"

struct StreamPlayback026FF8E4 {
    u8 _pad0x4A0[0x4A0];
    be<u32> mTrackCount;
};

PAINTSPLASH_OFFSET(StreamPlayback026FF8E4, mTrackCount, 0x4A0);

static void setTrackOutputMix026FF8E4(StreamPlayback026FF8E4* self, u32 output, u32 mask, u32 set, const be<f32>* value)
{
    PAINTSPLASH_FUNC(0x026FF8E4, void, self, output, mask, set, value);
    for (u32 index = 0; index < self->mTrackCount && mask; ++index, mask >>= 1) {
        if (mask & 1) {
            be<f32>* out = gabi::at<be<f32>>(gabi::ea(self) + 0x519C + index * 0x110 + output * 0x50 + set * 0x18);
            for (u32 component = 0; component < 6; ++component)
                out[component] = value[component];
        }
    }
}

VERIFY(0x026FF8E4, setTrackOutputMix026FF8E4);
