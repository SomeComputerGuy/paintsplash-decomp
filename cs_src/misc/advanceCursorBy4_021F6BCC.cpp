#include "paintsplash.h"

struct Cursor021F6BCC {
    be<u32> mCursor;
};

PAINTSPLASH_OFFSET(Cursor021F6BCC, mCursor, 0x0);

static u32 advanceCursorBy4_021F6BCC(Cursor021F6BCC* self)
{
    PAINTSPLASH_FUNC(0x021F6BCC, u32, self);
    u32 current = self->mCursor.get();
    self->mCursor = current + 4u;
    return current;
}

VERIFY(0x021F6BCC, advanceCursorBy4_021F6BCC);
