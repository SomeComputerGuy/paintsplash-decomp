#include "paintsplash.h"
#include "Class_0264FB6C.h"

static u32 isField0x16E0Equal4_0264FF40(Class_0264FB6C* self)
{
    PAINTSPLASH_FUNC(0x0264FF40, u32, self);
    return (self->field_0x16E0 ^ 4u) == 0u ? 1u : 0u;
}

VERIFY(0x0264FF40, isField0x16E0Equal4_0264FF40);
