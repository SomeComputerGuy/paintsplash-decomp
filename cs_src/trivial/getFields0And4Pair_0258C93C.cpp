#include "paintsplash.h"
#include "Class_0258C93C.h"

static Pair32 getFields0And4Pair_0258C93C(Class_0258C93C* self)
{
    PAINTSPLASH_FUNC(0x0258C93C, Pair32, self);
    return {self->field_0x0, self->field_0x4};
}

VERIFY(0x0258C93C, getFields0And4Pair_0258C93C);
