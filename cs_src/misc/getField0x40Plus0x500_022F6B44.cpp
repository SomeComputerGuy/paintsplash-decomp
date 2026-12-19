#include "paintsplash.h"
#include "Class_022F6B60.h"

static u32 getField0x40Plus0x500022F6B44(Class_022F6B60* self)
{
    PAINTSPLASH_FUNC(0x022F6B44, u32, self);
    return self->field_0x40 + 0x500u;
}
VERIFY(0x022F6B44, getField0x40Plus0x500022F6B44);
