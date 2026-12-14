#include "paintsplash.h"

struct Object0232080C {
    u8 _pad0x68[0x68];
    be<u32> mField0x68;
    be<u32> mField0x6C;
};

PAINTSPLASH_OFFSET(Object0232080C, mField0x68, 0x68);
PAINTSPLASH_OFFSET(Object0232080C, mField0x6C, 0x6C);

static Pair32 getFieldPair_0232080C(Object0232080C* self)
{
    PAINTSPLASH_FUNC(0x0232080C, Pair32, self);
    return Pair32{self->mField0x68, self->mField0x6C};
}

VERIFY(0x0232080C, getFieldPair_0232080C);
