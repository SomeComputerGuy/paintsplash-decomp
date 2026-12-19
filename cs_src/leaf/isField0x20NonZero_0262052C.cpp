#include "paintsplash.h"
#include "Class_0262052C.h"

static u32 isField0x20NonZero_0262052C(Class_0262052C* self)
{
    PAINTSPLASH_FUNC(0x0262052C, u32, self);
    return self->field_0x20 != 0u ? 1u : 0u;
}

VERIFY(0x0262052C, isField0x20NonZero_0262052C);
