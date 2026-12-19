#include "paintsplash.h"
#include "Class_026FF7BC.h"

static void setFloatField0x5180ForMaskedEntries_026FF7BC(Class_026FF7BC* self, u32 mask, f32 value)
{
    PAINTSPLASH_FUNC(0x026FF7BC, void, self, mask, value);
    u32 index = 0, offset = 0, count = self->mCount0x4A0.get();
    while (index < count) {
        if ((s32)mask == 0) {
            return;
        }
        if ((mask & 1u) != 0u) {
            gabi::store<f32>(gabi::ea(self) + offset + 0x5180u, value), count = self->mCount0x4A0.get();
        }
        mask >>= 1, index += 1, offset += 0x110u;
    }
}

VERIFY(0x026FF7BC, setFloatField0x5180ForMaskedEntries_026FF7BC);
