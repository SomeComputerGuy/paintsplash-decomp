#include "paintsplash.h"

struct StreamPlaybackCS {
    u8 _pad0x4A0[0x4A0];
    be<u32> mTrackCount;
};

PAINTSPLASH_OFFSET(StreamPlaybackCS, mTrackCount, 0x4A0);

static void setTrackOutputFxSend_026FFA5C(StreamPlaybackCS* self, u32 output, u32 mask, u32 bus, f32 value)
{
    PAINTSPLASH_FUNC(0x026FFA5C, void, self, output, mask, bus, value);
    u32 busOffset = ((bus << 2) | (bus >> 30)) & 0xFFFFFFFCu; u32 count = self->mTrackCount;
    for (u32 index = 0u; index < count && mask != 0u; ++index, mask >>= 1) {
        if ((mask & 1u) != 0u) {
            u32 address = gabi::ea(self) + 0x5124u + index * 0x110u + 0x70u + output * 0x50u + busOffset + 0x44u;
            *gabi::at<be<f32>>(address) = value; count = self->mTrackCount;
        }
    }
}

VERIFY(0x026FFA5C, setTrackOutputFxSend_026FFA5C);
