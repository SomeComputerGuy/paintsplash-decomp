#include "paintsplash.h"
#include "Class_02385E64.h"

static u32 takeSlotAndAdvanceCursor0x360_02385E64(Class_02385E64* self)
{
    PAINTSPLASH_FUNC(0x02385E64, u32, self);
    u32 cursor = self->mCursor0x360, result = gabi::load<u32>(gabi::ea(self) + 0x34Cu + cursor * 4);
    if (cursor < 2) self->mCursor0x360 = cursor + 1;
    return result;
}

VERIFY(0x02385E64, takeSlotAndAdvanceCursor0x360_02385E64);
