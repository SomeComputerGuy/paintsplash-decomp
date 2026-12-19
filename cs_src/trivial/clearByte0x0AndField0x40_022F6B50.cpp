#include "paintsplash.h"
#include "Class_022F6B60.h"

static void clearByte0x0AndField0x40_022F6B50(Class_022F6B60* self)
{
    PAINTSPLASH_FUNC(0x022F6B50, void, self);
    self->field_0x0 = 0; self->field_0x40 = 0;
}

VERIFY(0x022F6B50, clearByte0x0AndField0x40_022F6B50);
