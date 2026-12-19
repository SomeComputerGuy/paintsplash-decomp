#include "paintsplash.h"
#include "Class_0223E69C.h"

static u32 isField0x194LessThanField0x188_0223E69C(Class_0223E69C* self)
{
    PAINTSPLASH_FUNC(0x0223E69C, u32, self);
    return self->field_0x194 < self->field_0x188 ? 1u : 0u;
}

VERIFY(0x0223E69C, isField0x194LessThanField0x188_0223E69C);
