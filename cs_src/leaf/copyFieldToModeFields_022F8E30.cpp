#include "paintsplash.h"
#include "Class_022F8E30.h"

static void copyFieldToModeFields_022F8E30(Class_022F8E30* self)
{
    PAINTSPLASH_FUNC(0x022F8E30, void, self);
    u32 value = self->field_0x3C;
    self->field_0x1C = 3u; self->field_0x20 = value;
}

VERIFY(0x022F8E30, copyFieldToModeFields_022F8E30);
