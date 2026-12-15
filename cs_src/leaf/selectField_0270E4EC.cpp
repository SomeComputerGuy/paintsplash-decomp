#include "paintsplash.h"

struct Self0270E4EC {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
    be<u32> mField0x38;
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Self0270E4EC, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Self0270E4EC, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Self0270E4EC, mField0x3C, 0x3C);

static u32 selectField0270E4EC(Self0270E4EC* self, u32 selector)
{
    PAINTSPLASH_FUNC(0x0270E4EC, u32, self, selector);
    if (selector < 1u) {
        return 0u;
    }
    if (selector == 1u) {
        return self->mField0x34;
    }
    if (selector < 3u) {
        return self->mField0x38;
    }
    if (selector == 3u) {
        return self->mField0x3C;
    }
    return 0u;
}

VERIFY(0x0270E4EC, selectField0270E4EC);
