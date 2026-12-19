#include "paintsplash.h"
#include "Class_026E9244.h"

static u32 readFromBufferAndAdvance_026E9244(Class_026E9244* self, u8* dest, u32 size)
{
    PAINTSPLASH_FUNC(0x026E9244, u32, self, dest, size);
    u32 offset = self->field_0x18;
    u32 available = self->field_0x14 - offset;
    u32 count = size;
    if (available < count) {
        count = available;
    }
    u32 sourceAddr = self->field_0x10 + offset;
    gabi::call<void>(0xC0004888u, dest, gabi::at<u8>(sourceAddr), count);
    self->field_0x18 = self->field_0x18 + count;
    return count;
}

VERIFY(0x026E9244, readFromBufferAndAdvance_026E9244);
