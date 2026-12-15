#include "paintsplash.h"

static u32 skipEncoded8_0267C580(const void* data)
{
    PAINTSPLASH_FUNC(0x0267C580, u32, data);
    const u32 start = gabi::ea(data);
    u32 cursor = start;
    u32 value = gabi::load<u8>(cursor);
    while (value != 0) {
        if (value == 0x0E) {
            const u32 offset = gabi::load<u16>(cursor + 5);
            cursor += offset + 7;
        } else if (value == 0x0F) {
            cursor += 6;
        } else {
            cursor += 1;
        }
        value = gabi::load<u8>(cursor);
    }
    return cursor - start;
}

VERIFY(0x0267C580, skipEncoded8_0267C580);
