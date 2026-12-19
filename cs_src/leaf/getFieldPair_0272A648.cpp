#include "paintsplash.h"
#include "Class_0272A648.h"

static Pair32 getFieldPair_0272A648(Class_0272A648* self)
{
    PAINTSPLASH_FUNC(0x0272A648, Pair32, self);
    return Pair32{self->field_0x90, self->field_0x94};
}

VERIFY(0x0272A648, getFieldPair_0272A648);
