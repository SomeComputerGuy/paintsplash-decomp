#include "paintsplash.h"

struct Ready0240CBA4 {
    u8 _pad0x375[0x375];
    be<u8> mField0x375;
};

PAINTSPLASH_OFFSET(Ready0240CBA4, mField0x375, 0x375);

static void updateIfReady_0240CBA4(Ready0240CBA4* self)
{
    PAINTSPLASH_FUNC(0x0240CBA4, void, self);
    if (gabi::call<u32>(0x0240A584u, self) != 0u)
        return;
    if ((u32)self->mField0x375 == 0u)
        return;
    gabi::call<void>(0x0240A610u, self);
}

VERIFY(0x0240CBA4, updateIfReady_0240CBA4);
