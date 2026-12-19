#include "paintsplash.h"
#include "Class_02609CBC.h"

static void setField0x110_02609CBC(Class_02609CBC* self)
{
    PAINTSPLASH_FUNC(0x02609CBC, void, self);
    self->field_0x110 = 1;
}

VERIFY(0x02609CBC, setField0x110_02609CBC);
