#include "paintsplash.h"
#include "Class_02121F4C.h"

static void initFields_02121F4C(Class_02121F4C* self)
{
    PAINTSPLASH_FUNC(0x02121F4C, void, self);
    self->field_0x1304 = 1; self->field_0x1308 = 0; self->field_0x130C = 0;
}

VERIFY(0x02121F4C, initFields_02121F4C);
