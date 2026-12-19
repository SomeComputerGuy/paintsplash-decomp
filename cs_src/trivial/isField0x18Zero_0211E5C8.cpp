#include "paintsplash.h"
#include "Class_0211E5C8.h"

static u32 isField0x18Zero_0211E5C8(Class_0211E5C8* self)
{
    PAINTSPLASH_FUNC(0x0211E5C8, u32, self);
    return self->field_0x18 == 0 ? 1u : 0u;
}

VERIFY(0x0211E5C8, isField0x18Zero_0211E5C8);
