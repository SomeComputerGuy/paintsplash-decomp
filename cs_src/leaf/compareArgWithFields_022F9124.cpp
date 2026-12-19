#include "paintsplash.h"
#include "Class_022F9124.h"

static u32 compareArgWithFields_022F9124(Class_022F9124* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022F9124, u32, self, argument);
    if (self->field_0x28.get() != 0) {
        u32 threshold = self->field_0x3C.get() - self->field_0x24.get();
        return argument >= threshold ? 1u : 0u;
    }
    return argument < self->field_0x24.get() ? 1u : 0u;
}

VERIFY(0x022F9124, compareArgWithFields_022F9124);
