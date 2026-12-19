#include "paintsplash.h"
#include "Class_026FF9BC.h"

static void setTrackOutputSurroundPan_026FF9BC(Class_026FF9BC* self, u32 bus, u32 mask, f64 value)
{
    PAINTSPLASH_FUNC(0x026FF9BC, void, self, bus, mask, value);
    u32 index = 0, offset = 0, currentMask = mask, busOffset = bus * 0x50u;
    while (index < self->field_0x4A0.get()) {
        if ((s32)currentMask == 0) break;
        if ((currentMask & 1u) != 0u) {
            f32 pan = gabi::f32_from_fpr(value);
            *gabi::at<be<f32>>(gabi::ea(self) + 0x5124u + offset + busOffset + 0xACu) = pan;
        }
        currentMask >>= 1, index += 1u, offset += 0x110u;
    }
}

VERIFY(0x026FF9BC, setTrackOutputSurroundPan_026FF9BC);
