#include "paintsplash.h"

struct Object02673F14 {
    u8 _pad0x1C[0x1C];
    be<u8> mField0x1C;
    be<u8> mField0x1D;
};

PAINTSPLASH_OFFSET(Object02673F14, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02673F14, mField0x1D, 0x1D);

static void setFields0x1CAnd0x1D_02673F14(Object02673F14* self)
{
    PAINTSPLASH_FUNC(0x02673F14, void, self);
    self->mField0x1C = 1u, self->mField0x1D = 0u;
}

VERIFY(0x02673F14, setFields0x1CAnd0x1D_02673F14);
