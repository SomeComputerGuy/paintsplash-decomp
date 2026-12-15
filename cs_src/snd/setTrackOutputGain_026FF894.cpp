#include "paintsplash.h"

static void setTrackOutputGain_026FF894(u32 self, u32 bus, u32 mask, f64 value)
{
    PAINTSPLASH_FUNC(0x026FF894, void, self, bus, mask, value);
    u32 index = 0, offset = 0, currentMask = mask, busOffset = bus * 0x50u;
    while (index < gabi::load<u32>(self + 0x4A0u)) {
        if ((s32)currentMask == 0) break;
        if ((currentMask & 1u) != 0u) {
            f32 gain = gabi::f32_from_fpr(value);
            *gabi::at<be<f32>>(self + 0x5124u + offset + busOffset + 0x70u) = gain;
        }
        currentMask >>= 1, index += 1u, offset += 0x110u;
    }
}

VERIFY(0x026FF894, setTrackOutputGain_026FF894);
