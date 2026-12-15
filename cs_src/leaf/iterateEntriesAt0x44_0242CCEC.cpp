#include "paintsplash.h"

struct Object0242CCEC {
    u8 _pad0x44[0x44];
    be<u32> mBegin0x44;
    be<u32> mEnd0x48;
};

PAINTSPLASH_OFFSET(Object0242CCEC, mBegin0x44, 0x44);
PAINTSPLASH_OFFSET(Object0242CCEC, mEnd0x48, 0x48);

static void iterateEntriesAt0x44_0242CCEC(Object0242CCEC* self)
{
    PAINTSPLASH_FUNC(0x0242CCEC, void, self);
    u32 ctx = gabi::load<u32>(0x100B5F54u) + 0x118u; u32 current = self->mBegin0x44;
    while (current != self->mEnd0x48.get()) {
        u32 entry = gabi::load<u32>(current);
        gabi::call<void>(0x022108E8, ctx, gabi::load<u32>(entry + 0xDCu));
        current += 4u;
    }
}

VERIFY(0x0242CCEC, iterateEntriesAt0x44_0242CCEC);
