#include "paintsplash.h"

struct Holder02705844 {
    u8 _pad0x2[0x2];
    be<u8> mField0x2;
};

PAINTSPLASH_OFFSET(Holder02705844, mField0x2, 0x2);

static u32 getField0x2Shifted_02705844(Holder02705844* self)
{
    PAINTSPLASH_FUNC(0x02705844, u32, self);
    return ((u32)self->mField0x2 >> 2) & 0xFu;
}

VERIFY(0x02705844, getField0x2Shifted_02705844);
