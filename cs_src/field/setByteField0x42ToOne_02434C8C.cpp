#include "paintsplash.h"
#include "Class_02434C18.h"

static void setByteField0x42ToOne_02434C8C(Class_02434C18* self)
{
    PAINTSPLASH_FUNC(0x02434C8C, void, self);
    self->field_0x42 = 1;
}

VERIFY(0x02434C8C, setByteField0x42ToOne_02434C8C);
