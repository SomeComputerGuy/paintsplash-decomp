#include "paintsplash.h"

static u32 scanStringAndTail_025FDED8(u32 self, const char* text)
{
    PAINTSPLASH_FUNC(0x025FDED8, u32, self, text);
    u32 pos = gabi::ea(text) - 1u;
    for (;;) {
        ++pos;
        if (gabi::load<u8>(pos) == 0) break;
    }
    return gabi::tail_ptr<u32>(0x02002110u, self, text, pos - gabi::ea(text));
}

VERIFY(0x025FDED8, scanStringAndTail_025FDED8);
