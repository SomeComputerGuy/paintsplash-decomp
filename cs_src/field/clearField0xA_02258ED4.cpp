#include "paintsplash.h"

struct ByteField0xA_02258ED4 {
    u8 _pad0xA[0xA];
    be<u8> mField0xA;
};

PAINTSPLASH_OFFSET(ByteField0xA_02258ED4, mField0xA, 0xA);

static void clearField0xA_02258ED4(ByteField0xA_02258ED4* self)
{
    PAINTSPLASH_FUNC(0x02258ED4, void, self);
    self->mField0xA = 0;
}

VERIFY(0x02258ED4, clearField0xA_02258ED4);
