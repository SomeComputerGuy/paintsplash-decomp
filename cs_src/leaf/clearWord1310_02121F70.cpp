#include "paintsplash.h"
#include "Class_02121F70.h"

static void clearWord1310_02121F70(Class_02121F70* self)
{
    PAINTSPLASH_FUNC(0x02121F70, void, self);
    self->field_0x1310 = 0;
}

VERIFY(0x02121F70, clearWord1310_02121F70);
