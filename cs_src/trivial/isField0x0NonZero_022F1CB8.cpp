#include "paintsplash.h"
#include "Class_022F1CB8.h"

static u32 isField0x0NonZero_022F1CB8(Class_022F1CB8* self)
{
    PAINTSPLASH_FUNC(0x022F1CB8, u32, self);
    return self->field_0x0.get() != 0;
}

VERIFY(0x022F1CB8, isField0x0NonZero_022F1CB8);
