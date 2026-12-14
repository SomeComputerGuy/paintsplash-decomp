#include "paintsplash.h"

PAINTSPLASH_OPAQUE(ArgObject021A2C60);

struct Object021A2C60 {
    u8 _pad0x4[0x4];
    gptr<ArgObject021A2C60> mPtr0x4;
};

PAINTSPLASH_OFFSET(Object021A2C60, mPtr0x4, 0x4);

static void call0238DCCCWithGlobalArg_021A2C60(Object021A2C60* self)
{
    PAINTSPLASH_FUNC(0x021A2C60, void, self);
    gabi::call<void>(0x0238DCCC, self->mPtr0x4.get(), 0x10020490u, 1u, 0u);
}

VERIFY(0x021A2C60, call0238DCCCWithGlobalArg_021A2C60);
