#include "paintsplash.h"

struct ByteCursor02701F6C {
    be<u32> mPosition;
};

static u32 readU16FromCursor_02701F6C(u32 unused, ByteCursor02701F6C* cursor)
{
    PAINTSPLASH_FUNC(0x02701F6C, u32, unused, cursor);
    u32 position = cursor->mPosition;
    cursor->mPosition = position + 1; u8 first = gabi::load<u8>(position);
    cursor->mPosition = position + 2; u8 second = gabi::load<u8>(position + 1);
    return ((u32)first << 8) | (u32)second;
}

VERIFY(0x02701F6C, readU16FromCursor_02701F6C);
