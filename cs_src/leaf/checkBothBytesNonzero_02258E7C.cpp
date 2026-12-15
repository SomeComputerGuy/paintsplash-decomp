#include "paintsplash.h"

struct Obj02258E7C {
    u8 _pad0x8[0x8];
    be<u8> mField0x8;
    be<u8> mField0x9;
};

PAINTSPLASH_OFFSET(Obj02258E7C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Obj02258E7C, mField0x9, 0x9);

static u32 checkBothBytesNonzero_02258E7C(Obj02258E7C* self)
{
    PAINTSPLASH_FUNC(0x02258E7C, u32, self);
    if (self->mField0x8 == 0) {
        return 0;
    }
    if (self->mField0x9 == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x02258E7C, checkBothBytesNonzero_02258E7C);
