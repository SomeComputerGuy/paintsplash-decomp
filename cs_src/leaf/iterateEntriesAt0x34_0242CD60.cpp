#include "paintsplash.h"

struct Object0242CD60 {
    u8 _pad0x34[0x34];
    be<u32> mBegin0x34;
    be<u32> mEnd0x38;
};

PAINTSPLASH_OFFSET(Object0242CD60, mBegin0x34, 0x34);
PAINTSPLASH_OFFSET(Object0242CD60, mEnd0x38, 0x38);

static void iterateEntriesAt0x34_0242CD60(Object0242CD60* self)
{
    PAINTSPLASH_FUNC(0x0242CD60, void, self);
    u32 ctx = gabi::load<u32>(0x100B5F54u) + 0x118u; u32 current = self->mBegin0x34;
    while (current != self->mEnd0x38.get()) {
        u32 entry = gabi::load<u32>(current);
        gabi::call<void>(0x022108E8, ctx, gabi::load<u32>(entry + 0xDCu));
        current += 4u;
    }
}

VERIFY(0x0242CD60, iterateEntriesAt0x34_0242CD60);
