#include "paintsplash.h"

struct Object020A7310 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Object020A7310, mField0x0, 0x0);

static u32 isField0x0InRange75To78_020A7310(Object020A7310* self)
{
    PAINTSPLASH_FUNC(0x020A7310, u32, self);
    u32 value = self->mField0x0;
    return value - 75u <= 3u ? 1u : 0u;
}

VERIFY(0x020A7310, isField0x0InRange75To78_020A7310);
