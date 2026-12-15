#include "paintsplash.h"

struct Obj02258EA4 {
    u8 _pad0x8[0x8];
    be<u8> mField0x8;
    be<u8> mField0x9;
};

PAINTSPLASH_OFFSET(Obj02258EA4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Obj02258EA4, mField0x9, 0x9);

static u32 checkEitherByteNonzero_02258EA4(Obj02258EA4* self)
{
    PAINTSPLASH_FUNC(0x02258EA4, u32, self);
    if (self->mField0x8 != 0) {
        return 1;
    }
    if (self->mField0x9 != 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x02258EA4, checkEitherByteNonzero_02258EA4);
