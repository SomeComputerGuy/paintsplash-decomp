#include "paintsplash.h"

static void setTrackFxSend_026FF844(u32 self, u32 mask, u32 bus, f64 value)
{
    PAINTSPLASH_FUNC(0x026FF844, void, self, mask, bus, value);
    u32 index = 0, offset = 0, currentMask = mask, busOffset = rotl32(bus, 2) & 0xFFFFFFFCu;
    while (index < gabi::load<u32>(self + 0x4A0u)) {
        if ((s32)currentMask == 0) break;
        if ((currentMask & 1u) != 0u) {
            f32 send = gabi::f32_from_fpr(value);
            *gabi::at<be<f32>>(self + 0x5124u + offset + busOffset + 0x64u) = send;
        }
        currentMask >>= 1, index += 1u, offset += 0x110u;
    }
}

VERIFY(0x026FF844, setTrackFxSend_026FF844);
