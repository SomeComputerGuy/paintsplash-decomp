#include "paintsplash.h"

struct Copier02211D24 {
    u8 _opaque;
};

static u32 copyIfFound_02211D24(Copier02211D24* self, u32 key)
{
    PAINTSPLASH_FUNC(0x02211D24, u32, self, key);
    u32 found = gabi::call<u32>(0x022118BCu, key);
    if (found == 0) {
        return found;
    }
    return gabi::call<u32>(0x02210874u, reinterpret_cast<void*>(reinterpret_cast<u8*>(self) + 0x118u), gabi::at<u8>(found) + 0x10u, 100u);
}

VERIFY(0x02211D24, copyIfFound_02211D24);
