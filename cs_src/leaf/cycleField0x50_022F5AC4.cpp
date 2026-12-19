#include "paintsplash.h"
#include "Class_022FBA1C.h"

static void cycleField0x50_022F5AC4(Class_022FBA1C* self)
{
    PAINTSPLASH_FUNC(0x022F5AC4, void, self);
    u32 next = self->field_0x50 + 1u;
    self->field_0x50 = next < 2u ? next : 0u;
}

VERIFY(0x022F5AC4, cycleField0x50_022F5AC4);
