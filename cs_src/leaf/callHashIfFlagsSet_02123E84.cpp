#include "paintsplash.h"
#include "Class_02123E84.h"

static void callHashIfFlagsSet_02123E84(Class_02123E84* self)
{
    PAINTSPLASH_FUNC(0x02123E84, void, self);
    if (self->field_0x9 == 0 || self->field_0x40 == 0 || self->field_0x41 != 0) return;
    gabi::call<void>(0x02123AB0, self);
}

VERIFY(0x02123E84, callHashIfFlagsSet_02123E84);
