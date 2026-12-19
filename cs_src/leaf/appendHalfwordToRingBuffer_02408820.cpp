#include "paintsplash.h"
#include "Class_02408820.h"

static void appendHalfwordToRingBuffer_02408820(Class_02408820* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02408820, void, self, value);
    u32 count = self->mCount0x1C, base = self->mBase0x8;
    if (!(count < self->mCapacity0xC)) return;
    gabi::store<u16>(base + count * 2u, (u16)value), self->mCount0x1C += 1u;
}

VERIFY(0x02408820, appendHalfwordToRingBuffer_02408820);
