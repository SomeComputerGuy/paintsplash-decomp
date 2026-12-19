#include "paintsplash.h"
#include "Class_022F6B34.h"

static u32 isByte0x0Zero_022F6B34(Class_022F6B34* self)
{
    PAINTSPLASH_FUNC(0x022F6B34, u32, self);
    return self->field_0x0.get() == 0;
}

VERIFY(0x022F6B34, isByte0x0Zero_022F6B34);
