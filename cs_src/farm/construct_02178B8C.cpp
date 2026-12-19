#include "paintsplash.h"
#include "Class_02178B8C.h"

static void construct_02178B8C(Class_02178B8C* self)
{
    PAINTSPLASH_FUNC(0x02178B8C, void, self);
    gabi::call<void>(0x021302F0, self);
    self->field_0x10 = 1, self->field_0x14 = 0;
}

VERIFY(0x02178B8C, construct_02178B8C);
