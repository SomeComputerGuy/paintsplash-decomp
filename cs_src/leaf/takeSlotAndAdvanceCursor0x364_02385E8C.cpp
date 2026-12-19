#include "paintsplash.h"
#include "Class_02385E8C.h"

static u32 takeSlotAndAdvanceCursor0x364_02385E8C(Class_02385E8C* self)
{
    PAINTSPLASH_FUNC(0x02385E8C, u32, self);
    u32 cursor = self->mCursor0x364, result = gabi::load<u32>(gabi::ea(self) + 0x354u + cursor * 4);
    if (cursor < 2) self->mCursor0x364 = cursor + 1;
    return result;
}

VERIFY(0x02385E8C, takeSlotAndAdvanceCursor0x364_02385E8C);
