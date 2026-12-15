#include "paintsplash.h"

struct Object02230214 {
    u8 _pad0x2EC[0x2EC];
    be<u32> mField0x2EC;
    be<u8> mIndex0x2F0;
};

PAINTSPLASH_OFFSET(Object02230214, mField0x2EC, 0x2EC);
PAINTSPLASH_OFFSET(Object02230214, mIndex0x2F0, 0x2F0);

static void initEntry_02230214(Object02230214* self, u32 values, u32 count)
{
    PAINTSPLASH_FUNC(0x02230214, void, self, values, count);
    u32 entry = self->mField0x2EC + self->mIndex0x2F0 * 0xE8u;
    gabi::call<void>(0x02232660, entry, values, count);
}

VERIFY(0x02230214, initEntry_02230214);
