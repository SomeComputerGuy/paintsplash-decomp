#include "paintsplash.h"

struct takeSlotAndAdvanceCursor0x35CSelf02385E3C {
    u8 _pad0x35C[0x35C];
    be<u32> mCursor0x35C;
    be<u32> mCursor0x360;
    be<u32> mCursor0x364;
};

PAINTSPLASH_OFFSET(takeSlotAndAdvanceCursor0x35CSelf02385E3C, mCursor0x35C, 0x35C);
PAINTSPLASH_OFFSET(takeSlotAndAdvanceCursor0x35CSelf02385E3C, mCursor0x360, 0x360);
PAINTSPLASH_OFFSET(takeSlotAndAdvanceCursor0x35CSelf02385E3C, mCursor0x364, 0x364);

static u32 takeSlotAndAdvanceCursor0x35C_02385E3C(takeSlotAndAdvanceCursor0x35CSelf02385E3C* self)
{
    PAINTSPLASH_FUNC(0x02385E3C, u32, self);
    u32 cursor = self->mCursor0x35C, result = gabi::load<u32>(gabi::ea(self) + 0x344u + cursor * 4);
    if (cursor < 2) self->mCursor0x35C = cursor + 1;
    return result;
}

VERIFY(0x02385E3C, takeSlotAndAdvanceCursor0x35C_02385E3C);
