#include "paintsplash.h"

struct Object023241A0 {
    u8 _pad0x74[0x74];
    be<u32> mField0x74;
    be<u32> mField0x78;
};

PAINTSPLASH_OFFSET(Object023241A0, mField0x74, 0x74);
PAINTSPLASH_OFFSET(Object023241A0, mField0x78, 0x78);

static Pair32 getFieldPair_023241A0(Object023241A0* self)
{
    PAINTSPLASH_FUNC(0x023241A0, Pair32, self);
    return Pair32{self->mField0x74, self->mField0x78};
}

VERIFY(0x023241A0, getFieldPair_023241A0);
