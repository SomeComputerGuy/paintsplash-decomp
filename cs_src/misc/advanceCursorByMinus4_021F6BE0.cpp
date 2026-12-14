#include "paintsplash.h"

struct Cursor021F6BE0 {
    be<u32> mCursor;
};

PAINTSPLASH_OFFSET(Cursor021F6BE0, mCursor, 0x0);

static u32 advanceCursorByMinus4_021F6BE0(Cursor021F6BE0* self)
{
    PAINTSPLASH_FUNC(0x021F6BE0, u32, self);
    u32 current = self->mCursor.get();
    self->mCursor = current - 4u;
    return current;
}

VERIFY(0x021F6BE0, advanceCursorByMinus4_021F6BE0);
