#include "paintsplash.h"
#include "Class_0240884C.h"

static void appendHalfwordToRingBuffer_0240884C(Class_0240884C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0240884C, void, self, value);
    u32 count = self->field_0x20, base = self->field_0x10;
    if (!(count < self->field_0x14)) return;
    gabi::store<u16>(base + count * 2u, (u16)value), self->field_0x20 += 1u;
}

VERIFY(0x0240884C, appendHalfwordToRingBuffer_0240884C);
