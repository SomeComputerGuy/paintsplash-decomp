#include "paintsplash.h"
#include "Class_02385E3C.h"

static u32 takeSlotAndAdvanceCursor0x35C_02385E3C(Class_02385E3C* self)
{
    PAINTSPLASH_FUNC(0x02385E3C, u32, self);
    u32 cursor = self->mCursor0x35C, result = gabi::load<u32>(gabi::ea(self) + 0x344u + cursor * 4);
    if (cursor < 2) self->mCursor0x35C = cursor + 1;
    return result;
}

VERIFY(0x02385E3C, takeSlotAndAdvanceCursor0x35C_02385E3C);
