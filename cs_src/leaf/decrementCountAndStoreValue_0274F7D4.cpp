#include "paintsplash.h"

struct CountedValue0274F7D4 {
    u8 _pad0x4[0x4];
    be<u32> mField0x04;
    u8 _pad0x8[0x8];
    be<u32> mCount0x10;
    be<u32> mValue0x14;
};

PAINTSPLASH_OFFSET(CountedValue0274F7D4, mField0x04, 0x4);
PAINTSPLASH_OFFSET(CountedValue0274F7D4, mCount0x10, 0x10);
PAINTSPLASH_OFFSET(CountedValue0274F7D4, mValue0x14, 0x14);

static void decrementCountAndStoreValue_0274F7D4(CountedValue0274F7D4* self, be<u32>* out)
{
    PAINTSPLASH_FUNC(0x0274F7D4, void, self, out);
    if (self->mField0x04 != 0u) {
        u32 value = self->mValue0x14;
        *out = value == 0u ? 0u : value - gabi::ea(out), self->mValue0x14 = gabi::ea(out), self->mCount0x10 -= 1u;
    }
}

VERIFY(0x0274F7D4, decrementCountAndStoreValue_0274F7D4);
