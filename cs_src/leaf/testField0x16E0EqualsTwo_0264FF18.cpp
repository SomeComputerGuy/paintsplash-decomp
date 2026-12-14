#include "paintsplash.h"

struct Object0264FF18 {
    u8 _pad0x16E0[0x16E0];
    be<u32> mField0x16E0;
};

PAINTSPLASH_OFFSET(Object0264FF18, mField0x16E0, 0x16E0);

static u32 testField0x16E0EqualsTwo_0264FF18(Object0264FF18* self)
{
    PAINTSPLASH_FUNC(0x0264FF18, u32, self);
    return self->mField0x16E0 == 2u ? 1u : 0u;
}

VERIFY(0x0264FF18, testField0x16E0EqualsTwo_0264FF18);
