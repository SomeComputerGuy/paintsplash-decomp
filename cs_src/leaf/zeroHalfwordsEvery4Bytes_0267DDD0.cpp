#include "paintsplash.h"

struct Buffer0267DDD0 {
    be<u16> mValues[0x1800];
};

static void zeroHalfwordsEvery4Bytes_0267DDD0(Buffer0267DDD0* self)
{
    PAINTSPLASH_FUNC(0x0267DDD0, void, self);
    for (u32 i = 0; i < 0x1800u; i++)
        self->mValues[i] = 0;
}

VERIFY(0x0267DDD0, zeroHalfwordsEvery4Bytes_0267DDD0);
