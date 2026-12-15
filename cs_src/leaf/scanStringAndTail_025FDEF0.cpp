#include "paintsplash.h"

static u32 scanStringAndTail_025FDEF0(u32 self, const char* text, u32 arg5)
{
    PAINTSPLASH_FUNC(0x025FDEF0, u32, self, text, arg5);
    u32 pos = gabi::ea(text) - 1u;
    for (;;) {
        ++pos;
        if (gabi::load<u8>(pos) == 0) break;
    }
    return gabi::tail_ptr<u32>(0x02001334u, self, text, arg5, pos - gabi::ea(text));
}

VERIFY(0x025FDEF0, scanStringAndTail_025FDEF0);
