#include "paintsplash.h"

struct Utf16Unit02696318 {
    be<u16> mValue;
};

struct Cursor02696318 {
    gptr<Utf16Unit02696318> mCursor;
};

PAINTSPLASH_OFFSET(Cursor02696318, mCursor, 0x0);

static u32 readHalfwordAndAdvanceCursor_02696318(Cursor02696318* self)
{
    PAINTSPLASH_FUNC(0x02696318, u32, self);
    Utf16Unit02696318* unit = self->mCursor.get();
    u32 value = unit->mValue;
    self->mCursor = (Utf16Unit02696318*)((u8*)unit + 2);
    return value;
}

VERIFY(0x02696318, readHalfwordAndAdvanceCursor_02696318);
