#include "paintsplash.h"

static u32 equalBytes_0267C320(const u8* first, const u8* second, s32 length)
{
    PAINTSPLASH_FUNC(0x0267C320, u32, first, second, length);
    u32 firstAddress = gabi::ea(first);
    u32 secondAddress = gabi::ea(second);
    for (s32 i = 0; i < length; i++) {
        if (gabi::load<u8>(firstAddress + (u32)i) != gabi::load<u8>(secondAddress + (u32)i)) {
            return 0;
        }
    }
    return 1;
}

VERIFY(0x0267C320, equalBytes_0267C320);
