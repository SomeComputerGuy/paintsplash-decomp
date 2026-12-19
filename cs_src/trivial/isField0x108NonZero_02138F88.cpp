#include "paintsplash.h"
#include "Class_02138F88.h"

static u32 isField0x108NonZero_02138F88(Class_02138F88* self)
{
    PAINTSPLASH_FUNC(0x02138F88, u32, self);
    return self->field_0x108 != 0u ? 1u : 0u;
}

VERIFY(0x02138F88, isField0x108NonZero_02138F88);
