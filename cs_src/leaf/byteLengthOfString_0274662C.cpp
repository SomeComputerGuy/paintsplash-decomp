#include "paintsplash.h"

static u32 byteLengthOfString_0274662C(const char* text)
{
    PAINTSPLASH_FUNC(0x0274662C, u32, text);
    u32 length = 0;
    while (gabi::load<u8>(gabi::ea(text) + length) != 0) {
        length++;
    }
    return length;
}

VERIFY(0x0274662C, byteLengthOfString_0274662C);
