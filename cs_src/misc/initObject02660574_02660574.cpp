#include "paintsplash.h"

struct Object02660574 {
    be<u32> mField0x00;
};

static void initObject02660574(Object02660574* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02660574, void, self, argument);
    u32 created = gabi::call<u32>(0x0262E8A4, gabi::load<u32>(0x100B5F74u), 0x100950A0u, 0u);
    self->mField0x00 = created;
    gabi::call<void>(0x0262FC28, gabi::ea(self) + 8u, created, argument, 0x1009507Cu);
}

VERIFY(0x02660574, initObject02660574);
