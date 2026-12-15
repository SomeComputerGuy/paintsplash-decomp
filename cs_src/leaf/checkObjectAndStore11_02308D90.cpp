#include "paintsplash.h"

struct Object02308D90 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object02308D90, mField0xC, 0xC);

static void checkObjectAndStore11_02308D90(Object02308D90* self)
{
    PAINTSPLASH_FUNC(0x02308D90, void, self);
    gabi::call<void>(0x02308A98, self);
    u32 linked = gabi::call<u32>(0x02306AC4, self);
    u32 result = gabi::call<u32>(0x0230CAB0, linked);
    if (result == 0u) self->mField0xC = 11u;
}

VERIFY(0x02308D90, checkObjectAndStore11_02308D90);
