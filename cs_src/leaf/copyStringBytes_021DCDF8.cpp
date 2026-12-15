#include "paintsplash.h"

static void copyStringBytes_021DCDF8(u32 destination, u32 source)
{
    PAINTSPLASH_FUNC(0x021DCDF8, void, destination, source);
    for (u32 index = 0; index < 63u; ++index) {
        u8 byte = gabi::load<u8>(source + index);
        if (byte == 0) {
            return;
        }
        gabi::store<u8>(destination + index, byte); gabi::store<u8>(destination + index + 1u, 0);
    }
}

VERIFY(0x021DCDF8, copyStringBytes_021DCDF8);
