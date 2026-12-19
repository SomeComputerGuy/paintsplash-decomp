#include "paintsplash.h"
#include "Class_021F6BE0.h"

static u32 advanceCursorByMinus4_021F6BE0(Class_021F6BE0* self)
{
    PAINTSPLASH_FUNC(0x021F6BE0, u32, self);
    u32 current = self->mCursor.get();
    self->mCursor = current - 4u;
    return current;
}

VERIFY(0x021F6BE0, advanceCursorByMinus4_021F6BE0);
