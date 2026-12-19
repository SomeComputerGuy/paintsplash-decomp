#include "paintsplash.h"
#include "Class_023DA264.h"
#include "g_globals.h"

static void initializePointer_023DA264(Class_023DA264* self)
{
    PAINTSPLASH_FUNC(0x023DA264, void, self);
    if ((u32)self->field_0x0 != 0) return; u32 manager = g_100B5EC0.get();
    u32 context = gabi::load<u32>(manager + 8u);
    u32 created = gabi::call<u32>(0x02414550u, 0u, 0x10041194u, context, 0x600000u, 4u);
    gabi::call<void>(0x02414A0Cu, context, created); self->field_0x0 = created;
}

VERIFY(0x023DA264, initializePointer_023DA264);
