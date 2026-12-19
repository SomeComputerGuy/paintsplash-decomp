#include "paintsplash.h"
#include "Class_0241A0E8.h"

static u32 isField0x10NonZero_0241A0E8(Class_0241A0E8* self)
{
    PAINTSPLASH_FUNC(0x0241A0E8, u32, self);
    return self->field_0x10 != 0;
}

VERIFY(0x0241A0E8, isField0x10NonZero_0241A0E8);
