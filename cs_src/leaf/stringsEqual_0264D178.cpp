#include "paintsplash.h"

static u32 stringsEqual_0264D178(const char* first, const char* second)
{
    PAINTSPLASH_FUNC(0x0264D178, u32, first, second);
    u32 offset = 0;
    for (;;) {
        const u8 firstByte = gabi::load<u8>(gabi::ea(first) + offset); const u8 secondByte = gabi::load<u8>(gabi::ea(second) + offset);
        if (firstByte != secondByte) return 0;
        if (firstByte == 0) return 1;
        offset++;
    }
}

VERIFY(0x0264D178, stringsEqual_0264D178);
