#include "paintsplash.h"

static void setTrackOutputMainPan_026FFA0C(u32 self, u32 bus, u32 mask, f64 value)
{
    PAINTSPLASH_FUNC(0x026FFA0C, void, self, bus, mask, value);
    u32 index = 0, offset = 0, currentMask = mask, busOffset = bus * 0x50u;
    while (index < gabi::load<u32>(self + 0x4A0u)) {
        if ((s32)currentMask == 0) break;
        if ((currentMask & 1u) != 0u) {
            f32 pan = gabi::f32_from_fpr(value);
            *gabi::at<be<f32>>(self + 0x5124u + offset + busOffset + 0xB0u) = pan;
        }
        currentMask >>= 1, index += 1u, offset += 0x110u;
    }
}

VERIFY(0x026FFA0C, setTrackOutputMainPan_026FFA0C);
