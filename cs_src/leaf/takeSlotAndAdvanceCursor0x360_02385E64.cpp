#include "paintsplash.h"

struct takeSlotAndAdvanceCursor0x360Self02385E64 {
    u8 _pad0x35C[0x35C];
    be<u32> mCursor0x35C;
    be<u32> mCursor0x360;
    be<u32> mCursor0x364;
};

PAINTSPLASH_OFFSET(takeSlotAndAdvanceCursor0x360Self02385E64, mCursor0x35C, 0x35C);
PAINTSPLASH_OFFSET(takeSlotAndAdvanceCursor0x360Self02385E64, mCursor0x360, 0x360);
PAINTSPLASH_OFFSET(takeSlotAndAdvanceCursor0x360Self02385E64, mCursor0x364, 0x364);

static u32 takeSlotAndAdvanceCursor0x360_02385E64(takeSlotAndAdvanceCursor0x360Self02385E64* self)
{
    PAINTSPLASH_FUNC(0x02385E64, u32, self);
    u32 cursor = self->mCursor0x360, result = gabi::load<u32>(gabi::ea(self) + 0x34Cu + cursor * 4);
    if (cursor < 2) self->mCursor0x360 = cursor + 1;
    return result;
}

VERIFY(0x02385E64, takeSlotAndAdvanceCursor0x360_02385E64);
