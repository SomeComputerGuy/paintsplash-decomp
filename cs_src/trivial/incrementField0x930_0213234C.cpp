#include "paintsplash.h"
#include "Class_0213234C.h"

static void incrementField0x930_0213234C(Class_0213234C* self)
{
    PAINTSPLASH_FUNC(0x0213234C, void, self);
    self->field_0x930 += 1u;
}

VERIFY(0x0213234C, incrementField0x930_0213234C);
