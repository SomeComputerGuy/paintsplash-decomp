#include "paintsplash.h"

struct StringCursor0274862C {
    gptr<u8> mCurrent;
};

static s32 nextByteFromCursor_0274862C(StringCursor0274862C* cursor)
{
    PAINTSPLASH_FUNC(0x0274862C, s32, cursor);
    u8* current = cursor->mCurrent.get();
    u8 value = gabi::load<u8>(gabi::ea(current));
    if (value == 0) return -1;
    cursor->mCurrent = gabi::at<u8>(gabi::ea(current) + 1u);
    return (s32)value;
}

VERIFY(0x0274862C, nextByteFromCursor_0274862C);
