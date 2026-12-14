#include "paintsplash.h"

struct Owner0269E6FC {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
    u8 _pad0x30[0xC];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Owner0269E6FC, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Owner0269E6FC, mField0x3C, 0x3C);

static void call0269E6C4WithFields0x3CAnd0x2C_0269E6FC(Owner0269E6FC* self)
{
    PAINTSPLASH_FUNC(0x0269E6FC, void, self);
    gabi::call<void>(0x0269E6C4, self->mField0x3C.get(), self->mField0x2C.get());
}

VERIFY(0x0269E6FC, call0269E6C4WithFields0x3CAnd0x2C_0269E6FC);
