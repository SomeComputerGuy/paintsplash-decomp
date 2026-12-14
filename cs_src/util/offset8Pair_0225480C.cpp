#include "paintsplash.h"

struct Offset8Object_0225480C {
    u8 _pad0x0[0x8];
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(Offset8Object_0225480C, mFirst, 0x8);
PAINTSPLASH_OFFSET(Offset8Object_0225480C, mSecond, 0xC);

static Pair32 getOffset8Pair_0225480C(Offset8Object_0225480C* self)
{
    PAINTSPLASH_FUNC(0x0225480C, Pair32, self);
    return Pair32{(u32)self->mFirst, (u32)self->mSecond};
}

VERIFY(0x0225480C, getOffset8Pair_0225480C);
