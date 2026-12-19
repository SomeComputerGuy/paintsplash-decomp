#include "paintsplash.h"
#include "Class_026FF778.h"

static void setFloatField0x517CForMaskedEntries_026FF778(Class_026FF778* self, u32 mask, f32 value)
{
    PAINTSPLASH_FUNC(0x026FF778, void, self, mask, value);
    u32 index = 0, offset = 0, count = self->field_0x4A0.get();
    while (index < count) {
        if ((s32)mask == 0) {
            return;
        }
        if ((mask & 1u) != 0u) {
            gabi::store<f32>(gabi::ea(self) + offset + 0x517Cu, value), count = self->field_0x4A0.get();
        }
        mask >>= 1, index += 1, offset += 0x110u;
    }
}

VERIFY(0x026FF778, setFloatField0x517CForMaskedEntries_026FF778);
