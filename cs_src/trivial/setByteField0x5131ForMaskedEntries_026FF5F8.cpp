#include "paintsplash.h"
#include "Class_026FF5F8.h"

static void setByteField0x5131ForMaskedEntries_026FF5F8(Class_026FF5F8* self, u32 mask, u32 value)
{
    PAINTSPLASH_FUNC(0x026FF5F8, void, self, mask, value);
    u32 index = 0, offset = 0, count = self->mCount0x4A0.get();
    while (index < count) {
        if ((s32)mask == 0) {
            return;
        }
        if ((mask & 1u) != 0u) {
            gabi::store<u8>(gabi::ea(self) + offset + 0x5131u, (u8)value), count = self->mCount0x4A0.get();
        }
        mask >>= 1, index += 1, offset += 0x110u;
    }
}

VERIFY(0x026FF5F8, setByteField0x5131ForMaskedEntries_026FF5F8);
