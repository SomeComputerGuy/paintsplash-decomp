#include "paintsplash.h"
#include "Class_0259AEC8.h"

static u32 isField0x0NonZero_0259AEC8(Class_0259AEC8* self)
{
    PAINTSPLASH_FUNC(0x0259AEC8, u32, self);
    return (u32)(self->field_0x0 != 0);
}

VERIFY(0x0259AEC8, isField0x0NonZero_0259AEC8);
