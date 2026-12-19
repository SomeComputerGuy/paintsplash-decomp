#include "paintsplash.h"
#include "Class_1002A810.h"

static void setField554_022605C8(Class_1002A810* self)
{
    PAINTSPLASH_FUNC(0x022605C8, void, self);
    self->field_0x554 = 1;
}

VERIFY(0x022605C8, setField554_022605C8);
