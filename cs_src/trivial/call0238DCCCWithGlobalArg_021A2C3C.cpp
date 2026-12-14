#include "paintsplash.h"

PAINTSPLASH_OPAQUE(ArgObject021A2C3C);

struct Object021A2C3C {
    u8 _pad0x4[0x4];
    gptr<ArgObject021A2C3C> mPtr0x4;
};

PAINTSPLASH_OFFSET(Object021A2C3C, mPtr0x4, 0x4);

static void call0238DCCCWithGlobalArg_021A2C3C(Object021A2C3C* self)
{
    PAINTSPLASH_FUNC(0x021A2C3C, void, self);
    gabi::call<void>(0x0238DCCC, self->mPtr0x4.get(), 0x1002048Cu, 1u, 0u);
}

VERIFY(0x021A2C3C, call0238DCCCWithGlobalArg_021A2C3C);
