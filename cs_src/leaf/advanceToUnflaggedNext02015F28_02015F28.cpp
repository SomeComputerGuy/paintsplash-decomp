#include "paintsplash.h"

struct Node02015F28 {
    u8 _pad0x0[0x8];
    gptr<Node02015F28> mNext;
    u8 _pad0xc[61];
    be<u8> mFlag0x49;
};

PAINTSPLASH_OFFSET(Node02015F28, mNext, 0x8);
PAINTSPLASH_OFFSET(Node02015F28, mFlag0x49, 0x49);

static u32 advance02015F28(Node02015F28* self)
{
    PAINTSPLASH_FUNC(0x02015F28, u32, self);
    u32 current = gabi::ea(self);
    u32 next = gabi::load<u32>(current + 8);
    while (gabi::load<u8>(next + 0x49) == 0) {
        current = next;
        next = gabi::load<u32>(current + 8);
    }
    return current;
}

VERIFY(0x02015F28, advance02015F28);
