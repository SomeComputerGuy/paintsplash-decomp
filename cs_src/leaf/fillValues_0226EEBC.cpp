#include "paintsplash.h"

struct Object0226EEBC {
    u8 _pad0x188[0x188];
    be<u32> mValues[16];
};

PAINTSPLASH_OFFSET(Object0226EEBC, mValues, 0x188);

static void fillValues_0226EEBC(Object0226EEBC* self)
{
    PAINTSPLASH_FUNC(0x0226EEBC, void, self);
    for (u32 i = 0u; i < 16u; ++i) {
        self->mValues[i] = 0xFFFFFFFFu;
    }
}

VERIFY(0x0226EEBC, fillValues_0226EEBC);
