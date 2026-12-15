#include "paintsplash.h"

struct Node020152B8 {
    gptr<Node020152B8> mNext;
    u8 _pad0x4[45];
    be<u8> mFlag0x31;
};

PAINTSPLASH_OFFSET(Node020152B8, mNext, 0x0);
PAINTSPLASH_OFFSET(Node020152B8, mFlag0x31, 0x31);

static u32 advance020152B8(Node020152B8* self)
{
    PAINTSPLASH_FUNC(0x020152B8, u32, self);
    u32 current = gabi::ea(self);
    u32 next = gabi::load<u32>(current);
    while (gabi::load<u8>(next + 0x31) == 0) {
        current = next;
        next = gabi::load<u32>(current);
    }
    return current;
}

VERIFY(0x020152B8, advance020152B8);
