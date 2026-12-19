#include "paintsplash.h"
#include "Class_021AB7FC.h"

static void setField0x66C8ToOne_021AB7FC(Class_021AB7FC* self)
{
    PAINTSPLASH_FUNC(0x021AB7FC, void, self);
    self->field_0x66C8 = 1;
}

VERIFY(0x021AB7FC, setField0x66C8ToOne_021AB7FC);
