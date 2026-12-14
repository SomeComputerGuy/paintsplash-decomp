#include "paintsplash.h"

struct Object0265BBB4 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Object0265BBB4, mField0x24, 0x24);

static void call02655BF4WithField0x24IfNonZero_0265BBB4(Object0265BBB4* self)
{
    PAINTSPLASH_FUNC(0x0265BBB4, void, self);
    if (self->mField0x24 == 0u) return;
    gabi::call<void>(0x02655BF4, (u32)self->mField0x24);
}

VERIFY(0x0265BBB4, call02655BF4WithField0x24IfNonZero_0265BBB4);
