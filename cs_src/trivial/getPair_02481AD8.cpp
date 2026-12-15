#include "paintsplash.h"

struct Self02481AD8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Self02481AD8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self02481AD8, mField0x4, 0x4);

static Pair32 getPair_02481AD8(Self02481AD8* self)
{
    PAINTSPLASH_FUNC(0x02481AD8, Pair32, self);
    return Pair32{self->mField0x0, self->mField0x4};
}
VERIFY(0x02481AD8, getPair_02481AD8);
