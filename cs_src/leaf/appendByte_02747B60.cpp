#include "paintsplash.h"

struct ByteCursor02747B60 {
    be<u32> mCursor;
};

PAINTSPLASH_OFFSET(ByteCursor02747B60, mCursor, 0);

static u32 appendByte_02747B60(u32 value, ByteCursor02747B60* cursor)
{
    PAINTSPLASH_FUNC(0x02747B60, u32, value, cursor);
    u32 at = cursor->mCursor;
    cursor->mCursor = at + 1;
    gabi::store<u8>(at, (u8)value);
    return value & 0xFFu;
}

VERIFY(0x02747B60, appendByte_02747B60);
