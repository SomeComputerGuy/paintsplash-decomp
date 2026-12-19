#include "paintsplash.h"
#include "Class_021507D8.h"

static void setField0x301Flag(Class_021507D8* self)
{
    PAINTSPLASH_FUNC(0x021507D8, void, self);
    self->field_0x301 = 1;
}
VERIFY(0x021507D8, setField0x301Flag);
