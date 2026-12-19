#include "paintsplash.h"
#include "Class_0232080C.h"

static Pair32 getFieldPair_0232080C(Class_0232080C* self)
{
    PAINTSPLASH_FUNC(0x0232080C, Pair32, self);
    return Pair32{self->field_0x68, self->field_0x6C};
}

VERIFY(0x0232080C, getFieldPair_0232080C);
