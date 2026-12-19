#include "paintsplash.h"
#include "Class_02660574.h"
#include "g_globals.h"

static void initObject02660574(Class_02660574* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02660574, void, self, argument);
    u32 created = gabi::call<u32>(0x0262E8A4, g_100B5F74.get(), 0x100950A0u, 0u);
    self->field_0x0 = created;
    gabi::call<void>(0x0262FC28, gabi::ea(self) + 8u, created, argument, 0x1009507Cu);
}

VERIFY(0x02660574, initObject02660574);
