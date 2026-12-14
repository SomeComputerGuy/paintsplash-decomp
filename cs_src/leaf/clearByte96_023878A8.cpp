#include "paintsplash.h"

struct Object023878A8 {
    u8 _pad0x96[0x96];
    be<u8> mField0x96;
};

PAINTSPLASH_OFFSET(Object023878A8, mField0x96, 0x96);

static void clearByte96_023878A8(Object023878A8* self)
{
    PAINTSPLASH_FUNC(0x023878A8, void, self);
    self->mField0x96 = 0;
}

VERIFY(0x023878A8, clearByte96_023878A8);
