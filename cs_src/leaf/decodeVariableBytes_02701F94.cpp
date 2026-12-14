#include "paintsplash.h"

struct ByteCursor02701F94 {
    be<u32> mPosition;
};

static u32 decodeVariableBytes_02701F94(u32 unused, ByteCursor02701F94* cursor)
{
    PAINTSPLASH_FUNC(0x02701F94, u32, unused, cursor);
    u32 position = cursor->mPosition;
    u32 value = 0;
    for (;;) {
        u8 byte = gabi::load<u8>(position);
        position++;
        value = (u32)(byte & 0x7F) | ((value << 7) & 0xFFFFFF80u); cursor->mPosition = position;
        if ((byte & 0x80) == 0)
            break;
    }
    return value;
}

VERIFY(0x02701F94, decodeVariableBytes_02701F94);
