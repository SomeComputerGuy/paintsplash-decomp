#include "paintsplash.h"

struct Object02429260 {
    u8 _pad0x4[4];
    be<u32> mBegin0x4;
    be<u32> mEnd0x8;
};

PAINTSPLASH_OFFSET(Object02429260, mBegin0x4, 4);
PAINTSPLASH_OFFSET(Object02429260, mEnd0x8, 8);

static u32 searchEntries_02429260(Object02429260* self)
{
    PAINTSPLASH_FUNC(0x02429260, u32, self);
    u32 current = self->mBegin0x4; u32 end = self->mEnd0x8;
    while (current != end) {
        u32 item = gabi::load<u32>(current);
        if (gabi::call<u32>(0x02425DDC, item) != 0u) break;
        current += 4u;
    }
    end = self->mEnd0x8;
    return (current ^ end) != 0u ? 1u : 0u;
}

VERIFY(0x02429260, searchEntries_02429260);
