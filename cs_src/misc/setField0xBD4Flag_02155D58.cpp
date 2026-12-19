#include "paintsplash.h"
#include "Class_02154A00.h"

static void setField0xBD4Flag(Class_02154A00* self)
{
    PAINTSPLASH_FUNC(0x02155D58, void, self);
    self->field_0xBD4 = 1;
}
VERIFY(0x02155D58, setField0xBD4Flag);
