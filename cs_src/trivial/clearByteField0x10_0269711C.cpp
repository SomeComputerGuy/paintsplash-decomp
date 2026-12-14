#include "paintsplash.h"

struct Owner0269711C {
    u8 _pad0x10[0x10];
    be<u8> mField0x10;
};

PAINTSPLASH_OFFSET(Owner0269711C, mField0x10, 0x10);

static void clearByteField0x10_0269711C(Owner0269711C* self)
{
    PAINTSPLASH_FUNC(0x0269711C, void, self);
    self->mField0x10 = 0;
}

VERIFY(0x0269711C, clearByteField0x10_0269711C);
