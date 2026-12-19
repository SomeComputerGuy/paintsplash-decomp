#include "paintsplash.h"
#include "Class_025ED010.h"

static u32 isField0x10ZeroOrField0x4C0NotOne_025ED010(Class_025ED010* self)
{
    PAINTSPLASH_FUNC(0x025ED010, u32, self);
    if (self->field_0x10 == 0u) return 1u;
    return self->field_0x4C0 != 1u ? 1u : 0u;
}

VERIFY(0x025ED010, isField0x10ZeroOrField0x4C0NotOne_025ED010);
