#include "paintsplash.h"

struct Record0269900C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_SIZE(Record0269900C, 0xC);

static void initRecord_0269900C(Record0269900C* self, u32 value, u32 fallback)
{
    PAINTSPLASH_FUNC(0x0269900C, void, self, value, fallback);
    self->mField0x0 = value, self->mField0x4 = value != 0 ? fallback : 0u, self->mField0x8 = 0u;
}

VERIFY(0x0269900C, initRecord_0269900C);
