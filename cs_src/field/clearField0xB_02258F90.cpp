#include "paintsplash.h"

struct ByteField0xB_02258F90 {
    u8 _pad0xB[0xB];
    be<u8> mField0xB;
};

PAINTSPLASH_OFFSET(ByteField0xB_02258F90, mField0xB, 0xB);

static void clearField0xB_02258F90(ByteField0xB_02258F90* self)
{
    PAINTSPLASH_FUNC(0x02258F90, void, self);
    self->mField0xB = 0;
}

VERIFY(0x02258F90, clearField0xB_02258F90);
