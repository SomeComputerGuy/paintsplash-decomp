#include "paintsplash.h"
#include "Class_023241A0.h"

static Pair32 getFieldPair_023241A0(Class_023241A0* self)
{
    PAINTSPLASH_FUNC(0x023241A0, Pair32, self);
    return Pair32{self->field_0x74, self->field_0x78};
}

VERIFY(0x023241A0, getFieldPair_023241A0);
