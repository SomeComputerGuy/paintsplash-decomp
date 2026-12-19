#include "paintsplash.h"
#include "Class_0274F034.h"

static u32 getByte_0274F034(Class_0274F034* self)
{
    PAINTSPLASH_FUNC(0x0274F034, u32, self);
    return self->field_0x27;
}

VERIFY(0x0274F034, getByte_0274F034);
