#include "paintsplash.h"

struct Object02444970 {
    u8 _pad0xA0[0xA0];
    be<u32> mBegin0xA0;
    be<u32> mEnd0xA4;
};

PAINTSPLASH_OFFSET(Object02444970, mBegin0xA0, 0xA0);
PAINTSPLASH_OFFSET(Object02444970, mEnd0xA4, 0xA4);

static u32 countMatchingEntries_02444970(Object02444970* self)
{
    PAINTSPLASH_FUNC(0x02444970, u32, self);
    u32 current = self->mBegin0xA0, end = self->mEnd0xA4;
    if (current != end) {
        do {
            if (((gabi::call<u32>(0x0233A9A8, gabi::load<u32>(current)) ^ 1u) & 0xFFu) != 0) break;
            current += 4u;
        } while (current != end);
    }
    u32 diff = current ^ end;
    u32 leading = diff != 0 ? (u32)__builtin_clz(diff) : 32u;
    return ((leading << 27) | (leading >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02444970, countMatchingEntries_02444970);
