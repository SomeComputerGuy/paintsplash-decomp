#include "paintsplash.h"
#include "Class_026FF70C.h"

static void setStreamTrackMix_026FF70C(Class_026FF70C* self, u32 mask, u32 set, u32 value)
{
    PAINTSPLASH_FUNC(0x026FF70C, void, self, mask, set, value);
    u32 index = 0u;
    while (index < self->mTrackCount0x4A0.get() && mask) {
        if (mask & 1u) {
            u32 destination = gabi::ea(self) + 0x5124u + index * 0x110u + 0x28u + set * 0x18u;
            for (u32 component = 0; component < 6; ++component) {
                *gabi::at<be<f32>>(destination + component * 4u) = *gabi::at<be<f32>>(value + component * 4u);
            }
        }
        mask >>= 1;
        ++index;
    }
}

VERIFY(0x026FF70C, setStreamTrackMix_026FF70C);
