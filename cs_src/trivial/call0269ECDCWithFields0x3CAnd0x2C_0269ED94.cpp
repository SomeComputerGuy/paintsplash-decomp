#include "paintsplash.h"

struct Owner0269ED94 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
    u8 _pad0x30[0xC];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Owner0269ED94, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Owner0269ED94, mField0x3C, 0x3C);

static void call0269ECDCWithFields0x3CAnd0x2C_0269ED94(Owner0269ED94* self)
{
    PAINTSPLASH_FUNC(0x0269ED94, void, self);
    gabi::call<void>(0x0269ECDC, self->mField0x3C.get(), self->mField0x2C.get());
}

VERIFY(0x0269ED94, call0269ECDCWithFields0x3CAnd0x2C_0269ED94);
