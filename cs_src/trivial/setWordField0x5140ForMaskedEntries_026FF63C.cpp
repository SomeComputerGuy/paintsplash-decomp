#include "paintsplash.h"
#include "Class_026FF63C.h"

static void setWordField0x5140ForMaskedEntries_026FF63C(Class_026FF63C* self, u32 mask, u32 value)
{
    PAINTSPLASH_FUNC(0x026FF63C, void, self, mask, value);
    u32 index = 0, offset = 0, count = self->field_0x4A0.get();
    while (index < count) {
        if ((s32)mask == 0) {
            return;
        }
        if ((mask & 1u) != 0u) {
            gabi::store<u32>(gabi::ea(self) + offset + 0x5140u, value), count = self->field_0x4A0.get();
        }
        mask >>= 1, index += 1, offset += 0x110u;
    }
}

VERIFY(0x026FF63C, setWordField0x5140ForMaskedEntries_026FF63C);
